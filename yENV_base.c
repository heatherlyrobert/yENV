/*============================[[    beg-code    ]]============================*/
/*········´ ´·············headers·´ ´·········································*/
#include    "yENV.h"
#include    "yENV_priv.h"
/*········´ ´·····················´ ´·········································*/



/*===[[ GNU GENERAL PUBLIC LICENSE (GPL) ]]===================================*/
/*´´·········1·········2·········3·········4·········5·········6·········7·········8  */

#define  P_COPYRIGHT   \
   "copyright (c) 2020 robert.s.heatherly at balsashrike at gmail dot com"

#define  P_LICENSE     \
   "the only place you could have gotten this code is my github, my website,¦"   \
   "or illegal sharing. given that, you should be aware that this is GPL licensed."

#define  P_COPYLEFT    \
   "the GPL COPYLEFT REQUIREMENT means any modifications or derivative works¦"   \
   "must be released under the same GPL license, i.e, must be free and open."

#define  P_INCLUDE     \
   "the GPL DOCUMENTATION REQUIREMENT means that you must include the original¦" \
   "copyright notice and the full licence text with any resulting anything."

#define  P_AS_IS       \
   "the GPL NO WARRANTY CLAUSE means the software is provided without any¦"      \
   "warranty and the author cannot be held liable for damages."

#define  P_THEFT    \
   "if you knowingly violate the spirit of these ideas, i suspect you might "    \
   "find any number of freedom-minded hackers may take it quite personally ;)"

/*´´·········1·········2·········3·········4·········5·········6·········7·········8  */
/*===[[ GNU GENERAL PUBLIC LICENSE (GPL) ]]===================================*/


char  g_print   [LEN_RECD] = "";


/*====================------------------------------------====================*/
/*===----                            program                           ----===*/
/*====================------------------------------------====================*/
void  o___PROGRAM_________o () { return; }

static char s_version    [LEN_HUND];

char*        /*--> return versioning information ---------[ ------ [ ------ ]-*/
yENV_version       (void)
{
   char        t [LEN_LABEL] = "";
#if    __TINYC__ > 0
   strncpy (t, "[tcc built  ]", LEN_LABEL);
#elif  __GNUC__  > 0
   strncpy (t, "[gnu gcc    ]", LEN_LABEL);
#elif  __HEPH__  > 0
   strncpy (t, "[hephaestus ]", LEN_LABEL);
#else
   strncpy (t, "[unknown    ]", LEN_LABEL);
#endif
   snprintf (s_version, LEN_HUND, "%s   %s : %s", t, P_VERNUM, P_VERTXT);
   return s_version;
}

char
yENV_whoami             (int *r_pid, int *r_ppid, int *r_uid, int *r_euid, char *r_root, char r_user [LEN_USER], char a_wheel, int *r_gid, int *r_egid, char r_group [LEN_USER])
{
   /*---(locals)-------------------------*/
   char        rce         =  -10;
   int         rc          =    0;
   /*---(user-specific-------------------*/
   int         x_euid      =    0;
   char        x_root      =  '-';
   int         x_egid      =    0;
   /*---(header)-------------------------*/
   DEBUG_YENV  yLOG_enter   (__FUNCTION__);
   /*---(default)--------------------------*/
   if (r_pid    != NULL)   *r_pid   = -1;
   if (r_ppid   != NULL)   *r_ppid  = -1;
   if (r_uid    != NULL)   *r_uid   = -1;
   if (r_euid   != NULL)   *r_euid  = -1;
   if (r_root   != NULL)   *r_root  = '-';
   if (r_user   != NULL)   strcpy (r_user  , "");
   if (r_gid    != NULL)   *r_gid   = -1;
   if (r_egid   != NULL)   *r_egid  = -1;
   if (r_group  != NULL)   strcpy (r_group , "");
   /*---(log pid info)---------------------*/
   DEBUG_YENV  yLOG_note    ("save process ids");
   if (r_pid  != NULL) {
      *r_pid  = getpid();
      DEBUG_YENV  yLOG_value   ("r_pid"     , *r_pid);
   }
   if (r_ppid != NULL) {
      *r_ppid = getppid();
      DEBUG_YENV  yLOG_value   ("r_ppid"    , *r_ppid);
   }
   /*---(get real uid)-------------------*/
   DEBUG_YENV  yLOG_note    ("save uid and user name");
   x_euid   = geteuid ();
   DEBUG_YENV  yLOG_value   ("x_euid"    , x_euid);
   if (r_uid   != NULL)   *r_uid   = getuid ();
   if (r_euid  != NULL)   *r_euid  = x_euid;
   rc = yENV_user_data ('i', r_user, &x_euid, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, -1, NULL);
   --rce;  if (rc < 0) {
      DEBUG_YENV  yLOG_exitr   (__FUNCTION__, rce);
      return rce;
   }
   /*---(check for root user)--------------*/
   if (x_euid == 0)   x_root = 'y';
   DEBUG_YENV  yLOG_char    ("x_root"    , x_root);
   /*---(change uid/permissions)-----------*/
   DEBUG_YENV  yLOG_char    ("a_wheel"   , a_wheel);
   if (x_root != 'y' && a_wheel == 'y') {
      DEBUG_YENV  yLOG_note    ("attempt to gain root (legally;)");
      rc = setuid (0);
      DEBUG_YENV  yLOG_value   ("setuid"    , rc);
      if (rc != 0) {
         DEBUG_YENV  yLOG_note    ("could not gain root access");
      } else {
         DEBUG_YENV  yLOG_note    ("successfully gained root (and put back to euid)");
         x_root = 'y';
      }
   }
   /*---(save user info)-----------------*/
   if (r_root != NULL)   *r_root = x_root;
   /*---(log group info)-------------------*/
   x_egid  = getegid ();
   DEBUG_YENV  yLOG_value   ("x_egid"    , x_egid);
   if (r_gid   != NULL)   *r_gid   = getgid ();
   if (r_egid  != NULL)   *r_egid  = x_egid;
   rc = yENV_group_data ('i', r_group, &x_egid, NULL, NULL, NULL, NULL, NULL, -1, NULL);
   --rce;  if (rc < 0) {
      DEBUG_YENV  yLOG_exitr   (__FUNCTION__, rce);
      return rce;
   }
   /*---(complete)-----------------------*/
   DEBUG_YENV  yLOG_exit    (__FUNCTION__);
   return 0;
}

char
yENV_project            (char r_whoami [LEN_LABEL])
{
   /*---(locals)-------------------------*/
   char        rce         =  -10;
   char        x_home      [LEN_HUND]  = "";
   char        x_work      [LEN_HUND]  = "";
   char       *p           = NULL;
   char       *q           = NULL;
   int         l           =    0;
   /*---(header)-------------------------*/
   DEBUG_YENV  yLOG_enter   (__FUNCTION__);
   /*---(default)--------------------------*/
   if (r_whoami != NULL)   strcpy (r_whoami, "");
   /*---(project name)---------------------*/
   p = getcwd (x_home, LEN_HUND);
   DEBUG_YENV  yLOG_point   ("p"         , p);
   --rce;  if (p == NULL) {
      DEBUG_YENV  yLOG_exitr   (__FUNCTION__, rce);
      return rce;
   }
   l = strlen (x_home);
   DEBUG_YENV  yLOG_complex ("x_home"    , "%3då%sæ", l, x_home);
   /*---(check valid areas)--------------*/
   --rce;  if (l > 16 && strncmp ("/home/system/"         , x_home, 13) == 0) ;
   else if    (l > 19 && strncmp ("/home/keepsake/"       , x_home, 15) == 0) ;
   else if    (l >  8 && strncmp ("/tmp/"                 , x_home,  5) == 0) ;
   else {
      DEBUG_YENV  yLOG_exitr   (__FUNCTION__, rce);
      return rce;
   }
   /*---(prepare name)-------------------*/
   strlcpy (x_work, x_home, LEN_HUND);
   l = strlen (x_work);
   if (x_work [l - 1] == '/')  x_work [--l] = '\0';
   DEBUG_YENV  yLOG_info    ("x_work"    , x_work);
   /*---(get the project)----------------*/
   p = strrchr (x_work, '/');
   if (p == NULL)   p = x_work;
   else             ++p;
   DEBUG_YENV  yLOG_info    ("x_work"    , x_work);
   q = strchr  (p, '.');
   if (q != NULL)  q [0] = '\0';
   DEBUG_YENV  yLOG_info    ("x_work"    , x_work);
   /*---(save-back)----------------------*/
   if (r_whoami != NULL)  snprintf (r_whoami, LEN_LABEL, "%s_", p);
   /*---(complete)-----------------------*/
   DEBUG_YENV  yLOG_exit    (__FUNCTION__);
   return 0;
}

llong
yenv_now                (char a_endpoint, char a_detail)
{
   /*---(locals)-------------------------*/
   char        rce         = -10;
   llong       a           =   0;
   tTSPEC      t;
   static llong s_beg      =   0;
   llong        x_end      =   0;
   llong        x_dur      =   0;
   /*---(header)-------------------------*/
   DEBUG_YENV  yLOG_enter   (__FUNCTION__);
   /*---(current time)-------------------*/
   clock_gettime (CLOCK_MONOTONIC, &t);
   /*---(convert to millisec)------------*/
   DEBUG_YENV  yLOG_char    ("a_detail"  , a_detail);
   --rce;  switch (a_detail) {
   case 'm' :
      a += (llong) t.tv_sec  * 1000;
      a += (llong) t.tv_nsec / 1000000;
      break;
   case 'u' :
      a += (llong) t.tv_sec  * 1000000;
      a += (llong) t.tv_nsec / 1000;
      break;
   case 'n' :
      a += (llong) t.tv_sec  * 1000000000;
      a += (llong) t.tv_nsec;
      break;
   default  :
      DEBUG_YENV  yLOG_exitr   (__FUNCTION__, rce);
      return rce;
   }
   /*---(handle stage)-------------------*/
   DEBUG_YENV  yLOG_char    ("a_endpoint", a_endpoint);
   switch (a_endpoint) {
   case 'b'  :
      s_beg = a;
      break;
   case 'e'  :
      x_end = a;
      x_dur = x_end - s_beg;
      break;
   default   :
      DEBUG_YENV  yLOG_exitr   (__FUNCTION__, rce);
      return rce;
   }
   /*---(complete)-----------------------*/
   DEBUG_YENV  yLOG_exit    (__FUNCTION__);
   return x_dur;
}

llong yENV_beg       (void) { return yenv_now ('b', 'm'); }
llong yENV_end       (void) { return yenv_now ('e', 'm'); }

llong yENV_mbeg      (void) { return yenv_now ('b', 'm'); }
llong yENV_mend      (void) { return yenv_now ('e', 'm'); }

llong yENV_ubeg      (void) { return yenv_now ('b', 'u'); }
llong yENV_uend      (void) { return yenv_now ('e', 'u'); }

llong yENV_nbeg      (void) { return yenv_now ('b', 'n'); }
llong yENV_nend      (void) { return yenv_now ('e', 'n'); }


