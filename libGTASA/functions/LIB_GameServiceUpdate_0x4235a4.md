# Function: `LIB_GameServiceUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4235a4` |
| **Signature** | `void LIB_GameServiceUpdate(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x4235a4` .. `0x42379f` |

## Function Metadata

**Comment:**

ANDGameService.cpp:144
DWARF DIE: 240047
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4235a4
 * Signature: void LIB_GameServiceUpdate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: NewObject @ 0x31cd30 | _JNIEnv
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: OS_ApplicationEvent @ 0x329980 | (global)
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: uint[2] | uint[2
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDGameService.cpp:144
   DWARF DIE: 240047
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void LIB_GameServiceUpdate(void)

{
  jboolean jVar1;
  JNIEnv_conflict *this;
  uint local_28 [2];
  
                    /* Begin: inline void WarGameService_EnsureInitialized(void) */
  if (s_warGameService == (jobject_conflict)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: JNIEnv.conflict * env@[???] */
    this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
    s_warGameService =
         _JNIEnv::NewObject(this,s_warGameService_class,s_warGameService_ctor,s_event_globalThiz);
                    /* Begin: inline jobject.conflict NewGlobalRef(_JNIEnv * this, jobject.conflict
                       obj) */
    s_warGameService = (*this->functions->NewGlobalRef)(this,s_warGameService);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
    jVar1 = (*this->functions->ExceptionCheck)(this);
    if (jVar1 != '\0') {
      __android_log_print(3,"OSWrapper","JNI Exception (line %d):",200);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
      (*this->functions->ExceptionDescribe)(this);
    }
  }
                    /* Begin: inline void OS_MutexObtain(OSMutex onMutex)
                       Begin: inline void Obtain(ANDMutex * this) */
  pthread_mutex_lock(gameServiceMutex);
  if (s_isPendingSignInChange == '\x01') {
                    /* Begin: lexical_block_2
                       Unresolved local var: LIB_GameServiceChangeInfo info@[???] */
    local_28[0] = s_isSignedIn ^ 1;
    OS_ApplicationEvent(OSET_GameServiceChange,local_28);
    s_isPendingSignInChange = '\0';
  }
  if (s_isPendingSignInFailed == '\x01') {
    OS_ApplicationEvent(OSET_GameServiceSignInFailed,(void *)0x0);
    s_isPendingSignInFailed = '\0';
  }
  if (s_isPendingAchievementsReadyNotification == '\x01') {
    OS_ApplicationEvent(OSET_GameServiceAchievementsReady,(void *)0x0);
    s_isPendingAchievementsReadyNotification = '\0';
  }
  if (s_isPendingLoadCompleteNotification == '\x01') {
    OS_ApplicationEvent(OSET_GameServiceCloudLoadReady,&s_loadedData);
    if (s_loadedData.data != (uchar *)0x0) {
      operator_delete__(s_loadedData.data);
    }
    s_isPendingLoadCompleteNotification = '\0';
  }
  if (s_isPendingSnapshotLoadingNotification == '\x01') {
    OS_ApplicationEvent(OSET_GameServiceSnapshotLoading,(void *)0x0);
    s_isPendingSnapshotLoadingNotification = '\0';
  }
  if (s_isPendingSnapshotSelectedNotification == '\x01') {
    OS_ApplicationEvent(OSET_GameServiceSnapshotSelected,&s_snapshotData);
    if (s_snapshotData.data != (uchar *)0x0) {
      operator_delete__(s_snapshotData.data);
    }
    s_isPendingSnapshotSelectedNotification = '\0';
  }
  if (-1 < s_snapshotCount) {
    OS_ApplicationEvent(OSET_GameServiceSnapshotCountLoaded,&s_snapshotCount);
    s_snapshotCount = -1;
  }
  pthread_mutex_unlock(gameServiceMutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4235c0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9bdc90, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x4235c0` | **CBRANCH** | `` | `(ram, 0x423654, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4235c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x4235c4` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4235c4` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4235c4` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4235c4` | **INDIRECT** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4235c4` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4235c4` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4235c4` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4235c4` | **INDIRECT** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4235c4` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4235c4` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4235c4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4235c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4235c4` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4235c4` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4235c4` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4235c4` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4235ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, ...` | Direct function call |
| 20 | `0x4235ec` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4235ec` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4235ec` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4235ec` | **INDIRECT** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4235ec` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4235ec` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4235ec` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4235ec` | **INDIRECT** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4235ec` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4235ec` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4235ec` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4235ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4235ec` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4235ec` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4235ec` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4235ec` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4235f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 37 | `0x4235f8` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x423604` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x423604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x423608` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x423608` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x423608` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x423608` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x423608` | **INDIRECT** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x423608` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x423608` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x423608` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x423608` | **INDIRECT** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x423608` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x423608` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x423608` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x423608` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x423608` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x423608` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x423608` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x423608` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x423610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 58 | `0x423610` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x423618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x423618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x42361c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 62 | `0x42361c` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x42361c` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x42361c` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x42361c` | **INDIRECT** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x42361c` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x42361c` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x42361c` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x42361c` | **INDIRECT** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x42361c` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x42361c` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x42361c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x42361c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x42361c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x42361c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x42361c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x42361c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x423624` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x423624` | **CBRANCH** | `` | `(ram, 0x423654, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x423640` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000c8, 8), (unique...` | Direct function call |
| 81 | `0x423640` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x423640` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x423640` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x423640` | **INDIRECT** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x423640` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x423640` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x423640` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x423640` | **INDIRECT** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x423640` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x423640` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x423640` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x423640` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x423640` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x423640` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x423640` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x423640` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x423640` | **COPY** | `(unique, 0x100000c8, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 98 | `0x423640` | **COPY** | `(unique, 0x100000d0, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 99 | `0x423644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 100 | `0x423644` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x42364c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x42364c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x423650` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 104 | `0x423650` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x423650` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x423650` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x423650` | **INDIRECT** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x423650` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x423650` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x423650` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x423650` | **INDIRECT** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x423650` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x423650` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x423650` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x423650` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x423650` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x423650` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x423650` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x423650` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x423654` | **MULTIEQUAL** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x423654` | **MULTIEQUAL** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x423654` | **MULTIEQUAL** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x423654` | **MULTIEQUAL** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x423654` | **MULTIEQUAL** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x423654` | **MULTIEQUAL** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x423654` | **MULTIEQUAL** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x423654` | **MULTIEQUAL** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x423654` | **MULTIEQUAL** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x423654` | **MULTIEQUAL** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x423654` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x423654` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x423654` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x423654` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x423654` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x423654` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x423660` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 137 | `0x423660` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x423660` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x423660` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x423660` | **INDIRECT** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x423660` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x423660` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x423660` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x423660` | **INDIRECT** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x423660` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x423660` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x423660` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x423660` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x423660` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x423660` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x423660` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x423660` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x42366c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b4fb9, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 154 | `0x423670` | **CBRANCH** | `` | `(ram, 0x423698, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x423680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x423684` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 157 | `0x423684` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9b4fb8, 1)` | Zero-extend integer to a larger bit-width |
| 158 | `0x423690` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0xc, 4), (unique, 0x23700, 8)` | Direct function call |
| 159 | `0x423690` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x423690` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x423690` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x423690` | **INDIRECT** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x423690` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x423690` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x423690` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x423690` | **INDIRECT** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x423690` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x423690` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x423690` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x423690` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x3f800, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x423690` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x423690` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x423690` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x423690` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x423694` | **COPY** | `(ram, 0x9b4fb9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 176 | `0x423698` | **MULTIEQUAL** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x423698` | **MULTIEQUAL** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x423698` | **MULTIEQUAL** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x423698` | **MULTIEQUAL** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x423698` | **MULTIEQUAL** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x423698` | **MULTIEQUAL** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x423698` | **MULTIEQUAL** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x423698` | **MULTIEQUAL** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x423698` | **MULTIEQUAL** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x423698` | **MULTIEQUAL** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x423698` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x423698` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x423698` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x423698` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x423698` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x423698` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4236a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b4fba, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 193 | `0x4236a4` | **CBRANCH** | `` | `(ram, 0x4236b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x4236b0` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0xd, 4), (const, 0x0, 8)` | Direct function call |
| 195 | `0x4236b0` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4236b0` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4236b0` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4236b0` | **INDIRECT** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4236b0` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4236b0` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4236b0` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4236b0` | **INDIRECT** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4236b0` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4236b0` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4236b0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4236b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4236b0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4236b0` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4236b0` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4236b0` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4236b4` | **COPY** | `(ram, 0x9b4fba, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 212 | `0x4236b8` | **MULTIEQUAL** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4236b8` | **MULTIEQUAL** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4236b8` | **MULTIEQUAL** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4236b8` | **MULTIEQUAL** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x4236b8` | **MULTIEQUAL** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4236b8` | **MULTIEQUAL** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4236b8` | **MULTIEQUAL** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4236b8` | **MULTIEQUAL** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x4236b8` | **MULTIEQUAL** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x4236b8` | **MULTIEQUAL** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x4236b8` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x4236b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4236b8` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4236b8` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x4236b8` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x4236b8` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x4236c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 229 | `0x4236c4` | **CBRANCH** | `` | `(ram, 0x4236d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x4236d0` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 231 | `0x4236d0` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4236d0` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4236d0` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4236d0` | **INDIRECT** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4236d0` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4236d0` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4236d0` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4236d0` | **INDIRECT** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4236d0` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4236d0` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4236d0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4236d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4236d0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4236d0` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4236d0` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4236d0` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4236d4` | **COPY** | `(ram, 0x9b4fbb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 248 | `0x4236d8` | **MULTIEQUAL** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4236d8` | **MULTIEQUAL** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x4236d8` | **MULTIEQUAL** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x4236d8` | **MULTIEQUAL** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x4236d8` | **MULTIEQUAL** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x4236d8` | **MULTIEQUAL** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x4236d8` | **MULTIEQUAL** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x4236d8` | **MULTIEQUAL** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x4236d8` | **MULTIEQUAL** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x4236d8` | **MULTIEQUAL** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x4236d8` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x4236d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x4236d8` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4236d8` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x4236d8` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x4236d8` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x4236e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 265 | `0x4236e4` | **CBRANCH** | `` | `(ram, 0x42370c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 266 | `0x4236f8` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0xf, 4), (unique, 0x100000e0, 8)` | Direct function call |
| 267 | `0x4236f8` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4236f8` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4236f8` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4236f8` | **INDIRECT** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4236f8` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4236f8` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4236f8` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4236f8` | **INDIRECT** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4236f8` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4236f8` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4236f8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4236f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4236f8` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4236f8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4236f8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4236f8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4236f8` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0x9b4fc0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x423700` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4fc8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 285 | `0x423700` | **CBRANCH** | `` | `(ram, 0x423708, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 286 | `0x423704` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0x9b4fc8, 8)` | Direct function call |
| 287 | `0x423704` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x423704` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x423704` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x423704` | **INDIRECT** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x423704` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x423704` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x423704` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x423704` | **INDIRECT** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x423704` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x423704` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x423704` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x423704` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x423704` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x423704` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x423704` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x423704` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x423708` | **COPY** | `(ram, 0x9b4fbc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 304 | `0x423708` | **MULTIEQUAL** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x423708` | **MULTIEQUAL** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x423708` | **MULTIEQUAL** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x423708` | **MULTIEQUAL** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x423708` | **MULTIEQUAL** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x423708` | **MULTIEQUAL** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x423708` | **MULTIEQUAL** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x423708` | **MULTIEQUAL** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x423708` | **MULTIEQUAL** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x423708` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x423708` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x423708` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x423708` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x423708` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x423708` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x42370c` | **MULTIEQUAL** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x42370c` | **MULTIEQUAL** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x42370c` | **MULTIEQUAL** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x42370c` | **MULTIEQUAL** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x42370c` | **MULTIEQUAL** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x42370c` | **MULTIEQUAL** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x42370c` | **MULTIEQUAL** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x42370c` | **MULTIEQUAL** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x42370c` | **MULTIEQUAL** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x42370c` | **MULTIEQUAL** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x42370c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x42370c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x42370c` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x42370c` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x42370c` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x42370c` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x423714` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b4fd8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 336 | `0x423718` | **CBRANCH** | `` | `(ram, 0x42372c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 337 | `0x423724` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0x12, 4), (const, 0x0, 8)` | Direct function call |
| 338 | `0x423724` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x423724` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x423724` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x423724` | **INDIRECT** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x423724` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x423724` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x423724` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x423724` | **INDIRECT** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x423724` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x423724` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x423724` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x423724` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x423724` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x423724` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x423724` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x423724` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x423728` | **COPY** | `(ram, 0x9b4fd8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 355 | `0x42372c` | **MULTIEQUAL** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x42372c` | **MULTIEQUAL** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x42372c` | **MULTIEQUAL** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x42372c` | **MULTIEQUAL** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x42372c` | **MULTIEQUAL** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x42372c` | **MULTIEQUAL** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x42372c` | **MULTIEQUAL** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x42372c` | **MULTIEQUAL** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x42372c` | **MULTIEQUAL** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x42372c` | **MULTIEQUAL** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x42372c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x42372c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x42372c` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x42372c` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x42372c` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x42372c` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x423734` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 372 | `0x423738` | **CBRANCH** | `` | `(ram, 0x423760, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 373 | `0x42374c` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0x13, 4), (unique, 0x100000e8, 8)` | Direct function call |
| 374 | `0x42374c` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x42374c` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x42374c` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x42374c` | **INDIRECT** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x42374c` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x42374c` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x42374c` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x42374c` | **INDIRECT** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x42374c` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x42374c` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x42374c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x42374c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x42374c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x42374c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x42374c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x42374c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x42374c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0x9b4fe0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x423754` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4fe8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 392 | `0x423754` | **CBRANCH** | `` | `(ram, 0x42375c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 393 | `0x423758` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0x9b4fe8, 8)` | Direct function call |
| 394 | `0x423758` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x423758` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x423758` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x423758` | **INDIRECT** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x423758` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x423758` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x423758` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x423758` | **INDIRECT** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x423758` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x423758` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x423758` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x423758` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x423758` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x423758` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x423758` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x423758` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x42375c` | **COPY** | `(ram, 0x9b4fd9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 411 | `0x42375c` | **MULTIEQUAL** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x42375c` | **MULTIEQUAL** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x42375c` | **MULTIEQUAL** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x42375c` | **MULTIEQUAL** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x42375c` | **MULTIEQUAL** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x42375c` | **MULTIEQUAL** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x42375c` | **MULTIEQUAL** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x42375c` | **MULTIEQUAL** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x42375c` | **MULTIEQUAL** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x42375c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x42375c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x42375c` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x42375c` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x42375c` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x42375c` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x423760` | **MULTIEQUAL** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x423760` | **MULTIEQUAL** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x423760` | **MULTIEQUAL** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x423760` | **MULTIEQUAL** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x423760` | **MULTIEQUAL** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x423760` | **MULTIEQUAL** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x423760` | **MULTIEQUAL** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x423760` | **MULTIEQUAL** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x423760` | **MULTIEQUAL** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x423760` | **MULTIEQUAL** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x423760` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x423760` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x423760` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x423760` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x423760` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x423760` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x423768` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0x95dc7c, 4)` | Signed integer less-than (<) |
| 443 | `0x423768` | **CBRANCH** | `` | `(ram, 0x423788, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 444 | `0x42377c` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0x11, 4), (unique, 0x100000d8, 8)` | Direct function call |
| 445 | `0x42377c` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x42377c` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x42377c` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x42377c` | **INDIRECT** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x42377c` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x42377c` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x42377c` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x42377c` | **INDIRECT** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x42377c` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x42377c` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x42377c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x42377c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x42377c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x42377c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x42377c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x42377c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x42377c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0x95dc7c, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x423784` | **COPY** | `(ram, 0x95dc7c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 463 | `0x423788` | **MULTIEQUAL** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x423788` | **MULTIEQUAL** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x423788` | **MULTIEQUAL** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x423788` | **MULTIEQUAL** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x423788` | **MULTIEQUAL** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x423788` | **MULTIEQUAL** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x423788` | **MULTIEQUAL** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x423788` | **MULTIEQUAL** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x423788` | **MULTIEQUAL** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x423788` | **MULTIEQUAL** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x423788` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x423788` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x423788` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x423788` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x423788` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x423788` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x42378c` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 480 | `0x42378c` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x42378c` | **INDIRECT** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x42378c` | **INDIRECT** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x42378c` | **INDIRECT** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x42378c` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x42378c` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x42378c` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x42378c` | **INDIRECT** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x42378c` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x42378c` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x42378c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x42378c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x42378c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x42378c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x42378c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x42378c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x42379c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 497 | `0x42379c` | **COPY** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4)` | Direct copy/assignment of a value |
| 498 | `0x42379c` | **COPY** | `(ram, 0x9b4fb8, 1)` | `(ram, 0x9b4fb8, 1)` | Direct copy/assignment of a value |
| 499 | `0x42379c` | **COPY** | `(ram, 0x9b4fb9, 1)` | `(ram, 0x9b4fb9, 1)` | Direct copy/assignment of a value |
| 500 | `0x42379c` | **COPY** | `(ram, 0x9b4fba, 1)` | `(ram, 0x9b4fba, 1)` | Direct copy/assignment of a value |
| 501 | `0x42379c` | **COPY** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1)` | Direct copy/assignment of a value |
| 502 | `0x42379c` | **COPY** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1)` | Direct copy/assignment of a value |
| 503 | `0x42379c` | **COPY** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8)` | Direct copy/assignment of a value |
| 504 | `0x42379c` | **COPY** | `(ram, 0x9b4fd8, 1)` | `(ram, 0x9b4fd8, 1)` | Direct copy/assignment of a value |
| 505 | `0x42379c` | **COPY** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1)` | Direct copy/assignment of a value |
| 506 | `0x42379c` | **COPY** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8)` | Direct copy/assignment of a value |
| 507 | `0x42379c` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 508 | `0x42379c` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 509 | `0x42379c` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 510 | `0x42379c` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 511 | `0x42379c` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_XOR | Bitwise exclusive OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| jVar1 | (register, 0x4000, 1) | ? | — | 68 | 71 | 3 |
| this | (register, 0x4000, 8) | ? | — | 30 | 1562 | 1532 |
| local_28 | (unique, 0x3f800, 4) | ? | — | 140 | 1299 | 1159 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1292 | 1317 | 25 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1292 | 1293 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1293 | 1294 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1294 | 1295 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1295 | 1317 | 22 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1296 | 1297 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1297 | 1317 | 20 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1298 | 1317 | 19 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1298 | 1318 | 20 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1299 | 1318 | 19 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1300 | 1318 | 18 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1300 | 1316 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1301 | 1316 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1301 | 1315 | 14 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1302 | 1315 | 13 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1302 | 1313 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1303 | 1313 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1313 | 1314 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1304 | 1314 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1304 | 1312 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1305 | 1312 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1305 | 1310 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1306 | 1310 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1310 | 1311 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1307 | 1311 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1307 | 1309 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1308 | 1309 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1308 | 1308 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x423654 | INDIRECT@0x423660 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x423698 | INDIRECT@0x4236b0, MULTIEQUAL@0x4236b8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x4236b8 | INDIRECT@0x4236d0, MULTIEQUAL@0x4236d8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x4236d8 | INDIRECT@0x4236f8, MULTIEQUAL@0x42370c |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x423708 | MULTIEQUAL@0x42370c |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x42370c | INDIRECT@0x423724, MULTIEQUAL@0x42372c |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x42372c | INDIRECT@0x42374c, MULTIEQUAL@0x423760 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x42375c | MULTIEQUAL@0x423760 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x423760 | INDIRECT@0x42377c, MULTIEQUAL@0x423788 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x423788 | INDIRECT@0x42378c |

### SSA Def-Use Graph

Nodes: 31 | Edges: 76

## Decompiler AST

Nodes: 1047 | Edges: 1046

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4235a4 | — |
| block_1 | BlockNode | B1 | 0x4235c4 | — |
| block_2 | BlockNode | B2 | 0x423628 | — |
| block_3 | BlockNode | B3 | 0x423654 | — |
| block_4 | BlockNode | B4 | 0x423674 | — |
| block_5 | BlockNode | B5 | 0x423698 | — |
| block_6 | BlockNode | B6 | 0x4236a8 | — |
| block_7 | BlockNode | B7 | 0x4236b8 | — |
| block_8 | BlockNode | B8 | 0x4236c8 | — |
| block_9 | BlockNode | B9 | 0x4236d8 | — |
| block_10 | BlockNode | B10 | 0x4236e8 | — |
| block_11 | BlockNode | B11 | 0x423704 | — |
| block_12 | BlockNode | B12 | 0x423708 | — |
| block_13 | BlockNode | B13 | 0x42370c | — |
| block_14 | BlockNode | B14 | 0x42371c | — |
| block_15 | BlockNode | B15 | 0x42372c | — |
| block_16 | BlockNode | B16 | 0x42373c | — |
| block_17 | BlockNode | B17 | 0x423758 | — |
| block_18 | BlockNode | B18 | 0x42375c | — |
| block_19 | BlockNode | B19 | 0x423760 | — |
| block_20 | BlockNode | B20 | 0x42376c | — |
| block_21 | BlockNode | B21 | 0x423788 | — |
| stmt_0 | StmtNode | assignment | 0x4235c0 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x9bdc90, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4235c0 | 1 |
| expr_3 | ExprNode | None (ram, 0x423654, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4235c4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4235c4 | 3 |
| expr_7 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4235c4 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4fb8, 1) (ram, 0x9b4fb8, 1), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4235c4 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4fb9, 1) (ram, 0x9b4fb9, 1), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4235c4 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4fba, 1) (ram, 0x9b4fba, 1), (const, 0x1e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4235c4 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0x1e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4235c4 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4235c4 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4235c4 | 10 |
| expr_21 | ExprNode | (ram, 0x9b4fd8, 1) (ram, 0x9b4fd8, 1), (const, 0x1e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4235c4 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0x1e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4235c4 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (const, 0x1e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4235c4 | 13 |
| expr_27 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4235c4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4235c4 | 15 |
| expr_31 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x1e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4235c4 | 16 |
| expr_33 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x1e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4235c4 | 17 |
| expr_35 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x1e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4235c4 | 18 |
| expr_37 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x1e, 4) | — | — |
| stmt_38 | StmtNode | call | 0x4235ec | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc... | — | — |
| stmt_40 | StmtNode | assignment | 0x4235ec | 20 |
| expr_41 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4), (const, 0x2e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4235ec | 21 |
| expr_43 | ExprNode | (ram, 0x9b4fb8, 1) (ram, 0x9b4fb8, 1), (const, 0x2e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4235ec | 22 |
| expr_45 | ExprNode | (ram, 0x9b4fb9, 1) (ram, 0x9b4fb9, 1), (const, 0x2e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4235ec | 23 |
| expr_47 | ExprNode | (ram, 0x9b4fba, 1) (ram, 0x9b4fba, 1), (const, 0x2e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4235ec | 24 |
| expr_49 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0x2e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4235ec | 25 |
| expr_51 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0x2e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4235ec | 26 |
| expr_53 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (const, 0x2e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4235ec | 27 |
| expr_55 | ExprNode | (ram, 0x9b4fd8, 1) (ram, 0x9b4fd8, 1), (const, 0x2e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4235ec | 28 |
| expr_57 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0x2e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4235ec | 29 |
| expr_59 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (const, 0x2e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4235ec | 30 |
| expr_61 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4235ec | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4235ec | 32 |
| expr_65 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x2e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4235ec | 33 |
| expr_67 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x2e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4235ec | 34 |
| expr_69 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x2e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4235ec | 35 |
| expr_71 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x2e, 4) | — | — |
| stmt_72 | StmtNode | load | 0x4235f8 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4235f8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x423604 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x423604 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x423608 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_82 | StmtNode | assignment | 0x423608 | 41 |
| expr_83 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4), (const, 0x3a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x423608 | 42 |
| expr_85 | ExprNode | (ram, 0x9b4fb8, 1) (ram, 0x9b4fb8, 1), (const, 0x3a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x423608 | 43 |
| expr_87 | ExprNode | (ram, 0x9b4fb9, 1) (ram, 0x9b4fb9, 1), (const, 0x3a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x423608 | 44 |
| expr_89 | ExprNode | (ram, 0x9b4fba, 1) (ram, 0x9b4fba, 1), (const, 0x3a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x423608 | 45 |
| expr_91 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0x3a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x423608 | 46 |
| expr_93 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0x3a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x423608 | 47 |
| expr_95 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (const, 0x3a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x423608 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4fd8, 1) (ram, 0x9b4fd8, 1), (const, 0x3a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x423608 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0x3a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x423608 | 50 |
| expr_101 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (const, 0x3a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x423608 | 51 |
| expr_103 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x423608 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x423608 | 53 |
| expr_107 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x3a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x423608 | 54 |
| expr_109 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x3a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x423608 | 55 |
| expr_111 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x3a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x423608 | 56 |
| expr_113 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x3a, 4) | — | — |
| stmt_114 | StmtNode | load | 0x423610 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x423610 | 58 |
| expr_117 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x423618 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x423618 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_122 | StmtNode | call | 0x42361c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x42361c | 62 |
| expr_125 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4), (const, 0x44, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x42361c | 63 |
| expr_127 | ExprNode | (ram, 0x9b4fb8, 1) (ram, 0x9b4fb8, 1), (const, 0x44, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x42361c | 64 |
| expr_129 | ExprNode | (ram, 0x9b4fb9, 1) (ram, 0x9b4fb9, 1), (const, 0x44, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x42361c | 65 |
| expr_131 | ExprNode | (ram, 0x9b4fba, 1) (ram, 0x9b4fba, 1), (const, 0x44, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x42361c | 66 |
| expr_133 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0x44, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x42361c | 67 |
| expr_135 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0x44, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x42361c | 68 |
| expr_137 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (const, 0x44, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x42361c | 69 |
| expr_139 | ExprNode | (ram, 0x9b4fd8, 1) (ram, 0x9b4fd8, 1), (const, 0x44, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x42361c | 70 |
| expr_141 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0x44, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x42361c | 71 |
| expr_143 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (const, 0x44, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x42361c | 72 |
| expr_145 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x44, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x42361c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x44, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x42361c | 74 |
| expr_149 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x44, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x42361c | 75 |
| expr_151 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x44, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x42361c | 76 |
| expr_153 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x44, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x42361c | 77 |
| expr_155 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x44, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x423624 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x423624 | 79 |
| expr_159 | ExprNode | None (ram, 0x423654, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | call | 0x423640 | 80 |
| expr_161 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000c8, 8), (unique, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x423640 | 81 |
| expr_163 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4), (const, 0x5e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x423640 | 82 |
| expr_165 | ExprNode | (ram, 0x9b4fb8, 1) (ram, 0x9b4fb8, 1), (const, 0x5e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x423640 | 83 |
| expr_167 | ExprNode | (ram, 0x9b4fb9, 1) (ram, 0x9b4fb9, 1), (const, 0x5e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x423640 | 84 |
| expr_169 | ExprNode | (ram, 0x9b4fba, 1) (ram, 0x9b4fba, 1), (const, 0x5e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x423640 | 85 |
| expr_171 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0x5e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x423640 | 86 |
| expr_173 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0x5e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x423640 | 87 |
| expr_175 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (const, 0x5e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x423640 | 88 |
| expr_177 | ExprNode | (ram, 0x9b4fd8, 1) (ram, 0x9b4fd8, 1), (const, 0x5e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x423640 | 89 |
| expr_179 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0x5e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x423640 | 90 |
| expr_181 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (const, 0x5e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x423640 | 91 |
| expr_183 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x5e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x423640 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x5e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x423640 | 93 |
| expr_187 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x5e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x423640 | 94 |
| expr_189 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x5e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x423640 | 95 |
| expr_191 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x5e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x423640 | 96 |
| expr_193 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x5e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x423640 | 97 |
| expr_195 | ExprNode | (unique, 0x100000c8, 8) (const, 0x8371e0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x423640 | 98 |
| expr_197 | ExprNode | (unique, 0x100000d0, 8) (const, 0x8386aa, 8) | — | — |
| stmt_198 | StmtNode | load | 0x423644 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x423644 | 100 |
| expr_201 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x42364c | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x42364c | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_206 | StmtNode | call | 0x423650 | 103 |
| expr_207 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x423650 | 104 |
| expr_209 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4), (const, 0x66, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x423650 | 105 |
| expr_211 | ExprNode | (ram, 0x9b4fb8, 1) (ram, 0x9b4fb8, 1), (const, 0x66, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x423650 | 106 |
| expr_213 | ExprNode | (ram, 0x9b4fb9, 1) (ram, 0x9b4fb9, 1), (const, 0x66, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x423650 | 107 |
| expr_215 | ExprNode | (ram, 0x9b4fba, 1) (ram, 0x9b4fba, 1), (const, 0x66, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x423650 | 108 |
| expr_217 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0x66, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x423650 | 109 |
| expr_219 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0x66, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x423650 | 110 |
| expr_221 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (const, 0x66, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x423650 | 111 |
| expr_223 | ExprNode | (ram, 0x9b4fd8, 1) (ram, 0x9b4fd8, 1), (const, 0x66, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x423650 | 112 |
| expr_225 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0x66, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x423650 | 113 |
| expr_227 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (const, 0x66, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x423650 | 114 |
| expr_229 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x66, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x423650 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x66, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x423650 | 116 |
| expr_233 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x66, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x423650 | 117 |
| expr_235 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x66, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x423650 | 118 |
| expr_237 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x66, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x423650 | 119 |
| expr_239 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x66, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x423654 | 120 |
| expr_241 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x423654 | 121 |
| expr_243 | ExprNode | (ram, 0x9b4fb8, 1) (ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x423654 | 122 |
| expr_245 | ExprNode | (ram, 0x9b4fb9, 1) (ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x423654 | 123 |
| expr_247 | ExprNode | (ram, 0x9b4fba, 1) (ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x423654 | 124 |
| expr_249 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x423654 | 125 |
| expr_251 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x423654 | 126 |
| expr_253 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x423654 | 127 |
| expr_255 | ExprNode | (ram, 0x9b4fd8, 1) (ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x423654 | 128 |
| expr_257 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x423654 | 129 |
| expr_259 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x423654 | 130 |
| expr_261 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x423654 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x423654 | 132 |
| expr_265 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x423654 | 133 |
| expr_267 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x423654 | 134 |
| expr_269 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x423654 | 135 |
| expr_271 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_272 | StmtNode | call | 0x423660 | 136 |
| expr_273 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x423660 | 137 |
| expr_275 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4), (const, 0x6d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x423660 | 138 |
| expr_277 | ExprNode | (ram, 0x9b4fb8, 1) (ram, 0x9b4fb8, 1), (const, 0x6d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x423660 | 139 |
| expr_279 | ExprNode | (ram, 0x9b4fb9, 1) (ram, 0x9b4fb9, 1), (const, 0x6d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x423660 | 140 |
| expr_281 | ExprNode | (ram, 0x9b4fba, 1) (ram, 0x9b4fba, 1), (const, 0x6d, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x423660 | 141 |
| expr_283 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0x6d, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x423660 | 142 |
| expr_285 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0x6d, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x423660 | 143 |
| expr_287 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (const, 0x6d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x423660 | 144 |
| expr_289 | ExprNode | (ram, 0x9b4fd8, 1) (ram, 0x9b4fd8, 1), (const, 0x6d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x423660 | 145 |
| expr_291 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0x6d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x423660 | 146 |
| expr_293 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (const, 0x6d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x423660 | 147 |
| expr_295 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x423660 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x423660 | 149 |
| expr_299 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x6d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x423660 | 150 |
| expr_301 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x6d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x423660 | 151 |
| expr_303 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x6d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x423660 | 152 |
| expr_305 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x6d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x42366c | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (ram, 0x9b4fb9, 1), (const, 0x1, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x423670 | 154 |
| expr_309 | ExprNode | None (ram, 0x423698, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x423680 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x423684 | 156 |
| expr_313 | ExprNode | (unique, 0x3f800, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x423684 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 4) (ram, 0x9b4fb8, 1) | — | — |
| stmt_316 | StmtNode | call | 0x423690 | 158 |
| expr_317 | ExprNode | None (ram, 0x329980, 8), (const, 0xc, 4), (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x423690 | 159 |
| expr_319 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4), (const, 0x93, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x423690 | 160 |
| expr_321 | ExprNode | (ram, 0x9b4fb8, 1) (ram, 0x9b4fb8, 1), (const, 0x93, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x423690 | 161 |
| expr_323 | ExprNode | (ram, 0x9b4fb9, 1) (ram, 0x9b4fb9, 1), (const, 0x93, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x423690 | 162 |
| expr_325 | ExprNode | (ram, 0x9b4fba, 1) (ram, 0x9b4fba, 1), (const, 0x93, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x423690 | 163 |
| expr_327 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0x93, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x423690 | 164 |
| expr_329 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0x93, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x423690 | 165 |
| expr_331 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (const, 0x93, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x423690 | 166 |
| expr_333 | ExprNode | (ram, 0x9b4fd8, 1) (ram, 0x9b4fd8, 1), (const, 0x93, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x423690 | 167 |
| expr_335 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0x93, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x423690 | 168 |
| expr_337 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (const, 0x93, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x423690 | 169 |
| expr_339 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x93, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x423690 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x3f800, 4), (const, 0x93, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x423690 | 171 |
| expr_343 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x93, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x423690 | 172 |
| expr_345 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x93, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x423690 | 173 |
| expr_347 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x93, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x423690 | 174 |
| expr_349 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x93, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x423694 | 175 |
| expr_351 | ExprNode | (ram, 0x9b4fb9, 1) (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x423698 | 176 |
| expr_353 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x423698 | 177 |
| expr_355 | ExprNode | (ram, 0x9b4fb8, 1) (ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x423698 | 178 |
| expr_357 | ExprNode | (ram, 0x9b4fb9, 1) (ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x423698 | 179 |
| expr_359 | ExprNode | (ram, 0x9b4fba, 1) (ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x423698 | 180 |
| expr_361 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x423698 | 181 |
| expr_363 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x423698 | 182 |
| expr_365 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x423698 | 183 |
| expr_367 | ExprNode | (ram, 0x9b4fd8, 1) (ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x423698 | 184 |
| expr_369 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x423698 | 185 |
| expr_371 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x423698 | 186 |
| expr_373 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x423698 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x423698 | 188 |
| expr_377 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x423698 | 189 |
| expr_379 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x423698 | 190 |
| expr_381 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x423698 | 191 |
| expr_383 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4236a0 | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (ram, 0x9b4fba, 1), (const, 0x1, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x4236a4 | 193 |
| expr_387 | ExprNode | None (ram, 0x4236b8, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | call | 0x4236b0 | 194 |
| expr_389 | ExprNode | None (ram, 0x329980, 8), (const, 0xd, 4), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4236b0 | 195 |
| expr_391 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4), (const, 0xab, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4236b0 | 196 |
| expr_393 | ExprNode | (ram, 0x9b4fb8, 1) (ram, 0x9b4fb8, 1), (const, 0xab, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4236b0 | 197 |
| expr_395 | ExprNode | (ram, 0x9b4fb9, 1) (ram, 0x9b4fb9, 1), (const, 0xab, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4236b0 | 198 |
| expr_397 | ExprNode | (ram, 0x9b4fba, 1) (ram, 0x9b4fba, 1), (const, 0xab, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4236b0 | 199 |
| expr_399 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0xab, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4236b0 | 200 |
| expr_401 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0xab, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4236b0 | 201 |
| expr_403 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (const, 0xab, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4236b0 | 202 |
| expr_405 | ExprNode | (ram, 0x9b4fd8, 1) (ram, 0x9b4fd8, 1), (const, 0xab, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4236b0 | 203 |
| expr_407 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0xab, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4236b0 | 204 |
| expr_409 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (const, 0xab, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4236b0 | 205 |
| expr_411 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xab, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4236b0 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xab, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4236b0 | 207 |
| expr_415 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xab, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4236b0 | 208 |
| expr_417 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xab, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4236b0 | 209 |
| expr_419 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xab, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4236b0 | 210 |
| expr_421 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xab, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4236b4 | 211 |
| expr_423 | ExprNode | (ram, 0x9b4fba, 1) (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x4236b8 | 212 |
| expr_425 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4236b8 | 213 |
| expr_427 | ExprNode | (ram, 0x9b4fb8, 1) (ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x4236b8 | 214 |
| expr_429 | ExprNode | (ram, 0x9b4fb9, 1) (ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x4236b8 | 215 |
| expr_431 | ExprNode | (ram, 0x9b4fba, 1) (ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x4236b8 | 216 |
| expr_433 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x4236b8 | 217 |
| expr_435 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x4236b8 | 218 |
| expr_437 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4236b8 | 219 |
| expr_439 | ExprNode | (ram, 0x9b4fd8, 1) (ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x4236b8 | 220 |
| expr_441 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x4236b8 | 221 |
| expr_443 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4236b8 | 222 |
| expr_445 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4236b8 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x4236b8 | 224 |
| expr_449 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4236b8 | 225 |
| expr_451 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4236b8 | 226 |
| expr_453 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4236b8 | 227 |
| expr_455 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4236c0 | 228 |
| expr_457 | ExprNode | (register, 0x108, 1) (ram, 0x9b4fbb, 1), (const, 0x1, 1) | — | — |
| stmt_458 | StmtNode | branch | 0x4236c4 | 229 |
| expr_459 | ExprNode | None (ram, 0x4236d8, 1), (register, 0x108, 1) | — | — |
| stmt_460 | StmtNode | call | 0x4236d0 | 230 |
| expr_461 | ExprNode | None (ram, 0x329980, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4236d0 | 231 |
| expr_463 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4), (const, 0xc5, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4236d0 | 232 |
| expr_465 | ExprNode | (ram, 0x9b4fb8, 1) (ram, 0x9b4fb8, 1), (const, 0xc5, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4236d0 | 233 |
| expr_467 | ExprNode | (ram, 0x9b4fb9, 1) (ram, 0x9b4fb9, 1), (const, 0xc5, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4236d0 | 234 |
| expr_469 | ExprNode | (ram, 0x9b4fba, 1) (ram, 0x9b4fba, 1), (const, 0xc5, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4236d0 | 235 |
| expr_471 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0xc5, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4236d0 | 236 |
| expr_473 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0xc5, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4236d0 | 237 |
| expr_475 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (const, 0xc5, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4236d0 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4235c0 | (unique, 0x31400, 1) = int_equal((ram, 0x9bdc90, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9bdc90, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4235c0 | if ((unique, 0x31400, 1)) goto (ram, 0x423654, 1) |  | (ram, 0x423654, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x4235c4 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x4235c4 | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0x1e, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0x1e, 4) | inferred |
| 4 | 0x4235c4 | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0x1e, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0x1e, 4) | inferred |
| 5 | 0x4235c4 | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0x1e, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0x1e, 4) | inferred |
| 6 | 0x4235c4 | (ram, 0x9b4fba, 1) = indirect((ram, 0x9b4fba, 1), (const, 0x1e, 4)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (const, 0x1e, 4) | inferred |
| 7 | 0x4235c4 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0x1e, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0x1e, 4) | inferred |
| 8 | 0x4235c4 | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x1e, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x1e, 4) | inferred |
| 9 | 0x4235c4 | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0x1e, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0x1e, 4) | inferred |
| 10 | 0x4235c4 | (ram, 0x9b4fd8, 1) = indirect((ram, 0x9b4fd8, 1), (const, 0x1e, 4)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (const, 0x1e, 4) | inferred |
| 11 | 0x4235c4 | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x1e, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x1e, 4) | inferred |
| 12 | 0x4235c4 | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x1e, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x1e, 4) | inferred |
| 13 | 0x4235c4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1e, 4) | inferred |
| 14 | 0x4235c4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1e, 4) | inferred |
| 15 | 0x4235c4 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x1e, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x1e, 4) | inferred |
| 16 | 0x4235c4 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x1e, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x1e, 4) | inferred |
| 17 | 0x4235c4 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x1e, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x1e, 4) | inferred |
| 18 | 0x4235c4 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x1e, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x1e, 4) | inferred |
| 19 | 0x4235ec | (register, 0x4000, 8) = (ram, 0x31cd30, 8)((register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdd08, 8), (ram, 0x9b60c0, 8)) | (register, 0x4000, 8) | (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram... | inferred |
| 20 | 0x4235ec | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0x2e, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0x2e, 4) | inferred |
| 21 | 0x4235ec | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0x2e, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0x2e, 4) | inferred |
| 22 | 0x4235ec | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0x2e, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0x2e, 4) | inferred |
| 23 | 0x4235ec | (ram, 0x9b4fba, 1) = indirect((ram, 0x9b4fba, 1), (const, 0x2e, 4)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (const, 0x2e, 4) | inferred |
| 24 | 0x4235ec | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0x2e, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0x2e, 4) | inferred |
| 25 | 0x4235ec | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x2e, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x2e, 4) | inferred |
| 26 | 0x4235ec | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0x2e, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0x2e, 4) | inferred |
| 27 | 0x4235ec | (ram, 0x9b4fd8, 1) = indirect((ram, 0x9b4fd8, 1), (const, 0x2e, 4)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (const, 0x2e, 4) | inferred |
| 28 | 0x4235ec | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x2e, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x2e, 4) | inferred |
| 29 | 0x4235ec | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x2e, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x2e, 4) | inferred |
| 30 | 0x4235ec | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2e, 4) | inferred |
| 31 | 0x4235ec | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2e, 4) | inferred |
| 32 | 0x4235ec | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x2e, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x2e, 4) | inferred |
| 33 | 0x4235ec | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x2e, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x2e, 4) | inferred |
| 34 | 0x4235ec | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x2e, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x2e, 4) | inferred |
| 35 | 0x4235ec | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x2e, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x2e, 4) | inferred |
| 36 | 0x4235f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 37 | 0x4235f8 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x423604 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x423604 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa8, 8) | inferred |
| 40 | 0x423608 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x423608 | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0x3a, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0x3a, 4) | inferred |
| 42 | 0x423608 | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0x3a, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0x3a, 4) | inferred |
| 43 | 0x423608 | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0x3a, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0x3a, 4) | inferred |
| 44 | 0x423608 | (ram, 0x9b4fba, 1) = indirect((ram, 0x9b4fba, 1), (const, 0x3a, 4)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (const, 0x3a, 4) | inferred |
| 45 | 0x423608 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0x3a, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0x3a, 4) | inferred |
| 46 | 0x423608 | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x3a, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x3a, 4) | inferred |
| 47 | 0x423608 | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0x3a, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0x3a, 4) | inferred |
| 48 | 0x423608 | (ram, 0x9b4fd8, 1) = indirect((ram, 0x9b4fd8, 1), (const, 0x3a, 4)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (const, 0x3a, 4) | inferred |
| 49 | 0x423608 | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x3a, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x3a, 4) | inferred |
| 50 | 0x423608 | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x3a, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x3a, 4) | inferred |
| 51 | 0x423608 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3a, 4) | inferred |
| 52 | 0x423608 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3a, 4) | inferred |
| 53 | 0x423608 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x3a, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x3a, 4) | inferred |
| 54 | 0x423608 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x3a, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x3a, 4) | inferred |
| 55 | 0x423608 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x3a, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x3a, 4) | inferred |
| 56 | 0x423608 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x3a, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x3a, 4) | inferred |
| 57 | 0x423610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 58 | 0x423610 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x423618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x423618 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 61 | 0x42361c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x42361c | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0x44, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0x44, 4) | inferred |
| 63 | 0x42361c | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0x44, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0x44, 4) | inferred |
| 64 | 0x42361c | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0x44, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0x44, 4) | inferred |
| 65 | 0x42361c | (ram, 0x9b4fba, 1) = indirect((ram, 0x9b4fba, 1), (const, 0x44, 4)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (const, 0x44, 4) | inferred |
| 66 | 0x42361c | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0x44, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0x44, 4) | inferred |
| 67 | 0x42361c | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x44, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x44, 4) | inferred |
| 68 | 0x42361c | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0x44, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0x44, 4) | inferred |
| 69 | 0x42361c | (ram, 0x9b4fd8, 1) = indirect((ram, 0x9b4fd8, 1), (const, 0x44, 4)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (const, 0x44, 4) | inferred |
| 70 | 0x42361c | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x44, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x44, 4) | inferred |
| 71 | 0x42361c | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x44, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x44, 4) | inferred |
| 72 | 0x42361c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x44, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x44, 4) | inferred |
| 73 | 0x42361c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x44, 4) | inferred |
| 74 | 0x42361c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x44, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x44, 4) | inferred |
| 75 | 0x42361c | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x44, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x44, 4) | inferred |
| 76 | 0x42361c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x44, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x44, 4) | inferred |
| 77 | 0x42361c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x44, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x44, 4) | inferred |
| 78 | 0x423624 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 79 | 0x423624 | if ((unique, 0x31500, 1)) goto (ram, 0x423654, 1) |  | (ram, 0x423654, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x423640 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x100000c8, 8), (unique, 0x100000d0, 8), (const, 0xc8, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000c8, 8), (uniq... | inferred |
| 81 | 0x423640 | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0x5e, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0x5e, 4) | inferred |
| 82 | 0x423640 | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0x5e, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0x5e, 4) | inferred |
| 83 | 0x423640 | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0x5e, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0x5e, 4) | inferred |
| 84 | 0x423640 | (ram, 0x9b4fba, 1) = indirect((ram, 0x9b4fba, 1), (const, 0x5e, 4)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (const, 0x5e, 4) | inferred |
| 85 | 0x423640 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0x5e, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0x5e, 4) | inferred |
| 86 | 0x423640 | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x5e, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x5e, 4) | inferred |
| 87 | 0x423640 | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0x5e, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0x5e, 4) | inferred |
| 88 | 0x423640 | (ram, 0x9b4fd8, 1) = indirect((ram, 0x9b4fd8, 1), (const, 0x5e, 4)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (const, 0x5e, 4) | inferred |
| 89 | 0x423640 | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x5e, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x5e, 4) | inferred |
| 90 | 0x423640 | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x5e, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x5e, 4) | inferred |
| 91 | 0x423640 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x5e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x5e, 4) | inferred |
| 92 | 0x423640 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x5e, 4) | inferred |
| 93 | 0x423640 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x5e, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x5e, 4) | inferred |
| 94 | 0x423640 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x5e, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x5e, 4) | inferred |
| 95 | 0x423640 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x5e, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x5e, 4) | inferred |
| 96 | 0x423640 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x5e, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x5e, 4) | inferred |
| 97 | 0x423640 | (unique, 0x100000c8, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x100000c8, 8) | (const, 0x8371e0, 8) | inferred |
| 98 | 0x423640 | (unique, 0x100000d0, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x100000d0, 8) | (const, 0x8386aa, 8) | inferred |
| 99 | 0x423644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 100 | 0x423644 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x42364c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x42364c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 103 | 0x423650 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x423650 | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0x66, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0x66, 4) | inferred |
| 105 | 0x423650 | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0x66, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0x66, 4) | inferred |
| 106 | 0x423650 | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0x66, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0x66, 4) | inferred |
| 107 | 0x423650 | (ram, 0x9b4fba, 1) = indirect((ram, 0x9b4fba, 1), (const, 0x66, 4)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (const, 0x66, 4) | inferred |
| 108 | 0x423650 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0x66, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0x66, 4) | inferred |
| 109 | 0x423650 | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x66, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x66, 4) | inferred |
| 110 | 0x423650 | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0x66, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0x66, 4) | inferred |
| 111 | 0x423650 | (ram, 0x9b4fd8, 1) = indirect((ram, 0x9b4fd8, 1), (const, 0x66, 4)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (const, 0x66, 4) | inferred |
| 112 | 0x423650 | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x66, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x66, 4) | inferred |
| 113 | 0x423650 | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x66, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x66, 4) | inferred |
| 114 | 0x423650 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x66, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x66, 4) | inferred |
| 115 | 0x423650 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x66, 4) | inferred |
| 116 | 0x423650 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x66, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x66, 4) | inferred |
| 117 | 0x423650 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x66, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x66, 4) | inferred |
| 118 | 0x423650 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x66, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x66, 4) | inferred |
| 119 | 0x423650 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x66, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x66, 4) | inferred |
| 120 | 0x423654 | (ram, 0x95dc7c, 4) = phi((ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4) | inferred |
| 121 | 0x423654 | (ram, 0x9b4fb8, 1) = phi((ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1) | inferred |
| 122 | 0x423654 | (ram, 0x9b4fb9, 1) = phi((ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1) | inferred |
| 123 | 0x423654 | (ram, 0x9b4fba, 1) = phi((ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1) | inferred |
| 124 | 0x423654 | (ram, 0x9b4fbb, 1) = phi((ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | inferred |
| 125 | 0x423654 | (ram, 0x9b4fbc, 1) = phi((ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1) | inferred |
| 126 | 0x423654 | (ram, 0x9b4fc8, 8) = phi((ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8) | inferred |
| 127 | 0x423654 | (ram, 0x9b4fd8, 1) = phi((ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1) | inferred |
| 128 | 0x423654 | (ram, 0x9b4fd9, 1) = phi((ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1) | inferred |
| 129 | 0x423654 | (ram, 0x9b4fe8, 8) = phi((ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8) | inferred |
| 130 | 0x423654 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 131 | 0x423654 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 132 | 0x423654 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 133 | 0x423654 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 134 | 0x423654 | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 135 | 0x423654 | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 136 | 0x423660 | (ram, 0x326d00, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | inferred |
| 137 | 0x423660 | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0x6d, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0x6d, 4) | inferred |
| 138 | 0x423660 | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0x6d, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0x6d, 4) | inferred |
| 139 | 0x423660 | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0x6d, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0x6d, 4) | inferred |
| 140 | 0x423660 | (ram, 0x9b4fba, 1) = indirect((ram, 0x9b4fba, 1), (const, 0x6d, 4)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (const, 0x6d, 4) | inferred |
| 141 | 0x423660 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0x6d, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0x6d, 4) | inferred |
| 142 | 0x423660 | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x6d, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x6d, 4) | inferred |
| 143 | 0x423660 | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0x6d, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0x6d, 4) | inferred |
| 144 | 0x423660 | (ram, 0x9b4fd8, 1) = indirect((ram, 0x9b4fd8, 1), (const, 0x6d, 4)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (const, 0x6d, 4) | inferred |
| 145 | 0x423660 | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x6d, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x6d, 4) | inferred |
| 146 | 0x423660 | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x6d, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x6d, 4) | inferred |
| 147 | 0x423660 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6d, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6d, 4) | inferred |
| 148 | 0x423660 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6d, 4) | inferred |
| 149 | 0x423660 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x6d, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x6d, 4) | inferred |
| 150 | 0x423660 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x6d, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x6d, 4) | inferred |
| 151 | 0x423660 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x6d, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x6d, 4) | inferred |
| 152 | 0x423660 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x6d, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x6d, 4) | inferred |
| 153 | 0x42366c | (register, 0x108, 1) = int_equal((ram, 0x9b4fb9, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9b4fb9, 1), (const, 0x1, 1) | inferred |
| 154 | 0x423670 | if ((register, 0x108, 1)) goto (ram, 0x423698, 1) |  | (ram, 0x423698, 1), (register, 0x108, 1) | inferred |
| 155 | 0x423680 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 156 | 0x423684 | (unique, 0x3f800, 4) = int_xor((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 157 | 0x423684 | (register, 0x4040, 4) = int_zext((ram, 0x9b4fb8, 1)) | (register, 0x4040, 4) | (ram, 0x9b4fb8, 1) | inferred |
| 158 | 0x423690 | (ram, 0x329980, 8)((const, 0xc, 4), (unique, 0x23700, 8)) |  | (ram, 0x329980, 8), (const, 0xc, 4), (unique, 0x23700, 8) | inferred |
| 159 | 0x423690 | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0x93, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0x93, 4) | inferred |
| 160 | 0x423690 | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0x93, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0x93, 4) | inferred |
| 161 | 0x423690 | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0x93, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0x93, 4) | inferred |
| 162 | 0x423690 | (ram, 0x9b4fba, 1) = indirect((ram, 0x9b4fba, 1), (const, 0x93, 4)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (const, 0x93, 4) | inferred |
| 163 | 0x423690 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0x93, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0x93, 4) | inferred |
| 164 | 0x423690 | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x93, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x93, 4) | inferred |
| 165 | 0x423690 | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0x93, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0x93, 4) | inferred |
| 166 | 0x423690 | (ram, 0x9b4fd8, 1) = indirect((ram, 0x9b4fd8, 1), (const, 0x93, 4)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (const, 0x93, 4) | inferred |
| 167 | 0x423690 | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x93, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x93, 4) | inferred |
| 168 | 0x423690 | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x93, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x93, 4) | inferred |
| 169 | 0x423690 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x93, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x93, 4) | inferred |
| 170 | 0x423690 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x3f800, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x3f800, 4), (const, 0x93, 4) | inferred |
| 171 | 0x423690 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x93, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x93, 4) | inferred |
| 172 | 0x423690 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x93, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x93, 4) | inferred |
| 173 | 0x423690 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x93, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x93, 4) | inferred |
| 174 | 0x423690 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x93, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x93, 4) | inferred |
| 175 | 0x423694 | (ram, 0x9b4fb9, 1) = copy((const, 0x0, 1)) | (ram, 0x9b4fb9, 1) | (const, 0x0, 1) | inferred |
| 176 | 0x423698 | (ram, 0x95dc7c, 4) = phi((ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4) | inferred |
| 177 | 0x423698 | (ram, 0x9b4fb8, 1) = phi((ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1) | inferred |
| 178 | 0x423698 | (ram, 0x9b4fb9, 1) = phi((ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1) | inferred |
| 179 | 0x423698 | (ram, 0x9b4fba, 1) = phi((ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1) | inferred |
| 180 | 0x423698 | (ram, 0x9b4fbb, 1) = phi((ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | inferred |
| 181 | 0x423698 | (ram, 0x9b4fbc, 1) = phi((ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1) | inferred |
| 182 | 0x423698 | (ram, 0x9b4fc8, 8) = phi((ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8) | inferred |
| 183 | 0x423698 | (ram, 0x9b4fd8, 1) = phi((ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1) | inferred |
| 184 | 0x423698 | (ram, 0x9b4fd9, 1) = phi((ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1) | inferred |
| 185 | 0x423698 | (ram, 0x9b4fe8, 8) = phi((ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8) | inferred |
| 186 | 0x423698 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 187 | 0x423698 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 188 | 0x423698 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 189 | 0x423698 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 190 | 0x423698 | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 191 | 0x423698 | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 192 | 0x4236a0 | (register, 0x108, 1) = int_equal((ram, 0x9b4fba, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9b4fba, 1), (const, 0x1, 1) | inferred |
| 193 | 0x4236a4 | if ((register, 0x108, 1)) goto (ram, 0x4236b8, 1) |  | (ram, 0x4236b8, 1), (register, 0x108, 1) | inferred |
| 194 | 0x4236b0 | (ram, 0x329980, 8)((const, 0xd, 4), (const, 0x0, 8)) |  | (ram, 0x329980, 8), (const, 0xd, 4), (const, 0x0, 8) | inferred |
| 195 | 0x4236b0 | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0xab, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0xab, 4) | inferred |
| 196 | 0x4236b0 | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0xab, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0xab, 4) | inferred |
| 197 | 0x4236b0 | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0xab, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0xab, 4) | inferred |
| 198 | 0x4236b0 | (ram, 0x9b4fba, 1) = indirect((ram, 0x9b4fba, 1), (const, 0xab, 4)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (const, 0xab, 4) | inferred |
| 199 | 0x4236b0 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0xab, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0xab, 4) | inferred |
| 200 | 0x4236b0 | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0xab, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0xab, 4) | inferred |
| 201 | 0x4236b0 | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0xab, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0xab, 4) | inferred |
| 202 | 0x4236b0 | (ram, 0x9b4fd8, 1) = indirect((ram, 0x9b4fd8, 1), (const, 0xab, 4)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (const, 0xab, 4) | inferred |
| 203 | 0x4236b0 | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0xab, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0xab, 4) | inferred |
| 204 | 0x4236b0 | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0xab, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0xab, 4) | inferred |
| 205 | 0x4236b0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xab, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xab, 4) | inferred |
| 206 | 0x4236b0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xab, 4) | inferred |
| 207 | 0x4236b0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xab, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xab, 4) | inferred |
| 208 | 0x4236b0 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xab, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xab, 4) | inferred |
| 209 | 0x4236b0 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xab, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xab, 4) | inferred |
| 210 | 0x4236b0 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xab, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xab, 4) | inferred |
| 211 | 0x4236b4 | (ram, 0x9b4fba, 1) = copy((const, 0x0, 1)) | (ram, 0x9b4fba, 1) | (const, 0x0, 1) | inferred |
| 212 | 0x4236b8 | (ram, 0x95dc7c, 4) = phi((ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4) | inferred |
| 213 | 0x4236b8 | (ram, 0x9b4fb8, 1) = phi((ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1) | inferred |
| 214 | 0x4236b8 | (ram, 0x9b4fb9, 1) = phi((ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1) | inferred |
| 215 | 0x4236b8 | (ram, 0x9b4fba, 1) = phi((ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1) | inferred |
| 216 | 0x4236b8 | (ram, 0x9b4fbb, 1) = phi((ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | inferred |
| 217 | 0x4236b8 | (ram, 0x9b4fbc, 1) = phi((ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1) | inferred |
| 218 | 0x4236b8 | (ram, 0x9b4fc8, 8) = phi((ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8) | inferred |
| 219 | 0x4236b8 | (ram, 0x9b4fd8, 1) = phi((ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1) | inferred |
| 220 | 0x4236b8 | (ram, 0x9b4fd9, 1) = phi((ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1) | inferred |
| 221 | 0x4236b8 | (ram, 0x9b4fe8, 8) = phi((ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8) | inferred |
| 222 | 0x4236b8 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 223 | 0x4236b8 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 224 | 0x4236b8 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 225 | 0x4236b8 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 226 | 0x4236b8 | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 227 | 0x4236b8 | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 228 | 0x4236c0 | (register, 0x108, 1) = int_equal((ram, 0x9b4fbb, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9b4fbb, 1), (const, 0x1, 1) | inferred |
| 229 | 0x4236c4 | if ((register, 0x108, 1)) goto (ram, 0x4236d8, 1) |  | (ram, 0x4236d8, 1), (register, 0x108, 1) | inferred |
| 230 | 0x4236d0 | (ram, 0x329980, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x329980, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 231 | 0x4236d0 | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0xc5, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0xc5, 4) | inferred |
| 232 | 0x4236d0 | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0xc5, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0xc5, 4) | inferred |
| 233 | 0x4236d0 | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0xc5, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0xc5, 4) | inferred |
| 234 | 0x4236d0 | (ram, 0x9b4fba, 1) = indirect((ram, 0x9b4fba, 1), (const, 0xc5, 4)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (const, 0xc5, 4) | inferred |
| 235 | 0x4236d0 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0xc5, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0xc5, 4) | inferred |
| 236 | 0x4236d0 | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0xc5, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0xc5, 4) | inferred |
| 237 | 0x4236d0 | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0xc5, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0xc5, 4) | inferred |
| 238 | 0x4236d0 | (ram, 0x9b4fd8, 1) = indirect((ram, 0x9b4fd8, 1), (const, 0xc5, 4)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (const, 0xc5, 4) | inferred |
| 239 | 0x4236d0 | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0xc5, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0xc5, 4) | inferred |
| 240 | 0x4236d0 | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0xc5, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0xc5, 4) | inferred |
| 241 | 0x4236d0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xc5, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xc5, 4) | inferred |
| 242 | 0x4236d0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xc5, 4) | inferred |
| 243 | 0x4236d0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xc5, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xc5, 4) | inferred |
| 244 | 0x4236d0 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xc5, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xc5, 4) | inferred |
| 245 | 0x4236d0 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xc5, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xc5, 4) | inferred |
| 246 | 0x4236d0 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xc5, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xc5, 4) | inferred |
| 247 | 0x4236d4 | (ram, 0x9b4fbb, 1) = copy((const, 0x0, 1)) | (ram, 0x9b4fbb, 1) | (const, 0x0, 1) | inferred |
| 248 | 0x4236d8 | (ram, 0x95dc7c, 4) = phi((ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4) | inferred |
| 249 | 0x4236d8 | (ram, 0x9b4fb8, 1) = phi((ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1) | inferred |
| 250 | 0x4236d8 | (ram, 0x9b4fb9, 1) = phi((ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1) | inferred |
| 251 | 0x4236d8 | (ram, 0x9b4fba, 1) = phi((ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1) | inferred |
| 252 | 0x4236d8 | (ram, 0x9b4fbb, 1) = phi((ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | inferred |
| 253 | 0x4236d8 | (ram, 0x9b4fbc, 1) = phi((ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1) | inferred |
| 254 | 0x4236d8 | (ram, 0x9b4fc8, 8) = phi((ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8) | inferred |
| 255 | 0x4236d8 | (ram, 0x9b4fd8, 1) = phi((ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1) | inferred |
| 256 | 0x4236d8 | (ram, 0x9b4fd9, 1) = phi((ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1) | inferred |
| 257 | 0x4236d8 | (ram, 0x9b4fe8, 8) = phi((ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8) | inferred |
| 258 | 0x4236d8 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 259 | 0x4236d8 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 260 | 0x4236d8 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 261 | 0x4236d8 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 262 | 0x4236d8 | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 263 | 0x4236d8 | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 264 | 0x4236e0 | (register, 0x108, 1) = int_equal((ram, 0x9b4fbc, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9b4fbc, 1), (const, 0x1, 1) | inferred |
| 265 | 0x4236e4 | if ((register, 0x108, 1)) goto (ram, 0x42370c, 1) |  | (ram, 0x42370c, 1), (register, 0x108, 1) | inferred |
| 266 | 0x4236f8 | (ram, 0x329980, 8)((const, 0xf, 4), (unique, 0x100000e0, 8)) |  | (ram, 0x329980, 8), (const, 0xf, 4), (unique, 0x100000e0, 8) | inferred |
| 267 | 0x4236f8 | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0xe7, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0xe7, 4) | inferred |
| 268 | 0x4236f8 | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0xe7, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0xe7, 4) | inferred |
| 269 | 0x4236f8 | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0xe7, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0xe7, 4) | inferred |
| 270 | 0x4236f8 | (ram, 0x9b4fba, 1) = indirect((ram, 0x9b4fba, 1), (const, 0xe7, 4)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (const, 0xe7, 4) | inferred |
| 271 | 0x4236f8 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0xe7, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0xe7, 4) | inferred |
| 272 | 0x4236f8 | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0xe7, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0xe7, 4) | inferred |
| 273 | 0x4236f8 | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0xe7, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0xe7, 4) | inferred |
| 274 | 0x4236f8 | (ram, 0x9b4fd8, 1) = indirect((ram, 0x9b4fd8, 1), (const, 0xe7, 4)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (const, 0xe7, 4) | inferred |
| 275 | 0x4236f8 | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0xe7, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0xe7, 4) | inferred |
| 276 | 0x4236f8 | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0xe7, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0xe7, 4) | inferred |
| 277 | 0x4236f8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xe7, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xe7, 4) | inferred |
| 278 | 0x4236f8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xe7, 4) | inferred |
| 279 | 0x4236f8 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xe7, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xe7, 4) | inferred |
| 280 | 0x4236f8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xe7, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xe7, 4) | inferred |
| 281 | 0x4236f8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xe7, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xe7, 4) | inferred |
| 282 | 0x4236f8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xe7, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xe7, 4) | inferred |
| 283 | 0x4236f8 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4fc0, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0x9b4fc0, 8) | inferred |
| 284 | 0x423700 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b4fc8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4fc8, 8), (const, 0x0, 8) | inferred |
| 285 | 0x423700 | if ((unique, 0x31600, 1)) goto (ram, 0x423708, 1) |  | (ram, 0x423708, 1), (unique, 0x31600, 1) | inferred |
| 286 | 0x423704 | (ram, 0x31de60, 8)((ram, 0x9b4fc8, 8)) |  | (ram, 0x31de60, 8), (ram, 0x9b4fc8, 8) | inferred |
| 287 | 0x423704 | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0xed, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0xed, 4) | inferred |
| 288 | 0x423704 | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0xed, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0xed, 4) | inferred |
| 289 | 0x423704 | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0xed, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0xed, 4) | inferred |
| 290 | 0x423704 | (ram, 0x9b4fba, 1) = indirect((ram, 0x9b4fba, 1), (const, 0xed, 4)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (const, 0xed, 4) | inferred |
| 291 | 0x423704 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0xed, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0xed, 4) | inferred |
| 292 | 0x423704 | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0xed, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0xed, 4) | inferred |
| 293 | 0x423704 | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0xed, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0xed, 4) | inferred |
| 294 | 0x423704 | (ram, 0x9b4fd8, 1) = indirect((ram, 0x9b4fd8, 1), (const, 0xed, 4)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (const, 0xed, 4) | inferred |
| 295 | 0x423704 | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0xed, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0xed, 4) | inferred |
| 296 | 0x423704 | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0xed, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0xed, 4) | inferred |
| 297 | 0x423704 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xed, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xed, 4) | inferred |
| 298 | 0x423704 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xed, 4) | inferred |
| 299 | 0x423704 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xed, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xed, 4) | inferred |
| 300 | 0x423704 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xed, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xed, 4) | inferred |
| 301 | 0x423704 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xed, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xed, 4) | inferred |
| 302 | 0x423704 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xed, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xed, 4) | inferred |
| 303 | 0x423708 | (ram, 0x9b4fbc, 1) = copy((const, 0x0, 1)) | (ram, 0x9b4fbc, 1) | (const, 0x0, 1) | inferred |
| 304 | 0x423708 | (ram, 0x95dc7c, 4) = phi((ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4) | inferred |
| 305 | 0x423708 | (ram, 0x9b4fb8, 1) = phi((ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1) | inferred |
| 306 | 0x423708 | (ram, 0x9b4fb9, 1) = phi((ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1) | inferred |
| 307 | 0x423708 | (ram, 0x9b4fba, 1) = phi((ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1) | inferred |
| 308 | 0x423708 | (ram, 0x9b4fbb, 1) = phi((ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | inferred |
| 309 | 0x423708 | (ram, 0x9b4fc8, 8) = phi((ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8) | inferred |
| 310 | 0x423708 | (ram, 0x9b4fd8, 1) = phi((ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1) | inferred |
| 311 | 0x423708 | (ram, 0x9b4fd9, 1) = phi((ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1) | inferred |
| 312 | 0x423708 | (ram, 0x9b4fe8, 8) = phi((ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8) | inferred |
| 313 | 0x423708 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 314 | 0x423708 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 315 | 0x423708 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 316 | 0x423708 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 317 | 0x423708 | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 318 | 0x423708 | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 319 | 0x42370c | (ram, 0x95dc7c, 4) = phi((ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4) | inferred |
| 320 | 0x42370c | (ram, 0x9b4fb8, 1) = phi((ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1) | inferred |
| 321 | 0x42370c | (ram, 0x9b4fb9, 1) = phi((ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1) | inferred |
| 322 | 0x42370c | (ram, 0x9b4fba, 1) = phi((ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1) | inferred |
| 323 | 0x42370c | (ram, 0x9b4fbb, 1) = phi((ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | inferred |
| 324 | 0x42370c | (ram, 0x9b4fbc, 1) = phi((ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1) | inferred |
| 325 | 0x42370c | (ram, 0x9b4fc8, 8) = phi((ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8) | inferred |
| 326 | 0x42370c | (ram, 0x9b4fd8, 1) = phi((ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1) | inferred |
| 327 | 0x42370c | (ram, 0x9b4fd9, 1) = phi((ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1) | inferred |
| 328 | 0x42370c | (ram, 0x9b4fe8, 8) = phi((ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8) | inferred |
| 329 | 0x42370c | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 330 | 0x42370c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 331 | 0x42370c | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 332 | 0x42370c | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 333 | 0x42370c | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 334 | 0x42370c | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 335 | 0x423714 | (register, 0x108, 1) = int_equal((ram, 0x9b4fd8, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9b4fd8, 1), (const, 0x1, 1) | inferred |
| 336 | 0x423718 | if ((register, 0x108, 1)) goto (ram, 0x42372c, 1) |  | (ram, 0x42372c, 1), (register, 0x108, 1) | inferred |
| 337 | 0x423724 | (ram, 0x329980, 8)((const, 0x12, 4), (const, 0x0, 8)) |  | (ram, 0x329980, 8), (const, 0x12, 4), (const, 0x0, 8) | inferred |
| 338 | 0x423724 | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0x105, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0x105, 4) | inferred |
| 339 | 0x423724 | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0x105, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0x105, 4) | inferred |
| 340 | 0x423724 | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0x105, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0x105, 4) | inferred |
| 341 | 0x423724 | (ram, 0x9b4fba, 1) = indirect((ram, 0x9b4fba, 1), (const, 0x105, 4)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (const, 0x105, 4) | inferred |
| 342 | 0x423724 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0x105, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0x105, 4) | inferred |
| 343 | 0x423724 | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x105, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x105, 4) | inferred |
| 344 | 0x423724 | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0x105, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0x105, 4) | inferred |
| 345 | 0x423724 | (ram, 0x9b4fd8, 1) = indirect((ram, 0x9b4fd8, 1), (const, 0x105, 4)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (const, 0x105, 4) | inferred |
| 346 | 0x423724 | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x105, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x105, 4) | inferred |
| 347 | 0x423724 | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x105, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x105, 4) | inferred |
| 348 | 0x423724 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x105, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x105, 4) | inferred |
| 349 | 0x423724 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x105, 4) | inferred |
| 350 | 0x423724 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x105, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x105, 4) | inferred |
| 351 | 0x423724 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x105, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x105, 4) | inferred |
| 352 | 0x423724 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x105, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x105, 4) | inferred |
| 353 | 0x423724 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x105, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x105, 4) | inferred |
| 354 | 0x423728 | (ram, 0x9b4fd8, 1) = copy((const, 0x0, 1)) | (ram, 0x9b4fd8, 1) | (const, 0x0, 1) | inferred |
| 355 | 0x42372c | (ram, 0x95dc7c, 4) = phi((ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4) | inferred |
| 356 | 0x42372c | (ram, 0x9b4fb8, 1) = phi((ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1) | inferred |
| 357 | 0x42372c | (ram, 0x9b4fb9, 1) = phi((ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1) | inferred |
| 358 | 0x42372c | (ram, 0x9b4fba, 1) = phi((ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1) | inferred |
| 359 | 0x42372c | (ram, 0x9b4fbb, 1) = phi((ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | inferred |
| 360 | 0x42372c | (ram, 0x9b4fbc, 1) = phi((ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1) | inferred |
| 361 | 0x42372c | (ram, 0x9b4fc8, 8) = phi((ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8) | inferred |
| 362 | 0x42372c | (ram, 0x9b4fd8, 1) = phi((ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1) | inferred |
| 363 | 0x42372c | (ram, 0x9b4fd9, 1) = phi((ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1) | inferred |
| 364 | 0x42372c | (ram, 0x9b4fe8, 8) = phi((ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8) | inferred |
| 365 | 0x42372c | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 366 | 0x42372c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 367 | 0x42372c | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 368 | 0x42372c | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 369 | 0x42372c | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 370 | 0x42372c | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 371 | 0x423734 | (register, 0x108, 1) = int_equal((ram, 0x9b4fd9, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9b4fd9, 1), (const, 0x1, 1) | inferred |
| 372 | 0x423738 | if ((register, 0x108, 1)) goto (ram, 0x423760, 1) |  | (ram, 0x423760, 1), (register, 0x108, 1) | inferred |
| 373 | 0x42374c | (ram, 0x329980, 8)((const, 0x13, 4), (unique, 0x100000e8, 8)) |  | (ram, 0x329980, 8), (const, 0x13, 4), (unique, 0x100000e8, 8) | inferred |
| 374 | 0x42374c | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0x125, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0x125, 4) | inferred |
| 375 | 0x42374c | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0x125, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0x125, 4) | inferred |
| 376 | 0x42374c | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0x125, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0x125, 4) | inferred |
| 377 | 0x42374c | (ram, 0x9b4fba, 1) = indirect((ram, 0x9b4fba, 1), (const, 0x125, 4)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (const, 0x125, 4) | inferred |
| 378 | 0x42374c | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0x125, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0x125, 4) | inferred |
| 379 | 0x42374c | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x125, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x125, 4) | inferred |
| 380 | 0x42374c | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0x125, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0x125, 4) | inferred |
| 381 | 0x42374c | (ram, 0x9b4fd8, 1) = indirect((ram, 0x9b4fd8, 1), (const, 0x125, 4)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (const, 0x125, 4) | inferred |
| 382 | 0x42374c | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x125, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x125, 4) | inferred |
| 383 | 0x42374c | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x125, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x125, 4) | inferred |
| 384 | 0x42374c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x125, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x125, 4) | inferred |
| 385 | 0x42374c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x125, 4) | inferred |
| 386 | 0x42374c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x125, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x125, 4) | inferred |
| 387 | 0x42374c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x125, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x125, 4) | inferred |
| 388 | 0x42374c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x125, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x125, 4) | inferred |
| 389 | 0x42374c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x125, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x125, 4) | inferred |
| 390 | 0x42374c | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4fe0, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0x9b4fe0, 8) | inferred |
| 391 | 0x423754 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b4fe8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4fe8, 8), (const, 0x0, 8) | inferred |
| 392 | 0x423754 | if ((unique, 0x31600, 1)) goto (ram, 0x42375c, 1) |  | (ram, 0x42375c, 1), (unique, 0x31600, 1) | inferred |
| 393 | 0x423758 | (ram, 0x31de60, 8)((ram, 0x9b4fe8, 8)) |  | (ram, 0x31de60, 8), (ram, 0x9b4fe8, 8) | inferred |
| 394 | 0x423758 | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0x12b, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0x12b, 4) | inferred |
| 395 | 0x423758 | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0x12b, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0x12b, 4) | inferred |
| 396 | 0x423758 | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0x12b, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0x12b, 4) | inferred |
| 397 | 0x423758 | (ram, 0x9b4fba, 1) = indirect((ram, 0x9b4fba, 1), (const, 0x12b, 4)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (const, 0x12b, 4) | inferred |
| 398 | 0x423758 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0x12b, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0x12b, 4) | inferred |
| 399 | 0x423758 | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x12b, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x12b, 4) | inferred |
| 400 | 0x423758 | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0x12b, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0x12b, 4) | inferred |
| 401 | 0x423758 | (ram, 0x9b4fd8, 1) = indirect((ram, 0x9b4fd8, 1), (const, 0x12b, 4)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (const, 0x12b, 4) | inferred |
| 402 | 0x423758 | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x12b, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x12b, 4) | inferred |
| 403 | 0x423758 | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x12b, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x12b, 4) | inferred |
| 404 | 0x423758 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x12b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x12b, 4) | inferred |
| 405 | 0x423758 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x12b, 4) | inferred |
| 406 | 0x423758 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x12b, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x12b, 4) | inferred |
| 407 | 0x423758 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x12b, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x12b, 4) | inferred |
| 408 | 0x423758 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x12b, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x12b, 4) | inferred |
| 409 | 0x423758 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x12b, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x12b, 4) | inferred |
| 410 | 0x42375c | (ram, 0x9b4fd9, 1) = copy((const, 0x0, 1)) | (ram, 0x9b4fd9, 1) | (const, 0x0, 1) | inferred |
| 411 | 0x42375c | (ram, 0x95dc7c, 4) = phi((ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4) | inferred |
| 412 | 0x42375c | (ram, 0x9b4fb8, 1) = phi((ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1) | inferred |
| 413 | 0x42375c | (ram, 0x9b4fb9, 1) = phi((ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1) | inferred |
| 414 | 0x42375c | (ram, 0x9b4fba, 1) = phi((ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1) | inferred |
| 415 | 0x42375c | (ram, 0x9b4fbb, 1) = phi((ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | inferred |
| 416 | 0x42375c | (ram, 0x9b4fbc, 1) = phi((ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1) | inferred |
| 417 | 0x42375c | (ram, 0x9b4fc8, 8) = phi((ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8) | inferred |
| 418 | 0x42375c | (ram, 0x9b4fd8, 1) = phi((ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1) | inferred |
| 419 | 0x42375c | (ram, 0x9b4fe8, 8) = phi((ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8) | inferred |
| 420 | 0x42375c | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 421 | 0x42375c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 422 | 0x42375c | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 423 | 0x42375c | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 424 | 0x42375c | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 425 | 0x42375c | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 426 | 0x423760 | (ram, 0x95dc7c, 4) = phi((ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4) | inferred |
| 427 | 0x423760 | (ram, 0x9b4fb8, 1) = phi((ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1) | inferred |
| 428 | 0x423760 | (ram, 0x9b4fb9, 1) = phi((ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1) | inferred |
| 429 | 0x423760 | (ram, 0x9b4fba, 1) = phi((ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1) | inferred |
| 430 | 0x423760 | (ram, 0x9b4fbb, 1) = phi((ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | inferred |
| 431 | 0x423760 | (ram, 0x9b4fbc, 1) = phi((ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1) | inferred |
| 432 | 0x423760 | (ram, 0x9b4fc8, 8) = phi((ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8) | inferred |
| 433 | 0x423760 | (ram, 0x9b4fd8, 1) = phi((ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1) | inferred |
| 434 | 0x423760 | (ram, 0x9b4fd9, 1) = phi((ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1) | inferred |
| 435 | 0x423760 | (ram, 0x9b4fe8, 8) = phi((ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8) | inferred |
| 436 | 0x423760 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 437 | 0x423760 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 438 | 0x423760 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 439 | 0x423760 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 440 | 0x423760 | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 441 | 0x423760 | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 442 | 0x423768 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (ram, 0x95dc7c, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (ram, 0x95dc7c, 4) | inferred |
| 443 | 0x423768 | if ((unique, 0x30c00, 1)) goto (ram, 0x423788, 1) |  | (ram, 0x423788, 1), (unique, 0x30c00, 1) | inferred |
| 444 | 0x42377c | (ram, 0x329980, 8)((const, 0x11, 4), (unique, 0x100000d8, 8)) |  | (ram, 0x329980, 8), (const, 0x11, 4), (unique, 0x100000d8, 8) | inferred |
| 445 | 0x42377c | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0x144, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0x144, 4) | inferred |
| 446 | 0x42377c | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0x144, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0x144, 4) | inferred |
| 447 | 0x42377c | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0x144, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0x144, 4) | inferred |
| 448 | 0x42377c | (ram, 0x9b4fba, 1) = indirect((ram, 0x9b4fba, 1), (const, 0x144, 4)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (const, 0x144, 4) | inferred |
| 449 | 0x42377c | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0x144, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0x144, 4) | inferred |
| 450 | 0x42377c | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x144, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x144, 4) | inferred |
| 451 | 0x42377c | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0x144, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0x144, 4) | inferred |
| 452 | 0x42377c | (ram, 0x9b4fd8, 1) = indirect((ram, 0x9b4fd8, 1), (const, 0x144, 4)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (const, 0x144, 4) | inferred |
| 453 | 0x42377c | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x144, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x144, 4) | inferred |
| 454 | 0x42377c | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x144, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x144, 4) | inferred |
| 455 | 0x42377c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x144, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x144, 4) | inferred |
| 456 | 0x42377c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x144, 4) | inferred |
| 457 | 0x42377c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x144, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x144, 4) | inferred |
| 458 | 0x42377c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x144, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x144, 4) | inferred |
| 459 | 0x42377c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x144, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x144, 4) | inferred |
| 460 | 0x42377c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x144, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x144, 4) | inferred |
| 461 | 0x42377c | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0x95dc7c, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0x95dc7c, 8) | inferred |
| 462 | 0x423784 | (ram, 0x95dc7c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x95dc7c, 4) | (const, 0xffffffff, 4) | inferred |
| 463 | 0x423788 | (ram, 0x95dc7c, 4) = phi((ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (ram, 0x95dc7c, 4) | inferred |
| 464 | 0x423788 | (ram, 0x9b4fb8, 1) = phi((ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (ram, 0x9b4fb8, 1) | inferred |
| 465 | 0x423788 | (ram, 0x9b4fb9, 1) = phi((ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (ram, 0x9b4fb9, 1) | inferred |
| 466 | 0x423788 | (ram, 0x9b4fba, 1) = phi((ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (ram, 0x9b4fba, 1) | inferred |
| 467 | 0x423788 | (ram, 0x9b4fbb, 1) = phi((ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | inferred |
| 468 | 0x423788 | (ram, 0x9b4fbc, 1) = phi((ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1) | inferred |
| 469 | 0x423788 | (ram, 0x9b4fc8, 8) = phi((ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8) | inferred |
| 470 | 0x423788 | (ram, 0x9b4fd8, 1) = phi((ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (ram, 0x9b4fd8, 1) | inferred |
| 471 | 0x423788 | (ram, 0x9b4fd9, 1) = phi((ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1) | inferred |
| 472 | 0x423788 | (ram, 0x9b4fe8, 8) = phi((ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8) | inferred |
| 473 | 0x423788 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 474 | 0x423788 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 475 | 0x423788 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 476 | 0x423788 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 477 | 0x423788 | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 478 | 0x423788 | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 479 | 0x42378c | (ram, 0x31c990, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | inferred |
| 480 | 0x42378c | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0x14b, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0x14b, 4) | inferred |
| 481 | 0x42378c | (ram, 0x9b4fb8, 1) = indirect((ram, 0x9b4fb8, 1), (const, 0x14b, 4)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1), (const, 0x14b, 4) | inferred |
| 482 | 0x42378c | (ram, 0x9b4fb9, 1) = indirect((ram, 0x9b4fb9, 1), (const, 0x14b, 4)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1), (const, 0x14b, 4) | inferred |
| 483 | 0x42378c | (ram, 0x9b4fba, 1) = indirect((ram, 0x9b4fba, 1), (const, 0x14b, 4)) | (ram, 0x9b4fba, 1) | (ram, 0x9b4fba, 1), (const, 0x14b, 4) | inferred |
| 484 | 0x42378c | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0x14b, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0x14b, 4) | inferred |
| 485 | 0x42378c | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x14b, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x14b, 4) | inferred |
| 486 | 0x42378c | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0x14b, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0x14b, 4) | inferred |
| 487 | 0x42378c | (ram, 0x9b4fd8, 1) = indirect((ram, 0x9b4fd8, 1), (const, 0x14b, 4)) | (ram, 0x9b4fd8, 1) | (ram, 0x9b4fd8, 1), (const, 0x14b, 4) | inferred |
| 488 | 0x42378c | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x14b, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x14b, 4) | inferred |
| 489 | 0x42378c | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x14b, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x14b, 4) | inferred |
| 490 | 0x42378c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x14b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x14b, 4) | inferred |
| 491 | 0x42378c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x14b, 4) | inferred |
| 492 | 0x42378c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x14b, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x14b, 4) | inferred |
| 493 | 0x42378c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x14b, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x14b, 4) | inferred |
| 494 | 0x42378c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x14b, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x14b, 4) | inferred |
| 495 | 0x42378c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x14b, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x14b, 4) | inferred |
| 496 | 0x42379c | return  |  | (const, 0x0, 8) | inferred |
| 497 | 0x42379c | (ram, 0x95dc7c, 4) = copy((ram, 0x95dc7c, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4) | inferred |
| 498 | 0x42379c | (ram, 0x9b4fb8, 1) = copy((ram, 0x9b4fb8, 1)) | (ram, 0x9b4fb8, 1) | (ram, 0x9b4fb8, 1) | inferred |
| 499 | 0x42379c | (ram, 0x9b4fb9, 1) = copy((ram, 0x9b4fb9, 1)) | (ram, 0x9b4fb9, 1) | (ram, 0x9b4fb9, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4235a4\n0x4235c0"]
    BB1["Block 1\n0x4235c4\n0x423624"]
    BB2["Block 2\n0x423628\n0x423650"]
    BB3["Block 3\n0x423654\n0x423670"]
    BB4["Block 4\n0x423674\n0x423694"]
    BB5["Block 5\n0x423698\n0x4236a4"]
    BB6["Block 6\n0x4236a8\n0x4236b4"]
    BB7["Block 7\n0x4236b8\n0x4236c4"]
    BB8["Block 8\n0x4236c8\n0x4236d4"]
    BB9["Block 9\n0x4236d8\n0x4236e4"]
    BB10["Block 10\n0x4236e8\n0x423700"]
    BB11["Block 11\n0x423704\n0x423704"]
    BB12["Block 12\n0x423708\n0x423708"]
    BB13["Block 13\n0x42370c\n0x423718"]
    BB14["Block 14\n0x42371c\n0x423728"]
    BB15["Block 15\n0x42372c\n0x423738"]
    BB16["Block 16\n0x42373c\n0x423754"]
    BB17["Block 17\n0x423758\n0x423758"]
    BB18["Block 18\n0x42375c\n0x42375c"]
    BB19["Block 19\n0x423760\n0x423768"]
    BB20["Block 20\n0x42376c\n0x423784"]
    BB21["Block 21\n0x423788\n0x42379c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4235a4 | 0x4235c0 | 0 | 2 |
| 1 | 0x4235c4 | 0x423624 | 1 | 2 |
| 2 | 0x423628 | 0x423650 | 1 | 1 |
| 3 | 0x423654 | 0x423670 | 3 | 2 |
| 4 | 0x423674 | 0x423694 | 1 | 1 |
| 5 | 0x423698 | 0x4236a4 | 2 | 2 |
| 6 | 0x4236a8 | 0x4236b4 | 1 | 1 |
| 7 | 0x4236b8 | 0x4236c4 | 2 | 2 |
| 8 | 0x4236c8 | 0x4236d4 | 1 | 1 |
| 9 | 0x4236d8 | 0x4236e4 | 2 | 2 |
| 10 | 0x4236e8 | 0x423700 | 1 | 2 |
| 11 | 0x423704 | 0x423704 | 1 | 1 |
| 12 | 0x423708 | 0x423708 | 2 | 1 |
| 13 | 0x42370c | 0x423718 | 2 | 2 |
| 14 | 0x42371c | 0x423728 | 1 | 1 |
| 15 | 0x42372c | 0x423738 | 2 | 2 |
| 16 | 0x42373c | 0x423754 | 1 | 2 |
| 17 | 0x423758 | 0x423758 | 1 | 1 |
| 18 | 0x42375c | 0x42375c | 2 | 1 |
| 19 | 0x423760 | 0x423768 | 2 | 2 |
| 20 | 0x42376c | 0x423784 | 1 | 1 |
| 21 | 0x423788 | 0x42379c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4235a4\n0x4235c3"]
    BB1["Block 1\n0x4235c4\n0x423627"]
    BB2["Block 2\n0x423628\n0x423653"]
    BB3["Block 3\n0x423654\n0x423673"]
    BB4["Block 4\n0x423674\n0x423697"]
    BB5["Block 5\n0x423698\n0x4236a7"]
    BB6["Block 6\n0x4236a8\n0x4236b7"]
    BB7["Block 7\n0x4236b8\n0x4236c7"]
    BB8["Block 8\n0x4236c8\n0x4236d7"]
    BB9["Block 9\n0x4236d8\n0x4236e7"]
    BB10["Block 10\n0x4236e8\n0x423703"]
    BB11["Block 11\n0x423704\n0x423707"]
    BB12["Block 12\n0x423708\n0x42370b"]
    BB13["Block 13\n0x42370c\n0x42371b"]
    BB14["Block 14\n0x42371c\n0x42372b"]
    BB15["Block 15\n0x42372c\n0x42373b"]
    BB16["Block 16\n0x42373c\n0x423757"]
    BB17["Block 17\n0x423758\n0x42375b"]
    BB18["Block 18\n0x42375c\n0x42375f"]
    BB19["Block 19\n0x423760\n0x42376b"]
    BB20["Block 20\n0x42376c\n0x423787"]
    BB21["Block 21\n0x423788\n0x42379f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4235a4 | 0x4235c3 | 8 |
| 1 | 0x4235c4 | 0x423627 | 25 |
| 2 | 0x423628 | 0x423653 | 11 |
| 3 | 0x423654 | 0x423673 | 8 |
| 4 | 0x423674 | 0x423697 | 9 |
| 5 | 0x423698 | 0x4236a7 | 4 |
| 6 | 0x4236a8 | 0x4236b7 | 4 |
| 7 | 0x4236b8 | 0x4236c7 | 4 |
| 8 | 0x4236c8 | 0x4236d7 | 4 |
| 9 | 0x4236d8 | 0x4236e7 | 4 |
| 10 | 0x4236e8 | 0x423703 | 7 |
| 11 | 0x423704 | 0x423707 | 1 |
| 12 | 0x423708 | 0x42370b | 1 |
| 13 | 0x42370c | 0x42371b | 4 |
| 14 | 0x42371c | 0x42372b | 4 |
| 15 | 0x42372c | 0x42373b | 4 |
| 16 | 0x42373c | 0x423757 | 7 |
| 17 | 0x423758 | 0x42375b | 1 |
| 18 | 0x42375c | 0x42375f | 1 |
| 19 | 0x423760 | 0x42376b | 3 |
| 20 | 0x42376c | 0x423787 | 7 |
| 21 | 0x423788 | 0x42379f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |
| 19 | 20 |
| 19 | 21 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31cd30, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x329980, 8) |
| call_arg | callee: (ram, 0x329980, 8) |
| call_arg | callee: (ram, 0x329980, 8) |
| call_arg | callee: (ram, 0x329980, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x329980, 8) |
| call_arg | callee: (ram, 0x329980, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x329980, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LIB_GameServiceUpdate["LIB_GameServiceUpdate"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    LIB_GameServiceUpdate -->|"call"| NVThreadGetCurrentJNIEnv_callee
    NewObject_callee["NewObject"]
    LIB_GameServiceUpdate -->|"call"| NewObject_callee
    None_callee[""]
    LIB_GameServiceUpdate --->|"indirect"| None_callee
    None_callee[""]
    LIB_GameServiceUpdate --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    LIB_GameServiceUpdate -->|"call"| __android_log_print_callee
    None_callee[""]
    LIB_GameServiceUpdate --->|"indirect"| None_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    LIB_GameServiceUpdate -->|"call"| pthread_mutex_lock_callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    LIB_GameServiceUpdate -->|"call"| OS_ApplicationEvent_callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    LIB_GameServiceUpdate -->|"call"| OS_ApplicationEvent_callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    LIB_GameServiceUpdate -->|"call"| OS_ApplicationEvent_callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    LIB_GameServiceUpdate -->|"call"| OS_ApplicationEvent_callee
    operator_delete___callee["operator.delete[]"]
    LIB_GameServiceUpdate -->|"call"| operator_delete___callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    LIB_GameServiceUpdate -->|"call"| OS_ApplicationEvent_callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    LIB_GameServiceUpdate -->|"call"| OS_ApplicationEvent_callee
    operator_delete___callee["operator.delete[]"]
    LIB_GameServiceUpdate -->|"call"| operator_delete___callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    LIB_GameServiceUpdate -->|"call"| OS_ApplicationEvent_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    LIB_GameServiceUpdate -->|"call"| pthread_mutex_unlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4235c4` | No | No |  |
| `NewObject` | `_JNIEnv` | `0x31cd30` | `0x4235ec` | No | Yes | NewObject |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x423608` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42361c` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x423640` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x423650` | Yes | No |  |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x423660` | No | Yes | pthread_mutex_lock |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x423690` | No | Yes | OS_ApplicationEvent |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x4236b0` | No | Yes | OS_ApplicationEvent |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x4236d0` | No | Yes | OS_ApplicationEvent |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x4236f8` | No | Yes | OS_ApplicationEvent |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x423704` | No | Yes | operator.delete[] |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x423724` | No | Yes | OS_ApplicationEvent |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x42374c` | No | Yes | OS_ApplicationEvent |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x423758` | No | Yes | operator.delete[] |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x42377c` | No | Yes | OS_ApplicationEvent |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x42378c` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d4b0` | — | — | INDIRECTION | No | Yes |
| `0x8a23e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | LIB_GameServiceUpdate | — | WRITE | Yes | Yes |
