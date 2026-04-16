# Function: `AND_MovieInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x432694` |
| **Signature** | `void AND_MovieInit(JNIEnv.conflict * env)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 562 |
| **Body Range** | `0x432694` .. `0x432f5b` |

## Function Metadata

**Comment:**

war_media.cpp:85
DWARF DIE: 24e6d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x432694
 * Signature: void AND_MovieInit(JNIEnv.conflict * env)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef jclass.conflict _jclass * | typedef jclass.conflict _jclass
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* war_media.cpp:85
   DWARF DIE: 24e6d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_MovieInit(JNIEnv_conflict *env)

{
  jclass_conflict p_Var1;
  
                    /* Unresolved local var: jclass.conflict WarMedia_class@[???] */
                    /* Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
  p_Var1 = (*env->functions->FindClass)(env,"com/wardrumstudios/utils/WarMedia");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_PlayMovie = (*env->functions->GetMethodID)(env,p_Var1,"PlayMovie","(Ljava/lang/String;F)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_PlayMovieInFile =
       (*env->functions->GetMethodID)(env,p_Var1,"PlayMovieInFile","(Ljava/lang/String;FII)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_PlayMovieInWindow =
       (*env->functions->GetMethodID)
                 (env,p_Var1,"PlayMovieInWindow","(Ljava/lang/String;IIIIFIIIZ)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_StopMovie = (*env->functions->GetMethodID)(env,p_Var1,"StopMovie","()V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_MovieIsSkippable = (*env->functions->GetMethodID)(env,p_Var1,"MovieSetSkippable","(Z)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_IsMoviePlaying = (*env->functions->GetMethodID)(env,p_Var1,"IsMoviePlaying","()I");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_DeleteFile = (*env->functions->GetMethodID)(env,p_Var1,"DeleteFile","(Ljava/lang/String;)Z");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_FileRename = (*env->functions->GetMethodID)
                           (env,p_Var1,"FileRename","(Ljava/lang/String;Ljava/lang/String;I)Z");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_GetDeviceLocale = (*env->functions->GetMethodID)(env,p_Var1,"GetDeviceLocale","()I");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_GetDeviceType = (*env->functions->GetMethodID)(env,p_Var1,"GetDeviceType","()I");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_GetDeviceInfo = (*env->functions->GetMethodID)(env,p_Var1,"GetDeviceInfo","(I)I");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_GetAndroidBuildinfo =
       (*env->functions->GetMethodID)(env,p_Var1,"GetAndroidBuildinfo","(I)Ljava/lang/String;");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_GetDeviceID =
       (*env->functions->GetMethodID)(env,p_Var1,"OBFU_GetDeviceID","()Ljava/lang/String;");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_FileGetArchiveName =
       (*env->functions->GetMethodID)(env,p_Var1,"FileGetArchiveName","(I)Ljava/lang/String;");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_IsAppInstalled =
       (*env->functions->GetMethodID)(env,p_Var1,"IsAppInstalled","(Ljava/lang/String;)Z");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_OpenLink = (*env->functions->GetMethodID)(env,p_Var1,"OpenLink","(Ljava/lang/String;)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_LoadAllGamesFromCloud = (*env->functions->GetMethodID)(env,p_Var1,"LoadAllGamesFromCloud","()V")
  ;
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_LoadGameFromCloud =
       (*env->functions->GetMethodID)(env,p_Var1,"LoadGameFromCloud","(I[B)Ljava/lang/String;");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_SaveGameToCloud = (*env->functions->GetMethodID)(env,p_Var1,"SaveGameToCloud","(I[BI)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_IsCloudAvailable = (*env->functions->GetMethodID)(env,p_Var1,"IsCloudAvailable","()Z");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_NewCloudSaveAvailable =
       (*env->functions->GetMethodID)(env,p_Var1,"NewCloudSaveAvailable","(I)Z");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_MovieKeepAspectRatio = (*env->functions->GetMethodID)(env,p_Var1,"MovieKeepAspectRatio","(Z)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_MovieSetText =
       (*env->functions->GetMethodID)(env,p_Var1,"MovieSetText","(Ljava/lang/String;ZZ)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_MovieDisplayText = (*env->functions->GetMethodID)(env,p_Var1,"MovieDisplayText","(Z)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_MovieClearText = (*env->functions->GetMethodID)(env,p_Var1,"MovieClearText","(Z)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_MovieTextScale = (*env->functions->GetMethodID)(env,p_Var1,"MovieSetTextScale","(I)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_GetSpecialBuildType = (*env->functions->GetMethodID)(env,p_Var1,"GetSpecialBuildType","()I");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_SendStatEvent =
       (*env->functions->GetMethodID)(env,p_Var1,"SendStatEvent","(Ljava/lang/String;Z)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_SendStatEventParam =
       (*env->functions->GetMethodID)
                 (env,p_Var1,"SendStatEvent",
                  "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Z)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_SendTimedStatEventEnd =
       (*env->functions->GetMethodID)(env,p_Var1,"SendTimedStatEventEnd","(Ljava/lang/String;)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_getTotalMemory = (*env->functions->GetMethodID)(env,p_Var1,"GetTotalMemory","()I");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_getLowThreshhold = (*env->functions->GetMethodID)(env,p_Var1,"GetLowThreshhold","()I");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_getAvailableMemory = (*env->functions->GetMethodID)(env,p_Var1,"GetAvailableMemory","()I");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_getScreenWidthInches = (*env->functions->GetMethodID)(env,p_Var1,"GetScreenWidthInches","()F");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_GetAppId = (*env->functions->GetMethodID)(env,p_Var1,"GetAppId","()Ljava/lang/String;");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_ScreenSetWakeLock = (*env->functions->GetMethodID)(env,p_Var1,"ScreenSetWakeLock","(Z)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_ServiceAppCommand =
       (*env->functions->GetMethodID)
                 (env,p_Var1,"ServiceAppCommand","(Ljava/lang/String;Ljava/lang/String;)Z");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_ServiceAppCommandValue =
       (*env->functions->GetMethodID)
                 (env,p_Var1,"ServiceAppCommandValue","(Ljava/lang/String;Ljava/lang/String;)I");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_ServiceAppCommandInt =
       (*env->functions->GetMethodID)(env,p_Var1,"ServiceAppCommandInt","(Ljava/lang/String;I)Z");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_IsNetworkAvailable = (*env->functions->GetMethodID)(env,p_Var1,"isNetworkAvailable","()Z");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_IsWifiAvailable = (*env->functions->GetMethodID)(env,p_Var1,"isWiFiAvailable","()Z");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_IsTV = (*env->functions->GetMethodID)(env,p_Var1,"isTV","()Z");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_CreateTextBox = (*env->functions->GetMethodID)(env,p_Var1,"CreateTextBox","(IIIII)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_ConvertToBitmap = (*env->functions->GetMethodID)(env,p_Var1,"ConvertToBitmap","([BI)Z");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_VibratePhone = (*env->functions->GetMethodID)(env,p_Var1,"VibratePhone","(I)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_VibratePhoneEffect = (*env->functions->GetMethodID)(env,p_Var1,"VibratePhoneEffect","(I)V");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4326b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000048f, 8)` | Load value from memory address |
| 1 | `0x4326b4` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4326c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4326c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4326c4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100001b7, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4326c4` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4326c4` | **COPY** | `(unique, 0x100001b7, 8)` | `(const, 0x837207, 8)` | Direct copy/assignment of a value |
| 52 | `0x4326c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000049f, 8)` | Load value from memory address |
| 53 | `0x4326c8` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4326d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x4326d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4326ec` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 57 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4326ec` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4326ec` | **COPY** | `(unique, 0x1000023f, 8)` | `(const, 0x838149, 8)` | Direct copy/assignment of a value |
| 104 | `0x4326ec` | **COPY** | `(unique, 0x10000247, 8)` | `(const, 0x838153, 8)` | Direct copy/assignment of a value |
| 105 | `0x432708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004af, 8)` | Load value from memory address |
| 106 | `0x432708` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x432718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x432718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x43271c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 110 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(register, 0x4000, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x43271c` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x43271c` | **COPY** | `(unique, 0x1000024f, 8)` | `(const, 0x83816a, 8)` | Direct copy/assignment of a value |
| 157 | `0x43271c` | **COPY** | `(unique, 0x10000257, 8)` | `(const, 0x83817a, 8)` | Direct copy/assignment of a value |
| 158 | `0x432738` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004bf, 8)` | Load value from memory address |
| 159 | `0x432738` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x432748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x432748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x43274c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 163 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(register, 0x4000, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x43274c` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x43274c` | **COPY** | `(unique, 0x1000025f, 8)` | `(const, 0x838193, 8)` | Direct copy/assignment of a value |
| 210 | `0x43274c` | **COPY** | `(unique, 0x10000267, 8)` | `(const, 0x8381a5, 8)` | Direct copy/assignment of a value |
| 211 | `0x432768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004cf, 8)` | Load value from memory address |
| 212 | `0x432768` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x432778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x432778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x432780` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 216 | `0x432780` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x432780` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x432780` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(register, 0x4000, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x432780` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x432780` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x432780` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x432780` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x432780` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x432780` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x432780` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x432780` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x432780` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x432780` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x432780` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x432780` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x432780` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x432780` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x432780` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x432780` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x432780` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x432780` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x432780` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x432780` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x432780` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x432780` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x432780` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x432780` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x432780` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x432780` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x432780` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x432780` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x432780` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x432780` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x432780` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x432780` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x432780` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x432780` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x432780` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x432780` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x432780` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x432780` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x432780` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x432780` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x432780` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x432780` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x432780` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x432780` | **COPY** | `(unique, 0x100001a7, 8)` | `(const, 0x836799, 8)` | Direct copy/assignment of a value |
| 263 | `0x432780` | **COPY** | `(unique, 0x1000026f, 8)` | `(const, 0x8381c4, 8)` | Direct copy/assignment of a value |
| 264 | `0x43279c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004df, 8)` | Load value from memory address |
| 265 | `0x43279c` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4327ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x4327ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4327b4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 269 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(register, 0x4000, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4327b4` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4327b4` | **COPY** | `(unique, 0x10000217, 8)` | `(const, 0x8380af, 8)` | Direct copy/assignment of a value |
| 316 | `0x4327b4` | **COPY** | `(unique, 0x10000277, 8)` | `(const, 0x8381ce, 8)` | Direct copy/assignment of a value |
| 317 | `0x4327d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ef, 8)` | Load value from memory address |
| 318 | `0x4327d0` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4327e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x4327e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4327e8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 322 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(register, 0x4000, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4327e8` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4327e8` | **COPY** | `(unique, 0x1000027f, 8)` | `(const, 0x8381e0, 8)` | Direct copy/assignment of a value |
| 369 | `0x4327e8` | **COPY** | `(unique, 0x10000287, 8)` | `(const, 0x8381ef, 8)` | Direct copy/assignment of a value |
| 370 | `0x432804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ff, 8)` | Load value from memory address |
| 371 | `0x432804` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x432814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x432814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x43281c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 375 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(register, 0x4000, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x43281c` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x43281c` | **COPY** | `(unique, 0x10000207, 8)` | `(const, 0x837ed8, 8)` | Direct copy/assignment of a value |
| 422 | `0x43281c` | **COPY** | `(unique, 0x100002bf, 8)` | `(const, 0x8381f3, 8)` | Direct copy/assignment of a value |
| 423 | `0x432838` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000050f, 8)` | Load value from memory address |
| 424 | `0x432838` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x432848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 426 | `0x432848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x43284c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 428 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(register, 0x4000, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x43284c` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x43284c` | **COPY** | `(unique, 0x100002c7, 8)` | `(const, 0x8381fe, 8)` | Direct copy/assignment of a value |
| 475 | `0x43284c` | **COPY** | `(unique, 0x100002cf, 8)` | `(const, 0x838209, 8)` | Direct copy/assignment of a value |
| 476 | `0x432868` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000051f, 8)` | Load value from memory address |
| 477 | `0x432868` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x432874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 479 | `0x432874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x432878` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 481 | `0x432878` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x432878` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x432878` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x432878` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x432878` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x432878` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x432878` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x432878` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(register, 0x4000, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x432878` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x432878` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x432878` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x432878` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x432878` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x432878` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x432878` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x432878` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x432878` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x432878` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x432878` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x432878` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x432878` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x432878` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x432878` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x432878` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x432878` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x432878` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x432878` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x432878` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x432878` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x432878` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x432878` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x432878` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x432878` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x432878` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x432878` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x432878` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x432878` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x432878` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x432878` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x432878` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x432878` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x432878` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x432878` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x432878` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x432878` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x432878` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x432878` | **COPY** | `(unique, 0x1000028f, 8)` | `(const, 0x8381ef, 8)` | Direct copy/assignment of a value |
| 528 | `0x432878` | **COPY** | `(unique, 0x100002d7, 8)` | `(const, 0x838232, 8)` | Direct copy/assignment of a value |
| 529 | `0x432894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000052f, 8)` | Load value from memory address |
| 530 | `0x432894` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x4328a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 532 | `0x4328a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x4328a4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 534 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(register, 0x4000, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4328a4` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4328a4` | **COPY** | `(unique, 0x10000297, 8)` | `(const, 0x8381ef, 8)` | Direct copy/assignment of a value |
| 581 | `0x4328a4` | **COPY** | `(unique, 0x100002df, 8)` | `(const, 0x838242, 8)` | Direct copy/assignment of a value |
| 582 | `0x4328c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000053f, 8)` | Load value from memory address |
| 583 | `0x4328c0` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x4328d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 585 | `0x4328d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x4328d4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 587 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(register, 0x4000, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4328d4` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4328d4` | **COPY** | `(unique, 0x100001f7, 8)` | `(const, 0x837349, 8)` | Direct copy/assignment of a value |
| 634 | `0x4328d4` | **COPY** | `(unique, 0x100002e7, 8)` | `(const, 0x838250, 8)` | Direct copy/assignment of a value |
| 635 | `0x4328f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000054f, 8)` | Load value from memory address |
| 636 | `0x4328f0` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x432900` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 638 | `0x432900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x432908` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 640 | `0x432908` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x432908` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x432908` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x432908` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x432908` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x432908` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x432908` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x432908` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x432908` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x432908` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x432908` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(register, 0x4000, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x432908` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x432908` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x432908` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x432908` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x432908` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x432908` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x432908` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x432908` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x432908` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x432908` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x432908` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x432908` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x432908` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x432908` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x432908` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x432908` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x432908` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x432908` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x432908` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x432908` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x432908` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x432908` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x432908` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x432908` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x432908` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x432908` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x432908` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x432908` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x432908` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x432908` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x432908` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x432908` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x432908` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x432908` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x432908` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x432908` | **COPY** | `(unique, 0x100002ef, 8)` | `(const, 0x83825e, 8)` | Direct copy/assignment of a value |
| 687 | `0x432908` | **COPY** | `(unique, 0x100002f7, 8)` | `(const, 0x838272, 8)` | Direct copy/assignment of a value |
| 688 | `0x432924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000055f, 8)` | Load value from memory address |
| 689 | `0x432924` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x432934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 691 | `0x432934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x43293c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 693 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(register, 0x4000, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x43293c` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x43293c` | **COPY** | `(unique, 0x10000307, 8)` | `(const, 0x838288, 8)` | Direct copy/assignment of a value |
| 740 | `0x43293c` | **COPY** | `(unique, 0x1000030f, 8)` | `(const, 0x838299, 8)` | Direct copy/assignment of a value |
| 741 | `0x432958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000056f, 8)` | Load value from memory address |
| 742 | `0x432958` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x432964` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 744 | `0x432964` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x432968` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 746 | `0x432968` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x432968` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x432968` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x432968` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x432968` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x432968` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x432968` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x432968` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x432968` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x432968` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x432968` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x432968` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x432968` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x432968` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x432968` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x432968` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x432968` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x432968` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x432968` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x432968` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x432968` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x432968` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x432968` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x432968` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x432968` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x432968` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x432968` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x432968` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x432968` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x432968` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x432968` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x432968` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x432968` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x432968` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x432968` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x432968` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x432968` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x432968` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x432968` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x432968` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x432968` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x432968` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x432968` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x432968` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x432968` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x432968` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x432968` | **COPY** | `(unique, 0x100002ff, 8)` | `(const, 0x838272, 8)` | Direct copy/assignment of a value |
| 793 | `0x432968` | **COPY** | `(unique, 0x1000031f, 8)` | `(const, 0x8382ae, 8)` | Direct copy/assignment of a value |
| 794 | `0x432984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000057f, 8)` | Load value from memory address |
| 795 | `0x432984` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x432990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 797 | `0x432990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x432994` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 799 | `0x432994` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x432994` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x432994` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x432994` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x432994` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x432994` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x432994` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x432994` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x432994` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x432994` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x432994` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x432994` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x432994` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x432994` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(register, 0x4000, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x432994` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x432994` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x432994` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x432994` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x432994` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x432994` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x432994` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x432994` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x432994` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x432994` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x432994` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x432994` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x432994` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x432994` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x432994` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x432994` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x432994` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x432994` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x432994` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x432994` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x432994` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x432994` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x432994` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x432994` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x432994` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x432994` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x432994` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x432994` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x432994` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x432994` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x432994` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x432994` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x432994` | **COPY** | `(unique, 0x1000020f, 8)` | `(const, 0x837ed8, 8)` | Direct copy/assignment of a value |
| 846 | `0x432994` | **COPY** | `(unique, 0x10000327, 8)` | `(const, 0x8382c1, 8)` | Direct copy/assignment of a value |
| 847 | `0x4329b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000058f, 8)` | Load value from memory address |
| 848 | `0x4329b0` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x4329c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 850 | `0x4329c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x4329c8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 852 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(register, 0x4000, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x4329c8` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4329c8` | **COPY** | `(unique, 0x1000032f, 8)` | `(const, 0x8382d0, 8)` | Direct copy/assignment of a value |
| 899 | `0x4329c8` | **COPY** | `(unique, 0x10000337, 8)` | `(const, 0x8382d9, 8)` | Direct copy/assignment of a value |
| 900 | `0x4329e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000059f, 8)` | Load value from memory address |
| 901 | `0x4329e4` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x4329f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 903 | `0x4329f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x4329f4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 905 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(register, 0x4000, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x4329f4` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x4329f4` | **COPY** | `(unique, 0x100001af, 8)` | `(const, 0x836799, 8)` | Direct copy/assignment of a value |
| 952 | `0x4329f4` | **COPY** | `(unique, 0x10000347, 8)` | `(const, 0x8382ef, 8)` | Direct copy/assignment of a value |
| 953 | `0x432a10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005af, 8)` | Load value from memory address |
| 954 | `0x432a10` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x432a20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 956 | `0x432a20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x432a24` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 958 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(register, 0x4000, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x432a24` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x432a24` | **COPY** | `(unique, 0x1000034f, 8)` | `(const, 0x838305, 8)` | Direct copy/assignment of a value |
| 1005 | `0x432a24` | **COPY** | `(unique, 0x10000357, 8)` | `(const, 0x838317, 8)` | Direct copy/assignment of a value |
| 1006 | `0x432a40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005bf, 8)` | Load value from memory address |
| 1007 | `0x432a40` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x432a50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1009 | `0x432a50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x432a54` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1011 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(register, 0x4000, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x432a54` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x432a54` | **COPY** | `(unique, 0x1000035f, 8)` | `(const, 0x83832f, 8)` | Direct copy/assignment of a value |
| 1058 | `0x432a54` | **COPY** | `(unique, 0x10000367, 8)` | `(const, 0x83833f, 8)` | Direct copy/assignment of a value |
| 1059 | `0x432a70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005cf, 8)` | Load value from memory address |
| 1060 | `0x432a70` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x432a80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1062 | `0x432a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x432a88` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1064 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(register, 0x4000, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x432a88` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x432a88` | **COPY** | `(unique, 0x100001d7, 8)` | `(const, 0x83724b, 8)` | Direct copy/assignment of a value |
| 1111 | `0x432a88` | **COPY** | `(unique, 0x1000036f, 8)` | `(const, 0x838347, 8)` | Direct copy/assignment of a value |
| 1112 | `0x432aa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005df, 8)` | Load value from memory address |
| 1113 | `0x432aa4` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x432ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1115 | `0x432ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x432ab8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1117 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(register, 0x4000, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x432ab8` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x432ab8` | **COPY** | `(unique, 0x100001ff, 8)` | `(const, 0x8377c0, 8)` | Direct copy/assignment of a value |
| 1164 | `0x432ab8` | **COPY** | `(unique, 0x10000377, 8)` | `(const, 0x838358, 8)` | Direct copy/assignment of a value |
| 1165 | `0x432ad4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ef, 8)` | Load value from memory address |
| 1166 | `0x432ad4` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x432ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1168 | `0x432ae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x432ae4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1170 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(register, 0x4000, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x432ae4` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x432ae4` | **COPY** | `(unique, 0x1000021f, 8)` | `(const, 0x8380af, 8)` | Direct copy/assignment of a value |
| 1217 | `0x432ae4` | **COPY** | `(unique, 0x1000037f, 8)` | `(const, 0x83836e, 8)` | Direct copy/assignment of a value |
| 1218 | `0x432b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ff, 8)` | Load value from memory address |
| 1219 | `0x432b00` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x432b10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1221 | `0x432b10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x432b14` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1223 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(register, 0x4000, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x432b14` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x432b14` | **COPY** | `(unique, 0x10000387, 8)` | `(const, 0x838383, 8)` | Direct copy/assignment of a value |
| 1270 | `0x432b14` | **COPY** | `(unique, 0x1000038f, 8)` | `(const, 0x838390, 8)` | Direct copy/assignment of a value |
| 1271 | `0x432b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000060f, 8)` | Load value from memory address |
| 1272 | `0x432b30` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x432b3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1274 | `0x432b3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x432b40` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1276 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(register, 0x4000, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x432b40` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x432b40` | **COPY** | `(unique, 0x10000227, 8)` | `(const, 0x8380af, 8)` | Direct copy/assignment of a value |
| 1323 | `0x432b40` | **COPY** | `(unique, 0x10000397, 8)` | `(const, 0x8383a8, 8)` | Direct copy/assignment of a value |
| 1324 | `0x432b5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000061f, 8)` | Load value from memory address |
| 1325 | `0x432b5c` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x432b68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1327 | `0x432b68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x432b6c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1329 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(register, 0x4000, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x432b6c` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x432b6c` | **COPY** | `(unique, 0x1000022f, 8)` | `(const, 0x8380af, 8)` | Direct copy/assignment of a value |
| 1376 | `0x432b6c` | **COPY** | `(unique, 0x1000039f, 8)` | `(const, 0x8383b9, 8)` | Direct copy/assignment of a value |
| 1377 | `0x432b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062f, 8)` | Load value from memory address |
| 1378 | `0x432b88` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x432b98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1380 | `0x432b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x432ba0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1382 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(register, 0x4000, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x432ba0` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x432ba0` | **COPY** | `(unique, 0x100001bf, 8)` | `(const, 0x837236, 8)` | Direct copy/assignment of a value |
| 1429 | `0x432ba0` | **COPY** | `(unique, 0x100003a7, 8)` | `(const, 0x8383c8, 8)` | Direct copy/assignment of a value |
| 1430 | `0x432bbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000063f, 8)` | Load value from memory address |
| 1431 | `0x432bbc` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x432bc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1433 | `0x432bc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x432bcc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1435 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(register, 0x4000, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x432bcc` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x432bcc` | **COPY** | `(unique, 0x1000029f, 8)` | `(const, 0x8381ef, 8)` | Direct copy/assignment of a value |
| 1482 | `0x432bcc` | **COPY** | `(unique, 0x100003af, 8)` | `(const, 0x8383da, 8)` | Direct copy/assignment of a value |
| 1483 | `0x432be8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000064f, 8)` | Load value from memory address |
| 1484 | `0x432be8` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1485 | `0x432bf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1486 | `0x432bf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x432c00` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1488 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(register, 0x4000, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x432c00` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x432c00` | **COPY** | `(unique, 0x100003b7, 8)` | `(const, 0x8383ee, 8)` | Direct copy/assignment of a value |
| 1535 | `0x432c00` | **COPY** | `(unique, 0x100003c7, 8)` | `(const, 0x8383fc, 8)` | Direct copy/assignment of a value |
| 1536 | `0x432c1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000065f, 8)` | Load value from memory address |
| 1537 | `0x432c1c` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1538 | `0x432c28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1539 | `0x432c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x432c2c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1541 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(register, 0x4000, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x432c2c` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x432c2c` | **COPY** | `(unique, 0x100003bf, 8)` | `(const, 0x8383ee, 8)` | Direct copy/assignment of a value |
| 1588 | `0x432c2c` | **COPY** | `(unique, 0x100003cf, 8)` | `(const, 0x838413, 8)` | Direct copy/assignment of a value |
| 1589 | `0x432c48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000066f, 8)` | Load value from memory address |
| 1590 | `0x432c48` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1591 | `0x432c54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1592 | `0x432c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1593 | `0x432c58` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1594 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(register, 0x4000, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x432c58` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x432c58` | **COPY** | `(unique, 0x1000033f, 8)` | `(const, 0x8382d9, 8)` | Direct copy/assignment of a value |
| 1641 | `0x432c58` | **COPY** | `(unique, 0x100003d7, 8)` | `(const, 0x83844e, 8)` | Direct copy/assignment of a value |
| 1642 | `0x432c74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000067f, 8)` | Load value from memory address |
| 1643 | `0x432c74` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1644 | `0x432c80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1645 | `0x432c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x432c84` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1647 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(register, 0x4000, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x432c84` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x432c84` | **COPY** | `(unique, 0x100002a7, 8)` | `(const, 0x8381ef, 8)` | Direct copy/assignment of a value |
| 1694 | `0x432c84` | **COPY** | `(unique, 0x100003df, 8)` | `(const, 0x838464, 8)` | Direct copy/assignment of a value |
| 1695 | `0x432ca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000068f, 8)` | Load value from memory address |
| 1696 | `0x432ca0` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1697 | `0x432cac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1698 | `0x432cac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x432cb0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1700 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(register, 0x4000, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x432cb0` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x432cb0` | **COPY** | `(unique, 0x100002af, 8)` | `(const, 0x8381ef, 8)` | Direct copy/assignment of a value |
| 1747 | `0x432cb0` | **COPY** | `(unique, 0x100003e7, 8)` | `(const, 0x838473, 8)` | Direct copy/assignment of a value |
| 1748 | `0x432ccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000069f, 8)` | Load value from memory address |
| 1749 | `0x432ccc` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1750 | `0x432cd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1751 | `0x432cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1752 | `0x432cdc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1753 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(register, 0x4000, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x432cdc` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x432cdc` | **COPY** | `(unique, 0x100002b7, 8)` | `(const, 0x8381ef, 8)` | Direct copy/assignment of a value |
| 1800 | `0x432cdc` | **COPY** | `(unique, 0x100003ef, 8)` | `(const, 0x838484, 8)` | Direct copy/assignment of a value |
| 1801 | `0x432cf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006af, 8)` | Load value from memory address |
| 1802 | `0x432cf8` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1803 | `0x432d08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1804 | `0x432d08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1805 | `0x432d0c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1806 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(register, 0x4000, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x432d0c` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x432d0c` | **COPY** | `(unique, 0x100003f7, 8)` | `(const, 0x838497, 8)` | Direct copy/assignment of a value |
| 1853 | `0x432d0c` | **COPY** | `(unique, 0x100003ff, 8)` | `(const, 0x8384ac, 8)` | Direct copy/assignment of a value |
| 1854 | `0x432d28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006bf, 8)` | Load value from memory address |
| 1855 | `0x432d28` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1856 | `0x432d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1857 | `0x432d34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1858 | `0x432d38` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1859 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(register, 0x4000, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x432d38` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x432d38` | **COPY** | `(unique, 0x10000317, 8)` | `(const, 0x838299, 8)` | Direct copy/assignment of a value |
| 1906 | `0x432d38` | **COPY** | `(unique, 0x10000407, 8)` | `(const, 0x8384b0, 8)` | Direct copy/assignment of a value |
| 1907 | `0x432d54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006cf, 8)` | Load value from memory address |
| 1908 | `0x432d54` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1909 | `0x432d60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1910 | `0x432d60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1911 | `0x432d64` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1912 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(register, 0x4000, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x432d64` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x432d64` | **COPY** | `(unique, 0x10000237, 8)` | `(const, 0x8380af, 8)` | Direct copy/assignment of a value |
| 1959 | `0x432d64` | **COPY** | `(unique, 0x1000040f, 8)` | `(const, 0x8384b9, 8)` | Direct copy/assignment of a value |
| 1960 | `0x432d80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006df, 8)` | Load value from memory address |
| 1961 | `0x432d80` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1962 | `0x432d90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1963 | `0x432d90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1964 | `0x432d94` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1965 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(register, 0x4000, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x432d94` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x432d94` | **COPY** | `(unique, 0x10000417, 8)` | `(const, 0x8384cb, 8)` | Direct copy/assignment of a value |
| 2012 | `0x432d94` | **COPY** | `(unique, 0x1000041f, 8)` | `(const, 0x8384dd, 8)` | Direct copy/assignment of a value |
| 2013 | `0x432db0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006ef, 8)` | Load value from memory address |
| 2014 | `0x432db0` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2015 | `0x432dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2016 | `0x432dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 2017 | `0x432dc4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 2018 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(register, 0x4000, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x432dc4` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x432dc4` | **COPY** | `(unique, 0x10000427, 8)` | `(const, 0x838505, 8)` | Direct copy/assignment of a value |
| 2065 | `0x432dc4` | **COPY** | `(unique, 0x1000042f, 8)` | `(const, 0x83851c, 8)` | Direct copy/assignment of a value |
| 2066 | `0x432de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006ff, 8)` | Load value from memory address |
| 2067 | `0x432de0` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2068 | `0x432df0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2069 | `0x432df0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 2070 | `0x432df4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 2071 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(register, 0x4000, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x432df4` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x432df4` | **COPY** | `(unique, 0x10000437, 8)` | `(const, 0x838544, 8)` | Direct copy/assignment of a value |
| 2118 | `0x432df4` | **COPY** | `(unique, 0x1000043f, 8)` | `(const, 0x838559, 8)` | Direct copy/assignment of a value |
| 2119 | `0x432e10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000070f, 8)` | Load value from memory address |
| 2120 | `0x432e10` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2121 | `0x432e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2122 | `0x432e1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 2123 | `0x432e20` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 2124 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(register, 0x4000, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x432e20` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x432e20` | **COPY** | `(unique, 0x100001df, 8)` | `(const, 0x83724b, 8)` | Direct copy/assignment of a value |
| 2171 | `0x432e20` | **COPY** | `(unique, 0x10000447, 8)` | `(const, 0x838570, 8)` | Direct copy/assignment of a value |
| 2172 | `0x432e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000071f, 8)` | Load value from memory address |
| 2173 | `0x432e3c` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2174 | `0x432e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2175 | `0x432e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 2176 | `0x432e4c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 2177 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(register, 0x4000, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x432e4c` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x432e4c` | **COPY** | `(unique, 0x100001e7, 8)` | `(const, 0x83724b, 8)` | Direct copy/assignment of a value |
| 2224 | `0x432e4c` | **COPY** | `(unique, 0x1000044f, 8)` | `(const, 0x838583, 8)` | Direct copy/assignment of a value |
| 2225 | `0x432e68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000072f, 8)` | Load value from memory address |
| 2226 | `0x432e68` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2227 | `0x432e74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2228 | `0x432e74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 2229 | `0x432e78` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 2230 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x432e78` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x432e78` | **COPY** | `(unique, 0x100001ef, 8)` | `(const, 0x83724b, 8)` | Direct copy/assignment of a value |
| 2277 | `0x432e78` | **COPY** | `(unique, 0x10000457, 8)` | `(const, 0x838593, 8)` | Direct copy/assignment of a value |
| 2278 | `0x432e94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000073f, 8)` | Load value from memory address |
| 2279 | `0x432e94` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2280 | `0x432ea4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2281 | `0x432ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 2282 | `0x432ea8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 2283 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(register, 0x4000, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x432ea8` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x432ea8` | **COPY** | `(unique, 0x1000045f, 8)` | `(const, 0x838598, 8)` | Direct copy/assignment of a value |
| 2330 | `0x432ea8` | **COPY** | `(unique, 0x10000467, 8)` | `(const, 0x8385a6, 8)` | Direct copy/assignment of a value |
| 2331 | `0x432ec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000074f, 8)` | Load value from memory address |
| 2332 | `0x432ec4` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2333 | `0x432ed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2334 | `0x432ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 2335 | `0x432ed8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 2336 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(register, 0x4000, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x432ed8` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x432ed8` | **COPY** | `(unique, 0x1000046f, 8)` | `(const, 0x8385af, 8)` | Direct copy/assignment of a value |
| 2383 | `0x432ed8` | **COPY** | `(unique, 0x10000477, 8)` | `(const, 0x8385bf, 8)` | Direct copy/assignment of a value |
| 2384 | `0x432ef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000075f, 8)` | Load value from memory address |
| 2385 | `0x432ef4` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2386 | `0x432f00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2387 | `0x432f00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 2388 | `0x432f04` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 2389 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(register, 0x4000, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x432f04` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x432f04` | **COPY** | `(unique, 0x100001c7, 8)` | `(const, 0x837236, 8)` | Direct copy/assignment of a value |
| 2436 | `0x432f04` | **COPY** | `(unique, 0x1000047f, 8)` | `(const, 0x8385c6, 8)` | Direct copy/assignment of a value |
| 2437 | `0x432f20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000076f, 8)` | Load value from memory address |
| 2438 | `0x432f20` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2439 | `0x432f2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2440 | `0x432f2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 2441 | `0x432f30` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 2442 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd6d8, 8)` | `(register, 0x4000, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x432f30` | **INDIRECT** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x432f30` | **COPY** | `(unique, 0x100001cf, 8)` | `(const, 0x837236, 8)` | Direct copy/assignment of a value |
| 2489 | `0x432f30` | **COPY** | `(unique, 0x10000487, 8)` | `(const, 0x8385d3, 8)` | Direct copy/assignment of a value |
| 2490 | `0x432f50` | **COPY** | `(ram, 0x9bd6e0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2491 | `0x432f58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2492 | `0x432f58` | **COPY** | `(ram, 0x9bd578, 8)` | `(ram, 0x9bd578, 8)` | Direct copy/assignment of a value |
| 2493 | `0x432f58` | **COPY** | `(ram, 0x9bd580, 8)` | `(ram, 0x9bd580, 8)` | Direct copy/assignment of a value |
| 2494 | `0x432f58` | **COPY** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8)` | Direct copy/assignment of a value |
| 2495 | `0x432f58` | **COPY** | `(ram, 0x9bd590, 8)` | `(ram, 0x9bd590, 8)` | Direct copy/assignment of a value |
| 2496 | `0x432f58` | **COPY** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8)` | Direct copy/assignment of a value |
| 2497 | `0x432f58` | **COPY** | `(ram, 0x9bd5a0, 8)` | `(ram, 0x9bd5a0, 8)` | Direct copy/assignment of a value |
| 2498 | `0x432f58` | **COPY** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8)` | Direct copy/assignment of a value |
| 2499 | `0x432f58` | **COPY** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8)` | Direct copy/assignment of a value |
| 2500 | `0x432f58` | **COPY** | `(ram, 0x9bd5b8, 8)` | `(ram, 0x9bd5b8, 8)` | Direct copy/assignment of a value |
| 2501 | `0x432f58` | **COPY** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8)` | Direct copy/assignment of a value |
| 2502 | `0x432f58` | **COPY** | `(ram, 0x9bd5c8, 8)` | `(ram, 0x9bd5c8, 8)` | Direct copy/assignment of a value |
| 2503 | `0x432f58` | **COPY** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8)` | Direct copy/assignment of a value |
| 2504 | `0x432f58` | **COPY** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8)` | Direct copy/assignment of a value |
| 2505 | `0x432f58` | **COPY** | `(ram, 0x9bd5e0, 8)` | `(ram, 0x9bd5e0, 8)` | Direct copy/assignment of a value |
| 2506 | `0x432f58` | **COPY** | `(ram, 0x9bd5e8, 8)` | `(ram, 0x9bd5e8, 8)` | Direct copy/assignment of a value |
| 2507 | `0x432f58` | **COPY** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8)` | Direct copy/assignment of a value |
| 2508 | `0x432f58` | **COPY** | `(ram, 0x9bd5f8, 8)` | `(ram, 0x9bd5f8, 8)` | Direct copy/assignment of a value |
| 2509 | `0x432f58` | **COPY** | `(ram, 0x9bd600, 8)` | `(ram, 0x9bd600, 8)` | Direct copy/assignment of a value |
| 2510 | `0x432f58` | **COPY** | `(ram, 0x9bd608, 8)` | `(ram, 0x9bd608, 8)` | Direct copy/assignment of a value |
| 2511 | `0x432f58` | **COPY** | `(ram, 0x9bd610, 8)` | `(ram, 0x9bd610, 8)` | Direct copy/assignment of a value |
| 2512 | `0x432f58` | **COPY** | `(ram, 0x9bd618, 8)` | `(ram, 0x9bd618, 8)` | Direct copy/assignment of a value |
| 2513 | `0x432f58` | **COPY** | `(ram, 0x9bd620, 8)` | `(ram, 0x9bd620, 8)` | Direct copy/assignment of a value |
| 2514 | `0x432f58` | **COPY** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8)` | Direct copy/assignment of a value |
| 2515 | `0x432f58` | **COPY** | `(ram, 0x9bd630, 8)` | `(ram, 0x9bd630, 8)` | Direct copy/assignment of a value |
| 2516 | `0x432f58` | **COPY** | `(ram, 0x9bd638, 8)` | `(ram, 0x9bd638, 8)` | Direct copy/assignment of a value |
| 2517 | `0x432f58` | **COPY** | `(ram, 0x9bd640, 8)` | `(ram, 0x9bd640, 8)` | Direct copy/assignment of a value |
| 2518 | `0x432f58` | **COPY** | `(ram, 0x9bd648, 8)` | `(ram, 0x9bd648, 8)` | Direct copy/assignment of a value |
| 2519 | `0x432f58` | **COPY** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8)` | Direct copy/assignment of a value |
| 2520 | `0x432f58` | **COPY** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8)` | Direct copy/assignment of a value |
| 2521 | `0x432f58` | **COPY** | `(ram, 0x9bd660, 8)` | `(ram, 0x9bd660, 8)` | Direct copy/assignment of a value |
| 2522 | `0x432f58` | **COPY** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8)` | Direct copy/assignment of a value |
| 2523 | `0x432f58` | **COPY** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8)` | Direct copy/assignment of a value |
| 2524 | `0x432f58` | **COPY** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8)` | Direct copy/assignment of a value |
| 2525 | `0x432f58` | **COPY** | `(ram, 0x9bd680, 8)` | `(ram, 0x9bd680, 8)` | Direct copy/assignment of a value |
| 2526 | `0x432f58` | **COPY** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8)` | Direct copy/assignment of a value |
| 2527 | `0x432f58` | **COPY** | `(ram, 0x9bd690, 8)` | `(ram, 0x9bd690, 8)` | Direct copy/assignment of a value |
| 2528 | `0x432f58` | **COPY** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8)` | Direct copy/assignment of a value |
| 2529 | `0x432f58` | **COPY** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8)` | Direct copy/assignment of a value |
| 2530 | `0x432f58` | **COPY** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8)` | Direct copy/assignment of a value |
| 2531 | `0x432f58` | **COPY** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8)` | Direct copy/assignment of a value |
| 2532 | `0x432f58` | **COPY** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8)` | Direct copy/assignment of a value |
| 2533 | `0x432f58` | **COPY** | `(ram, 0x9bd6c0, 8)` | `(ram, 0x9bd6c0, 8)` | Direct copy/assignment of a value |
| 2534 | `0x432f58` | **COPY** | `(ram, 0x9bd6c8, 8)` | `(ram, 0x9bd6c8, 8)` | Direct copy/assignment of a value |
| 2535 | `0x432f58` | **COPY** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8)` | Direct copy/assignment of a value |
| 2536 | `0x432f58` | **COPY** | `(ram, 0x9bd6d8, 8)` | `(ram, 0x9bd6d8, 8)` | Direct copy/assignment of a value |
| 2537 | `0x432f58` | **COPY** | `(ram, 0x9bd6e0, 8)` | `(ram, 0x9bd6e0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_Var1 | (register, 0x4000, 8) | ? | — | 55 | 1294 | 1239 |
| env | (register, 0x4000, 8) | ? | — | 55 | 4809 | 4754 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| env | JNIEnv.conflict * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 141

## Decompiler AST

Nodes: 5078 | Edges: 5077

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x432694 | — |
| stmt_0 | StmtNode | load | 0x4326b4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000048f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4326b4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000048f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4326c0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4326c0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | call | 0x4326c4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x4326c4 | 5 |
| expr_11 | ExprNode | (ram, 0x9bd578, 8) (ram, 0x9bd578, 8), (const, 0x37, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4326c4 | 6 |
| expr_13 | ExprNode | (ram, 0x9bd580, 8) (ram, 0x9bd580, 8), (const, 0x37, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4326c4 | 7 |
| expr_15 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4326c4 | 8 |
| expr_17 | ExprNode | (ram, 0x9bd590, 8) (ram, 0x9bd590, 8), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4326c4 | 9 |
| expr_19 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x37, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4326c4 | 10 |
| expr_21 | ExprNode | (ram, 0x9bd5a0, 8) (ram, 0x9bd5a0, 8), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4326c4 | 11 |
| expr_23 | ExprNode | (ram, 0x9bd5a8, 8) (ram, 0x9bd5a8, 8), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4326c4 | 12 |
| expr_25 | ExprNode | (ram, 0x9bd5b0, 8) (ram, 0x9bd5b0, 8), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4326c4 | 13 |
| expr_27 | ExprNode | (ram, 0x9bd5b8, 8) (ram, 0x9bd5b8, 8), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4326c4 | 14 |
| expr_29 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4326c4 | 15 |
| expr_31 | ExprNode | (ram, 0x9bd5c8, 8) (ram, 0x9bd5c8, 8), (const, 0x37, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4326c4 | 16 |
| expr_33 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4326c4 | 17 |
| expr_35 | ExprNode | (ram, 0x9bd5d8, 8) (ram, 0x9bd5d8, 8), (const, 0x37, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4326c4 | 18 |
| expr_37 | ExprNode | (ram, 0x9bd5e0, 8) (ram, 0x9bd5e0, 8), (const, 0x37, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4326c4 | 19 |
| expr_39 | ExprNode | (ram, 0x9bd5e8, 8) (ram, 0x9bd5e8, 8), (const, 0x37, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4326c4 | 20 |
| expr_41 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4326c4 | 21 |
| expr_43 | ExprNode | (ram, 0x9bd5f8, 8) (ram, 0x9bd5f8, 8), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4326c4 | 22 |
| expr_45 | ExprNode | (ram, 0x9bd600, 8) (ram, 0x9bd600, 8), (const, 0x37, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4326c4 | 23 |
| expr_47 | ExprNode | (ram, 0x9bd608, 8) (ram, 0x9bd608, 8), (const, 0x37, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4326c4 | 24 |
| expr_49 | ExprNode | (ram, 0x9bd610, 8) (ram, 0x9bd610, 8), (const, 0x37, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4326c4 | 25 |
| expr_51 | ExprNode | (ram, 0x9bd618, 8) (ram, 0x9bd618, 8), (const, 0x37, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4326c4 | 26 |
| expr_53 | ExprNode | (ram, 0x9bd620, 8) (ram, 0x9bd620, 8), (const, 0x37, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4326c4 | 27 |
| expr_55 | ExprNode | (ram, 0x9bd628, 8) (ram, 0x9bd628, 8), (const, 0x37, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4326c4 | 28 |
| expr_57 | ExprNode | (ram, 0x9bd630, 8) (ram, 0x9bd630, 8), (const, 0x37, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4326c4 | 29 |
| expr_59 | ExprNode | (ram, 0x9bd638, 8) (ram, 0x9bd638, 8), (const, 0x37, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4326c4 | 30 |
| expr_61 | ExprNode | (ram, 0x9bd640, 8) (ram, 0x9bd640, 8), (const, 0x37, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4326c4 | 31 |
| expr_63 | ExprNode | (ram, 0x9bd648, 8) (ram, 0x9bd648, 8), (const, 0x37, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4326c4 | 32 |
| expr_65 | ExprNode | (ram, 0x9bd650, 8) (ram, 0x9bd650, 8), (const, 0x37, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4326c4 | 33 |
| expr_67 | ExprNode | (ram, 0x9bd658, 8) (ram, 0x9bd658, 8), (const, 0x37, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4326c4 | 34 |
| expr_69 | ExprNode | (ram, 0x9bd660, 8) (ram, 0x9bd660, 8), (const, 0x37, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4326c4 | 35 |
| expr_71 | ExprNode | (ram, 0x9bd668, 8) (ram, 0x9bd668, 8), (const, 0x37, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4326c4 | 36 |
| expr_73 | ExprNode | (ram, 0x9bd670, 8) (ram, 0x9bd670, 8), (const, 0x37, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4326c4 | 37 |
| expr_75 | ExprNode | (ram, 0x9bd678, 8) (ram, 0x9bd678, 8), (const, 0x37, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4326c4 | 38 |
| expr_77 | ExprNode | (ram, 0x9bd680, 8) (ram, 0x9bd680, 8), (const, 0x37, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4326c4 | 39 |
| expr_79 | ExprNode | (ram, 0x9bd688, 8) (ram, 0x9bd688, 8), (const, 0x37, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4326c4 | 40 |
| expr_81 | ExprNode | (ram, 0x9bd690, 8) (ram, 0x9bd690, 8), (const, 0x37, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4326c4 | 41 |
| expr_83 | ExprNode | (ram, 0x9bd698, 8) (ram, 0x9bd698, 8), (const, 0x37, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4326c4 | 42 |
| expr_85 | ExprNode | (ram, 0x9bd6a0, 8) (ram, 0x9bd6a0, 8), (const, 0x37, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4326c4 | 43 |
| expr_87 | ExprNode | (ram, 0x9bd6a8, 8) (ram, 0x9bd6a8, 8), (const, 0x37, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4326c4 | 44 |
| expr_89 | ExprNode | (ram, 0x9bd6b0, 8) (ram, 0x9bd6b0, 8), (const, 0x37, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4326c4 | 45 |
| expr_91 | ExprNode | (ram, 0x9bd6b8, 8) (ram, 0x9bd6b8, 8), (const, 0x37, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4326c4 | 46 |
| expr_93 | ExprNode | (ram, 0x9bd6c0, 8) (ram, 0x9bd6c0, 8), (const, 0x37, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4326c4 | 47 |
| expr_95 | ExprNode | (ram, 0x9bd6c8, 8) (ram, 0x9bd6c8, 8), (const, 0x37, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4326c4 | 48 |
| expr_97 | ExprNode | (ram, 0x9bd6d0, 8) (ram, 0x9bd6d0, 8), (const, 0x37, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4326c4 | 49 |
| expr_99 | ExprNode | (ram, 0x9bd6d8, 8) (ram, 0x9bd6d8, 8), (const, 0x37, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4326c4 | 50 |
| expr_101 | ExprNode | (ram, 0x9bd6e0, 8) (ram, 0x9bd6e0, 8), (const, 0x37, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4326c4 | 51 |
| expr_103 | ExprNode | (unique, 0x100001b7, 8) (const, 0x837207, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4326c8 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000049f, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4326c8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000049f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4326d8 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4326d8 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_112 | StmtNode | call | 0x4326ec | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_114 | StmtNode | assignment | 0x4326ec | 57 |
| expr_115 | ExprNode | (ram, 0x9bd578, 8) (ram, 0x9bd578, 8), (const, 0x51, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4326ec | 58 |
| expr_117 | ExprNode | (ram, 0x9bd580, 8) (ram, 0x9bd580, 8), (const, 0x51, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4326ec | 59 |
| expr_119 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x51, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4326ec | 60 |
| expr_121 | ExprNode | (ram, 0x9bd590, 8) (ram, 0x9bd590, 8), (const, 0x51, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4326ec | 61 |
| expr_123 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x51, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4326ec | 62 |
| expr_125 | ExprNode | (ram, 0x9bd5a0, 8) (ram, 0x9bd5a0, 8), (const, 0x51, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4326ec | 63 |
| expr_127 | ExprNode | (ram, 0x9bd5a8, 8) (ram, 0x9bd5a8, 8), (const, 0x51, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4326ec | 64 |
| expr_129 | ExprNode | (ram, 0x9bd5b0, 8) (ram, 0x9bd5b0, 8), (const, 0x51, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4326ec | 65 |
| expr_131 | ExprNode | (ram, 0x9bd5b8, 8) (ram, 0x9bd5b8, 8), (const, 0x51, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4326ec | 66 |
| expr_133 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0x51, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4326ec | 67 |
| expr_135 | ExprNode | (ram, 0x9bd5c8, 8) (ram, 0x9bd5c8, 8), (const, 0x51, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4326ec | 68 |
| expr_137 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0x51, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4326ec | 69 |
| expr_139 | ExprNode | (ram, 0x9bd5d8, 8) (ram, 0x9bd5d8, 8), (const, 0x51, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4326ec | 70 |
| expr_141 | ExprNode | (ram, 0x9bd5e0, 8) (ram, 0x9bd5e0, 8), (const, 0x51, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4326ec | 71 |
| expr_143 | ExprNode | (ram, 0x9bd5e8, 8) (ram, 0x9bd5e8, 8), (const, 0x51, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4326ec | 72 |
| expr_145 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0x51, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4326ec | 73 |
| expr_147 | ExprNode | (ram, 0x9bd5f8, 8) (ram, 0x9bd5f8, 8), (const, 0x51, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4326ec | 74 |
| expr_149 | ExprNode | (ram, 0x9bd600, 8) (ram, 0x9bd600, 8), (const, 0x51, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4326ec | 75 |
| expr_151 | ExprNode | (ram, 0x9bd608, 8) (ram, 0x9bd608, 8), (const, 0x51, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4326ec | 76 |
| expr_153 | ExprNode | (ram, 0x9bd610, 8) (ram, 0x9bd610, 8), (const, 0x51, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4326ec | 77 |
| expr_155 | ExprNode | (ram, 0x9bd618, 8) (ram, 0x9bd618, 8), (const, 0x51, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4326ec | 78 |
| expr_157 | ExprNode | (ram, 0x9bd620, 8) (ram, 0x9bd620, 8), (const, 0x51, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4326ec | 79 |
| expr_159 | ExprNode | (ram, 0x9bd628, 8) (ram, 0x9bd628, 8), (const, 0x51, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4326ec | 80 |
| expr_161 | ExprNode | (ram, 0x9bd630, 8) (ram, 0x9bd630, 8), (const, 0x51, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4326ec | 81 |
| expr_163 | ExprNode | (ram, 0x9bd638, 8) (ram, 0x9bd638, 8), (const, 0x51, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4326ec | 82 |
| expr_165 | ExprNode | (ram, 0x9bd640, 8) (ram, 0x9bd640, 8), (const, 0x51, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4326ec | 83 |
| expr_167 | ExprNode | (ram, 0x9bd648, 8) (ram, 0x9bd648, 8), (const, 0x51, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4326ec | 84 |
| expr_169 | ExprNode | (ram, 0x9bd650, 8) (ram, 0x9bd650, 8), (const, 0x51, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4326ec | 85 |
| expr_171 | ExprNode | (ram, 0x9bd658, 8) (ram, 0x9bd658, 8), (const, 0x51, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4326ec | 86 |
| expr_173 | ExprNode | (ram, 0x9bd660, 8) (ram, 0x9bd660, 8), (const, 0x51, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4326ec | 87 |
| expr_175 | ExprNode | (ram, 0x9bd668, 8) (ram, 0x9bd668, 8), (const, 0x51, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4326ec | 88 |
| expr_177 | ExprNode | (ram, 0x9bd670, 8) (ram, 0x9bd670, 8), (const, 0x51, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4326ec | 89 |
| expr_179 | ExprNode | (ram, 0x9bd678, 8) (ram, 0x9bd678, 8), (const, 0x51, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4326ec | 90 |
| expr_181 | ExprNode | (ram, 0x9bd680, 8) (ram, 0x9bd680, 8), (const, 0x51, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4326ec | 91 |
| expr_183 | ExprNode | (ram, 0x9bd688, 8) (ram, 0x9bd688, 8), (const, 0x51, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4326ec | 92 |
| expr_185 | ExprNode | (ram, 0x9bd690, 8) (ram, 0x9bd690, 8), (const, 0x51, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4326ec | 93 |
| expr_187 | ExprNode | (ram, 0x9bd698, 8) (ram, 0x9bd698, 8), (const, 0x51, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4326ec | 94 |
| expr_189 | ExprNode | (ram, 0x9bd6a0, 8) (ram, 0x9bd6a0, 8), (const, 0x51, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4326ec | 95 |
| expr_191 | ExprNode | (ram, 0x9bd6a8, 8) (ram, 0x9bd6a8, 8), (const, 0x51, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4326ec | 96 |
| expr_193 | ExprNode | (ram, 0x9bd6b0, 8) (ram, 0x9bd6b0, 8), (const, 0x51, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4326ec | 97 |
| expr_195 | ExprNode | (ram, 0x9bd6b8, 8) (ram, 0x9bd6b8, 8), (const, 0x51, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4326ec | 98 |
| expr_197 | ExprNode | (ram, 0x9bd6c0, 8) (ram, 0x9bd6c0, 8), (const, 0x51, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4326ec | 99 |
| expr_199 | ExprNode | (ram, 0x9bd6c8, 8) (ram, 0x9bd6c8, 8), (const, 0x51, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4326ec | 100 |
| expr_201 | ExprNode | (ram, 0x9bd6d0, 8) (ram, 0x9bd6d0, 8), (const, 0x51, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4326ec | 101 |
| expr_203 | ExprNode | (ram, 0x9bd6d8, 8) (ram, 0x9bd6d8, 8), (const, 0x51, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4326ec | 102 |
| expr_205 | ExprNode | (ram, 0x9bd6e0, 8) (ram, 0x9bd6e0, 8), (const, 0x51, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4326ec | 103 |
| expr_207 | ExprNode | (unique, 0x1000023f, 8) (const, 0x838149, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4326ec | 104 |
| expr_209 | ExprNode | (unique, 0x10000247, 8) (const, 0x838153, 8) | — | — |
| stmt_210 | StmtNode | load | 0x432708 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004af, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x432708 | 106 |
| expr_213 | ExprNode | (unique, 0x100004af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x432718 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x432718 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_218 | StmtNode | call | 0x43271c | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_220 | StmtNode | assignment | 0x43271c | 110 |
| expr_221 | ExprNode | (ram, 0x9bd578, 8) (register, 0x4000, 8), (const, 0x6f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x43271c | 111 |
| expr_223 | ExprNode | (ram, 0x9bd580, 8) (ram, 0x9bd580, 8), (const, 0x6f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x43271c | 112 |
| expr_225 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x6f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x43271c | 113 |
| expr_227 | ExprNode | (ram, 0x9bd590, 8) (ram, 0x9bd590, 8), (const, 0x6f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x43271c | 114 |
| expr_229 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x6f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x43271c | 115 |
| expr_231 | ExprNode | (ram, 0x9bd5a0, 8) (ram, 0x9bd5a0, 8), (const, 0x6f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x43271c | 116 |
| expr_233 | ExprNode | (ram, 0x9bd5a8, 8) (ram, 0x9bd5a8, 8), (const, 0x6f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x43271c | 117 |
| expr_235 | ExprNode | (ram, 0x9bd5b0, 8) (ram, 0x9bd5b0, 8), (const, 0x6f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x43271c | 118 |
| expr_237 | ExprNode | (ram, 0x9bd5b8, 8) (ram, 0x9bd5b8, 8), (const, 0x6f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x43271c | 119 |
| expr_239 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0x6f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x43271c | 120 |
| expr_241 | ExprNode | (ram, 0x9bd5c8, 8) (ram, 0x9bd5c8, 8), (const, 0x6f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x43271c | 121 |
| expr_243 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0x6f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x43271c | 122 |
| expr_245 | ExprNode | (ram, 0x9bd5d8, 8) (ram, 0x9bd5d8, 8), (const, 0x6f, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x43271c | 123 |
| expr_247 | ExprNode | (ram, 0x9bd5e0, 8) (ram, 0x9bd5e0, 8), (const, 0x6f, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x43271c | 124 |
| expr_249 | ExprNode | (ram, 0x9bd5e8, 8) (ram, 0x9bd5e8, 8), (const, 0x6f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x43271c | 125 |
| expr_251 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0x6f, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x43271c | 126 |
| expr_253 | ExprNode | (ram, 0x9bd5f8, 8) (ram, 0x9bd5f8, 8), (const, 0x6f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x43271c | 127 |
| expr_255 | ExprNode | (ram, 0x9bd600, 8) (ram, 0x9bd600, 8), (const, 0x6f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x43271c | 128 |
| expr_257 | ExprNode | (ram, 0x9bd608, 8) (ram, 0x9bd608, 8), (const, 0x6f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x43271c | 129 |
| expr_259 | ExprNode | (ram, 0x9bd610, 8) (ram, 0x9bd610, 8), (const, 0x6f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x43271c | 130 |
| expr_261 | ExprNode | (ram, 0x9bd618, 8) (ram, 0x9bd618, 8), (const, 0x6f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x43271c | 131 |
| expr_263 | ExprNode | (ram, 0x9bd620, 8) (ram, 0x9bd620, 8), (const, 0x6f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x43271c | 132 |
| expr_265 | ExprNode | (ram, 0x9bd628, 8) (ram, 0x9bd628, 8), (const, 0x6f, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x43271c | 133 |
| expr_267 | ExprNode | (ram, 0x9bd630, 8) (ram, 0x9bd630, 8), (const, 0x6f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x43271c | 134 |
| expr_269 | ExprNode | (ram, 0x9bd638, 8) (ram, 0x9bd638, 8), (const, 0x6f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x43271c | 135 |
| expr_271 | ExprNode | (ram, 0x9bd640, 8) (ram, 0x9bd640, 8), (const, 0x6f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x43271c | 136 |
| expr_273 | ExprNode | (ram, 0x9bd648, 8) (ram, 0x9bd648, 8), (const, 0x6f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x43271c | 137 |
| expr_275 | ExprNode | (ram, 0x9bd650, 8) (ram, 0x9bd650, 8), (const, 0x6f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x43271c | 138 |
| expr_277 | ExprNode | (ram, 0x9bd658, 8) (ram, 0x9bd658, 8), (const, 0x6f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x43271c | 139 |
| expr_279 | ExprNode | (ram, 0x9bd660, 8) (ram, 0x9bd660, 8), (const, 0x6f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x43271c | 140 |
| expr_281 | ExprNode | (ram, 0x9bd668, 8) (ram, 0x9bd668, 8), (const, 0x6f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x43271c | 141 |
| expr_283 | ExprNode | (ram, 0x9bd670, 8) (ram, 0x9bd670, 8), (const, 0x6f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x43271c | 142 |
| expr_285 | ExprNode | (ram, 0x9bd678, 8) (ram, 0x9bd678, 8), (const, 0x6f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x43271c | 143 |
| expr_287 | ExprNode | (ram, 0x9bd680, 8) (ram, 0x9bd680, 8), (const, 0x6f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x43271c | 144 |
| expr_289 | ExprNode | (ram, 0x9bd688, 8) (ram, 0x9bd688, 8), (const, 0x6f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x43271c | 145 |
| expr_291 | ExprNode | (ram, 0x9bd690, 8) (ram, 0x9bd690, 8), (const, 0x6f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x43271c | 146 |
| expr_293 | ExprNode | (ram, 0x9bd698, 8) (ram, 0x9bd698, 8), (const, 0x6f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x43271c | 147 |
| expr_295 | ExprNode | (ram, 0x9bd6a0, 8) (ram, 0x9bd6a0, 8), (const, 0x6f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x43271c | 148 |
| expr_297 | ExprNode | (ram, 0x9bd6a8, 8) (ram, 0x9bd6a8, 8), (const, 0x6f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x43271c | 149 |
| expr_299 | ExprNode | (ram, 0x9bd6b0, 8) (ram, 0x9bd6b0, 8), (const, 0x6f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x43271c | 150 |
| expr_301 | ExprNode | (ram, 0x9bd6b8, 8) (ram, 0x9bd6b8, 8), (const, 0x6f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x43271c | 151 |
| expr_303 | ExprNode | (ram, 0x9bd6c0, 8) (ram, 0x9bd6c0, 8), (const, 0x6f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x43271c | 152 |
| expr_305 | ExprNode | (ram, 0x9bd6c8, 8) (ram, 0x9bd6c8, 8), (const, 0x6f, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x43271c | 153 |
| expr_307 | ExprNode | (ram, 0x9bd6d0, 8) (ram, 0x9bd6d0, 8), (const, 0x6f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x43271c | 154 |
| expr_309 | ExprNode | (ram, 0x9bd6d8, 8) (ram, 0x9bd6d8, 8), (const, 0x6f, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x43271c | 155 |
| expr_311 | ExprNode | (ram, 0x9bd6e0, 8) (ram, 0x9bd6e0, 8), (const, 0x6f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x43271c | 156 |
| expr_313 | ExprNode | (unique, 0x1000024f, 8) (const, 0x83816a, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x43271c | 157 |
| expr_315 | ExprNode | (unique, 0x10000257, 8) (const, 0x83817a, 8) | — | — |
| stmt_316 | StmtNode | load | 0x432738 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004bf, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x432738 | 159 |
| expr_319 | ExprNode | (unique, 0x100004bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | load | 0x432748 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x432748 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_324 | StmtNode | call | 0x43274c | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_326 | StmtNode | assignment | 0x43274c | 163 |
| expr_327 | ExprNode | (ram, 0x9bd578, 8) (ram, 0x9bd578, 8), (const, 0x8d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x43274c | 164 |
| expr_329 | ExprNode | (ram, 0x9bd580, 8) (register, 0x4000, 8), (const, 0x8d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x43274c | 165 |
| expr_331 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x8d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x43274c | 166 |
| expr_333 | ExprNode | (ram, 0x9bd590, 8) (ram, 0x9bd590, 8), (const, 0x8d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x43274c | 167 |
| expr_335 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x8d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x43274c | 168 |
| expr_337 | ExprNode | (ram, 0x9bd5a0, 8) (ram, 0x9bd5a0, 8), (const, 0x8d, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x43274c | 169 |
| expr_339 | ExprNode | (ram, 0x9bd5a8, 8) (ram, 0x9bd5a8, 8), (const, 0x8d, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x43274c | 170 |
| expr_341 | ExprNode | (ram, 0x9bd5b0, 8) (ram, 0x9bd5b0, 8), (const, 0x8d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x43274c | 171 |
| expr_343 | ExprNode | (ram, 0x9bd5b8, 8) (ram, 0x9bd5b8, 8), (const, 0x8d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x43274c | 172 |
| expr_345 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0x8d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x43274c | 173 |
| expr_347 | ExprNode | (ram, 0x9bd5c8, 8) (ram, 0x9bd5c8, 8), (const, 0x8d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x43274c | 174 |
| expr_349 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0x8d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x43274c | 175 |
| expr_351 | ExprNode | (ram, 0x9bd5d8, 8) (ram, 0x9bd5d8, 8), (const, 0x8d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x43274c | 176 |
| expr_353 | ExprNode | (ram, 0x9bd5e0, 8) (ram, 0x9bd5e0, 8), (const, 0x8d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x43274c | 177 |
| expr_355 | ExprNode | (ram, 0x9bd5e8, 8) (ram, 0x9bd5e8, 8), (const, 0x8d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x43274c | 178 |
| expr_357 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0x8d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x43274c | 179 |
| expr_359 | ExprNode | (ram, 0x9bd5f8, 8) (ram, 0x9bd5f8, 8), (const, 0x8d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x43274c | 180 |
| expr_361 | ExprNode | (ram, 0x9bd600, 8) (ram, 0x9bd600, 8), (const, 0x8d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x43274c | 181 |
| expr_363 | ExprNode | (ram, 0x9bd608, 8) (ram, 0x9bd608, 8), (const, 0x8d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x43274c | 182 |
| expr_365 | ExprNode | (ram, 0x9bd610, 8) (ram, 0x9bd610, 8), (const, 0x8d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x43274c | 183 |
| expr_367 | ExprNode | (ram, 0x9bd618, 8) (ram, 0x9bd618, 8), (const, 0x8d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x43274c | 184 |
| expr_369 | ExprNode | (ram, 0x9bd620, 8) (ram, 0x9bd620, 8), (const, 0x8d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x43274c | 185 |
| expr_371 | ExprNode | (ram, 0x9bd628, 8) (ram, 0x9bd628, 8), (const, 0x8d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x43274c | 186 |
| expr_373 | ExprNode | (ram, 0x9bd630, 8) (ram, 0x9bd630, 8), (const, 0x8d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x43274c | 187 |
| expr_375 | ExprNode | (ram, 0x9bd638, 8) (ram, 0x9bd638, 8), (const, 0x8d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x43274c | 188 |
| expr_377 | ExprNode | (ram, 0x9bd640, 8) (ram, 0x9bd640, 8), (const, 0x8d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x43274c | 189 |
| expr_379 | ExprNode | (ram, 0x9bd648, 8) (ram, 0x9bd648, 8), (const, 0x8d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x43274c | 190 |
| expr_381 | ExprNode | (ram, 0x9bd650, 8) (ram, 0x9bd650, 8), (const, 0x8d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x43274c | 191 |
| expr_383 | ExprNode | (ram, 0x9bd658, 8) (ram, 0x9bd658, 8), (const, 0x8d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x43274c | 192 |
| expr_385 | ExprNode | (ram, 0x9bd660, 8) (ram, 0x9bd660, 8), (const, 0x8d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x43274c | 193 |
| expr_387 | ExprNode | (ram, 0x9bd668, 8) (ram, 0x9bd668, 8), (const, 0x8d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x43274c | 194 |
| expr_389 | ExprNode | (ram, 0x9bd670, 8) (ram, 0x9bd670, 8), (const, 0x8d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x43274c | 195 |
| expr_391 | ExprNode | (ram, 0x9bd678, 8) (ram, 0x9bd678, 8), (const, 0x8d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x43274c | 196 |
| expr_393 | ExprNode | (ram, 0x9bd680, 8) (ram, 0x9bd680, 8), (const, 0x8d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x43274c | 197 |
| expr_395 | ExprNode | (ram, 0x9bd688, 8) (ram, 0x9bd688, 8), (const, 0x8d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x43274c | 198 |
| expr_397 | ExprNode | (ram, 0x9bd690, 8) (ram, 0x9bd690, 8), (const, 0x8d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x43274c | 199 |
| expr_399 | ExprNode | (ram, 0x9bd698, 8) (ram, 0x9bd698, 8), (const, 0x8d, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x43274c | 200 |
| expr_401 | ExprNode | (ram, 0x9bd6a0, 8) (ram, 0x9bd6a0, 8), (const, 0x8d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x43274c | 201 |
| expr_403 | ExprNode | (ram, 0x9bd6a8, 8) (ram, 0x9bd6a8, 8), (const, 0x8d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x43274c | 202 |
| expr_405 | ExprNode | (ram, 0x9bd6b0, 8) (ram, 0x9bd6b0, 8), (const, 0x8d, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x43274c | 203 |
| expr_407 | ExprNode | (ram, 0x9bd6b8, 8) (ram, 0x9bd6b8, 8), (const, 0x8d, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x43274c | 204 |
| expr_409 | ExprNode | (ram, 0x9bd6c0, 8) (ram, 0x9bd6c0, 8), (const, 0x8d, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x43274c | 205 |
| expr_411 | ExprNode | (ram, 0x9bd6c8, 8) (ram, 0x9bd6c8, 8), (const, 0x8d, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x43274c | 206 |
| expr_413 | ExprNode | (ram, 0x9bd6d0, 8) (ram, 0x9bd6d0, 8), (const, 0x8d, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x43274c | 207 |
| expr_415 | ExprNode | (ram, 0x9bd6d8, 8) (ram, 0x9bd6d8, 8), (const, 0x8d, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x43274c | 208 |
| expr_417 | ExprNode | (ram, 0x9bd6e0, 8) (ram, 0x9bd6e0, 8), (const, 0x8d, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x43274c | 209 |
| expr_419 | ExprNode | (unique, 0x1000025f, 8) (const, 0x838193, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x43274c | 210 |
| expr_421 | ExprNode | (unique, 0x10000267, 8) (const, 0x8381a5, 8) | — | — |
| stmt_422 | StmtNode | load | 0x432768 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004cf, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x432768 | 212 |
| expr_425 | ExprNode | (unique, 0x100004cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | load | 0x432778 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x432778 | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_430 | StmtNode | call | 0x432780 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_432 | StmtNode | assignment | 0x432780 | 216 |
| expr_433 | ExprNode | (ram, 0x9bd578, 8) (ram, 0x9bd578, 8), (const, 0xac, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x432780 | 217 |
| expr_435 | ExprNode | (ram, 0x9bd580, 8) (ram, 0x9bd580, 8), (const, 0xac, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x432780 | 218 |
| expr_437 | ExprNode | (ram, 0x9bd588, 8) (register, 0x4000, 8), (const, 0xac, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x432780 | 219 |
| expr_439 | ExprNode | (ram, 0x9bd590, 8) (ram, 0x9bd590, 8), (const, 0xac, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x432780 | 220 |
| expr_441 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0xac, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x432780 | 221 |
| expr_443 | ExprNode | (ram, 0x9bd5a0, 8) (ram, 0x9bd5a0, 8), (const, 0xac, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x432780 | 222 |
| expr_445 | ExprNode | (ram, 0x9bd5a8, 8) (ram, 0x9bd5a8, 8), (const, 0xac, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x432780 | 223 |
| expr_447 | ExprNode | (ram, 0x9bd5b0, 8) (ram, 0x9bd5b0, 8), (const, 0xac, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x432780 | 224 |
| expr_449 | ExprNode | (ram, 0x9bd5b8, 8) (ram, 0x9bd5b8, 8), (const, 0xac, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x432780 | 225 |
| expr_451 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0xac, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x432780 | 226 |
| expr_453 | ExprNode | (ram, 0x9bd5c8, 8) (ram, 0x9bd5c8, 8), (const, 0xac, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x432780 | 227 |
| expr_455 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0xac, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x432780 | 228 |
| expr_457 | ExprNode | (ram, 0x9bd5d8, 8) (ram, 0x9bd5d8, 8), (const, 0xac, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x432780 | 229 |
| expr_459 | ExprNode | (ram, 0x9bd5e0, 8) (ram, 0x9bd5e0, 8), (const, 0xac, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x432780 | 230 |
| expr_461 | ExprNode | (ram, 0x9bd5e8, 8) (ram, 0x9bd5e8, 8), (const, 0xac, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x432780 | 231 |
| expr_463 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0xac, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x432780 | 232 |
| expr_465 | ExprNode | (ram, 0x9bd5f8, 8) (ram, 0x9bd5f8, 8), (const, 0xac, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x432780 | 233 |
| expr_467 | ExprNode | (ram, 0x9bd600, 8) (ram, 0x9bd600, 8), (const, 0xac, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x432780 | 234 |
| expr_469 | ExprNode | (ram, 0x9bd608, 8) (ram, 0x9bd608, 8), (const, 0xac, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x432780 | 235 |
| expr_471 | ExprNode | (ram, 0x9bd610, 8) (ram, 0x9bd610, 8), (const, 0xac, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x432780 | 236 |
| expr_473 | ExprNode | (ram, 0x9bd618, 8) (ram, 0x9bd618, 8), (const, 0xac, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x432780 | 237 |
| expr_475 | ExprNode | (ram, 0x9bd620, 8) (ram, 0x9bd620, 8), (const, 0xac, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x432780 | 238 |
| expr_477 | ExprNode | (ram, 0x9bd628, 8) (ram, 0x9bd628, 8), (const, 0xac, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x432780 | 239 |
| expr_479 | ExprNode | (ram, 0x9bd630, 8) (ram, 0x9bd630, 8), (const, 0xac, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x432780 | 240 |
| expr_481 | ExprNode | (ram, 0x9bd638, 8) (ram, 0x9bd638, 8), (const, 0xac, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x432780 | 241 |
| expr_483 | ExprNode | (ram, 0x9bd640, 8) (ram, 0x9bd640, 8), (const, 0xac, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x432780 | 242 |
| expr_485 | ExprNode | (ram, 0x9bd648, 8) (ram, 0x9bd648, 8), (const, 0xac, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x432780 | 243 |
| expr_487 | ExprNode | (ram, 0x9bd650, 8) (ram, 0x9bd650, 8), (const, 0xac, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x432780 | 244 |
| expr_489 | ExprNode | (ram, 0x9bd658, 8) (ram, 0x9bd658, 8), (const, 0xac, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x432780 | 245 |
| expr_491 | ExprNode | (ram, 0x9bd660, 8) (ram, 0x9bd660, 8), (const, 0xac, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x432780 | 246 |
| expr_493 | ExprNode | (ram, 0x9bd668, 8) (ram, 0x9bd668, 8), (const, 0xac, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x432780 | 247 |
| expr_495 | ExprNode | (ram, 0x9bd670, 8) (ram, 0x9bd670, 8), (const, 0xac, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x432780 | 248 |
| expr_497 | ExprNode | (ram, 0x9bd678, 8) (ram, 0x9bd678, 8), (const, 0xac, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4326b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000048f, 8) | exact |
| 1 | 0x4326b4 | (unique, 0x1000048f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4326c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4326c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 4 | 0x4326c4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100001b7, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100001b7, 8) | inferred |
| 5 | 0x4326c4 | (ram, 0x9bd578, 8) = indirect((ram, 0x9bd578, 8), (const, 0x37, 4)) | (ram, 0x9bd578, 8) | (ram, 0x9bd578, 8), (const, 0x37, 4) | inferred |
| 6 | 0x4326c4 | (ram, 0x9bd580, 8) = indirect((ram, 0x9bd580, 8), (const, 0x37, 4)) | (ram, 0x9bd580, 8) | (ram, 0x9bd580, 8), (const, 0x37, 4) | inferred |
| 7 | 0x4326c4 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x37, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x37, 4) | inferred |
| 8 | 0x4326c4 | (ram, 0x9bd590, 8) = indirect((ram, 0x9bd590, 8), (const, 0x37, 4)) | (ram, 0x9bd590, 8) | (ram, 0x9bd590, 8), (const, 0x37, 4) | inferred |
| 9 | 0x4326c4 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x37, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x37, 4) | inferred |
| 10 | 0x4326c4 | (ram, 0x9bd5a0, 8) = indirect((ram, 0x9bd5a0, 8), (const, 0x37, 4)) | (ram, 0x9bd5a0, 8) | (ram, 0x9bd5a0, 8), (const, 0x37, 4) | inferred |
| 11 | 0x4326c4 | (ram, 0x9bd5a8, 8) = indirect((ram, 0x9bd5a8, 8), (const, 0x37, 4)) | (ram, 0x9bd5a8, 8) | (ram, 0x9bd5a8, 8), (const, 0x37, 4) | inferred |
| 12 | 0x4326c4 | (ram, 0x9bd5b0, 8) = indirect((ram, 0x9bd5b0, 8), (const, 0x37, 4)) | (ram, 0x9bd5b0, 8) | (ram, 0x9bd5b0, 8), (const, 0x37, 4) | inferred |
| 13 | 0x4326c4 | (ram, 0x9bd5b8, 8) = indirect((ram, 0x9bd5b8, 8), (const, 0x37, 4)) | (ram, 0x9bd5b8, 8) | (ram, 0x9bd5b8, 8), (const, 0x37, 4) | inferred |
| 14 | 0x4326c4 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x37, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x37, 4) | inferred |
| 15 | 0x4326c4 | (ram, 0x9bd5c8, 8) = indirect((ram, 0x9bd5c8, 8), (const, 0x37, 4)) | (ram, 0x9bd5c8, 8) | (ram, 0x9bd5c8, 8), (const, 0x37, 4) | inferred |
| 16 | 0x4326c4 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x37, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x37, 4) | inferred |
| 17 | 0x4326c4 | (ram, 0x9bd5d8, 8) = indirect((ram, 0x9bd5d8, 8), (const, 0x37, 4)) | (ram, 0x9bd5d8, 8) | (ram, 0x9bd5d8, 8), (const, 0x37, 4) | inferred |
| 18 | 0x4326c4 | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0x37, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0x37, 4) | inferred |
| 19 | 0x4326c4 | (ram, 0x9bd5e8, 8) = indirect((ram, 0x9bd5e8, 8), (const, 0x37, 4)) | (ram, 0x9bd5e8, 8) | (ram, 0x9bd5e8, 8), (const, 0x37, 4) | inferred |
| 20 | 0x4326c4 | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x37, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x37, 4) | inferred |
| 21 | 0x4326c4 | (ram, 0x9bd5f8, 8) = indirect((ram, 0x9bd5f8, 8), (const, 0x37, 4)) | (ram, 0x9bd5f8, 8) | (ram, 0x9bd5f8, 8), (const, 0x37, 4) | inferred |
| 22 | 0x4326c4 | (ram, 0x9bd600, 8) = indirect((ram, 0x9bd600, 8), (const, 0x37, 4)) | (ram, 0x9bd600, 8) | (ram, 0x9bd600, 8), (const, 0x37, 4) | inferred |
| 23 | 0x4326c4 | (ram, 0x9bd608, 8) = indirect((ram, 0x9bd608, 8), (const, 0x37, 4)) | (ram, 0x9bd608, 8) | (ram, 0x9bd608, 8), (const, 0x37, 4) | inferred |
| 24 | 0x4326c4 | (ram, 0x9bd610, 8) = indirect((ram, 0x9bd610, 8), (const, 0x37, 4)) | (ram, 0x9bd610, 8) | (ram, 0x9bd610, 8), (const, 0x37, 4) | inferred |
| 25 | 0x4326c4 | (ram, 0x9bd618, 8) = indirect((ram, 0x9bd618, 8), (const, 0x37, 4)) | (ram, 0x9bd618, 8) | (ram, 0x9bd618, 8), (const, 0x37, 4) | inferred |
| 26 | 0x4326c4 | (ram, 0x9bd620, 8) = indirect((ram, 0x9bd620, 8), (const, 0x37, 4)) | (ram, 0x9bd620, 8) | (ram, 0x9bd620, 8), (const, 0x37, 4) | inferred |
| 27 | 0x4326c4 | (ram, 0x9bd628, 8) = indirect((ram, 0x9bd628, 8), (const, 0x37, 4)) | (ram, 0x9bd628, 8) | (ram, 0x9bd628, 8), (const, 0x37, 4) | inferred |
| 28 | 0x4326c4 | (ram, 0x9bd630, 8) = indirect((ram, 0x9bd630, 8), (const, 0x37, 4)) | (ram, 0x9bd630, 8) | (ram, 0x9bd630, 8), (const, 0x37, 4) | inferred |
| 29 | 0x4326c4 | (ram, 0x9bd638, 8) = indirect((ram, 0x9bd638, 8), (const, 0x37, 4)) | (ram, 0x9bd638, 8) | (ram, 0x9bd638, 8), (const, 0x37, 4) | inferred |
| 30 | 0x4326c4 | (ram, 0x9bd640, 8) = indirect((ram, 0x9bd640, 8), (const, 0x37, 4)) | (ram, 0x9bd640, 8) | (ram, 0x9bd640, 8), (const, 0x37, 4) | inferred |
| 31 | 0x4326c4 | (ram, 0x9bd648, 8) = indirect((ram, 0x9bd648, 8), (const, 0x37, 4)) | (ram, 0x9bd648, 8) | (ram, 0x9bd648, 8), (const, 0x37, 4) | inferred |
| 32 | 0x4326c4 | (ram, 0x9bd650, 8) = indirect((ram, 0x9bd650, 8), (const, 0x37, 4)) | (ram, 0x9bd650, 8) | (ram, 0x9bd650, 8), (const, 0x37, 4) | inferred |
| 33 | 0x4326c4 | (ram, 0x9bd658, 8) = indirect((ram, 0x9bd658, 8), (const, 0x37, 4)) | (ram, 0x9bd658, 8) | (ram, 0x9bd658, 8), (const, 0x37, 4) | inferred |
| 34 | 0x4326c4 | (ram, 0x9bd660, 8) = indirect((ram, 0x9bd660, 8), (const, 0x37, 4)) | (ram, 0x9bd660, 8) | (ram, 0x9bd660, 8), (const, 0x37, 4) | inferred |
| 35 | 0x4326c4 | (ram, 0x9bd668, 8) = indirect((ram, 0x9bd668, 8), (const, 0x37, 4)) | (ram, 0x9bd668, 8) | (ram, 0x9bd668, 8), (const, 0x37, 4) | inferred |
| 36 | 0x4326c4 | (ram, 0x9bd670, 8) = indirect((ram, 0x9bd670, 8), (const, 0x37, 4)) | (ram, 0x9bd670, 8) | (ram, 0x9bd670, 8), (const, 0x37, 4) | inferred |
| 37 | 0x4326c4 | (ram, 0x9bd678, 8) = indirect((ram, 0x9bd678, 8), (const, 0x37, 4)) | (ram, 0x9bd678, 8) | (ram, 0x9bd678, 8), (const, 0x37, 4) | inferred |
| 38 | 0x4326c4 | (ram, 0x9bd680, 8) = indirect((ram, 0x9bd680, 8), (const, 0x37, 4)) | (ram, 0x9bd680, 8) | (ram, 0x9bd680, 8), (const, 0x37, 4) | inferred |
| 39 | 0x4326c4 | (ram, 0x9bd688, 8) = indirect((ram, 0x9bd688, 8), (const, 0x37, 4)) | (ram, 0x9bd688, 8) | (ram, 0x9bd688, 8), (const, 0x37, 4) | inferred |
| 40 | 0x4326c4 | (ram, 0x9bd690, 8) = indirect((ram, 0x9bd690, 8), (const, 0x37, 4)) | (ram, 0x9bd690, 8) | (ram, 0x9bd690, 8), (const, 0x37, 4) | inferred |
| 41 | 0x4326c4 | (ram, 0x9bd698, 8) = indirect((ram, 0x9bd698, 8), (const, 0x37, 4)) | (ram, 0x9bd698, 8) | (ram, 0x9bd698, 8), (const, 0x37, 4) | inferred |
| 42 | 0x4326c4 | (ram, 0x9bd6a0, 8) = indirect((ram, 0x9bd6a0, 8), (const, 0x37, 4)) | (ram, 0x9bd6a0, 8) | (ram, 0x9bd6a0, 8), (const, 0x37, 4) | inferred |
| 43 | 0x4326c4 | (ram, 0x9bd6a8, 8) = indirect((ram, 0x9bd6a8, 8), (const, 0x37, 4)) | (ram, 0x9bd6a8, 8) | (ram, 0x9bd6a8, 8), (const, 0x37, 4) | inferred |
| 44 | 0x4326c4 | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0x37, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0x37, 4) | inferred |
| 45 | 0x4326c4 | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0x37, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0x37, 4) | inferred |
| 46 | 0x4326c4 | (ram, 0x9bd6c0, 8) = indirect((ram, 0x9bd6c0, 8), (const, 0x37, 4)) | (ram, 0x9bd6c0, 8) | (ram, 0x9bd6c0, 8), (const, 0x37, 4) | inferred |
| 47 | 0x4326c4 | (ram, 0x9bd6c8, 8) = indirect((ram, 0x9bd6c8, 8), (const, 0x37, 4)) | (ram, 0x9bd6c8, 8) | (ram, 0x9bd6c8, 8), (const, 0x37, 4) | inferred |
| 48 | 0x4326c4 | (ram, 0x9bd6d0, 8) = indirect((ram, 0x9bd6d0, 8), (const, 0x37, 4)) | (ram, 0x9bd6d0, 8) | (ram, 0x9bd6d0, 8), (const, 0x37, 4) | inferred |
| 49 | 0x4326c4 | (ram, 0x9bd6d8, 8) = indirect((ram, 0x9bd6d8, 8), (const, 0x37, 4)) | (ram, 0x9bd6d8, 8) | (ram, 0x9bd6d8, 8), (const, 0x37, 4) | inferred |
| 50 | 0x4326c4 | (ram, 0x9bd6e0, 8) = indirect((ram, 0x9bd6e0, 8), (const, 0x37, 4)) | (ram, 0x9bd6e0, 8) | (ram, 0x9bd6e0, 8), (const, 0x37, 4) | inferred |
| 51 | 0x4326c4 | (unique, 0x100001b7, 8) = copy((const, 0x837207, 8)) | (unique, 0x100001b7, 8) | (const, 0x837207, 8) | inferred |
| 52 | 0x4326c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000049f, 8) | exact |
| 53 | 0x4326c8 | (unique, 0x1000049f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4326d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x4326d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 56 | 0x4326ec | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x1000023f, 8), (unique, 0x10000247, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 57 | 0x4326ec | (ram, 0x9bd578, 8) = indirect((ram, 0x9bd578, 8), (const, 0x51, 4)) | (ram, 0x9bd578, 8) | (ram, 0x9bd578, 8), (const, 0x51, 4) | inferred |
| 58 | 0x4326ec | (ram, 0x9bd580, 8) = indirect((ram, 0x9bd580, 8), (const, 0x51, 4)) | (ram, 0x9bd580, 8) | (ram, 0x9bd580, 8), (const, 0x51, 4) | inferred |
| 59 | 0x4326ec | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x51, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x51, 4) | inferred |
| 60 | 0x4326ec | (ram, 0x9bd590, 8) = indirect((ram, 0x9bd590, 8), (const, 0x51, 4)) | (ram, 0x9bd590, 8) | (ram, 0x9bd590, 8), (const, 0x51, 4) | inferred |
| 61 | 0x4326ec | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x51, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x51, 4) | inferred |
| 62 | 0x4326ec | (ram, 0x9bd5a0, 8) = indirect((ram, 0x9bd5a0, 8), (const, 0x51, 4)) | (ram, 0x9bd5a0, 8) | (ram, 0x9bd5a0, 8), (const, 0x51, 4) | inferred |
| 63 | 0x4326ec | (ram, 0x9bd5a8, 8) = indirect((ram, 0x9bd5a8, 8), (const, 0x51, 4)) | (ram, 0x9bd5a8, 8) | (ram, 0x9bd5a8, 8), (const, 0x51, 4) | inferred |
| 64 | 0x4326ec | (ram, 0x9bd5b0, 8) = indirect((ram, 0x9bd5b0, 8), (const, 0x51, 4)) | (ram, 0x9bd5b0, 8) | (ram, 0x9bd5b0, 8), (const, 0x51, 4) | inferred |
| 65 | 0x4326ec | (ram, 0x9bd5b8, 8) = indirect((ram, 0x9bd5b8, 8), (const, 0x51, 4)) | (ram, 0x9bd5b8, 8) | (ram, 0x9bd5b8, 8), (const, 0x51, 4) | inferred |
| 66 | 0x4326ec | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x51, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x51, 4) | inferred |
| 67 | 0x4326ec | (ram, 0x9bd5c8, 8) = indirect((ram, 0x9bd5c8, 8), (const, 0x51, 4)) | (ram, 0x9bd5c8, 8) | (ram, 0x9bd5c8, 8), (const, 0x51, 4) | inferred |
| 68 | 0x4326ec | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x51, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x51, 4) | inferred |
| 69 | 0x4326ec | (ram, 0x9bd5d8, 8) = indirect((ram, 0x9bd5d8, 8), (const, 0x51, 4)) | (ram, 0x9bd5d8, 8) | (ram, 0x9bd5d8, 8), (const, 0x51, 4) | inferred |
| 70 | 0x4326ec | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0x51, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0x51, 4) | inferred |
| 71 | 0x4326ec | (ram, 0x9bd5e8, 8) = indirect((ram, 0x9bd5e8, 8), (const, 0x51, 4)) | (ram, 0x9bd5e8, 8) | (ram, 0x9bd5e8, 8), (const, 0x51, 4) | inferred |
| 72 | 0x4326ec | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x51, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x51, 4) | inferred |
| 73 | 0x4326ec | (ram, 0x9bd5f8, 8) = indirect((ram, 0x9bd5f8, 8), (const, 0x51, 4)) | (ram, 0x9bd5f8, 8) | (ram, 0x9bd5f8, 8), (const, 0x51, 4) | inferred |
| 74 | 0x4326ec | (ram, 0x9bd600, 8) = indirect((ram, 0x9bd600, 8), (const, 0x51, 4)) | (ram, 0x9bd600, 8) | (ram, 0x9bd600, 8), (const, 0x51, 4) | inferred |
| 75 | 0x4326ec | (ram, 0x9bd608, 8) = indirect((ram, 0x9bd608, 8), (const, 0x51, 4)) | (ram, 0x9bd608, 8) | (ram, 0x9bd608, 8), (const, 0x51, 4) | inferred |
| 76 | 0x4326ec | (ram, 0x9bd610, 8) = indirect((ram, 0x9bd610, 8), (const, 0x51, 4)) | (ram, 0x9bd610, 8) | (ram, 0x9bd610, 8), (const, 0x51, 4) | inferred |
| 77 | 0x4326ec | (ram, 0x9bd618, 8) = indirect((ram, 0x9bd618, 8), (const, 0x51, 4)) | (ram, 0x9bd618, 8) | (ram, 0x9bd618, 8), (const, 0x51, 4) | inferred |
| 78 | 0x4326ec | (ram, 0x9bd620, 8) = indirect((ram, 0x9bd620, 8), (const, 0x51, 4)) | (ram, 0x9bd620, 8) | (ram, 0x9bd620, 8), (const, 0x51, 4) | inferred |
| 79 | 0x4326ec | (ram, 0x9bd628, 8) = indirect((ram, 0x9bd628, 8), (const, 0x51, 4)) | (ram, 0x9bd628, 8) | (ram, 0x9bd628, 8), (const, 0x51, 4) | inferred |
| 80 | 0x4326ec | (ram, 0x9bd630, 8) = indirect((ram, 0x9bd630, 8), (const, 0x51, 4)) | (ram, 0x9bd630, 8) | (ram, 0x9bd630, 8), (const, 0x51, 4) | inferred |
| 81 | 0x4326ec | (ram, 0x9bd638, 8) = indirect((ram, 0x9bd638, 8), (const, 0x51, 4)) | (ram, 0x9bd638, 8) | (ram, 0x9bd638, 8), (const, 0x51, 4) | inferred |
| 82 | 0x4326ec | (ram, 0x9bd640, 8) = indirect((ram, 0x9bd640, 8), (const, 0x51, 4)) | (ram, 0x9bd640, 8) | (ram, 0x9bd640, 8), (const, 0x51, 4) | inferred |
| 83 | 0x4326ec | (ram, 0x9bd648, 8) = indirect((ram, 0x9bd648, 8), (const, 0x51, 4)) | (ram, 0x9bd648, 8) | (ram, 0x9bd648, 8), (const, 0x51, 4) | inferred |
| 84 | 0x4326ec | (ram, 0x9bd650, 8) = indirect((ram, 0x9bd650, 8), (const, 0x51, 4)) | (ram, 0x9bd650, 8) | (ram, 0x9bd650, 8), (const, 0x51, 4) | inferred |
| 85 | 0x4326ec | (ram, 0x9bd658, 8) = indirect((ram, 0x9bd658, 8), (const, 0x51, 4)) | (ram, 0x9bd658, 8) | (ram, 0x9bd658, 8), (const, 0x51, 4) | inferred |
| 86 | 0x4326ec | (ram, 0x9bd660, 8) = indirect((ram, 0x9bd660, 8), (const, 0x51, 4)) | (ram, 0x9bd660, 8) | (ram, 0x9bd660, 8), (const, 0x51, 4) | inferred |
| 87 | 0x4326ec | (ram, 0x9bd668, 8) = indirect((ram, 0x9bd668, 8), (const, 0x51, 4)) | (ram, 0x9bd668, 8) | (ram, 0x9bd668, 8), (const, 0x51, 4) | inferred |
| 88 | 0x4326ec | (ram, 0x9bd670, 8) = indirect((ram, 0x9bd670, 8), (const, 0x51, 4)) | (ram, 0x9bd670, 8) | (ram, 0x9bd670, 8), (const, 0x51, 4) | inferred |
| 89 | 0x4326ec | (ram, 0x9bd678, 8) = indirect((ram, 0x9bd678, 8), (const, 0x51, 4)) | (ram, 0x9bd678, 8) | (ram, 0x9bd678, 8), (const, 0x51, 4) | inferred |
| 90 | 0x4326ec | (ram, 0x9bd680, 8) = indirect((ram, 0x9bd680, 8), (const, 0x51, 4)) | (ram, 0x9bd680, 8) | (ram, 0x9bd680, 8), (const, 0x51, 4) | inferred |
| 91 | 0x4326ec | (ram, 0x9bd688, 8) = indirect((ram, 0x9bd688, 8), (const, 0x51, 4)) | (ram, 0x9bd688, 8) | (ram, 0x9bd688, 8), (const, 0x51, 4) | inferred |
| 92 | 0x4326ec | (ram, 0x9bd690, 8) = indirect((ram, 0x9bd690, 8), (const, 0x51, 4)) | (ram, 0x9bd690, 8) | (ram, 0x9bd690, 8), (const, 0x51, 4) | inferred |
| 93 | 0x4326ec | (ram, 0x9bd698, 8) = indirect((ram, 0x9bd698, 8), (const, 0x51, 4)) | (ram, 0x9bd698, 8) | (ram, 0x9bd698, 8), (const, 0x51, 4) | inferred |
| 94 | 0x4326ec | (ram, 0x9bd6a0, 8) = indirect((ram, 0x9bd6a0, 8), (const, 0x51, 4)) | (ram, 0x9bd6a0, 8) | (ram, 0x9bd6a0, 8), (const, 0x51, 4) | inferred |
| 95 | 0x4326ec | (ram, 0x9bd6a8, 8) = indirect((ram, 0x9bd6a8, 8), (const, 0x51, 4)) | (ram, 0x9bd6a8, 8) | (ram, 0x9bd6a8, 8), (const, 0x51, 4) | inferred |
| 96 | 0x4326ec | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0x51, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0x51, 4) | inferred |
| 97 | 0x4326ec | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0x51, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0x51, 4) | inferred |
| 98 | 0x4326ec | (ram, 0x9bd6c0, 8) = indirect((ram, 0x9bd6c0, 8), (const, 0x51, 4)) | (ram, 0x9bd6c0, 8) | (ram, 0x9bd6c0, 8), (const, 0x51, 4) | inferred |
| 99 | 0x4326ec | (ram, 0x9bd6c8, 8) = indirect((ram, 0x9bd6c8, 8), (const, 0x51, 4)) | (ram, 0x9bd6c8, 8) | (ram, 0x9bd6c8, 8), (const, 0x51, 4) | inferred |
| 100 | 0x4326ec | (ram, 0x9bd6d0, 8) = indirect((ram, 0x9bd6d0, 8), (const, 0x51, 4)) | (ram, 0x9bd6d0, 8) | (ram, 0x9bd6d0, 8), (const, 0x51, 4) | inferred |
| 101 | 0x4326ec | (ram, 0x9bd6d8, 8) = indirect((ram, 0x9bd6d8, 8), (const, 0x51, 4)) | (ram, 0x9bd6d8, 8) | (ram, 0x9bd6d8, 8), (const, 0x51, 4) | inferred |
| 102 | 0x4326ec | (ram, 0x9bd6e0, 8) = indirect((ram, 0x9bd6e0, 8), (const, 0x51, 4)) | (ram, 0x9bd6e0, 8) | (ram, 0x9bd6e0, 8), (const, 0x51, 4) | inferred |
| 103 | 0x4326ec | (unique, 0x1000023f, 8) = copy((const, 0x838149, 8)) | (unique, 0x1000023f, 8) | (const, 0x838149, 8) | inferred |
| 104 | 0x4326ec | (unique, 0x10000247, 8) = copy((const, 0x838153, 8)) | (unique, 0x10000247, 8) | (const, 0x838153, 8) | inferred |
| 105 | 0x432708 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004af, 8) | exact |
| 106 | 0x432708 | (unique, 0x100004af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x432718 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x432718 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 109 | 0x43271c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x1000024f, 8), (unique, 0x10000257, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 110 | 0x43271c | (ram, 0x9bd578, 8) = indirect((register, 0x4000, 8), (const, 0x6f, 4)) | (ram, 0x9bd578, 8) | (register, 0x4000, 8), (const, 0x6f, 4) | inferred |
| 111 | 0x43271c | (ram, 0x9bd580, 8) = indirect((ram, 0x9bd580, 8), (const, 0x6f, 4)) | (ram, 0x9bd580, 8) | (ram, 0x9bd580, 8), (const, 0x6f, 4) | inferred |
| 112 | 0x43271c | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x6f, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x6f, 4) | inferred |
| 113 | 0x43271c | (ram, 0x9bd590, 8) = indirect((ram, 0x9bd590, 8), (const, 0x6f, 4)) | (ram, 0x9bd590, 8) | (ram, 0x9bd590, 8), (const, 0x6f, 4) | inferred |
| 114 | 0x43271c | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x6f, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x6f, 4) | inferred |
| 115 | 0x43271c | (ram, 0x9bd5a0, 8) = indirect((ram, 0x9bd5a0, 8), (const, 0x6f, 4)) | (ram, 0x9bd5a0, 8) | (ram, 0x9bd5a0, 8), (const, 0x6f, 4) | inferred |
| 116 | 0x43271c | (ram, 0x9bd5a8, 8) = indirect((ram, 0x9bd5a8, 8), (const, 0x6f, 4)) | (ram, 0x9bd5a8, 8) | (ram, 0x9bd5a8, 8), (const, 0x6f, 4) | inferred |
| 117 | 0x43271c | (ram, 0x9bd5b0, 8) = indirect((ram, 0x9bd5b0, 8), (const, 0x6f, 4)) | (ram, 0x9bd5b0, 8) | (ram, 0x9bd5b0, 8), (const, 0x6f, 4) | inferred |
| 118 | 0x43271c | (ram, 0x9bd5b8, 8) = indirect((ram, 0x9bd5b8, 8), (const, 0x6f, 4)) | (ram, 0x9bd5b8, 8) | (ram, 0x9bd5b8, 8), (const, 0x6f, 4) | inferred |
| 119 | 0x43271c | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x6f, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x6f, 4) | inferred |
| 120 | 0x43271c | (ram, 0x9bd5c8, 8) = indirect((ram, 0x9bd5c8, 8), (const, 0x6f, 4)) | (ram, 0x9bd5c8, 8) | (ram, 0x9bd5c8, 8), (const, 0x6f, 4) | inferred |
| 121 | 0x43271c | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x6f, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x6f, 4) | inferred |
| 122 | 0x43271c | (ram, 0x9bd5d8, 8) = indirect((ram, 0x9bd5d8, 8), (const, 0x6f, 4)) | (ram, 0x9bd5d8, 8) | (ram, 0x9bd5d8, 8), (const, 0x6f, 4) | inferred |
| 123 | 0x43271c | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0x6f, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0x6f, 4) | inferred |
| 124 | 0x43271c | (ram, 0x9bd5e8, 8) = indirect((ram, 0x9bd5e8, 8), (const, 0x6f, 4)) | (ram, 0x9bd5e8, 8) | (ram, 0x9bd5e8, 8), (const, 0x6f, 4) | inferred |
| 125 | 0x43271c | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x6f, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x6f, 4) | inferred |
| 126 | 0x43271c | (ram, 0x9bd5f8, 8) = indirect((ram, 0x9bd5f8, 8), (const, 0x6f, 4)) | (ram, 0x9bd5f8, 8) | (ram, 0x9bd5f8, 8), (const, 0x6f, 4) | inferred |
| 127 | 0x43271c | (ram, 0x9bd600, 8) = indirect((ram, 0x9bd600, 8), (const, 0x6f, 4)) | (ram, 0x9bd600, 8) | (ram, 0x9bd600, 8), (const, 0x6f, 4) | inferred |
| 128 | 0x43271c | (ram, 0x9bd608, 8) = indirect((ram, 0x9bd608, 8), (const, 0x6f, 4)) | (ram, 0x9bd608, 8) | (ram, 0x9bd608, 8), (const, 0x6f, 4) | inferred |
| 129 | 0x43271c | (ram, 0x9bd610, 8) = indirect((ram, 0x9bd610, 8), (const, 0x6f, 4)) | (ram, 0x9bd610, 8) | (ram, 0x9bd610, 8), (const, 0x6f, 4) | inferred |
| 130 | 0x43271c | (ram, 0x9bd618, 8) = indirect((ram, 0x9bd618, 8), (const, 0x6f, 4)) | (ram, 0x9bd618, 8) | (ram, 0x9bd618, 8), (const, 0x6f, 4) | inferred |
| 131 | 0x43271c | (ram, 0x9bd620, 8) = indirect((ram, 0x9bd620, 8), (const, 0x6f, 4)) | (ram, 0x9bd620, 8) | (ram, 0x9bd620, 8), (const, 0x6f, 4) | inferred |
| 132 | 0x43271c | (ram, 0x9bd628, 8) = indirect((ram, 0x9bd628, 8), (const, 0x6f, 4)) | (ram, 0x9bd628, 8) | (ram, 0x9bd628, 8), (const, 0x6f, 4) | inferred |
| 133 | 0x43271c | (ram, 0x9bd630, 8) = indirect((ram, 0x9bd630, 8), (const, 0x6f, 4)) | (ram, 0x9bd630, 8) | (ram, 0x9bd630, 8), (const, 0x6f, 4) | inferred |
| 134 | 0x43271c | (ram, 0x9bd638, 8) = indirect((ram, 0x9bd638, 8), (const, 0x6f, 4)) | (ram, 0x9bd638, 8) | (ram, 0x9bd638, 8), (const, 0x6f, 4) | inferred |
| 135 | 0x43271c | (ram, 0x9bd640, 8) = indirect((ram, 0x9bd640, 8), (const, 0x6f, 4)) | (ram, 0x9bd640, 8) | (ram, 0x9bd640, 8), (const, 0x6f, 4) | inferred |
| 136 | 0x43271c | (ram, 0x9bd648, 8) = indirect((ram, 0x9bd648, 8), (const, 0x6f, 4)) | (ram, 0x9bd648, 8) | (ram, 0x9bd648, 8), (const, 0x6f, 4) | inferred |
| 137 | 0x43271c | (ram, 0x9bd650, 8) = indirect((ram, 0x9bd650, 8), (const, 0x6f, 4)) | (ram, 0x9bd650, 8) | (ram, 0x9bd650, 8), (const, 0x6f, 4) | inferred |
| 138 | 0x43271c | (ram, 0x9bd658, 8) = indirect((ram, 0x9bd658, 8), (const, 0x6f, 4)) | (ram, 0x9bd658, 8) | (ram, 0x9bd658, 8), (const, 0x6f, 4) | inferred |
| 139 | 0x43271c | (ram, 0x9bd660, 8) = indirect((ram, 0x9bd660, 8), (const, 0x6f, 4)) | (ram, 0x9bd660, 8) | (ram, 0x9bd660, 8), (const, 0x6f, 4) | inferred |
| 140 | 0x43271c | (ram, 0x9bd668, 8) = indirect((ram, 0x9bd668, 8), (const, 0x6f, 4)) | (ram, 0x9bd668, 8) | (ram, 0x9bd668, 8), (const, 0x6f, 4) | inferred |
| 141 | 0x43271c | (ram, 0x9bd670, 8) = indirect((ram, 0x9bd670, 8), (const, 0x6f, 4)) | (ram, 0x9bd670, 8) | (ram, 0x9bd670, 8), (const, 0x6f, 4) | inferred |
| 142 | 0x43271c | (ram, 0x9bd678, 8) = indirect((ram, 0x9bd678, 8), (const, 0x6f, 4)) | (ram, 0x9bd678, 8) | (ram, 0x9bd678, 8), (const, 0x6f, 4) | inferred |
| 143 | 0x43271c | (ram, 0x9bd680, 8) = indirect((ram, 0x9bd680, 8), (const, 0x6f, 4)) | (ram, 0x9bd680, 8) | (ram, 0x9bd680, 8), (const, 0x6f, 4) | inferred |
| 144 | 0x43271c | (ram, 0x9bd688, 8) = indirect((ram, 0x9bd688, 8), (const, 0x6f, 4)) | (ram, 0x9bd688, 8) | (ram, 0x9bd688, 8), (const, 0x6f, 4) | inferred |
| 145 | 0x43271c | (ram, 0x9bd690, 8) = indirect((ram, 0x9bd690, 8), (const, 0x6f, 4)) | (ram, 0x9bd690, 8) | (ram, 0x9bd690, 8), (const, 0x6f, 4) | inferred |
| 146 | 0x43271c | (ram, 0x9bd698, 8) = indirect((ram, 0x9bd698, 8), (const, 0x6f, 4)) | (ram, 0x9bd698, 8) | (ram, 0x9bd698, 8), (const, 0x6f, 4) | inferred |
| 147 | 0x43271c | (ram, 0x9bd6a0, 8) = indirect((ram, 0x9bd6a0, 8), (const, 0x6f, 4)) | (ram, 0x9bd6a0, 8) | (ram, 0x9bd6a0, 8), (const, 0x6f, 4) | inferred |
| 148 | 0x43271c | (ram, 0x9bd6a8, 8) = indirect((ram, 0x9bd6a8, 8), (const, 0x6f, 4)) | (ram, 0x9bd6a8, 8) | (ram, 0x9bd6a8, 8), (const, 0x6f, 4) | inferred |
| 149 | 0x43271c | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0x6f, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0x6f, 4) | inferred |
| 150 | 0x43271c | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0x6f, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0x6f, 4) | inferred |
| 151 | 0x43271c | (ram, 0x9bd6c0, 8) = indirect((ram, 0x9bd6c0, 8), (const, 0x6f, 4)) | (ram, 0x9bd6c0, 8) | (ram, 0x9bd6c0, 8), (const, 0x6f, 4) | inferred |
| 152 | 0x43271c | (ram, 0x9bd6c8, 8) = indirect((ram, 0x9bd6c8, 8), (const, 0x6f, 4)) | (ram, 0x9bd6c8, 8) | (ram, 0x9bd6c8, 8), (const, 0x6f, 4) | inferred |
| 153 | 0x43271c | (ram, 0x9bd6d0, 8) = indirect((ram, 0x9bd6d0, 8), (const, 0x6f, 4)) | (ram, 0x9bd6d0, 8) | (ram, 0x9bd6d0, 8), (const, 0x6f, 4) | inferred |
| 154 | 0x43271c | (ram, 0x9bd6d8, 8) = indirect((ram, 0x9bd6d8, 8), (const, 0x6f, 4)) | (ram, 0x9bd6d8, 8) | (ram, 0x9bd6d8, 8), (const, 0x6f, 4) | inferred |
| 155 | 0x43271c | (ram, 0x9bd6e0, 8) = indirect((ram, 0x9bd6e0, 8), (const, 0x6f, 4)) | (ram, 0x9bd6e0, 8) | (ram, 0x9bd6e0, 8), (const, 0x6f, 4) | inferred |
| 156 | 0x43271c | (unique, 0x1000024f, 8) = copy((const, 0x83816a, 8)) | (unique, 0x1000024f, 8) | (const, 0x83816a, 8) | inferred |
| 157 | 0x43271c | (unique, 0x10000257, 8) = copy((const, 0x83817a, 8)) | (unique, 0x10000257, 8) | (const, 0x83817a, 8) | inferred |
| 158 | 0x432738 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004bf, 8) | exact |
| 159 | 0x432738 | (unique, 0x100004bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x432748 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x432748 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 162 | 0x43274c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x1000025f, 8), (unique, 0x10000267, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 163 | 0x43274c | (ram, 0x9bd578, 8) = indirect((ram, 0x9bd578, 8), (const, 0x8d, 4)) | (ram, 0x9bd578, 8) | (ram, 0x9bd578, 8), (const, 0x8d, 4) | inferred |
| 164 | 0x43274c | (ram, 0x9bd580, 8) = indirect((register, 0x4000, 8), (const, 0x8d, 4)) | (ram, 0x9bd580, 8) | (register, 0x4000, 8), (const, 0x8d, 4) | inferred |
| 165 | 0x43274c | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x8d, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x8d, 4) | inferred |
| 166 | 0x43274c | (ram, 0x9bd590, 8) = indirect((ram, 0x9bd590, 8), (const, 0x8d, 4)) | (ram, 0x9bd590, 8) | (ram, 0x9bd590, 8), (const, 0x8d, 4) | inferred |
| 167 | 0x43274c | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x8d, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x8d, 4) | inferred |
| 168 | 0x43274c | (ram, 0x9bd5a0, 8) = indirect((ram, 0x9bd5a0, 8), (const, 0x8d, 4)) | (ram, 0x9bd5a0, 8) | (ram, 0x9bd5a0, 8), (const, 0x8d, 4) | inferred |
| 169 | 0x43274c | (ram, 0x9bd5a8, 8) = indirect((ram, 0x9bd5a8, 8), (const, 0x8d, 4)) | (ram, 0x9bd5a8, 8) | (ram, 0x9bd5a8, 8), (const, 0x8d, 4) | inferred |
| 170 | 0x43274c | (ram, 0x9bd5b0, 8) = indirect((ram, 0x9bd5b0, 8), (const, 0x8d, 4)) | (ram, 0x9bd5b0, 8) | (ram, 0x9bd5b0, 8), (const, 0x8d, 4) | inferred |
| 171 | 0x43274c | (ram, 0x9bd5b8, 8) = indirect((ram, 0x9bd5b8, 8), (const, 0x8d, 4)) | (ram, 0x9bd5b8, 8) | (ram, 0x9bd5b8, 8), (const, 0x8d, 4) | inferred |
| 172 | 0x43274c | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x8d, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x8d, 4) | inferred |
| 173 | 0x43274c | (ram, 0x9bd5c8, 8) = indirect((ram, 0x9bd5c8, 8), (const, 0x8d, 4)) | (ram, 0x9bd5c8, 8) | (ram, 0x9bd5c8, 8), (const, 0x8d, 4) | inferred |
| 174 | 0x43274c | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x8d, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x8d, 4) | inferred |
| 175 | 0x43274c | (ram, 0x9bd5d8, 8) = indirect((ram, 0x9bd5d8, 8), (const, 0x8d, 4)) | (ram, 0x9bd5d8, 8) | (ram, 0x9bd5d8, 8), (const, 0x8d, 4) | inferred |
| 176 | 0x43274c | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0x8d, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0x8d, 4) | inferred |
| 177 | 0x43274c | (ram, 0x9bd5e8, 8) = indirect((ram, 0x9bd5e8, 8), (const, 0x8d, 4)) | (ram, 0x9bd5e8, 8) | (ram, 0x9bd5e8, 8), (const, 0x8d, 4) | inferred |
| 178 | 0x43274c | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x8d, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x8d, 4) | inferred |
| 179 | 0x43274c | (ram, 0x9bd5f8, 8) = indirect((ram, 0x9bd5f8, 8), (const, 0x8d, 4)) | (ram, 0x9bd5f8, 8) | (ram, 0x9bd5f8, 8), (const, 0x8d, 4) | inferred |
| 180 | 0x43274c | (ram, 0x9bd600, 8) = indirect((ram, 0x9bd600, 8), (const, 0x8d, 4)) | (ram, 0x9bd600, 8) | (ram, 0x9bd600, 8), (const, 0x8d, 4) | inferred |
| 181 | 0x43274c | (ram, 0x9bd608, 8) = indirect((ram, 0x9bd608, 8), (const, 0x8d, 4)) | (ram, 0x9bd608, 8) | (ram, 0x9bd608, 8), (const, 0x8d, 4) | inferred |
| 182 | 0x43274c | (ram, 0x9bd610, 8) = indirect((ram, 0x9bd610, 8), (const, 0x8d, 4)) | (ram, 0x9bd610, 8) | (ram, 0x9bd610, 8), (const, 0x8d, 4) | inferred |
| 183 | 0x43274c | (ram, 0x9bd618, 8) = indirect((ram, 0x9bd618, 8), (const, 0x8d, 4)) | (ram, 0x9bd618, 8) | (ram, 0x9bd618, 8), (const, 0x8d, 4) | inferred |
| 184 | 0x43274c | (ram, 0x9bd620, 8) = indirect((ram, 0x9bd620, 8), (const, 0x8d, 4)) | (ram, 0x9bd620, 8) | (ram, 0x9bd620, 8), (const, 0x8d, 4) | inferred |
| 185 | 0x43274c | (ram, 0x9bd628, 8) = indirect((ram, 0x9bd628, 8), (const, 0x8d, 4)) | (ram, 0x9bd628, 8) | (ram, 0x9bd628, 8), (const, 0x8d, 4) | inferred |
| 186 | 0x43274c | (ram, 0x9bd630, 8) = indirect((ram, 0x9bd630, 8), (const, 0x8d, 4)) | (ram, 0x9bd630, 8) | (ram, 0x9bd630, 8), (const, 0x8d, 4) | inferred |
| 187 | 0x43274c | (ram, 0x9bd638, 8) = indirect((ram, 0x9bd638, 8), (const, 0x8d, 4)) | (ram, 0x9bd638, 8) | (ram, 0x9bd638, 8), (const, 0x8d, 4) | inferred |
| 188 | 0x43274c | (ram, 0x9bd640, 8) = indirect((ram, 0x9bd640, 8), (const, 0x8d, 4)) | (ram, 0x9bd640, 8) | (ram, 0x9bd640, 8), (const, 0x8d, 4) | inferred |
| 189 | 0x43274c | (ram, 0x9bd648, 8) = indirect((ram, 0x9bd648, 8), (const, 0x8d, 4)) | (ram, 0x9bd648, 8) | (ram, 0x9bd648, 8), (const, 0x8d, 4) | inferred |
| 190 | 0x43274c | (ram, 0x9bd650, 8) = indirect((ram, 0x9bd650, 8), (const, 0x8d, 4)) | (ram, 0x9bd650, 8) | (ram, 0x9bd650, 8), (const, 0x8d, 4) | inferred |
| 191 | 0x43274c | (ram, 0x9bd658, 8) = indirect((ram, 0x9bd658, 8), (const, 0x8d, 4)) | (ram, 0x9bd658, 8) | (ram, 0x9bd658, 8), (const, 0x8d, 4) | inferred |
| 192 | 0x43274c | (ram, 0x9bd660, 8) = indirect((ram, 0x9bd660, 8), (const, 0x8d, 4)) | (ram, 0x9bd660, 8) | (ram, 0x9bd660, 8), (const, 0x8d, 4) | inferred |
| 193 | 0x43274c | (ram, 0x9bd668, 8) = indirect((ram, 0x9bd668, 8), (const, 0x8d, 4)) | (ram, 0x9bd668, 8) | (ram, 0x9bd668, 8), (const, 0x8d, 4) | inferred |
| 194 | 0x43274c | (ram, 0x9bd670, 8) = indirect((ram, 0x9bd670, 8), (const, 0x8d, 4)) | (ram, 0x9bd670, 8) | (ram, 0x9bd670, 8), (const, 0x8d, 4) | inferred |
| 195 | 0x43274c | (ram, 0x9bd678, 8) = indirect((ram, 0x9bd678, 8), (const, 0x8d, 4)) | (ram, 0x9bd678, 8) | (ram, 0x9bd678, 8), (const, 0x8d, 4) | inferred |
| 196 | 0x43274c | (ram, 0x9bd680, 8) = indirect((ram, 0x9bd680, 8), (const, 0x8d, 4)) | (ram, 0x9bd680, 8) | (ram, 0x9bd680, 8), (const, 0x8d, 4) | inferred |
| 197 | 0x43274c | (ram, 0x9bd688, 8) = indirect((ram, 0x9bd688, 8), (const, 0x8d, 4)) | (ram, 0x9bd688, 8) | (ram, 0x9bd688, 8), (const, 0x8d, 4) | inferred |
| 198 | 0x43274c | (ram, 0x9bd690, 8) = indirect((ram, 0x9bd690, 8), (const, 0x8d, 4)) | (ram, 0x9bd690, 8) | (ram, 0x9bd690, 8), (const, 0x8d, 4) | inferred |
| 199 | 0x43274c | (ram, 0x9bd698, 8) = indirect((ram, 0x9bd698, 8), (const, 0x8d, 4)) | (ram, 0x9bd698, 8) | (ram, 0x9bd698, 8), (const, 0x8d, 4) | inferred |
| 200 | 0x43274c | (ram, 0x9bd6a0, 8) = indirect((ram, 0x9bd6a0, 8), (const, 0x8d, 4)) | (ram, 0x9bd6a0, 8) | (ram, 0x9bd6a0, 8), (const, 0x8d, 4) | inferred |
| 201 | 0x43274c | (ram, 0x9bd6a8, 8) = indirect((ram, 0x9bd6a8, 8), (const, 0x8d, 4)) | (ram, 0x9bd6a8, 8) | (ram, 0x9bd6a8, 8), (const, 0x8d, 4) | inferred |
| 202 | 0x43274c | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0x8d, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0x8d, 4) | inferred |
| 203 | 0x43274c | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0x8d, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0x8d, 4) | inferred |
| 204 | 0x43274c | (ram, 0x9bd6c0, 8) = indirect((ram, 0x9bd6c0, 8), (const, 0x8d, 4)) | (ram, 0x9bd6c0, 8) | (ram, 0x9bd6c0, 8), (const, 0x8d, 4) | inferred |
| 205 | 0x43274c | (ram, 0x9bd6c8, 8) = indirect((ram, 0x9bd6c8, 8), (const, 0x8d, 4)) | (ram, 0x9bd6c8, 8) | (ram, 0x9bd6c8, 8), (const, 0x8d, 4) | inferred |
| 206 | 0x43274c | (ram, 0x9bd6d0, 8) = indirect((ram, 0x9bd6d0, 8), (const, 0x8d, 4)) | (ram, 0x9bd6d0, 8) | (ram, 0x9bd6d0, 8), (const, 0x8d, 4) | inferred |
| 207 | 0x43274c | (ram, 0x9bd6d8, 8) = indirect((ram, 0x9bd6d8, 8), (const, 0x8d, 4)) | (ram, 0x9bd6d8, 8) | (ram, 0x9bd6d8, 8), (const, 0x8d, 4) | inferred |
| 208 | 0x43274c | (ram, 0x9bd6e0, 8) = indirect((ram, 0x9bd6e0, 8), (const, 0x8d, 4)) | (ram, 0x9bd6e0, 8) | (ram, 0x9bd6e0, 8), (const, 0x8d, 4) | inferred |
| 209 | 0x43274c | (unique, 0x1000025f, 8) = copy((const, 0x838193, 8)) | (unique, 0x1000025f, 8) | (const, 0x838193, 8) | inferred |
| 210 | 0x43274c | (unique, 0x10000267, 8) = copy((const, 0x8381a5, 8)) | (unique, 0x10000267, 8) | (const, 0x8381a5, 8) | inferred |
| 211 | 0x432768 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004cf, 8) | exact |
| 212 | 0x432768 | (unique, 0x100004cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x432778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x432778 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 215 | 0x432780 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x1000026f, 8), (unique, 0x100001a7, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 216 | 0x432780 | (ram, 0x9bd578, 8) = indirect((ram, 0x9bd578, 8), (const, 0xac, 4)) | (ram, 0x9bd578, 8) | (ram, 0x9bd578, 8), (const, 0xac, 4) | inferred |
| 217 | 0x432780 | (ram, 0x9bd580, 8) = indirect((ram, 0x9bd580, 8), (const, 0xac, 4)) | (ram, 0x9bd580, 8) | (ram, 0x9bd580, 8), (const, 0xac, 4) | inferred |
| 218 | 0x432780 | (ram, 0x9bd588, 8) = indirect((register, 0x4000, 8), (const, 0xac, 4)) | (ram, 0x9bd588, 8) | (register, 0x4000, 8), (const, 0xac, 4) | inferred |
| 219 | 0x432780 | (ram, 0x9bd590, 8) = indirect((ram, 0x9bd590, 8), (const, 0xac, 4)) | (ram, 0x9bd590, 8) | (ram, 0x9bd590, 8), (const, 0xac, 4) | inferred |
| 220 | 0x432780 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0xac, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0xac, 4) | inferred |
| 221 | 0x432780 | (ram, 0x9bd5a0, 8) = indirect((ram, 0x9bd5a0, 8), (const, 0xac, 4)) | (ram, 0x9bd5a0, 8) | (ram, 0x9bd5a0, 8), (const, 0xac, 4) | inferred |
| 222 | 0x432780 | (ram, 0x9bd5a8, 8) = indirect((ram, 0x9bd5a8, 8), (const, 0xac, 4)) | (ram, 0x9bd5a8, 8) | (ram, 0x9bd5a8, 8), (const, 0xac, 4) | inferred |
| 223 | 0x432780 | (ram, 0x9bd5b0, 8) = indirect((ram, 0x9bd5b0, 8), (const, 0xac, 4)) | (ram, 0x9bd5b0, 8) | (ram, 0x9bd5b0, 8), (const, 0xac, 4) | inferred |
| 224 | 0x432780 | (ram, 0x9bd5b8, 8) = indirect((ram, 0x9bd5b8, 8), (const, 0xac, 4)) | (ram, 0x9bd5b8, 8) | (ram, 0x9bd5b8, 8), (const, 0xac, 4) | inferred |
| 225 | 0x432780 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0xac, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0xac, 4) | inferred |
| 226 | 0x432780 | (ram, 0x9bd5c8, 8) = indirect((ram, 0x9bd5c8, 8), (const, 0xac, 4)) | (ram, 0x9bd5c8, 8) | (ram, 0x9bd5c8, 8), (const, 0xac, 4) | inferred |
| 227 | 0x432780 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0xac, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0xac, 4) | inferred |
| 228 | 0x432780 | (ram, 0x9bd5d8, 8) = indirect((ram, 0x9bd5d8, 8), (const, 0xac, 4)) | (ram, 0x9bd5d8, 8) | (ram, 0x9bd5d8, 8), (const, 0xac, 4) | inferred |
| 229 | 0x432780 | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0xac, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0xac, 4) | inferred |
| 230 | 0x432780 | (ram, 0x9bd5e8, 8) = indirect((ram, 0x9bd5e8, 8), (const, 0xac, 4)) | (ram, 0x9bd5e8, 8) | (ram, 0x9bd5e8, 8), (const, 0xac, 4) | inferred |
| 231 | 0x432780 | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0xac, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0xac, 4) | inferred |
| 232 | 0x432780 | (ram, 0x9bd5f8, 8) = indirect((ram, 0x9bd5f8, 8), (const, 0xac, 4)) | (ram, 0x9bd5f8, 8) | (ram, 0x9bd5f8, 8), (const, 0xac, 4) | inferred |
| 233 | 0x432780 | (ram, 0x9bd600, 8) = indirect((ram, 0x9bd600, 8), (const, 0xac, 4)) | (ram, 0x9bd600, 8) | (ram, 0x9bd600, 8), (const, 0xac, 4) | inferred |
| 234 | 0x432780 | (ram, 0x9bd608, 8) = indirect((ram, 0x9bd608, 8), (const, 0xac, 4)) | (ram, 0x9bd608, 8) | (ram, 0x9bd608, 8), (const, 0xac, 4) | inferred |
| 235 | 0x432780 | (ram, 0x9bd610, 8) = indirect((ram, 0x9bd610, 8), (const, 0xac, 4)) | (ram, 0x9bd610, 8) | (ram, 0x9bd610, 8), (const, 0xac, 4) | inferred |
| 236 | 0x432780 | (ram, 0x9bd618, 8) = indirect((ram, 0x9bd618, 8), (const, 0xac, 4)) | (ram, 0x9bd618, 8) | (ram, 0x9bd618, 8), (const, 0xac, 4) | inferred |
| 237 | 0x432780 | (ram, 0x9bd620, 8) = indirect((ram, 0x9bd620, 8), (const, 0xac, 4)) | (ram, 0x9bd620, 8) | (ram, 0x9bd620, 8), (const, 0xac, 4) | inferred |
| 238 | 0x432780 | (ram, 0x9bd628, 8) = indirect((ram, 0x9bd628, 8), (const, 0xac, 4)) | (ram, 0x9bd628, 8) | (ram, 0x9bd628, 8), (const, 0xac, 4) | inferred |
| 239 | 0x432780 | (ram, 0x9bd630, 8) = indirect((ram, 0x9bd630, 8), (const, 0xac, 4)) | (ram, 0x9bd630, 8) | (ram, 0x9bd630, 8), (const, 0xac, 4) | inferred |
| 240 | 0x432780 | (ram, 0x9bd638, 8) = indirect((ram, 0x9bd638, 8), (const, 0xac, 4)) | (ram, 0x9bd638, 8) | (ram, 0x9bd638, 8), (const, 0xac, 4) | inferred |
| 241 | 0x432780 | (ram, 0x9bd640, 8) = indirect((ram, 0x9bd640, 8), (const, 0xac, 4)) | (ram, 0x9bd640, 8) | (ram, 0x9bd640, 8), (const, 0xac, 4) | inferred |
| 242 | 0x432780 | (ram, 0x9bd648, 8) = indirect((ram, 0x9bd648, 8), (const, 0xac, 4)) | (ram, 0x9bd648, 8) | (ram, 0x9bd648, 8), (const, 0xac, 4) | inferred |
| 243 | 0x432780 | (ram, 0x9bd650, 8) = indirect((ram, 0x9bd650, 8), (const, 0xac, 4)) | (ram, 0x9bd650, 8) | (ram, 0x9bd650, 8), (const, 0xac, 4) | inferred |
| 244 | 0x432780 | (ram, 0x9bd658, 8) = indirect((ram, 0x9bd658, 8), (const, 0xac, 4)) | (ram, 0x9bd658, 8) | (ram, 0x9bd658, 8), (const, 0xac, 4) | inferred |
| 245 | 0x432780 | (ram, 0x9bd660, 8) = indirect((ram, 0x9bd660, 8), (const, 0xac, 4)) | (ram, 0x9bd660, 8) | (ram, 0x9bd660, 8), (const, 0xac, 4) | inferred |
| 246 | 0x432780 | (ram, 0x9bd668, 8) = indirect((ram, 0x9bd668, 8), (const, 0xac, 4)) | (ram, 0x9bd668, 8) | (ram, 0x9bd668, 8), (const, 0xac, 4) | inferred |
| 247 | 0x432780 | (ram, 0x9bd670, 8) = indirect((ram, 0x9bd670, 8), (const, 0xac, 4)) | (ram, 0x9bd670, 8) | (ram, 0x9bd670, 8), (const, 0xac, 4) | inferred |
| 248 | 0x432780 | (ram, 0x9bd678, 8) = indirect((ram, 0x9bd678, 8), (const, 0xac, 4)) | (ram, 0x9bd678, 8) | (ram, 0x9bd678, 8), (const, 0xac, 4) | inferred |
| 249 | 0x432780 | (ram, 0x9bd680, 8) = indirect((ram, 0x9bd680, 8), (const, 0xac, 4)) | (ram, 0x9bd680, 8) | (ram, 0x9bd680, 8), (const, 0xac, 4) | inferred |
| 250 | 0x432780 | (ram, 0x9bd688, 8) = indirect((ram, 0x9bd688, 8), (const, 0xac, 4)) | (ram, 0x9bd688, 8) | (ram, 0x9bd688, 8), (const, 0xac, 4) | inferred |
| 251 | 0x432780 | (ram, 0x9bd690, 8) = indirect((ram, 0x9bd690, 8), (const, 0xac, 4)) | (ram, 0x9bd690, 8) | (ram, 0x9bd690, 8), (const, 0xac, 4) | inferred |
| 252 | 0x432780 | (ram, 0x9bd698, 8) = indirect((ram, 0x9bd698, 8), (const, 0xac, 4)) | (ram, 0x9bd698, 8) | (ram, 0x9bd698, 8), (const, 0xac, 4) | inferred |
| 253 | 0x432780 | (ram, 0x9bd6a0, 8) = indirect((ram, 0x9bd6a0, 8), (const, 0xac, 4)) | (ram, 0x9bd6a0, 8) | (ram, 0x9bd6a0, 8), (const, 0xac, 4) | inferred |
| 254 | 0x432780 | (ram, 0x9bd6a8, 8) = indirect((ram, 0x9bd6a8, 8), (const, 0xac, 4)) | (ram, 0x9bd6a8, 8) | (ram, 0x9bd6a8, 8), (const, 0xac, 4) | inferred |
| 255 | 0x432780 | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0xac, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0xac, 4) | inferred |
| 256 | 0x432780 | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0xac, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0xac, 4) | inferred |
| 257 | 0x432780 | (ram, 0x9bd6c0, 8) = indirect((ram, 0x9bd6c0, 8), (const, 0xac, 4)) | (ram, 0x9bd6c0, 8) | (ram, 0x9bd6c0, 8), (const, 0xac, 4) | inferred |
| 258 | 0x432780 | (ram, 0x9bd6c8, 8) = indirect((ram, 0x9bd6c8, 8), (const, 0xac, 4)) | (ram, 0x9bd6c8, 8) | (ram, 0x9bd6c8, 8), (const, 0xac, 4) | inferred |
| 259 | 0x432780 | (ram, 0x9bd6d0, 8) = indirect((ram, 0x9bd6d0, 8), (const, 0xac, 4)) | (ram, 0x9bd6d0, 8) | (ram, 0x9bd6d0, 8), (const, 0xac, 4) | inferred |
| 260 | 0x432780 | (ram, 0x9bd6d8, 8) = indirect((ram, 0x9bd6d8, 8), (const, 0xac, 4)) | (ram, 0x9bd6d8, 8) | (ram, 0x9bd6d8, 8), (const, 0xac, 4) | inferred |
| 261 | 0x432780 | (ram, 0x9bd6e0, 8) = indirect((ram, 0x9bd6e0, 8), (const, 0xac, 4)) | (ram, 0x9bd6e0, 8) | (ram, 0x9bd6e0, 8), (const, 0xac, 4) | inferred |
| 262 | 0x432780 | (unique, 0x100001a7, 8) = copy((const, 0x836799, 8)) | (unique, 0x100001a7, 8) | (const, 0x836799, 8) | inferred |
| 263 | 0x432780 | (unique, 0x1000026f, 8) = copy((const, 0x8381c4, 8)) | (unique, 0x1000026f, 8) | (const, 0x8381c4, 8) | inferred |
| 264 | 0x43279c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004df, 8) | exact |
| 265 | 0x43279c | (unique, 0x100004df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x4327ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x4327ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 268 | 0x4327b4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10000277, 8), (unique, 0x10000217, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 269 | 0x4327b4 | (ram, 0x9bd578, 8) = indirect((ram, 0x9bd578, 8), (const, 0xcb, 4)) | (ram, 0x9bd578, 8) | (ram, 0x9bd578, 8), (const, 0xcb, 4) | inferred |
| 270 | 0x4327b4 | (ram, 0x9bd580, 8) = indirect((ram, 0x9bd580, 8), (const, 0xcb, 4)) | (ram, 0x9bd580, 8) | (ram, 0x9bd580, 8), (const, 0xcb, 4) | inferred |
| 271 | 0x4327b4 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0xcb, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0xcb, 4) | inferred |
| 272 | 0x4327b4 | (ram, 0x9bd590, 8) = indirect((register, 0x4000, 8), (const, 0xcb, 4)) | (ram, 0x9bd590, 8) | (register, 0x4000, 8), (const, 0xcb, 4) | inferred |
| 273 | 0x4327b4 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0xcb, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0xcb, 4) | inferred |
| 274 | 0x4327b4 | (ram, 0x9bd5a0, 8) = indirect((ram, 0x9bd5a0, 8), (const, 0xcb, 4)) | (ram, 0x9bd5a0, 8) | (ram, 0x9bd5a0, 8), (const, 0xcb, 4) | inferred |
| 275 | 0x4327b4 | (ram, 0x9bd5a8, 8) = indirect((ram, 0x9bd5a8, 8), (const, 0xcb, 4)) | (ram, 0x9bd5a8, 8) | (ram, 0x9bd5a8, 8), (const, 0xcb, 4) | inferred |
| 276 | 0x4327b4 | (ram, 0x9bd5b0, 8) = indirect((ram, 0x9bd5b0, 8), (const, 0xcb, 4)) | (ram, 0x9bd5b0, 8) | (ram, 0x9bd5b0, 8), (const, 0xcb, 4) | inferred |
| 277 | 0x4327b4 | (ram, 0x9bd5b8, 8) = indirect((ram, 0x9bd5b8, 8), (const, 0xcb, 4)) | (ram, 0x9bd5b8, 8) | (ram, 0x9bd5b8, 8), (const, 0xcb, 4) | inferred |
| 278 | 0x4327b4 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0xcb, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0xcb, 4) | inferred |
| 279 | 0x4327b4 | (ram, 0x9bd5c8, 8) = indirect((ram, 0x9bd5c8, 8), (const, 0xcb, 4)) | (ram, 0x9bd5c8, 8) | (ram, 0x9bd5c8, 8), (const, 0xcb, 4) | inferred |
| 280 | 0x4327b4 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0xcb, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0xcb, 4) | inferred |
| 281 | 0x4327b4 | (ram, 0x9bd5d8, 8) = indirect((ram, 0x9bd5d8, 8), (const, 0xcb, 4)) | (ram, 0x9bd5d8, 8) | (ram, 0x9bd5d8, 8), (const, 0xcb, 4) | inferred |
| 282 | 0x4327b4 | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0xcb, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0xcb, 4) | inferred |
| 283 | 0x4327b4 | (ram, 0x9bd5e8, 8) = indirect((ram, 0x9bd5e8, 8), (const, 0xcb, 4)) | (ram, 0x9bd5e8, 8) | (ram, 0x9bd5e8, 8), (const, 0xcb, 4) | inferred |
| 284 | 0x4327b4 | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0xcb, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0xcb, 4) | inferred |
| 285 | 0x4327b4 | (ram, 0x9bd5f8, 8) = indirect((ram, 0x9bd5f8, 8), (const, 0xcb, 4)) | (ram, 0x9bd5f8, 8) | (ram, 0x9bd5f8, 8), (const, 0xcb, 4) | inferred |
| 286 | 0x4327b4 | (ram, 0x9bd600, 8) = indirect((ram, 0x9bd600, 8), (const, 0xcb, 4)) | (ram, 0x9bd600, 8) | (ram, 0x9bd600, 8), (const, 0xcb, 4) | inferred |
| 287 | 0x4327b4 | (ram, 0x9bd608, 8) = indirect((ram, 0x9bd608, 8), (const, 0xcb, 4)) | (ram, 0x9bd608, 8) | (ram, 0x9bd608, 8), (const, 0xcb, 4) | inferred |
| 288 | 0x4327b4 | (ram, 0x9bd610, 8) = indirect((ram, 0x9bd610, 8), (const, 0xcb, 4)) | (ram, 0x9bd610, 8) | (ram, 0x9bd610, 8), (const, 0xcb, 4) | inferred |
| 289 | 0x4327b4 | (ram, 0x9bd618, 8) = indirect((ram, 0x9bd618, 8), (const, 0xcb, 4)) | (ram, 0x9bd618, 8) | (ram, 0x9bd618, 8), (const, 0xcb, 4) | inferred |
| 290 | 0x4327b4 | (ram, 0x9bd620, 8) = indirect((ram, 0x9bd620, 8), (const, 0xcb, 4)) | (ram, 0x9bd620, 8) | (ram, 0x9bd620, 8), (const, 0xcb, 4) | inferred |
| 291 | 0x4327b4 | (ram, 0x9bd628, 8) = indirect((ram, 0x9bd628, 8), (const, 0xcb, 4)) | (ram, 0x9bd628, 8) | (ram, 0x9bd628, 8), (const, 0xcb, 4) | inferred |
| 292 | 0x4327b4 | (ram, 0x9bd630, 8) = indirect((ram, 0x9bd630, 8), (const, 0xcb, 4)) | (ram, 0x9bd630, 8) | (ram, 0x9bd630, 8), (const, 0xcb, 4) | inferred |
| 293 | 0x4327b4 | (ram, 0x9bd638, 8) = indirect((ram, 0x9bd638, 8), (const, 0xcb, 4)) | (ram, 0x9bd638, 8) | (ram, 0x9bd638, 8), (const, 0xcb, 4) | inferred |
| 294 | 0x4327b4 | (ram, 0x9bd640, 8) = indirect((ram, 0x9bd640, 8), (const, 0xcb, 4)) | (ram, 0x9bd640, 8) | (ram, 0x9bd640, 8), (const, 0xcb, 4) | inferred |
| 295 | 0x4327b4 | (ram, 0x9bd648, 8) = indirect((ram, 0x9bd648, 8), (const, 0xcb, 4)) | (ram, 0x9bd648, 8) | (ram, 0x9bd648, 8), (const, 0xcb, 4) | inferred |
| 296 | 0x4327b4 | (ram, 0x9bd650, 8) = indirect((ram, 0x9bd650, 8), (const, 0xcb, 4)) | (ram, 0x9bd650, 8) | (ram, 0x9bd650, 8), (const, 0xcb, 4) | inferred |
| 297 | 0x4327b4 | (ram, 0x9bd658, 8) = indirect((ram, 0x9bd658, 8), (const, 0xcb, 4)) | (ram, 0x9bd658, 8) | (ram, 0x9bd658, 8), (const, 0xcb, 4) | inferred |
| 298 | 0x4327b4 | (ram, 0x9bd660, 8) = indirect((ram, 0x9bd660, 8), (const, 0xcb, 4)) | (ram, 0x9bd660, 8) | (ram, 0x9bd660, 8), (const, 0xcb, 4) | inferred |
| 299 | 0x4327b4 | (ram, 0x9bd668, 8) = indirect((ram, 0x9bd668, 8), (const, 0xcb, 4)) | (ram, 0x9bd668, 8) | (ram, 0x9bd668, 8), (const, 0xcb, 4) | inferred |
| 300 | 0x4327b4 | (ram, 0x9bd670, 8) = indirect((ram, 0x9bd670, 8), (const, 0xcb, 4)) | (ram, 0x9bd670, 8) | (ram, 0x9bd670, 8), (const, 0xcb, 4) | inferred |
| 301 | 0x4327b4 | (ram, 0x9bd678, 8) = indirect((ram, 0x9bd678, 8), (const, 0xcb, 4)) | (ram, 0x9bd678, 8) | (ram, 0x9bd678, 8), (const, 0xcb, 4) | inferred |
| 302 | 0x4327b4 | (ram, 0x9bd680, 8) = indirect((ram, 0x9bd680, 8), (const, 0xcb, 4)) | (ram, 0x9bd680, 8) | (ram, 0x9bd680, 8), (const, 0xcb, 4) | inferred |
| 303 | 0x4327b4 | (ram, 0x9bd688, 8) = indirect((ram, 0x9bd688, 8), (const, 0xcb, 4)) | (ram, 0x9bd688, 8) | (ram, 0x9bd688, 8), (const, 0xcb, 4) | inferred |
| 304 | 0x4327b4 | (ram, 0x9bd690, 8) = indirect((ram, 0x9bd690, 8), (const, 0xcb, 4)) | (ram, 0x9bd690, 8) | (ram, 0x9bd690, 8), (const, 0xcb, 4) | inferred |
| 305 | 0x4327b4 | (ram, 0x9bd698, 8) = indirect((ram, 0x9bd698, 8), (const, 0xcb, 4)) | (ram, 0x9bd698, 8) | (ram, 0x9bd698, 8), (const, 0xcb, 4) | inferred |
| 306 | 0x4327b4 | (ram, 0x9bd6a0, 8) = indirect((ram, 0x9bd6a0, 8), (const, 0xcb, 4)) | (ram, 0x9bd6a0, 8) | (ram, 0x9bd6a0, 8), (const, 0xcb, 4) | inferred |
| 307 | 0x4327b4 | (ram, 0x9bd6a8, 8) = indirect((ram, 0x9bd6a8, 8), (const, 0xcb, 4)) | (ram, 0x9bd6a8, 8) | (ram, 0x9bd6a8, 8), (const, 0xcb, 4) | inferred |
| 308 | 0x4327b4 | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0xcb, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0xcb, 4) | inferred |
| 309 | 0x4327b4 | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0xcb, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0xcb, 4) | inferred |
| 310 | 0x4327b4 | (ram, 0x9bd6c0, 8) = indirect((ram, 0x9bd6c0, 8), (const, 0xcb, 4)) | (ram, 0x9bd6c0, 8) | (ram, 0x9bd6c0, 8), (const, 0xcb, 4) | inferred |
| 311 | 0x4327b4 | (ram, 0x9bd6c8, 8) = indirect((ram, 0x9bd6c8, 8), (const, 0xcb, 4)) | (ram, 0x9bd6c8, 8) | (ram, 0x9bd6c8, 8), (const, 0xcb, 4) | inferred |
| 312 | 0x4327b4 | (ram, 0x9bd6d0, 8) = indirect((ram, 0x9bd6d0, 8), (const, 0xcb, 4)) | (ram, 0x9bd6d0, 8) | (ram, 0x9bd6d0, 8), (const, 0xcb, 4) | inferred |
| 313 | 0x4327b4 | (ram, 0x9bd6d8, 8) = indirect((ram, 0x9bd6d8, 8), (const, 0xcb, 4)) | (ram, 0x9bd6d8, 8) | (ram, 0x9bd6d8, 8), (const, 0xcb, 4) | inferred |
| 314 | 0x4327b4 | (ram, 0x9bd6e0, 8) = indirect((ram, 0x9bd6e0, 8), (const, 0xcb, 4)) | (ram, 0x9bd6e0, 8) | (ram, 0x9bd6e0, 8), (const, 0xcb, 4) | inferred |
| 315 | 0x4327b4 | (unique, 0x10000217, 8) = copy((const, 0x8380af, 8)) | (unique, 0x10000217, 8) | (const, 0x8380af, 8) | inferred |
| 316 | 0x4327b4 | (unique, 0x10000277, 8) = copy((const, 0x8381ce, 8)) | (unique, 0x10000277, 8) | (const, 0x8381ce, 8) | inferred |
| 317 | 0x4327d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004ef, 8) | exact |
| 318 | 0x4327d0 | (unique, 0x100004ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 319 | 0x4327e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x4327e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 321 | 0x4327e8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x1000027f, 8), (unique, 0x10000287, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 322 | 0x4327e8 | (ram, 0x9bd578, 8) = indirect((ram, 0x9bd578, 8), (const, 0xea, 4)) | (ram, 0x9bd578, 8) | (ram, 0x9bd578, 8), (const, 0xea, 4) | inferred |
| 323 | 0x4327e8 | (ram, 0x9bd580, 8) = indirect((ram, 0x9bd580, 8), (const, 0xea, 4)) | (ram, 0x9bd580, 8) | (ram, 0x9bd580, 8), (const, 0xea, 4) | inferred |
| 324 | 0x4327e8 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0xea, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0xea, 4) | inferred |
| 325 | 0x4327e8 | (ram, 0x9bd590, 8) = indirect((ram, 0x9bd590, 8), (const, 0xea, 4)) | (ram, 0x9bd590, 8) | (ram, 0x9bd590, 8), (const, 0xea, 4) | inferred |
| 326 | 0x4327e8 | (ram, 0x9bd598, 8) = indirect((register, 0x4000, 8), (const, 0xea, 4)) | (ram, 0x9bd598, 8) | (register, 0x4000, 8), (const, 0xea, 4) | inferred |
| 327 | 0x4327e8 | (ram, 0x9bd5a0, 8) = indirect((ram, 0x9bd5a0, 8), (const, 0xea, 4)) | (ram, 0x9bd5a0, 8) | (ram, 0x9bd5a0, 8), (const, 0xea, 4) | inferred |
| 328 | 0x4327e8 | (ram, 0x9bd5a8, 8) = indirect((ram, 0x9bd5a8, 8), (const, 0xea, 4)) | (ram, 0x9bd5a8, 8) | (ram, 0x9bd5a8, 8), (const, 0xea, 4) | inferred |
| 329 | 0x4327e8 | (ram, 0x9bd5b0, 8) = indirect((ram, 0x9bd5b0, 8), (const, 0xea, 4)) | (ram, 0x9bd5b0, 8) | (ram, 0x9bd5b0, 8), (const, 0xea, 4) | inferred |
| 330 | 0x4327e8 | (ram, 0x9bd5b8, 8) = indirect((ram, 0x9bd5b8, 8), (const, 0xea, 4)) | (ram, 0x9bd5b8, 8) | (ram, 0x9bd5b8, 8), (const, 0xea, 4) | inferred |
| 331 | 0x4327e8 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0xea, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0xea, 4) | inferred |
| 332 | 0x4327e8 | (ram, 0x9bd5c8, 8) = indirect((ram, 0x9bd5c8, 8), (const, 0xea, 4)) | (ram, 0x9bd5c8, 8) | (ram, 0x9bd5c8, 8), (const, 0xea, 4) | inferred |
| 333 | 0x4327e8 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0xea, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0xea, 4) | inferred |
| 334 | 0x4327e8 | (ram, 0x9bd5d8, 8) = indirect((ram, 0x9bd5d8, 8), (const, 0xea, 4)) | (ram, 0x9bd5d8, 8) | (ram, 0x9bd5d8, 8), (const, 0xea, 4) | inferred |
| 335 | 0x4327e8 | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0xea, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0xea, 4) | inferred |
| 336 | 0x4327e8 | (ram, 0x9bd5e8, 8) = indirect((ram, 0x9bd5e8, 8), (const, 0xea, 4)) | (ram, 0x9bd5e8, 8) | (ram, 0x9bd5e8, 8), (const, 0xea, 4) | inferred |
| 337 | 0x4327e8 | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0xea, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0xea, 4) | inferred |
| 338 | 0x4327e8 | (ram, 0x9bd5f8, 8) = indirect((ram, 0x9bd5f8, 8), (const, 0xea, 4)) | (ram, 0x9bd5f8, 8) | (ram, 0x9bd5f8, 8), (const, 0xea, 4) | inferred |
| 339 | 0x4327e8 | (ram, 0x9bd600, 8) = indirect((ram, 0x9bd600, 8), (const, 0xea, 4)) | (ram, 0x9bd600, 8) | (ram, 0x9bd600, 8), (const, 0xea, 4) | inferred |
| 340 | 0x4327e8 | (ram, 0x9bd608, 8) = indirect((ram, 0x9bd608, 8), (const, 0xea, 4)) | (ram, 0x9bd608, 8) | (ram, 0x9bd608, 8), (const, 0xea, 4) | inferred |
| 341 | 0x4327e8 | (ram, 0x9bd610, 8) = indirect((ram, 0x9bd610, 8), (const, 0xea, 4)) | (ram, 0x9bd610, 8) | (ram, 0x9bd610, 8), (const, 0xea, 4) | inferred |
| 342 | 0x4327e8 | (ram, 0x9bd618, 8) = indirect((ram, 0x9bd618, 8), (const, 0xea, 4)) | (ram, 0x9bd618, 8) | (ram, 0x9bd618, 8), (const, 0xea, 4) | inferred |
| 343 | 0x4327e8 | (ram, 0x9bd620, 8) = indirect((ram, 0x9bd620, 8), (const, 0xea, 4)) | (ram, 0x9bd620, 8) | (ram, 0x9bd620, 8), (const, 0xea, 4) | inferred |
| 344 | 0x4327e8 | (ram, 0x9bd628, 8) = indirect((ram, 0x9bd628, 8), (const, 0xea, 4)) | (ram, 0x9bd628, 8) | (ram, 0x9bd628, 8), (const, 0xea, 4) | inferred |
| 345 | 0x4327e8 | (ram, 0x9bd630, 8) = indirect((ram, 0x9bd630, 8), (const, 0xea, 4)) | (ram, 0x9bd630, 8) | (ram, 0x9bd630, 8), (const, 0xea, 4) | inferred |
| 346 | 0x4327e8 | (ram, 0x9bd638, 8) = indirect((ram, 0x9bd638, 8), (const, 0xea, 4)) | (ram, 0x9bd638, 8) | (ram, 0x9bd638, 8), (const, 0xea, 4) | inferred |
| 347 | 0x4327e8 | (ram, 0x9bd640, 8) = indirect((ram, 0x9bd640, 8), (const, 0xea, 4)) | (ram, 0x9bd640, 8) | (ram, 0x9bd640, 8), (const, 0xea, 4) | inferred |
| 348 | 0x4327e8 | (ram, 0x9bd648, 8) = indirect((ram, 0x9bd648, 8), (const, 0xea, 4)) | (ram, 0x9bd648, 8) | (ram, 0x9bd648, 8), (const, 0xea, 4) | inferred |
| 349 | 0x4327e8 | (ram, 0x9bd650, 8) = indirect((ram, 0x9bd650, 8), (const, 0xea, 4)) | (ram, 0x9bd650, 8) | (ram, 0x9bd650, 8), (const, 0xea, 4) | inferred |
| 350 | 0x4327e8 | (ram, 0x9bd658, 8) = indirect((ram, 0x9bd658, 8), (const, 0xea, 4)) | (ram, 0x9bd658, 8) | (ram, 0x9bd658, 8), (const, 0xea, 4) | inferred |
| 351 | 0x4327e8 | (ram, 0x9bd660, 8) = indirect((ram, 0x9bd660, 8), (const, 0xea, 4)) | (ram, 0x9bd660, 8) | (ram, 0x9bd660, 8), (const, 0xea, 4) | inferred |
| 352 | 0x4327e8 | (ram, 0x9bd668, 8) = indirect((ram, 0x9bd668, 8), (const, 0xea, 4)) | (ram, 0x9bd668, 8) | (ram, 0x9bd668, 8), (const, 0xea, 4) | inferred |
| 353 | 0x4327e8 | (ram, 0x9bd670, 8) = indirect((ram, 0x9bd670, 8), (const, 0xea, 4)) | (ram, 0x9bd670, 8) | (ram, 0x9bd670, 8), (const, 0xea, 4) | inferred |
| 354 | 0x4327e8 | (ram, 0x9bd678, 8) = indirect((ram, 0x9bd678, 8), (const, 0xea, 4)) | (ram, 0x9bd678, 8) | (ram, 0x9bd678, 8), (const, 0xea, 4) | inferred |
| 355 | 0x4327e8 | (ram, 0x9bd680, 8) = indirect((ram, 0x9bd680, 8), (const, 0xea, 4)) | (ram, 0x9bd680, 8) | (ram, 0x9bd680, 8), (const, 0xea, 4) | inferred |
| 356 | 0x4327e8 | (ram, 0x9bd688, 8) = indirect((ram, 0x9bd688, 8), (const, 0xea, 4)) | (ram, 0x9bd688, 8) | (ram, 0x9bd688, 8), (const, 0xea, 4) | inferred |
| 357 | 0x4327e8 | (ram, 0x9bd690, 8) = indirect((ram, 0x9bd690, 8), (const, 0xea, 4)) | (ram, 0x9bd690, 8) | (ram, 0x9bd690, 8), (const, 0xea, 4) | inferred |
| 358 | 0x4327e8 | (ram, 0x9bd698, 8) = indirect((ram, 0x9bd698, 8), (const, 0xea, 4)) | (ram, 0x9bd698, 8) | (ram, 0x9bd698, 8), (const, 0xea, 4) | inferred |
| 359 | 0x4327e8 | (ram, 0x9bd6a0, 8) = indirect((ram, 0x9bd6a0, 8), (const, 0xea, 4)) | (ram, 0x9bd6a0, 8) | (ram, 0x9bd6a0, 8), (const, 0xea, 4) | inferred |
| 360 | 0x4327e8 | (ram, 0x9bd6a8, 8) = indirect((ram, 0x9bd6a8, 8), (const, 0xea, 4)) | (ram, 0x9bd6a8, 8) | (ram, 0x9bd6a8, 8), (const, 0xea, 4) | inferred |
| 361 | 0x4327e8 | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0xea, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0xea, 4) | inferred |
| 362 | 0x4327e8 | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0xea, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0xea, 4) | inferred |
| 363 | 0x4327e8 | (ram, 0x9bd6c0, 8) = indirect((ram, 0x9bd6c0, 8), (const, 0xea, 4)) | (ram, 0x9bd6c0, 8) | (ram, 0x9bd6c0, 8), (const, 0xea, 4) | inferred |
| 364 | 0x4327e8 | (ram, 0x9bd6c8, 8) = indirect((ram, 0x9bd6c8, 8), (const, 0xea, 4)) | (ram, 0x9bd6c8, 8) | (ram, 0x9bd6c8, 8), (const, 0xea, 4) | inferred |
| 365 | 0x4327e8 | (ram, 0x9bd6d0, 8) = indirect((ram, 0x9bd6d0, 8), (const, 0xea, 4)) | (ram, 0x9bd6d0, 8) | (ram, 0x9bd6d0, 8), (const, 0xea, 4) | inferred |
| 366 | 0x4327e8 | (ram, 0x9bd6d8, 8) = indirect((ram, 0x9bd6d8, 8), (const, 0xea, 4)) | (ram, 0x9bd6d8, 8) | (ram, 0x9bd6d8, 8), (const, 0xea, 4) | inferred |
| 367 | 0x4327e8 | (ram, 0x9bd6e0, 8) = indirect((ram, 0x9bd6e0, 8), (const, 0xea, 4)) | (ram, 0x9bd6e0, 8) | (ram, 0x9bd6e0, 8), (const, 0xea, 4) | inferred |
| 368 | 0x4327e8 | (unique, 0x1000027f, 8) = copy((const, 0x8381e0, 8)) | (unique, 0x1000027f, 8) | (const, 0x8381e0, 8) | inferred |
| 369 | 0x4327e8 | (unique, 0x10000287, 8) = copy((const, 0x8381ef, 8)) | (unique, 0x10000287, 8) | (const, 0x8381ef, 8) | inferred |
| 370 | 0x432804 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004ff, 8) | exact |
| 371 | 0x432804 | (unique, 0x100004ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 372 | 0x432814 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x432814 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 374 | 0x43281c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100002bf, 8), (unique, 0x10000207, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 375 | 0x43281c | (ram, 0x9bd578, 8) = indirect((ram, 0x9bd578, 8), (const, 0x109, 4)) | (ram, 0x9bd578, 8) | (ram, 0x9bd578, 8), (const, 0x109, 4) | inferred |
| 376 | 0x43281c | (ram, 0x9bd580, 8) = indirect((ram, 0x9bd580, 8), (const, 0x109, 4)) | (ram, 0x9bd580, 8) | (ram, 0x9bd580, 8), (const, 0x109, 4) | inferred |
| 377 | 0x43281c | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x109, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x109, 4) | inferred |
| 378 | 0x43281c | (ram, 0x9bd590, 8) = indirect((ram, 0x9bd590, 8), (const, 0x109, 4)) | (ram, 0x9bd590, 8) | (ram, 0x9bd590, 8), (const, 0x109, 4) | inferred |
| 379 | 0x43281c | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x109, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x109, 4) | inferred |
| 380 | 0x43281c | (ram, 0x9bd5a0, 8) = indirect((register, 0x4000, 8), (const, 0x109, 4)) | (ram, 0x9bd5a0, 8) | (register, 0x4000, 8), (const, 0x109, 4) | inferred |
| 381 | 0x43281c | (ram, 0x9bd5a8, 8) = indirect((ram, 0x9bd5a8, 8), (const, 0x109, 4)) | (ram, 0x9bd5a8, 8) | (ram, 0x9bd5a8, 8), (const, 0x109, 4) | inferred |
| 382 | 0x43281c | (ram, 0x9bd5b0, 8) = indirect((ram, 0x9bd5b0, 8), (const, 0x109, 4)) | (ram, 0x9bd5b0, 8) | (ram, 0x9bd5b0, 8), (const, 0x109, 4) | inferred |
| 383 | 0x43281c | (ram, 0x9bd5b8, 8) = indirect((ram, 0x9bd5b8, 8), (const, 0x109, 4)) | (ram, 0x9bd5b8, 8) | (ram, 0x9bd5b8, 8), (const, 0x109, 4) | inferred |
| 384 | 0x43281c | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x109, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x109, 4) | inferred |
| 385 | 0x43281c | (ram, 0x9bd5c8, 8) = indirect((ram, 0x9bd5c8, 8), (const, 0x109, 4)) | (ram, 0x9bd5c8, 8) | (ram, 0x9bd5c8, 8), (const, 0x109, 4) | inferred |
| 386 | 0x43281c | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x109, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x109, 4) | inferred |
| 387 | 0x43281c | (ram, 0x9bd5d8, 8) = indirect((ram, 0x9bd5d8, 8), (const, 0x109, 4)) | (ram, 0x9bd5d8, 8) | (ram, 0x9bd5d8, 8), (const, 0x109, 4) | inferred |
| 388 | 0x43281c | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0x109, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0x109, 4) | inferred |
| 389 | 0x43281c | (ram, 0x9bd5e8, 8) = indirect((ram, 0x9bd5e8, 8), (const, 0x109, 4)) | (ram, 0x9bd5e8, 8) | (ram, 0x9bd5e8, 8), (const, 0x109, 4) | inferred |
| 390 | 0x43281c | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x109, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x109, 4) | inferred |
| 391 | 0x43281c | (ram, 0x9bd5f8, 8) = indirect((ram, 0x9bd5f8, 8), (const, 0x109, 4)) | (ram, 0x9bd5f8, 8) | (ram, 0x9bd5f8, 8), (const, 0x109, 4) | inferred |
| 392 | 0x43281c | (ram, 0x9bd600, 8) = indirect((ram, 0x9bd600, 8), (const, 0x109, 4)) | (ram, 0x9bd600, 8) | (ram, 0x9bd600, 8), (const, 0x109, 4) | inferred |
| 393 | 0x43281c | (ram, 0x9bd608, 8) = indirect((ram, 0x9bd608, 8), (const, 0x109, 4)) | (ram, 0x9bd608, 8) | (ram, 0x9bd608, 8), (const, 0x109, 4) | inferred |
| 394 | 0x43281c | (ram, 0x9bd610, 8) = indirect((ram, 0x9bd610, 8), (const, 0x109, 4)) | (ram, 0x9bd610, 8) | (ram, 0x9bd610, 8), (const, 0x109, 4) | inferred |
| 395 | 0x43281c | (ram, 0x9bd618, 8) = indirect((ram, 0x9bd618, 8), (const, 0x109, 4)) | (ram, 0x9bd618, 8) | (ram, 0x9bd618, 8), (const, 0x109, 4) | inferred |
| 396 | 0x43281c | (ram, 0x9bd620, 8) = indirect((ram, 0x9bd620, 8), (const, 0x109, 4)) | (ram, 0x9bd620, 8) | (ram, 0x9bd620, 8), (const, 0x109, 4) | inferred |
| 397 | 0x43281c | (ram, 0x9bd628, 8) = indirect((ram, 0x9bd628, 8), (const, 0x109, 4)) | (ram, 0x9bd628, 8) | (ram, 0x9bd628, 8), (const, 0x109, 4) | inferred |
| 398 | 0x43281c | (ram, 0x9bd630, 8) = indirect((ram, 0x9bd630, 8), (const, 0x109, 4)) | (ram, 0x9bd630, 8) | (ram, 0x9bd630, 8), (const, 0x109, 4) | inferred |
| 399 | 0x43281c | (ram, 0x9bd638, 8) = indirect((ram, 0x9bd638, 8), (const, 0x109, 4)) | (ram, 0x9bd638, 8) | (ram, 0x9bd638, 8), (const, 0x109, 4) | inferred |
| 400 | 0x43281c | (ram, 0x9bd640, 8) = indirect((ram, 0x9bd640, 8), (const, 0x109, 4)) | (ram, 0x9bd640, 8) | (ram, 0x9bd640, 8), (const, 0x109, 4) | inferred |
| 401 | 0x43281c | (ram, 0x9bd648, 8) = indirect((ram, 0x9bd648, 8), (const, 0x109, 4)) | (ram, 0x9bd648, 8) | (ram, 0x9bd648, 8), (const, 0x109, 4) | inferred |
| 402 | 0x43281c | (ram, 0x9bd650, 8) = indirect((ram, 0x9bd650, 8), (const, 0x109, 4)) | (ram, 0x9bd650, 8) | (ram, 0x9bd650, 8), (const, 0x109, 4) | inferred |
| 403 | 0x43281c | (ram, 0x9bd658, 8) = indirect((ram, 0x9bd658, 8), (const, 0x109, 4)) | (ram, 0x9bd658, 8) | (ram, 0x9bd658, 8), (const, 0x109, 4) | inferred |
| 404 | 0x43281c | (ram, 0x9bd660, 8) = indirect((ram, 0x9bd660, 8), (const, 0x109, 4)) | (ram, 0x9bd660, 8) | (ram, 0x9bd660, 8), (const, 0x109, 4) | inferred |
| 405 | 0x43281c | (ram, 0x9bd668, 8) = indirect((ram, 0x9bd668, 8), (const, 0x109, 4)) | (ram, 0x9bd668, 8) | (ram, 0x9bd668, 8), (const, 0x109, 4) | inferred |
| 406 | 0x43281c | (ram, 0x9bd670, 8) = indirect((ram, 0x9bd670, 8), (const, 0x109, 4)) | (ram, 0x9bd670, 8) | (ram, 0x9bd670, 8), (const, 0x109, 4) | inferred |
| 407 | 0x43281c | (ram, 0x9bd678, 8) = indirect((ram, 0x9bd678, 8), (const, 0x109, 4)) | (ram, 0x9bd678, 8) | (ram, 0x9bd678, 8), (const, 0x109, 4) | inferred |
| 408 | 0x43281c | (ram, 0x9bd680, 8) = indirect((ram, 0x9bd680, 8), (const, 0x109, 4)) | (ram, 0x9bd680, 8) | (ram, 0x9bd680, 8), (const, 0x109, 4) | inferred |
| 409 | 0x43281c | (ram, 0x9bd688, 8) = indirect((ram, 0x9bd688, 8), (const, 0x109, 4)) | (ram, 0x9bd688, 8) | (ram, 0x9bd688, 8), (const, 0x109, 4) | inferred |
| 410 | 0x43281c | (ram, 0x9bd690, 8) = indirect((ram, 0x9bd690, 8), (const, 0x109, 4)) | (ram, 0x9bd690, 8) | (ram, 0x9bd690, 8), (const, 0x109, 4) | inferred |
| 411 | 0x43281c | (ram, 0x9bd698, 8) = indirect((ram, 0x9bd698, 8), (const, 0x109, 4)) | (ram, 0x9bd698, 8) | (ram, 0x9bd698, 8), (const, 0x109, 4) | inferred |
| 412 | 0x43281c | (ram, 0x9bd6a0, 8) = indirect((ram, 0x9bd6a0, 8), (const, 0x109, 4)) | (ram, 0x9bd6a0, 8) | (ram, 0x9bd6a0, 8), (const, 0x109, 4) | inferred |
| 413 | 0x43281c | (ram, 0x9bd6a8, 8) = indirect((ram, 0x9bd6a8, 8), (const, 0x109, 4)) | (ram, 0x9bd6a8, 8) | (ram, 0x9bd6a8, 8), (const, 0x109, 4) | inferred |
| 414 | 0x43281c | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0x109, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0x109, 4) | inferred |
| 415 | 0x43281c | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0x109, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0x109, 4) | inferred |
| 416 | 0x43281c | (ram, 0x9bd6c0, 8) = indirect((ram, 0x9bd6c0, 8), (const, 0x109, 4)) | (ram, 0x9bd6c0, 8) | (ram, 0x9bd6c0, 8), (const, 0x109, 4) | inferred |
| 417 | 0x43281c | (ram, 0x9bd6c8, 8) = indirect((ram, 0x9bd6c8, 8), (const, 0x109, 4)) | (ram, 0x9bd6c8, 8) | (ram, 0x9bd6c8, 8), (const, 0x109, 4) | inferred |
| 418 | 0x43281c | (ram, 0x9bd6d0, 8) = indirect((ram, 0x9bd6d0, 8), (const, 0x109, 4)) | (ram, 0x9bd6d0, 8) | (ram, 0x9bd6d0, 8), (const, 0x109, 4) | inferred |
| 419 | 0x43281c | (ram, 0x9bd6d8, 8) = indirect((ram, 0x9bd6d8, 8), (const, 0x109, 4)) | (ram, 0x9bd6d8, 8) | (ram, 0x9bd6d8, 8), (const, 0x109, 4) | inferred |
| 420 | 0x43281c | (ram, 0x9bd6e0, 8) = indirect((ram, 0x9bd6e0, 8), (const, 0x109, 4)) | (ram, 0x9bd6e0, 8) | (ram, 0x9bd6e0, 8), (const, 0x109, 4) | inferred |
| 421 | 0x43281c | (unique, 0x10000207, 8) = copy((const, 0x837ed8, 8)) | (unique, 0x10000207, 8) | (const, 0x837ed8, 8) | inferred |
| 422 | 0x43281c | (unique, 0x100002bf, 8) = copy((const, 0x8381f3, 8)) | (unique, 0x100002bf, 8) | (const, 0x8381f3, 8) | inferred |
| 423 | 0x432838 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000050f, 8) | exact |
| 424 | 0x432838 | (unique, 0x1000050f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 425 | 0x432848 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 426 | 0x432848 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 427 | 0x43284c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100002c7, 8), (unique, 0x100002cf, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 428 | 0x43284c | (ram, 0x9bd578, 8) = indirect((ram, 0x9bd578, 8), (const, 0x127, 4)) | (ram, 0x9bd578, 8) | (ram, 0x9bd578, 8), (const, 0x127, 4) | inferred |
| 429 | 0x43284c | (ram, 0x9bd580, 8) = indirect((ram, 0x9bd580, 8), (const, 0x127, 4)) | (ram, 0x9bd580, 8) | (ram, 0x9bd580, 8), (const, 0x127, 4) | inferred |
| 430 | 0x43284c | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x127, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x127, 4) | inferred |
| 431 | 0x43284c | (ram, 0x9bd590, 8) = indirect((ram, 0x9bd590, 8), (const, 0x127, 4)) | (ram, 0x9bd590, 8) | (ram, 0x9bd590, 8), (const, 0x127, 4) | inferred |
| 432 | 0x43284c | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x127, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x127, 4) | inferred |
| 433 | 0x43284c | (ram, 0x9bd5a0, 8) = indirect((ram, 0x9bd5a0, 8), (const, 0x127, 4)) | (ram, 0x9bd5a0, 8) | (ram, 0x9bd5a0, 8), (const, 0x127, 4) | inferred |
| 434 | 0x43284c | (ram, 0x9bd5a8, 8) = indirect((register, 0x4000, 8), (const, 0x127, 4)) | (ram, 0x9bd5a8, 8) | (register, 0x4000, 8), (const, 0x127, 4) | inferred |
| 435 | 0x43284c | (ram, 0x9bd5b0, 8) = indirect((ram, 0x9bd5b0, 8), (const, 0x127, 4)) | (ram, 0x9bd5b0, 8) | (ram, 0x9bd5b0, 8), (const, 0x127, 4) | inferred |
| 436 | 0x43284c | (ram, 0x9bd5b8, 8) = indirect((ram, 0x9bd5b8, 8), (const, 0x127, 4)) | (ram, 0x9bd5b8, 8) | (ram, 0x9bd5b8, 8), (const, 0x127, 4) | inferred |
| 437 | 0x43284c | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x127, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x127, 4) | inferred |
| 438 | 0x43284c | (ram, 0x9bd5c8, 8) = indirect((ram, 0x9bd5c8, 8), (const, 0x127, 4)) | (ram, 0x9bd5c8, 8) | (ram, 0x9bd5c8, 8), (const, 0x127, 4) | inferred |
| 439 | 0x43284c | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x127, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x127, 4) | inferred |
| 440 | 0x43284c | (ram, 0x9bd5d8, 8) = indirect((ram, 0x9bd5d8, 8), (const, 0x127, 4)) | (ram, 0x9bd5d8, 8) | (ram, 0x9bd5d8, 8), (const, 0x127, 4) | inferred |
| 441 | 0x43284c | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0x127, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0x127, 4) | inferred |
| 442 | 0x43284c | (ram, 0x9bd5e8, 8) = indirect((ram, 0x9bd5e8, 8), (const, 0x127, 4)) | (ram, 0x9bd5e8, 8) | (ram, 0x9bd5e8, 8), (const, 0x127, 4) | inferred |
| 443 | 0x43284c | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x127, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x127, 4) | inferred |
| 444 | 0x43284c | (ram, 0x9bd5f8, 8) = indirect((ram, 0x9bd5f8, 8), (const, 0x127, 4)) | (ram, 0x9bd5f8, 8) | (ram, 0x9bd5f8, 8), (const, 0x127, 4) | inferred |
| 445 | 0x43284c | (ram, 0x9bd600, 8) = indirect((ram, 0x9bd600, 8), (const, 0x127, 4)) | (ram, 0x9bd600, 8) | (ram, 0x9bd600, 8), (const, 0x127, 4) | inferred |
| 446 | 0x43284c | (ram, 0x9bd608, 8) = indirect((ram, 0x9bd608, 8), (const, 0x127, 4)) | (ram, 0x9bd608, 8) | (ram, 0x9bd608, 8), (const, 0x127, 4) | inferred |
| 447 | 0x43284c | (ram, 0x9bd610, 8) = indirect((ram, 0x9bd610, 8), (const, 0x127, 4)) | (ram, 0x9bd610, 8) | (ram, 0x9bd610, 8), (const, 0x127, 4) | inferred |
| 448 | 0x43284c | (ram, 0x9bd618, 8) = indirect((ram, 0x9bd618, 8), (const, 0x127, 4)) | (ram, 0x9bd618, 8) | (ram, 0x9bd618, 8), (const, 0x127, 4) | inferred |
| 449 | 0x43284c | (ram, 0x9bd620, 8) = indirect((ram, 0x9bd620, 8), (const, 0x127, 4)) | (ram, 0x9bd620, 8) | (ram, 0x9bd620, 8), (const, 0x127, 4) | inferred |
| 450 | 0x43284c | (ram, 0x9bd628, 8) = indirect((ram, 0x9bd628, 8), (const, 0x127, 4)) | (ram, 0x9bd628, 8) | (ram, 0x9bd628, 8), (const, 0x127, 4) | inferred |
| 451 | 0x43284c | (ram, 0x9bd630, 8) = indirect((ram, 0x9bd630, 8), (const, 0x127, 4)) | (ram, 0x9bd630, 8) | (ram, 0x9bd630, 8), (const, 0x127, 4) | inferred |
| 452 | 0x43284c | (ram, 0x9bd638, 8) = indirect((ram, 0x9bd638, 8), (const, 0x127, 4)) | (ram, 0x9bd638, 8) | (ram, 0x9bd638, 8), (const, 0x127, 4) | inferred |
| 453 | 0x43284c | (ram, 0x9bd640, 8) = indirect((ram, 0x9bd640, 8), (const, 0x127, 4)) | (ram, 0x9bd640, 8) | (ram, 0x9bd640, 8), (const, 0x127, 4) | inferred |
| 454 | 0x43284c | (ram, 0x9bd648, 8) = indirect((ram, 0x9bd648, 8), (const, 0x127, 4)) | (ram, 0x9bd648, 8) | (ram, 0x9bd648, 8), (const, 0x127, 4) | inferred |
| 455 | 0x43284c | (ram, 0x9bd650, 8) = indirect((ram, 0x9bd650, 8), (const, 0x127, 4)) | (ram, 0x9bd650, 8) | (ram, 0x9bd650, 8), (const, 0x127, 4) | inferred |
| 456 | 0x43284c | (ram, 0x9bd658, 8) = indirect((ram, 0x9bd658, 8), (const, 0x127, 4)) | (ram, 0x9bd658, 8) | (ram, 0x9bd658, 8), (const, 0x127, 4) | inferred |
| 457 | 0x43284c | (ram, 0x9bd660, 8) = indirect((ram, 0x9bd660, 8), (const, 0x127, 4)) | (ram, 0x9bd660, 8) | (ram, 0x9bd660, 8), (const, 0x127, 4) | inferred |
| 458 | 0x43284c | (ram, 0x9bd668, 8) = indirect((ram, 0x9bd668, 8), (const, 0x127, 4)) | (ram, 0x9bd668, 8) | (ram, 0x9bd668, 8), (const, 0x127, 4) | inferred |
| 459 | 0x43284c | (ram, 0x9bd670, 8) = indirect((ram, 0x9bd670, 8), (const, 0x127, 4)) | (ram, 0x9bd670, 8) | (ram, 0x9bd670, 8), (const, 0x127, 4) | inferred |
| 460 | 0x43284c | (ram, 0x9bd678, 8) = indirect((ram, 0x9bd678, 8), (const, 0x127, 4)) | (ram, 0x9bd678, 8) | (ram, 0x9bd678, 8), (const, 0x127, 4) | inferred |
| 461 | 0x43284c | (ram, 0x9bd680, 8) = indirect((ram, 0x9bd680, 8), (const, 0x127, 4)) | (ram, 0x9bd680, 8) | (ram, 0x9bd680, 8), (const, 0x127, 4) | inferred |
| 462 | 0x43284c | (ram, 0x9bd688, 8) = indirect((ram, 0x9bd688, 8), (const, 0x127, 4)) | (ram, 0x9bd688, 8) | (ram, 0x9bd688, 8), (const, 0x127, 4) | inferred |
| 463 | 0x43284c | (ram, 0x9bd690, 8) = indirect((ram, 0x9bd690, 8), (const, 0x127, 4)) | (ram, 0x9bd690, 8) | (ram, 0x9bd690, 8), (const, 0x127, 4) | inferred |
| 464 | 0x43284c | (ram, 0x9bd698, 8) = indirect((ram, 0x9bd698, 8), (const, 0x127, 4)) | (ram, 0x9bd698, 8) | (ram, 0x9bd698, 8), (const, 0x127, 4) | inferred |
| 465 | 0x43284c | (ram, 0x9bd6a0, 8) = indirect((ram, 0x9bd6a0, 8), (const, 0x127, 4)) | (ram, 0x9bd6a0, 8) | (ram, 0x9bd6a0, 8), (const, 0x127, 4) | inferred |
| 466 | 0x43284c | (ram, 0x9bd6a8, 8) = indirect((ram, 0x9bd6a8, 8), (const, 0x127, 4)) | (ram, 0x9bd6a8, 8) | (ram, 0x9bd6a8, 8), (const, 0x127, 4) | inferred |
| 467 | 0x43284c | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0x127, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0x127, 4) | inferred |
| 468 | 0x43284c | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0x127, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0x127, 4) | inferred |
| 469 | 0x43284c | (ram, 0x9bd6c0, 8) = indirect((ram, 0x9bd6c0, 8), (const, 0x127, 4)) | (ram, 0x9bd6c0, 8) | (ram, 0x9bd6c0, 8), (const, 0x127, 4) | inferred |
| 470 | 0x43284c | (ram, 0x9bd6c8, 8) = indirect((ram, 0x9bd6c8, 8), (const, 0x127, 4)) | (ram, 0x9bd6c8, 8) | (ram, 0x9bd6c8, 8), (const, 0x127, 4) | inferred |
| 471 | 0x43284c | (ram, 0x9bd6d0, 8) = indirect((ram, 0x9bd6d0, 8), (const, 0x127, 4)) | (ram, 0x9bd6d0, 8) | (ram, 0x9bd6d0, 8), (const, 0x127, 4) | inferred |
| 472 | 0x43284c | (ram, 0x9bd6d8, 8) = indirect((ram, 0x9bd6d8, 8), (const, 0x127, 4)) | (ram, 0x9bd6d8, 8) | (ram, 0x9bd6d8, 8), (const, 0x127, 4) | inferred |
| 473 | 0x43284c | (ram, 0x9bd6e0, 8) = indirect((ram, 0x9bd6e0, 8), (const, 0x127, 4)) | (ram, 0x9bd6e0, 8) | (ram, 0x9bd6e0, 8), (const, 0x127, 4) | inferred |
| 474 | 0x43284c | (unique, 0x100002c7, 8) = copy((const, 0x8381fe, 8)) | (unique, 0x100002c7, 8) | (const, 0x8381fe, 8) | inferred |
| 475 | 0x43284c | (unique, 0x100002cf, 8) = copy((const, 0x838209, 8)) | (unique, 0x100002cf, 8) | (const, 0x838209, 8) | inferred |
| 476 | 0x432868 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000051f, 8) | exact |
| 477 | 0x432868 | (unique, 0x1000051f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 478 | 0x432874 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 479 | 0x432874 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 480 | 0x432878 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100002d7, 8), (unique, 0x1000028f, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 481 | 0x432878 | (ram, 0x9bd578, 8) = indirect((ram, 0x9bd578, 8), (const, 0x13e, 4)) | (ram, 0x9bd578, 8) | (ram, 0x9bd578, 8), (const, 0x13e, 4) | inferred |
| 482 | 0x432878 | (ram, 0x9bd580, 8) = indirect((ram, 0x9bd580, 8), (const, 0x13e, 4)) | (ram, 0x9bd580, 8) | (ram, 0x9bd580, 8), (const, 0x13e, 4) | inferred |
| 483 | 0x432878 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x13e, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x13e, 4) | inferred |
| 484 | 0x432878 | (ram, 0x9bd590, 8) = indirect((ram, 0x9bd590, 8), (const, 0x13e, 4)) | (ram, 0x9bd590, 8) | (ram, 0x9bd590, 8), (const, 0x13e, 4) | inferred |
| 485 | 0x432878 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x13e, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x13e, 4) | inferred |
| 486 | 0x432878 | (ram, 0x9bd5a0, 8) = indirect((ram, 0x9bd5a0, 8), (const, 0x13e, 4)) | (ram, 0x9bd5a0, 8) | (ram, 0x9bd5a0, 8), (const, 0x13e, 4) | inferred |
| 487 | 0x432878 | (ram, 0x9bd5a8, 8) = indirect((ram, 0x9bd5a8, 8), (const, 0x13e, 4)) | (ram, 0x9bd5a8, 8) | (ram, 0x9bd5a8, 8), (const, 0x13e, 4) | inferred |
| 488 | 0x432878 | (ram, 0x9bd5b0, 8) = indirect((register, 0x4000, 8), (const, 0x13e, 4)) | (ram, 0x9bd5b0, 8) | (register, 0x4000, 8), (const, 0x13e, 4) | inferred |
| 489 | 0x432878 | (ram, 0x9bd5b8, 8) = indirect((ram, 0x9bd5b8, 8), (const, 0x13e, 4)) | (ram, 0x9bd5b8, 8) | (ram, 0x9bd5b8, 8), (const, 0x13e, 4) | inferred |
| 490 | 0x432878 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x13e, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x13e, 4) | inferred |
| 491 | 0x432878 | (ram, 0x9bd5c8, 8) = indirect((ram, 0x9bd5c8, 8), (const, 0x13e, 4)) | (ram, 0x9bd5c8, 8) | (ram, 0x9bd5c8, 8), (const, 0x13e, 4) | inferred |
| 492 | 0x432878 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x13e, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x13e, 4) | inferred |
| 493 | 0x432878 | (ram, 0x9bd5d8, 8) = indirect((ram, 0x9bd5d8, 8), (const, 0x13e, 4)) | (ram, 0x9bd5d8, 8) | (ram, 0x9bd5d8, 8), (const, 0x13e, 4) | inferred |
| 494 | 0x432878 | (ram, 0x9bd5e0, 8) = indirect((ram, 0x9bd5e0, 8), (const, 0x13e, 4)) | (ram, 0x9bd5e0, 8) | (ram, 0x9bd5e0, 8), (const, 0x13e, 4) | inferred |
| 495 | 0x432878 | (ram, 0x9bd5e8, 8) = indirect((ram, 0x9bd5e8, 8), (const, 0x13e, 4)) | (ram, 0x9bd5e8, 8) | (ram, 0x9bd5e8, 8), (const, 0x13e, 4) | inferred |
| 496 | 0x432878 | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x13e, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x13e, 4) | inferred |
| 497 | 0x432878 | (ram, 0x9bd5f8, 8) = indirect((ram, 0x9bd5f8, 8), (const, 0x13e, 4)) | (ram, 0x9bd5f8, 8) | (ram, 0x9bd5f8, 8), (const, 0x13e, 4) | inferred |
| 498 | 0x432878 | (ram, 0x9bd600, 8) = indirect((ram, 0x9bd600, 8), (const, 0x13e, 4)) | (ram, 0x9bd600, 8) | (ram, 0x9bd600, 8), (const, 0x13e, 4) | inferred |
| 499 | 0x432878 | (ram, 0x9bd608, 8) = indirect((ram, 0x9bd608, 8), (const, 0x13e, 4)) | (ram, 0x9bd608, 8) | (ram, 0x9bd608, 8), (const, 0x13e, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x432694\n0x432f58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x432694 | 0x432f58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x432694\n0x432f5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x432694 | 0x432f5b | 562 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | env | JNIEnv.conflict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    AND_MovieInit["AND_MovieInit"]
    NVEventJNIInit_caller["NVEventJNIInit"]
    NVEventJNIInit_caller --> AND_MovieInit
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
    None_callee[""]
    AND_MovieInit --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVEventJNIInit` | `—` | `0x4281d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4326c4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4326ec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43271c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43274c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432780` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4327b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4327e8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43281c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43284c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432878` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4328a4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4328d4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432908` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43293c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432968` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432994` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4329c8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4329f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432a24` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432a54` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432a88` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432ab8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432ae4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432b14` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432b40` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432b6c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432ba0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432bcc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432c00` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432c2c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432c58` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432c84` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432cb0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432cdc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432d0c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432d38` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432d64` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432d94` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432dc4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432df4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432e20` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432e4c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432e78` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432ea8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432ed8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432f04` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432f30` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dbf0` | — | — | INDIRECTION | No | Yes |
| `0x8a42c0` | — | — | DATA | No | Yes |
| `0x42a34c` | NVEventJNIInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | AND_MovieInit | — | WRITE | Yes | Yes |
