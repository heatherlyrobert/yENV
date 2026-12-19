/*===[[ HEADER GUARD ]]=======================================================*/
/*········´ ´···············guard·´ ´·········································*/
#ifndef    YENV_priv_guard
#define    YENV_priv_guard          loaded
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



/*===[[ ONE_LINERS ]]=========================================================*/
/*                      ´·········1·········2·········3·········4·········5·········6·········7*/
/*--------- 12345678901 ´123456789-123456789-123456789-123456789-123456789-123456789-123456789-*/
/*········· ··········· ´·····························´········································*/
#define     P_FOCUS     "RS (run-time support)"
#define     P_NICHE     "de (debugging/logging control)"
#define     P_SUBJECT   "linux filesystem and security"
#define     P_PURPOSE   "provide low-level linux filesystem and security services"
/*········· ··········· ´·····························´········································*/
#define     P_NAMESAKE  "tartarus-eeroeis (murky one)"
#define     P_PRONOUNCE "tar·tar·uhs"
#define     P_HERITAGE  "incorporeal protogenoi god of the deep abyss, then dungeon of torment"
#define     P_BRIEFLY   "master of the deep abyss"
#define     P_IMAGERY   "dreaded place of darkness and punishment reserved for the worst sinners"
#define     P_REASON    "tool for dealing with some of the dark secrets of linux filesystems"
/*········· ··········· ´·····························´········································*/
#define     P_ONELINE   P_NAMESAKE " " P_SUBJECT
/*········· ··········· ´·····························´········································*/
#define     P_BASENAME  "yENV"
#define     P_HOMEDIR   "/home/system/yENV.environment_handling"
#define     P_FULLPATH  "/usr/local/lib64/libyENV.so"
#define     P_SUFFIX    "···"
#define     P_CONTENT   "···"
/*········· ··········· ´·····························´········································*/
#define     P_SYSTEM    "gnu/linux   (powerful, ubiquitous, technical, and hackable)"
#define     P_LANGUAGE  "ansi-c      (wicked, limitless, universal, and everlasting)"
#define     P_COMPILER  "gcc 5.3.0"
#define     P_CODESIZE  "small       (appoximately 1,000 slocl)"
/*········· ··········· ´·····························´········································*/
#define     P_DEPSTDC   "stdio,stdlib,string,stdarg,ctype,time,errno"
#define     P_DEPPOSIX  "unistd,dirent,sys/stat,sys/mount,fcntl,sys/sysmacros"
#define     P_DEPSECURE "pwd,grp"
#define     P_DEPEXTEND "openssl/sha"
#define     P_DEPCORE   "yLOG,yURG"
#define     P_DEPVIKEY  "´"
#define     P_DEPGRAPH  "´"
#define     P_DEPOTHER  "´"
#define     P_DEPSOLO   "yDLST_solo,yCOLOR_solo"
#define     P_DEPALIEN  "´"
/*········· ··········· ´·····························´········································*/
#define     P_AUTHOR    "heatherlyrobert"
#define     P_CREATED   "2024-05"
/*········· ··········· ´·····························´········································*/
#define     P_VERMAJOR  "1.--, production improvements"
#define     P_VERMINOR  "1.4-, paring extra abilities into ySCORE and yAUDIT"
#define     P_VERNUM    "1.4l"
#define     P_VERTXT    "more variations on yENV_beg and yENV_end for program timing"
/*········· ··········· ´·····························´········································*/
#define     P_PRIORITY  "direct, simple, brief, vigorous, and lucid (h.w. fowler)"
#define     P_PRINCIPLE "[grow a set] and build your wings on the way down (r. bradbury)"
#define     P_REMINDER  "there are many better options, but i *own* every byte of this one"
/*········· ··········· ´·····························´········································*/
/*--------- 12345678901 ´123456789-123456789-123456789-123456789-123456789-123456789-123456789-*/

/*===[[ END_HEADER ]]=========================================================*/


/*´´·········1·········2·········3·········4·········5·········6·········7·········8  */
#define  P_DISCLAIM    \
   "i am a crazy, selfish, dog-fooding c-programmer. my code tends to be¦"         \
   "experimental and constantly evolving. my point is NOT to be the best, it¦"     \
   "is to challenge myself, build from scratch, and allow fast problem solving."



/*345678901-12345678901-123456789-123456789-123456789-123456789-123456789-123456789-123456789-*/

#include    <stdio.h>        /* C_ANSI : strcpy, strlen, strchr, strcmp, ...  */
#include    <string.h>       /* C_ANSI : printf, snprintf, fgets, fopen, ...  */
#include    <stdlib.h>       /* C_ANSI : exit                                 */
#include    <stdarg.h>       /* C_ANSI : va_args                              */
#include    <ctype.h>        /* C_ANSI : tolower, toupper, ...                */
#include    <sys/stat.h>          /* fstat, umask                                */
#include    <unistd.h>       /* stat(),crpyt()                      */
#include    <sys/mount.h>    /* C_ANSI : mount                                */
#include    <pwd.h>               /* getpwuid, getpwnam                       */
#include    <grp.h>               /* getgruid, getgrnam                       */
#include    <fcntl.h>             /* creat, open, fcntl                       */
#include    <sys/sysmacros.h>
#include    <openssl/sha.h>       /* openssl implementation of sha1           */
#include    <time.h>              /* time, localtime, strftime, ...              */
#include    <errno.h>             /* allow use of errno value                 */
#include    <dirent.h>



/*---(custom)-------------------------*/
#include    <yLOG.h>              /* CUSTOM : heatherly process logging       */
#include    <yURG.h>              /* CUSTOM : heatherly debugging framework   */
/*---(solo)---------------------------*/
#include    <ySTR_solo.h>         /* CUSTOM : heatherly string constants      */
#include    <yDLST_solo.h>        /* CUSTOM : heatherly search constants      */
#include    <yCOLOR_solo.h>       /* CUSTOM : heatherly color constants       */



#define     DEBUG_YENV   if (1) 

typedef struct stat      tSTAT;
typedef struct passwd    tPASSWD;
typedef struct group     tGROUP;
typedef struct tm        tTIME;
typedef struct timespec  tTSPEC;
typedef struct dirent    tDENTRY;



extern char  g_print   [LEN_RECD];



/*===[[ REQUEST ]]===============*/

#define     MARK_ETYPE     0

#define     MARK_EFLAG     5

#define     MARK_EOWNER    7
#define     MARK_EGROUP    8
#define     MARK_EPERMS    9

#define     MARK_EMAJOR   11
#define     MARK_EMINOR   12

#define     MARK_ETTYPE   14
#define     MARK_ETARGET  15

#define     MARK_EEPOCH   17
#define     MARK_EBYTES   18
#define     MARK_EINODE   19
#define     MARK_EHASH    20

#define     MARK_REQUEST  22

#define     MARK_CONFC    26
#define     MARK_CONFF    27
#define     MARK_CONFX    28

/*===[[ CHECK ]]=================*/

#define     MARK_CTYPE    32

#define     MARK_COWNER   34
#define     MARK_CGROUP   35
#define     MARK_CPERMS   36

#define     MARK_CMAJOR   38
#define     MARK_CMINOR   39

#define     MARK_CTTYPE   41
#define     MARK_CTARGET  42

#define     MARK_CHECK    44

#define     MARK_FDEL     48
#define     MARK_FADD     49
#define     MARK_FUPD     50

/*===[[ UPDATES ]]===============*/

#define     MARK_REMOVE   54
#define     MARK_CREATE   55
#define     MARK_UPDATE   56

/*===[[ RECHECK ]]===============*/

#define     MARK_RTYPE    62

#define     MARK_ROWNER   64
#define     MARK_RGROUP   65
#define     MARK_RPERMS   66

#define     MARK_RMAJOR   68
#define     MARK_RMINOR   69

#define     MARK_RTTYPE   71
#define     MARK_RTARGET  72

#define     MARK_RECHECK  74

/*===[[ FINAL ]]=================*/

#define     MARK_FINAL    78

/*===[[ HACKING ]]===============*/

#define     MARK_AEPOCH   82
#define     MARK_ABYTES   83
#define     MARK_AINODE   84
#define     MARK_AHASH    85

#define     MARK_HACKED   87

/*===[[ DONE ]]==================*/



#define    IF_DEV         if (strchr ("bc", x_type) != NULL) 


/*===[[ yENV_base.c ]]========================================================*/
/*········· ´······················ ´·········································*/
llong       yenv_now                (char a_endpoint, char a_detail);



/*===[[ yENV_entry.c ]]=======================================================*/
/*········· ´······················ ´·········································*/
char        yenv_creator            (char a_curr, char a_type, char a_name [LEN_PATH], int a_uid, int a_gid, int a_prm, int a_major, int a_minor, char a_link [LEN_PATH]);
/*---(done)-----------------*/



/*===[[ yENV_user.c ]]========================================================*/
/*········´ ´··············driver·´ ´·········································*/
char        yENV_user_data          (char a_type, char b_name [LEN_USER], int *b_uid, int *r_gid, char r_home [LEN_HUND], char r_shell [LEN_HUND], char *r_quality, char *r_active, char *r_login, char *r_ngroup, char r_gnames [LEN_HUND], char r_gids [LEN_HUND], int n, char r_rptg [LEN_FULL]);
/*········´ ´·········simplifiers·´ ´·········································*/
char        yENV_user_full          (char a_type, char a_text [LEN_USER], char r_name [LEN_USER], int *r_uid, int *r_gid, char r_home [LEN_HUND], char r_shell [LEN_HUND], char r_handle [LEN_LABEL], char *r_naming, char *r_active, char *r_login, char *r_ngroup, char r_gnames [LEN_HUND], char r_gids [LEN_HUND]);
char        yENV_user               (char a_text [LEN_USER], char r_name [LEN_USER], int *r_uid);
char        yENV_user_uid           (char a_type, int a_value, char r_name [LEN_USER], int *r_uid);
char        yENV_user_basics        (char a_text [LEN_USER], int *r_uid, int *r_gid, char r_home [LEN_HUND], char r_shell [LEN_HUND]);
/*········´ ´··············search·´ ´·········································*/
int         yENV_user_count         (void);
char        yenv_user_reading       (int a_curr, char a_name [LEN_USER], char r_name [LEN_USER], char r_rptg [LEN_PATH]);
char        yENV_user_by_name       (char a_name [LEN_USER], char r_name [LEN_USER], int *r_uid, int *r_gid, char r_home [LEN_HUND], char r_shell [LEN_HUND], char *r_quality, char *r_active, char *r_login, char *r_ngroup, char r_gnames [LEN_HUND], char r_gids [LEN_HUND], char r_rptg [LEN_PATH]);
char        yENV_user_by_cursor     (char a_dir, char r_name [LEN_USER], int *b_uid, int *r_gid, char r_home [LEN_HUND], char r_shell [LEN_HUND], char *r_quality, char *r_active, char *r_login, char *r_ngroup, char r_gnames [LEN_HUND], char r_gids [LEN_HUND], char r_rptg [LEN_FULL]);
/*········´ ´········test-support·´ ´·········································*/
char        yENV_user_add           (char a_name [LEN_USER], int a_uid, char a_home, char a_shell);
char        yENV_user_del           (char a_name [LEN_USER]);
char        yENV_user_purge         (void);
char        yENV_user_switch        (char a_name [LEN_USER]);
/*········´ ´················DONE·´ ´·········································*/



/*===[[ yENV_group.c ]]=======================================================*/
char        yenv_groups__by_user    (char a_recd [LEN_RECD], char a_user [LEN_LABEL], char r_names [LEN_HUND], char r_gids [LEN_HUND]);
char        yenv_group_by_user      (char a_user [LEN_USER], char r_names [LEN_HUND], char r_gids [LEN_HUND]);
char        yenv_group__users       (char a_recd [LEN_RECD], char a_group [LEN_LABEL], char r_names [LEN_HUND], char r_uids [LEN_HUND]);
char        yenv_group__lister      (char a_type, char a_text  [LEN_USER], char r_names [LEN_HUND], char r_ids [LEN_HUND]);
char        yenv_group_users        (char a_group [LEN_USER], char r_names [LEN_HUND], char r_uids [LEN_HUND]);
char        yenv_groups_by_user     (char a_user  [LEN_USER], char r_names [LEN_HUND], char r_gids [LEN_HUND]);
/*········´ ´··············driver·´ ´·········································*/
char        yENV_group_data         (char a_type, char b_name [LEN_USER], int *b_gid, char *r_quality, char *r_active, char *r_nuser, char r_unames [LEN_HUND], char r_uids [LEN_HUND], int n, char r_rptg [LEN_FULL]);
/*········´ ´·········simplifiers·´ ´·········································*/
char        yENV_group_full         (char a_type, char a_text [LEN_USER], char r_name [LEN_USER], int *r_gid, char r_handle [LEN_LABEL], char *r_quality, char *r_active, char *r_nuser, char r_unames [LEN_HUND], char r_uids [LEN_HUND]);
/*········´ ´·········simplifiers·´ ´·········································*/
char        yENV_group              (char a_text [LEN_USER], char r_name [LEN_USER], int *r_gid);
char        yENV_group_gid          (char a_type, int a_value, char r_name [LEN_USER], int *r_gid);
/*········´ ´··············search·´ ´·········································*/
int         yENV_group_count        (void);
char        yenv_group_reading      (int a_curr, char a_name [LEN_USER], char r_name [LEN_USER], char r_rptg [LEN_PATH]);
char        yENV_group_by_name      (char a_name [LEN_USER], char r_name [LEN_USER], int *r_gid, char *r_quality, char *r_active, char *r_nuser, char r_unames [LEN_HUND], char r_uids [LEN_HUND], char r_rptg [LEN_FULL]);
char        yENV_group_by_cursor    (char a_dir, char r_name [LEN_USER], int *r_gid, char *r_quality, char *r_active, char *r_nuser, char r_unames [LEN_HUND], char r_uids [LEN_HUND], char r_rptg [LEN_FULL]);
/*········´ ´···········unit-test·´ ´·········································*/
char        yENV_group_add          (char a_name [LEN_USER], int a_gid);
char        yENV_group_del          (char a_name [LEN_USER]);
char        yENV_group_purge        (void);
char        yENV_group_switch       (char a_name [LEN_USER]);
/*········´ ´················DONE·´ ´·········································*/


/*===[[ yENV_perms.c ]]=======================================================*/
/*········· ´······················ ´·········································*/
/*---(conversion)-----------*/
int         yenv_display2octal      (char a_text [LEN_TERSE]);
char*       yenv_octal2display      (int a_perms);
/*---(search)---------------*/
char        yenv_perms_by_name      (char a_text [LEN_TERSE], int *r_index, char r_name [LEN_TERSE], int *r_perms, char r_disp [LEN_TERSE], char r_desc [LEN_TITLE]);
char        yenv_perms_by_disp      (char a_text [LEN_TERSE], int *r_index, char r_name [LEN_TERSE], int *r_perms, char r_disp [LEN_TERSE], char r_desc [LEN_TITLE]);
char        yenv_perms_by_octal     (char a_text [LEN_TERSE], int *r_index, char r_name [LEN_TERSE], int *r_perms, char r_disp [LEN_TERSE], char r_desc [LEN_HUND]);
char*       yenv_perms_detail       (int n);
/*---(driver)---------------*/
char        yENV_perms_full         (char a_type, char a_text [LEN_TERSE], char r_name [LEN_TERSE], int *r_perms, char r_disp [LEN_TERSE], char r_desc [LEN_TITLE], char r_handle [LEN_LABEL]);
char        yENV_perms              (char a_text [LEN_TERSE], char r_name [LEN_TERSE], int *r_perms, char r_disp [LEN_TERSE], char r_desc [LEN_TITLE]);
/*---(done)-----------------*/



/*===[[ yENV_file.c ]]========================================================*/
/*········· ´··············access·´ ´·········································*/
char        yENV_open_full          (char a_label [LEN_LABEL], char c_force, char a_dir [LEN_PATH], char a_file [LEN_HUND], char a_mode, char r_mode [LEN_SHORT], char r_note [LEN_LABEL], char r_full [LEN_PATH], FILE **b_file);
char        yENV_open               (char a_dir [LEN_PATH], char a_file [LEN_HUND], char a_mode, FILE **b_file);
char        yENV_open_stdin         (FILE **b_file);
char        yENV_open_stdout        (FILE **b_file);
char        yENV_open_stderr        (FILE **b_file);
char        yENV_close_full         (char a_label [LEN_LABEL], FILE **b_file, char c_sync);
char        yENV_close              (FILE **b_file);
/*········´ ´·············support·´ ´·········································*/
char        yenv_file__eof          (FILE *a_file);
char        yenv_file__skip         (char a_recd [LEN_RECD], char c_empty, char c_comment, char c_leof);
/*········· ´···············input·´ ´·········································*/
char        yENV_read               (FILE *a_file, char c_empty, char c_comment, char c_leof, char c_visible, int *b_read, int *b_accept, char b_curr [LEN_RECD], char r_prev [LEN_RECD], int *r_len);
char        yENV_read_all           (FILE *a_file, int *b_read, int *b_accept, char b_curr [LEN_RECD], char r_prev [LEN_RECD]);
char        yENV_read_easy          (FILE *a_file, char r_curr [LEN_RECD]);
/*········· ´················DONE·´ ´·········································*/



/*===[[ yENV_stdin.c ]]=======================================================*/
/*········· ´··············access·´ ´·········································*/
char        yENV_stdin_unblock      (void);
char        yENV_stdin_block        (void);
/*········· ´············checking·´ ´·········································*/
char        yenv_stdin__clear       (void);
char        yenv_stdin__collect     (char a_action);
/*········· ´·········simplifiers·´ ´·········································*/
char        yENV_stdin_purge        (void);
char        yENV_stdin_eof          (void);
char        yENV_stdin_fgets        (char r_recd [LEN_RECD]);
char*       yENV_stdin_status       (void);
/*········· ´················DONE·´ ´·········································*/



/*===[[ yENV_ySCORE.c ]]======================================================*/
/*········· ´······················ ´·········································*/
/*> char        ySCORE_nocheck          (void);                                       <*/
/*> char        ySCORE_nohacked         (void);                                       <*/
/*---(done)-----------------*/


char        yenv_user_quality       (char a_user [LEN_HUND]);
char        yenv_user_login         (char a_shell [LEN_HUND]);
char        yenv_user_active        (char a_pass [LEN_LABEL]);

/*> char*       yenv_group_detail       (char a_group [LEN_USER]);                    <*/

char        yenv_user_by_group      (char a_group [LEN_USER], char r_names [LEN_HUND], char r_uids [LEN_HUND]);

char        yenv_unit               (void);
char        yenv_normal             (void);



/*===[[ yENV_mime.c ]]========================================================*/
/*········´ ´·············support·´ ´·········································*/
short       yenv__mime_count        (void);
char        yenv__mime_data         (char a_level, char a_format, char a_mime [LEN_TERSE], char r_fname [LEN_TERSE], char r_fmime [LEN_TERSE]);
/*········´ ´··············search·´ ´·········································*/
short       yENV_mime_by_name       (char a_mime [LEN_TERSE], char *r_level, char *r_format, char r_fname [LEN_TERSE], char r_fmime [LEN_LABEL], char r_desc [LEN_DESC], char *r_imp, char *r_keep);
short       yENV_mime_by_cursor     (char a_dir, char r_mime [LEN_TERSE], char *r_level, char *r_format, char r_fname [LEN_TERSE], char r_fmime [LEN_LABEL], char r_desc [LEN_DESC], char *r_imp, char *r_keep);
/*········´ ´············location·´ ´·········································*/
char        yenv__mime_gentoo       (char a_full [LEN_PATH], char **r_mime, char c_unittest);
char        yenv__mime_git          (char a_full [LEN_PATH], char **r_mime);
/*········´ ´················type·´ ´·········································*/
char        yenv__mime_symlink      (char a_type, char a_ltype, char **r_mime);
char        yenv__mime_device       (char a_type, char **r_mime);
/*········´ ´···············tilde·´ ´·········································*/
char        yenv__mime_tilde        (char a_name [LEN_HUND], char **b_mime);
/*········´ ´··············suffix·´ ´·········································*/
char        yenv__mime_suffix       (char a_name [LEN_HUND], char **b_mime);
/*········´ ´·············reclass·´ ´·········································*/
char        yenv__mime_hidden       (char a_name [LEN_HUND], char **b_mime);
char        yenv__mime_exec         (char a_name [LEN_HUND], char a_prms, char **b_mime);
char        yenv__mime_manual       (char a_name [LEN_HUND], char **b_mime);
char        yenv__mime_unitc        (char a_name [LEN_HUND], char **b_mime);
char        yenv__mime_libs_two     (char a_full [LEN_PATH], char a_name [LEN_HUND], char a_type, char a_prms, char **b_mime);
char        yenv__mime_exec_link    (char a_prms, char **b_mime);
char        yenv__mime_exec_junk    (char a_full [LEN_PATH], char **b_mime);
char        yenv__mime_cleanup      (char a_full [LEN_PATH], char a_name [LEN_HUND], char **b_mime);
/*········´ ´··············driver·´ ´·········································*/
short       yENV_mime               (char a_full [LEN_PATH], char a_type, char a_ltype, char a_prms, char *r_format, char r_fname [LEN_TERSE], char r_mime [LEN_TERSE], char r_fmime [LEN_LABEL], char r_desc [LEN_DESC], char *r_imp, char *r_keep);
/*········´ ´················DONE·´ ´·········································*/



#endif
