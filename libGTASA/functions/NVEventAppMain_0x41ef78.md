# Function: `NVEventAppMain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41ef78` |
| **Signature** | `int32_t NVEventAppMain(int32_t argc, char * * argv)` |
| **Return Type** | `typedef int32_t __int32_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 368 |
| **Body Range** | `0x41ef78` .. `0x41f537` |

## Function Metadata

**Comment:**

ANDMain.cpp:383
DWARF DIE: 22b9a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41ef78
 * Signature: int32_t NVEventAppMain(int32_t argc, char * * argv)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ApplicationPreinit @ 0x31d8e0 | (global)
 * CALLEE: AND_KeyboardInitialize @ 0x41d9d0 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: gettimeofday @ 0x3316c0 | <EXTERNAL>
 * CALLEE: pthread_key_create @ 0x328db0 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: pthread_setspecific @ 0x31b790 | <EXTERNAL>
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_init @ 0x331360 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_settype @ 0x32efb0 | <EXTERNAL>
 * CALLEE: pthread_mutex_init @ 0x32df90 | <EXTERNAL>
 * CALLEE: initGraphics @ 0x41e4ac | (global)
 * CALLEE: ProcessEvents @ 0x41e778 | (global)
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallBooleanMethod @ 0x326a70 | _JNIEnv
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: AND_SystemInitialize @ 0x41f5f0 | (global)
 * CALLEE: CallIntMethod @ 0x31ab00 | _JNIEnv
 * CALLEE: OS_ApplicationInitialize @ 0x330390 | (global)
 * CALLEE: OS_ApplicationEvent @ 0x329980 | (global)
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: OS_ApplicationStartup @ 0x31e400 | (global)
 * CALLEE: usleep @ 0x32f090 | <EXTERNAL>
 * CALLEE: OS_ApplicationTick @ 0x322ec0 | (global)
 * CALLEE: AND_GamepadUpdate @ 0x41ccd4 | (global)
 * CALLEE: AND_FileUpdate @ 0x41b5b8 | (global)
 * CALLEE: AND_BillingUpdate @ 0x41fb34 | (global)
 * CALLEE: pthread_key_delete @ 0x320f70 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: pthread_mutex_destroy @ 0x32f860 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_destroy @ 0x3205a0 | <EXTERNAL>
 * TYPE: undefined4 | undefined4
 * TYPE: pthread_mutex_t * | pthread_mutex_t
 * TYPE: typedef OSMutex void * | typedef OSMutex void
 * TYPE: typedef pthread_key_t int | typedef pthread_key_t int
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: bool | bool
 * TYPE: typedef int32_t __int32_t | typedef int32_t __int32_t
 * TYPE: char * * | char
 * TYPE: uint | uint
 * TYPE: undefined8 * | undefined8
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: double | double
 * TYPE: /time.h/timeval
pack()
Structure timeval {
   0   __time_t   8   tv_sec   ""
   8   __suseconds_t    | /time.h/timeval
pack()
Structure timeval {
   0   __time_t   8   tv_sec   ""
   8   __suseconds_t   8   tv_usec   ""
}
Length: 16 Alignment: 8
 */

/* ANDMain.cpp:383
   DWARF DIE: 22b9a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32_t NVEventAppMain(int32_t argc,char **argv)

{
  pthread_mutex_t *ppVar1;
  OSMutex pvVar2;
  pthread_key_t __key;
  jboolean jVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  undefined8 *__pointer;
  pthread_mutex_t *ppVar7;
  JNIEnv_conflict *pJVar8;
  char *pcVar9;
  double dVar10;
  double dVar11;
  timeval local_a0;
  uint local_84;
  
                    /* Unresolved local var: bool OSQuit@[???]
                       Unresolved local var: bool quit@[???]
                       Unresolved local var: int val@[???]
                       Unresolved local var: int mem@[???]
                       Unresolved local var: OSNetworkConnection state@[???]
                       Unresolved local var: double base_time@[???]
                       Unresolved local var: int procs@[???] */
  OS_ApplicationPreinit();
  AND_KeyboardInitialize();
                    /* Begin: inline void AND_GamepadInitialize(void)
                       Begin: lexical_block_0_0
                       Unresolved local var: int padId@[???] */
  memset(lastGamepadAxis,0,0x60);
                    /* Begin: inline void AND_TimeInitialize(void)
                       Unresolved local var: timeval tv@[???] */
  gettimeofday(&local_a0,(__timezone_ptr_t)0x0);
                    /* Begin: inline void AND_ThreadInitialize(void) */
  base_time = (double)local_a0.tv_usec / 1000000.0 + (double)local_a0.tv_sec;
  if (ANDThread_Initted == false) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: ANDThreadData * mainThreadTLS@[???] */
    pthread_key_create((pthread_key_t *)&ANDThreadStorageKey,ANDThreadData::Destroy);
    __pointer = malloc(0x18);
    __key = ANDThreadStorageKey;
    __pointer[1] = 0;
    __pointer[2] = 0;
    *__pointer = 0;
    pthread_setspecific(__key,__pointer);
    ANDThread_Initted = true;
  }
                    /* Begin: inline void AND_FileInitialize(void)
                       Begin: inline OSMutex OS_MutexCreate(char * name)
                       Unresolved local var: ANDMutex * ret@[???] */
  ppVar7 = operator_new(0x30);
                    /* Begin: inline void ANDMutex(ANDMutex * this) */
  ppVar1 = ppVar7 + 1;
  pthread_mutexattr_init((pthread_mutexattr_t *)ppVar1);
  pthread_mutexattr_settype((pthread_mutexattr_t *)ppVar1,1);
  pthread_mutex_init(ppVar7,(pthread_mutexattr_t *)ppVar1);
  fileMutex = ppVar7;
  if (DoInitGraphics != false) {
    initGraphics();
  }
  bVar5 = false;
  if (IsInitGraphics != false) goto LAB_0041f0e0;
  while ((IsAndroidPaused != 0 || (bVar4 = bVar5 != true, bVar5 = true, bVar4))) {
    while( true ) {
      NVEventAppMain::iter = NVEventAppMain::iter + 1;
      bVar5 = ProcessEvents(false);
      if (IsInitGraphics == false) break;
LAB_0041f0e0:
      if (IsAndroidPaused == 0) goto LAB_0041f0fc;
    }
  }
LAB_0041f0fc:
                    /* Begin: inline void OS_ThreadMakeCurrent(void) */
  pthread_mutex_lock(AndroidEGLContext);
                    /* Begin: inline void NVEventEGLMakeCurrent(void)
                       Unresolved local var: JNIEnv.conflict * jniEnv@[???] */
  pJVar8 = NVThreadGetCurrentJNIEnv();
  if ((pJVar8 == (JNIEnv_conflict *)0x0) || (s_event_globalThiz == (jobject_conflict)0x0)) {
    pcVar9 = "Error: No valid JNI env in MakeCurrent";
LAB_0041f158:
    __android_log_print(3,"NVEvent",pcVar9);
  }
  else {
    jVar3 = _JNIEnv::CallBooleanMethod(pJVar8,s_event_globalThiz,s_makeCurrent);
    if (jVar3 == '\0') {
      pcVar9 = "Error: MakeCurrent failed";
      goto LAB_0041f158;
    }
  }
  AND_SystemInitialize();
                    /* Begin: inline int AND_DeviceType(void)
                       Unresolved local var: JNIEnv.conflict * env@[???] */
  pJVar8 = NVThreadGetCurrentJNIEnv();
  uVar6 = _JNIEnv::CallIntMethod(pJVar8,s_event_globalThiz,s_GetDeviceType);
                    /* Begin: inline void AND_BillingInit(void)
                       Begin: inline OSMutex OS_MutexCreate(char * name)
                       Unresolved local var: ANDMutex * ret@[???] */
  isLowMemoryDevice = (bool)(((byte)(uVar6 >> 1) ^ 0xff) & 1 | (int)uVar6 >> 6 < 0xfa);
  ppVar7 = operator_new(0x30);
                    /* Begin: inline void ANDMutex(ANDMutex * this) */
  ppVar1 = ppVar7 + 1;
  pthread_mutexattr_init((pthread_mutexattr_t *)ppVar1);
  pthread_mutexattr_settype((pthread_mutexattr_t *)ppVar1,1);
  pthread_mutex_init(ppVar7,(pthread_mutexattr_t *)ppVar1);
  billingMutex = ppVar7;
                    /* Begin: inline void AND_GameServiceInit(void)
                       Begin: inline OSMutex OS_MutexCreate(char * name)
                       Unresolved local var: ANDMutex * ret@[???] */
  ppVar7 = operator_new(0x30);
                    /* Begin: inline void ANDMutex(ANDMutex * this) */
  ppVar1 = ppVar7 + 1;
  pthread_mutexattr_init((pthread_mutexattr_t *)ppVar1);
  pthread_mutexattr_settype((pthread_mutexattr_t *)ppVar1,1);
  pthread_mutex_init(ppVar7,(pthread_mutexattr_t *)ppVar1);
  s_conflictHandler = (LIB_GameServiceConflictHandler *)0x0;
  gameServiceMutex = ppVar7;
  bVar4 = OS_ApplicationInitialize(argc,argv);
  if (!bVar4) {
    return 0;
  }
  local_84 = 0;
  AND_AppInitialized = true;
                    /* Begin: inline bool OS_ServiceIsWifiAvailable(void)
                       Unresolved local var: JNIEnv.conflict * env@[???] */
  pJVar8 = NVThreadGetCurrentJNIEnv();
  jVar3 = _JNIEnv::CallBooleanMethod(pJVar8,s_event_globalThiz,s_IsWifiAvailable);
  if (jVar3 == '\0') {
                    /* Begin: inline bool OS_ServiceIsNetworkAvailable(void)
                       Unresolved local var: JNIEnv.conflict * env@[???] */
    pJVar8 = NVThreadGetCurrentJNIEnv();
    jVar3 = _JNIEnv::CallBooleanMethod(pJVar8,s_event_globalThiz,s_IsNetworkAvailable);
    if (jVar3 != '\0') {
      local_84 = 1;
    }
  }
  else {
    local_84 = 2;
  }
  OS_ApplicationEvent(OSET_NetworkChanged,&local_84);
                    /* Begin: inline void OS_ThreadUnmakeCurrent(void)
                       Begin: inline void NVEventEGLUnmakeCurrent(void)
                       Unresolved local var: JNIEnv.conflict * jniEnv@[???] */
  pJVar8 = NVThreadGetCurrentJNIEnv();
  if ((pJVar8 == (JNIEnv_conflict *)0x0) || (s_event_globalThiz == (jobject_conflict)0x0)) {
    pcVar9 = "Error: No valid JNI env in UnMakeCurrent";
  }
  else {
    jVar3 = _JNIEnv::CallBooleanMethod(pJVar8,s_event_globalThiz,s_unMakeCurrent);
    if (jVar3 != '\0') goto LAB_0041f2ec;
    pcVar9 = "Error: UnMakeCurrent failed";
  }
  __android_log_print(3,"NVEvent",pcVar9);
LAB_0041f2ec:
  pthread_mutex_unlock(AndroidEGLContext);
  bVar4 = OS_ApplicationStartup(windowSize[0],windowSize[1],argc,argv);
  if (bVar4) {
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: timeval tv@[???] */
    AND_AppStarted = true;
    gettimeofday(&local_a0,(__timezone_ptr_t)0x0);
    if (bVar5 == false) {
      dVar11 = (double)local_a0.tv_usec / 1000000.0 + (double)local_a0.tv_sec;
      do {
                    /* Begin: lexical_block_12
                       Unresolved local var: double current_time@[???]
                       Unresolved local var: double DeltaTime@[???] */
        bVar5 = ProcessEvents(false);
        while (((!bVar5 && (IsAndroidPaused != 0)) && (IsAndroidInMultiplayer == 0))) {
          bVar5 = ProcessEvents(false);
          usleep(25000);
        }
                    /* Begin: inline double OS_TimeAccurate(void)
                       Unresolved local var: timeval tv@[???]
                       Unresolved local var: double current_time@[???]
                       Unresolved local var: double usec@[???] */
        gettimeofday(&local_a0,(__timezone_ptr_t)0x0);
        if ((local_a0.tv_usec < 0xf4241) && (-1 < local_a0.tv_usec)) {
          dVar10 = (double)local_a0.tv_usec / 1000000.0;
        }
        else {
                    /* Begin: lexical_block_12_0_0
                       Unresolved local var: double new_usec@[???] */
          dVar10 = (OS_TimeAccurate::last_current_time -
                   (double)(uint)(int)OS_TimeAccurate::last_current_time) + 0.00033;
        }
        OS_TimeAccurate::last_current_time = dVar10 + (double)local_a0.tv_sec;
        if (5.0 < OS_TimeAccurate::last_current_time - OS_TimeAccurate::lastPrint) {
          OS_TimeAccurate::lastPrint = OS_TimeAccurate::last_current_time;
        }
        dVar10 = OS_TimeAccurate::last_current_time - base_time;
        dVar11 = dVar10 - dVar11;
        bVar4 = OS_ApplicationTick((float)dVar11);
        AND_GamepadUpdate();
        AND_FileUpdate(dVar11);
        AND_BillingUpdate(false);
        dVar11 = dVar10;
      } while (bVar5 == false && ((bVar4 ^ 0xffU) & 1) == 0);
    }
    OS_ApplicationEvent(OSET_RequestExit,(void *)0x0);
                    /* Begin: inline void AND_ThreadCleanup(void) */
    pthread_key_delete(ANDThreadStorageKey);
                    /* Begin: inline void AND_BillingShutdown(void) */
    if (items != (ANDBillingItem *)0x0) {
      free(items);
      items = (ANDBillingItem *)0x0;
      numItems = 0;
    }
    pvVar2 = billingMutex;
                    /* Begin: inline void OS_MutexDelete(OSMutex toDelete) */
    if (billingMutex != (OSMutex)0x0) {
                    /* Begin: inline void ~ANDMutex(ANDMutex * this) */
      pthread_mutex_destroy(billingMutex);
      pthread_mutexattr_destroy((pthread_mutexattr_t *)((long)pvVar2 + 0x28));
      operator_delete(pvVar2);
    }
                    /* Begin: inline void AND_GameServiceShutdown(void) */
    billingMutex = (OSMutex)0x0;
    AND_ClearAchievementData(true);
    pvVar2 = billingMutex;
                    /* Begin: inline void OS_MutexDelete(OSMutex toDelete) */
    if (billingMutex != (OSMutex)0x0) {
                    /* Begin: inline void ~ANDMutex(ANDMutex * this) */
      pthread_mutex_destroy(billingMutex);
      pthread_mutexattr_destroy((pthread_mutexattr_t *)((long)pvVar2 + 0x28));
      operator_delete(pvVar2);
    }
                    /* Begin: inline void AND_FileCleanup(void) */
    pvVar2 = fileMutex;
                    /* Begin: inline void OS_MutexDelete(OSMutex toDelete) */
    if (fileMutex != (OSMutex)0x0) {
                    /* Begin: inline void ~ANDMutex(ANDMutex * this) */
      pthread_mutex_destroy(fileMutex);
      pthread_mutexattr_destroy((pthread_mutexattr_t *)((long)pvVar2 + 0x28));
      operator_delete(pvVar2);
    }
    fileMutex = (OSMutex)0x0;
  }
  else {
    OS_ApplicationEvent(OSET_RequestExit,(void *)0x0);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41ef78` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x41ef78` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x41ef78` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x41efac` | **CALL** | `` | `(ram, 0x31d8e0, 8)` | Direct function call |
| 4 | `0x41efac` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41efac` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41efac` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41efac` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x41efac` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x41efac` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41efac` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41efac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41efac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41efac` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x41efac` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41efac` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41efac` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41efac` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x41efac` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x41efac` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x41efac` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x41efac` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x41efac` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x41efac` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x41efac` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x41efac` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x41efac` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x41efac` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x41efac` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x41efac` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x41efac` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x41efac` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x41efac` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x41efac` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x41efb0` | **CALL** | `` | `(ram, 0x41d9d0, 8)` | Direct function call |
| 35 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x41efb0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x41efb0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x41efb0` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x41efb0` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x41efb0` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x41efb0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x41efb0` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x41efb0` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x41efb0` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x41efc4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100002d0, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 66 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x41efc4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x41efc4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x41efc4` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x41efc4` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x41efc4` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x41efc4` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x41efc4` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x41efc4` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x41efc4` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x41efc4` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(const, 0x0, 8), (const, 0x9b48a8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x41efd0` | **CALL** | `` | `(ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8)` | Direct function call |
| 98 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x41efd0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x41efd0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x41efd0` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x41efd0` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x41efd0` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x41efd0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x41efd0` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x41efd0` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x41efd0` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x41eff4` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(stack, 0xffffffffffffff68, 8)` | P-code operation |
| 129 | `0x41eff8` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffff60, 8)` | P-code operation |
| 130 | `0x41effc` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x412e848000000000, 8)` | Floating-point division |
| 131 | `0x41f000` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point addition |
| 132 | `0x41f008` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9b4f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 133 | `0x41f008` | **CBRANCH** | `` | `(ram, 0x41f04c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 134 | `0x41f020` | **CALL** | `` | `(ram, 0x328db0, 8), (unique, 0x1000037d, 8), (unique, 0x100002b8, 8)` | Direct function call |
| 135 | `0x41f020` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x41f020` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x41f020` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x41f020` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x41f020` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x41f020` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x41f020` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x41f020` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x41f020` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x41f020` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x41f020` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x41f020` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x41f020` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x41f020` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x41f020` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x41f020` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x41f020` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x41f020` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x41f020` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x41f020` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x41f020` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x41f020` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x41f020` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(register, 0x5000, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x41f020` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x41f020` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x41f020` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x41f020` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x41f020` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x41f020` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x41f020` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x41f020` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(const, 0x0, 8), (const, 0x4367a4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x41f020` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(const, 0x0, 8), (const, 0x9b4efc, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x41f020` | **CAST** | `(unique, 0x1000037d, 8)` | `(unique, 0x100002d8, 8)` | Type cast without changing bit representation |
| 168 | `0x41f028` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x18, 8)` | Direct function call |
| 169 | `0x41f028` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x41f028` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x41f028` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x41f028` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x41f028` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x41f028` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x41f028` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x41f028` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x41f028` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x41f028` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x41f028` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x41f028` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x41f028` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x41f028` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x41f028` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x41f028` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x41f028` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x41f028` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x41f028` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x41f028` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x41f028` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x41f028` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x41f028` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x41f028` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x41f028` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x41f028` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x41f028` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x41f028` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x41f028` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x41f028` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x41f028` | **COPY** | `(unique, 0x10000331, 4)` | `(ram, 0x9b4efc, 4)` | Direct copy/assignment of a value |
| 200 | `0x41f038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 201 | `0x41f038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 202 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x41f038` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x41f038` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x41f038` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x41f038` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x41f038` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x41f038` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x41f038` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x41f038` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x41f038` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x41f038` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x41f038` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x41f038` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x41f038` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x41f038` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x41f038` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x41f038` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x41f038` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x41f038` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x41f038` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x41f038` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x41f038` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x41f03c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8)` | Store value to memory address |
| 261 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x41f03c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x41f03c` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x41f03c` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x41f03c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x41f03c` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x41f03c` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x41f03c` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x41f040` | **CALL** | `` | `(ram, 0x31b790, 8), (unique, 0x10000331, 4), (register, 0x4000, 8)` | Direct function call |
| 290 | `0x41f040` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x41f040` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x41f040` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x41f040` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x41f040` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x41f040` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x41f040` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x41f040` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x41f040` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x41f040` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x41f040` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x41f040` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x41f040` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x41f040` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x41f040` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x41f040` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x41f040` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x41f040` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x41f040` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x41f040` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x41f040` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x41f040` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x41f040` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x41f040` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x41f040` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x41f040` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x41f040` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x41f040` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x41f040` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x41f040` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x41f048` | **COPY** | `(ram, 0x9b4f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 321 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x41f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x41f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x41f04c` | **MULTIEQUAL** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x41f050` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x30, 8)` | Direct function call |
| 352 | `0x41f050` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x41f050` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x41f050` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x41f050` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x41f050` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x41f050` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x41f050` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x41f050` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x41f050` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x41f050` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x41f050` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x41f050` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x41f050` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x41f050` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x41f050` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x41f050` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x41f050` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x41f050` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x41f050` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x41f050` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x41f050` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x41f050` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x41f050` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x41f050` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x41f050` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x41f050` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x41f050` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x41f050` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x41f050` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x41f050` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x41f058` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x41f060` | **CALL** | `` | `(ram, 0x331360, 8), (unique, 0x10000385, 8)` | Direct function call |
| 384 | `0x41f060` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x41f060` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x41f060` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x41f060` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x41f060` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x41f060` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x41f060` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x41f060` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x41f060` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x41f060` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x41f060` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x41f060` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x41f060` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x41f060` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x41f060` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x41f060` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x41f060` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x41f060` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x41f060` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x41f060` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x41f060` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x41f060` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x41f060` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x41f060` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x41f060` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x41f060` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x41f060` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x41f060` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x41f060` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x41f060` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x41f060` | **CAST** | `(unique, 0x10000385, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 415 | `0x41f06c` | **CALL** | `` | `(ram, 0x32efb0, 8), (unique, 0x1000038d, 8), (const, 0x1, 4)` | Direct function call |
| 416 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x41f06c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x41f06c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x41f06c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x41f06c` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x41f06c` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x41f06c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x41f06c` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x41f06c` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x41f06c` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x41f06c` | **CAST** | `(unique, 0x1000038d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 447 | `0x41f078` | **CALL** | `` | `(ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x10000395, 8)` | Direct function call |
| 448 | `0x41f078` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x41f078` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x41f078` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x41f078` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x41f078` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x41f078` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x41f078` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x41f078` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x41f078` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x41f078` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x41f078` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x41f078` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x41f078` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x41f078` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x41f078` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x41f078` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x41f078` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x41f078` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x41f078` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x41f078` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x41f078` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x41f078` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x41f078` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x41f078` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x41f078` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x41f078` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x41f078` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x41f078` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x41f078` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x41f078` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x41f078` | **CAST** | `(unique, 0x10000395, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 479 | `0x41f094` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4eac, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 480 | `0x41f094` | **CBRANCH** | `` | `(ram, 0x41f09c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 481 | `0x41f094` | **COPY** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 482 | `0x41f098` | **CALL** | `` | `(ram, 0x41e4ac, 8)` | Direct function call |
| 483 | `0x41f098` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x41f098` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x41f098` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x41f098` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x41f098` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x41f098` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x41f098` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x41f098` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x41f098` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x41f098` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x41f098` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x41f098` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x41f098` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(unique, 0x10000365, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x41f098` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x41f098` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x41f098` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x41f098` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x41f098` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x41f098` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x41f098` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x41f098` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x41f098` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x41f098` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x41f098` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x41f098` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x41f098` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x41f098` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x41f098` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x41f098` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x41f098` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x41f09c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x41f09c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(unique, 0x10000365, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x41f09c` | **MULTIEQUAL** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x41f0ac` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 544 | `0x41f0b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9b4e90, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 545 | `0x41f0b8` | **CBRANCH** | `` | `(ram, 0x41f0e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 546 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x41f0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x41f0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x41f0c0` | **MULTIEQUAL** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x41f0c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x1, 4)` | Integer addition |
| 577 | `0x41f0d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x41e778, 8), (const, 0x0, 1)` | Direct function call |
| 578 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(unique, 0x22f00, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x41f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x41f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x41f0d0` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x41f0d0` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x41f0d0` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x41f0d0` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x41f0dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4e90, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 609 | `0x41f0dc` | **CBRANCH** | `` | `(ram, 0x41f0ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 610 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x41f0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x41f0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x41f0e0` | **MULTIEQUAL** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x41f0e0` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x41f0e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x95dc5c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 642 | `0x41f0e4` | **CBRANCH** | `` | `(ram, 0x41f0c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 643 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x41f0ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x41f0ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x41f0ec` | **MULTIEQUAL** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x41f0ec` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x4000, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x41f0f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x95dc5c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 675 | `0x41f0f0` | **CBRANCH** | `` | `(ram, 0x41f0c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 676 | `0x41f0f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40a8, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 677 | `0x41f0f8` | **CBRANCH** | `` | `(ram, 0x41f0c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 678 | `0x41f0f8` | **COPY** | `(unique, 0x100002ae, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 679 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x41f0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x41f0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x41f0fc` | **MULTIEQUAL** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x41f0fc` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(unique, 0x100002ae, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x41f108` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4e88, 8)` | Direct function call |
| 711 | `0x41f108` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x41f108` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x41f108` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x41f108` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x41f108` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x41f108` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x41f108` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x41f108` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x41f108` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x41f108` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x41f108` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x41f108` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x41f108` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x41f108` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x41f108` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x41f108` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x41f108` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x41f108` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x41f108` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x41f108` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x41f108` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x41f108` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x41f108` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x41f108` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x41f108` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x41f108` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x41f108` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x41f108` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x41f108` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x41f108` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x41f10c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 742 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x41f10c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x41f10c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x41f10c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x41f10c` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x41f10c` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x41f10c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x41f10c` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x41f10c` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x41f10c` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x41f114` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 773 | `0x41f114` | **CBRANCH** | `` | `(ram, 0x41f148, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 774 | `0x41f11c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b60c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 775 | `0x41f11c` | **CBRANCH** | `` | `(ram, 0x41f148, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 776 | `0x41f128` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 777 | `0x41f128` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x41f128` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x41f128` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x41f128` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x41f128` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x41f128` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x41f128` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x41f128` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x41f128` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x41f128` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x41f128` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x41f128` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x41f128` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x41f128` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x41f128` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x41f128` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x41f128` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x41f128` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x41f128` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x41f128` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x41f128` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x41f128` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x41f128` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x41f128` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x41f128` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x41f128` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x41f128` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x41f128` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x41f128` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x41f128` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x41f130` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 808 | `0x41f130` | **CBRANCH** | `` | `(ram, 0x41f160, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 809 | `0x41f140` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83753a, 8)` | Direct copy/assignment of a value |
| 810 | `0x41f144` | **BRANCH** | `` | `(ram, 0x41f158, 1)` | Unconditional jump to target address |
| 811 | `0x41f154` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x837513, 8)` | Direct copy/assignment of a value |
| 812 | `0x41f158` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x41f158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x41f158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x41f158` | **MULTIEQUAL** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x41f15c` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100002c0, 8), (regist...` | Direct function call |
| 844 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x41f15c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x41f15c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x41f15c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x41f15c` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x41f15c` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x41f15c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x41f15c` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x41f15c` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x41f15c` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x41f15c` | **COPY** | `(unique, 0x100002c0, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 875 | `0x41f160` | **CALL** | `` | `(ram, 0x41f5f0, 8)` | Direct function call |
| 876 | `0x41f160` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x41f160` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x41f160` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x41f160` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x41f160` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x41f160` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x41f160` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x41f160` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x41f160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x41f160` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x41f160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x41f160` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x41f160` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x41f160` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x41f160` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x41f160` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x41f160` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x41f160` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x41f160` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x41f160` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x41f160` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x41f160` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x41f160` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x41f160` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x41f160` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x41f160` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x41f160` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x41f160` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x41f160` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x41f160` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x41f160` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x41f160` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x41f160` | **MULTIEQUAL** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x41f164` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 937 | `0x41f164` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x41f164` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x41f164` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x41f164` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x41f164` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x41f164` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x41f164` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x41f164` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x41f164` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x41f164` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x41f164` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x41f164` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x41f164` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x41f164` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x41f164` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x41f164` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x41f164` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x41f164` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x41f164` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x41f164` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x41f164` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x41f164` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x41f164` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x41f164` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x41f164` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x41f164` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x41f164` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x41f164` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x41f164` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x41f164` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x41f178` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 968 | `0x41f178` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x41f178` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x41f178` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x41f178` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x41f178` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x41f178` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x41f178` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x41f178` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x41f178` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x41f178` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x41f178` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x41f178` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x41f178` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x41f178` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x41f178` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x41f178` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x41f178` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x41f178` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x41f178` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x41f178` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x41f178` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x41f178` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x41f178` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x41f178` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x41f178` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x41f178` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x41f178` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x41f178` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x41f178` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x41f178` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x41f17c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000039d, 4), (const, 0x6, 4)` | Signed (arithmetic) right bit shift |
| 999 | `0x41f17c` | **CAST** | `(unique, 0x1000039d, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1000 | `0x41f188` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1001 | `0x41f188` | **INT_XOR** | `(unique, 0x10000253, 1)` | `(unique, 0x10000254, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 1002 | `0x41f188` | **INT_AND** | `(unique, 0x10000250, 1)` | `(unique, 0x10000253, 1), (const, 0x1, 1)` | Bitwise AND |
| 1003 | `0x41f18c` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(unique, 0x26500, 4), (const, 0xfa, 4)` | Signed integer less-than (<) |
| 1004 | `0x41f190` | **INT_OR** | `(unique, 0x100003a1, 1)` | `(unique, 0x10000250, 1), (unique, 0x5600, 1)` | Bitwise OR |
| 1005 | `0x41f190` | **CAST** | `(unique, 0x74700, 1)` | `(unique, 0x100003a1, 1)` | Type cast without changing bit representation |
| 1006 | `0x41f1a0` | **SUBPIECE** | `(unique, 0x10000254, 1)` | `(unique, 0x7f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1007 | `0x41f1a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x30, 8)` | Direct function call |
| 1008 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x41f1a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x41f1a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x41f1a4` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x41f1a4` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x41f1a4` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(unique, 0x74700, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x41f1a4` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x41f1ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1039 | `0x41f1b4` | **CALL** | `` | `(ram, 0x331360, 8), (unique, 0x100003a2, 8)` | Direct function call |
| 1040 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x41f1b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x41f1b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x41f1b4` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x41f1b4` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x41f1b4` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x41f1b4` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x41f1b4` | **CAST** | `(unique, 0x100003a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1071 | `0x41f1c0` | **CALL** | `` | `(ram, 0x32efb0, 8), (unique, 0x100003aa, 8), (const, 0x1, 4)` | Direct function call |
| 1072 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x41f1c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x41f1c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x41f1c0` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x41f1c0` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x41f1c0` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x41f1c0` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x41f1c0` | **CAST** | `(unique, 0x100003aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1103 | `0x41f1cc` | **CALL** | `` | `(ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x100003b2, 8)` | Direct function call |
| 1104 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x41f1cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x41f1cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x41f1cc` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x41f1cc` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x41f1cc` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x41f1cc` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x41f1cc` | **CAST** | `(unique, 0x100003b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1135 | `0x41f1e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x30, 8)` | Direct function call |
| 1136 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x41f1e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x41f1e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x41f1e0` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x41f1e0` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x41f1e0` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(unique, 0x1000036d, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x41f1e0` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x41f1e0` | **COPY** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1167 | `0x41f1e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1168 | `0x41f1f0` | **CALL** | `` | `(ram, 0x331360, 8), (unique, 0x100003ba, 8)` | Direct function call |
| 1169 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x41f1f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x41f1f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x41f1f0` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x41f1f0` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x41f1f0` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x41f1f0` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x41f1f0` | **CAST** | `(unique, 0x100003ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1200 | `0x41f1fc` | **CALL** | `` | `(ram, 0x32efb0, 8), (unique, 0x100003c2, 8), (const, 0x1, 4)` | Direct function call |
| 1201 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x41f1fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x41f1fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x41f1fc` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x41f1fc` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x41f1fc` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x41f1fc` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x41f1fc` | **CAST** | `(unique, 0x100003c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1232 | `0x41f208` | **CALL** | `` | `(ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x100003ca, 8)` | Direct function call |
| 1233 | `0x41f208` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x41f208` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x41f208` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x41f208` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x41f208` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x41f208` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x41f208` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x41f208` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x41f208` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x41f208` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x41f208` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x41f208` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x41f208` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x41f208` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x41f208` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x41f208` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x41f208` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x41f208` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x41f208` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x41f208` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x41f208` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x41f208` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x41f208` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x41f208` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x41f208` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x41f208` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x41f208` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x41f208` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x41f208` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x41f208` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x41f208` | **CAST** | `(unique, 0x100003ca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1264 | `0x41f224` | **COPY** | `(ram, 0x9b4fb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1265 | `0x41f228` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330390, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1266 | `0x41f228` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x41f228` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x41f228` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x41f228` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x41f228` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x41f228` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x41f228` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x41f228` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x41f228` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x41f228` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x41f228` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x41f228` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x41f228` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x41f228` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x41f228` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x41f228` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x41f228` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x41f228` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x41f228` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x41f228` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x41f228` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x41f228` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x41f228` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x41f228` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x41f228` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x41f228` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x41f228` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(unique, 0x10000375, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x41f228` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x41f228` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x41f228` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x41f228` | **COPY** | `(unique, 0x10000375, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1297 | `0x41f22c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1298 | `0x41f22c` | **CBRANCH** | `` | `(ram, 0x41f508, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1299 | `0x41f238` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1300 | `0x41f23c` | **COPY** | `(ram, 0x9b4e81, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1301 | `0x41f240` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1302 | `0x41f240` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x41f240` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x41f240` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x41f240` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x41f240` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x41f240` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x41f240` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x41f240` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x41f240` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x41f240` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x41f240` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x41f240` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x41f240` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x41f240` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x41f240` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x41f240` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x41f240` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x41f240` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x41f240` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x41f240` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x41f240` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x41f240` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x41f240` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x41f240` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x41f240` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x41f240` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x41f240` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x41f240` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x41f240` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x41f240` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x41f240` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x41f254` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 1334 | `0x41f254` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x41f254` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x41f254` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x41f254` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x41f254` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x41f254` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x41f254` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x41f254` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x41f254` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x41f254` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x41f254` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x41f254` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x41f254` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x41f254` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x41f254` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x41f254` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x41f254` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x41f254` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x41f254` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x41f254` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x41f254` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x41f254` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x41f254` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x41f254` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x41f254` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x41f254` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x41f254` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x41f254` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x41f254` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x41f254` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x41f254` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x41f25c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1366 | `0x41f25c` | **CBRANCH** | `` | `(ram, 0x41f268, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1367 | `0x41f260` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1368 | `0x41f264` | **BRANCH** | `` | `(ram, 0x41f28c, 1)` | Unconditional jump to target address |
| 1369 | `0x41f268` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1370 | `0x41f268` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x41f268` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x41f268` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x41f268` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x41f268` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x41f268` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x41f268` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x41f268` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x41f268` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x41f268` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x41f268` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x41f268` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x41f268` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x41f268` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x41f268` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x41f268` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x41f268` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x41f268` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x41f268` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x41f268` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x41f268` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x41f268` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x41f268` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x41f268` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x41f268` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x41f268` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x41f268` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x41f268` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x41f268` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x41f268` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x41f268` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x41f27c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 1402 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x41f27c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x41f27c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x41f27c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x41f27c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x41f27c` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x41f27c` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x41f27c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x41f27c` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x41f27c` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x41f27c` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x41f284` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1434 | `0x41f284` | **CBRANCH** | `` | `(ram, 0x41f290, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1435 | `0x41f288` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1436 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x41f290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x41f290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x41f290` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x4040, 4), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x41f290` | **MULTIEQUAL** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x41f294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x41f298` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0x19, 4), (unique, 0x23700, 8)` | Direct function call |
| 1469 | `0x41f298` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x41f298` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x41f298` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x41f298` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x41f298` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x41f298` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x41f298` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x41f298` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x41f298` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x41f298` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x41f298` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x41f298` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x41f298` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x41f298` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x41f298` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x41f298` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x41f298` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x41f298` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x41f298` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x41f298` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x41f298` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x41f298` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x41f298` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x41f298` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x41f298` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x41f298` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x41f298` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x41f298` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x41f298` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x41f298` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x41f298` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x41f29c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1501 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x41f29c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x41f29c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x41f29c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x41f29c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x41f29c` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x41f29c` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x41f29c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x41f29c` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x41f29c` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x41f29c` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x41f2a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1533 | `0x41f2a0` | **CBRANCH** | `` | `(ram, 0x41f2d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1534 | `0x41f2a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b60c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1535 | `0x41f2a8` | **CBRANCH** | `` | `(ram, 0x41f2d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1536 | `0x41f2b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 1537 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x41f2b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x41f2b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x41f2b4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x41f2b4` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x41f2b4` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x41f2b4` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x41f2b4` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x41f2bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1569 | `0x41f2bc` | **CBRANCH** | `` | `(ram, 0x41f2ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1570 | `0x41f2cc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83757d, 8)` | Direct copy/assignment of a value |
| 1571 | `0x41f2d0` | **BRANCH** | `` | `(ram, 0x41f2e4, 1)` | Unconditional jump to target address |
| 1572 | `0x41f2e0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x837554, 8)` | Direct copy/assignment of a value |
| 1573 | `0x41f2e4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x41f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x41f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x41f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x41f2e4` | **MULTIEQUAL** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x41f2e8` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100002c8, 8), (regist...` | Direct function call |
| 1606 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x41f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x41f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x41f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x41f2e8` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x41f2e8` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x41f2e8` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x41f2e8` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x41f2e8` | **COPY** | `(unique, 0x100002c8, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 1638 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x41f2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x41f2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x41f2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x41f2ec` | **MULTIEQUAL** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x41f2f0` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4e88, 8)` | Direct function call |
| 1670 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x41f2f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x41f2f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x41f2f0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x41f2f0` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x41f2f0` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x41f2f0` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x41f2f0` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x41f308` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e400, 8), (ram, 0x95dc54, 4), (ram, 0x95dc58, 4), (register...` | Direct function call |
| 1702 | `0x41f308` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x41f308` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x41f308` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x41f308` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x41f308` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x41f308` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x41f308` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x41f308` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x41f308` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x41f308` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x41f308` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x41f308` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x41f308` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x41f308` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x41f308` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x41f308` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x41f308` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x41f308` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x41f308` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x41f308` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x41f308` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x41f308` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x41f308` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x41f308` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x41f308` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x41f308` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x41f308` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x41f308` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x41f308` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x41f308` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x41f308` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x41f30c` | **CBRANCH** | `` | `(ram, 0x41f4fc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1734 | `0x41f324` | **COPY** | `(ram, 0x9b4e82, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1735 | `0x41f328` | **CALL** | `` | `(ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8)` | Direct function call |
| 1736 | `0x41f328` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x41f328` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x41f328` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x41f328` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x41f328` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x41f328` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x41f328` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x41f328` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x41f328` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x41f328` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x41f328` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x41f328` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x41f328` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x41f328` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x41f328` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x41f328` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x41f328` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x41f328` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x41f328` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x41f328` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x41f328` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x41f328` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x41f328` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x41f328` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x41f328` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x41f328` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x41f328` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x41f328` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x41f328` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x41f328` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x41f328` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x41f32c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40a8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1768 | `0x41f32c` | **CBRANCH** | `` | `(ram, 0x41f438, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1769 | `0x41f344` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(stack, 0xffffffffffffff68, 8)` | P-code operation |
| 1770 | `0x41f34c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffff60, 8)` | P-code operation |
| 1771 | `0x41f350` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x412e848000000000, 8)` | Floating-point division |
| 1772 | `0x41f360` | **FLOAT_ADD** | `(register, 0x5100, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1773 | `0x41f364` | **COPY** | `(unique, 0x10000345, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 1774 | `0x41f368` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(unique, 0x10000345, 8), (unique, 0x1000034d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x41f368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x41f368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x41f368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x41f368` | **MULTIEQUAL** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x41f36c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x41e778, 8), (const, 0x0, 1)` | Direct function call |
| 1807 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x41f36c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x41f36c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x41f36c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x41f36c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x41f36c` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x41f36c` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x41f36c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x41f36c` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x41f36c` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x41f36c` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x41f374` | **CBRANCH** | `` | `(ram, 0x41f3a0, 1), (unique, 0x100002ad, 1)` | Conditional branch based on boolean condition |
| 1839 | `0x41f374` | **BOOL_NEGATE** | `(unique, 0x100002ad, 1)` | `(unique, 0x10000264, 1)` | Boolean NOT (logical negation) |
| 1840 | `0x41f374` | **MULTIEQUAL** | `(unique, 0x10000264, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x41f374` | **MULTIEQUAL** | `(unique, 0x10000265, 4)` | `(ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x41f374` | **MULTIEQUAL** | `(unique, 0x10000269, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x41f374` | **MULTIEQUAL** | `(unique, 0x10000271, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x41f374` | **MULTIEQUAL** | `(unique, 0x10000279, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x41f374` | **MULTIEQUAL** | `(unique, 0x10000281, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x41f374` | **MULTIEQUAL** | `(unique, 0x10000289, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x41f374` | **MULTIEQUAL** | `(unique, 0x10000291, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x41f374` | **MULTIEQUAL** | `(unique, 0x10000299, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x41f374` | **MULTIEQUAL** | `(unique, 0x100002a1, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x41f374` | **MULTIEQUAL** | `(unique, 0x100002a9, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x41f374` | **MULTIEQUAL** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x41f37c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95dc5c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1873 | `0x41f37c` | **CBRANCH** | `` | `(ram, 0x41f3a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1874 | `0x41f384` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9b4e94, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1875 | `0x41f384` | **CBRANCH** | `` | `(ram, 0x41f3a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1876 | `0x41f38c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x41e778, 8), (const, 0x0, 1)` | Direct function call |
| 1877 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(unique, 0x10000265, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(unique, 0x10000269, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(unique, 0x10000271, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(unique, 0x10000279, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(unique, 0x10000281, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(unique, 0x10000289, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(unique, 0x10000291, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x41f38c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000299, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x41f38c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x100002a1, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x41f38c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100002a9, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x41f38c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x41f38c` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x41f38c` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x41f38c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x41f38c` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x41f38c` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x41f38c` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x41f398` | **CALL** | `` | `(ram, 0x32f090, 8), (const, 0x61a8, 4)` | Direct function call |
| 1909 | `0x41f398` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x41f398` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x41f398` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x41f398` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x41f398` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x41f398` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x41f398` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x41f398` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x41f398` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x41f398` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x41f398` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x41f398` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x41f398` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x41f398` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x41f398` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x41f398` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x41f398` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x41f398` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x41f398` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x41f398` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x41f398` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x41f398` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x41f398` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x41f398` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x41f398` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x41f398` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x41f398` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x41f398` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x41f398` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x41f398` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x41f398` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x41f3a8` | **CALL** | `` | `(ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8)` | Direct function call |
| 1941 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(unique, 0x10000265, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(unique, 0x10000269, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(unique, 0x10000271, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(unique, 0x10000279, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(unique, 0x10000281, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(unique, 0x10000289, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(unique, 0x10000291, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x41f3a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000299, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x41f3a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x100002a1, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x41f3a8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100002a9, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x41f3a8` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x41f3a8` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x41f3a8` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x41f3a8` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x41f3b8` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffff60, 8)` | P-code operation |
| 1973 | `0x41f3bc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf4241, 8)` | Signed integer less-than (<) |
| 1974 | `0x41f3bc` | **CBRANCH** | `` | `(ram, 0x41f3d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1975 | `0x41f3c0` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (stack, 0xffffffffffffff68, 8)` | Signed integer less-than (<) |
| 1976 | `0x41f3c0` | **CBRANCH** | `` | `(ram, 0x41f3d0, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 1977 | `0x41f3c4` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(stack, 0xffffffffffffff68, 8)` | P-code operation |
| 1978 | `0x41f3c8` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x412e848000000000, 8)` | Floating-point division |
| 1979 | `0x41f3cc` | **BRANCH** | `` | `(ram, 0x41f3e4, 1)` | Unconditional jump to target address |
| 1980 | `0x41f3d4` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0x9b4f20, 8)` | P-code operation |
| 1981 | `0x41f3d8` | **INT_ZEXT** | `(unique, 0x2b9100, 8)` | `(unique, 0x100003d2, 4)` | Zero-extend integer to a larger bit-width |
| 1982 | `0x41f3d8` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x2b9100, 8)` | P-code operation |
| 1983 | `0x41f3d8` | **CAST** | `(unique, 0x100003d2, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1984 | `0x41f3dc` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(ram, 0x9b4f20, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 1985 | `0x41f3e0` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x3f35a07b352a8438, 8)` | Floating-point addition |
| 1986 | `0x41f3e4` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x41f3e8` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1988 | `0x41f3f0` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f28, 8)` | Floating-point subtraction |
| 1989 | `0x41f3f8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x4014000000000000, 8), (register, 0x5020, 8)` | Floating-point less-than |
| 1990 | `0x41f3f8` | **CBRANCH** | `` | `(ram, 0x41f400, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1991 | `0x41f3fc` | **COPY** | `(unique, 0x10000355, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 1992 | `0x41f400` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (unique, 0x10000355, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x41f404` | **FLOAT_SUB** | `(register, 0x5180, 8)` | `(register, 0x5000, 8), (ram, 0x9b4f08, 8)` | Floating-point subtraction |
| 1994 | `0x41f408` | **FLOAT_SUB** | `(register, 0x5100, 8)` | `(register, 0x5180, 8), (register, 0x5100, 8)` | Floating-point subtraction |
| 1995 | `0x41f40c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5100, 8)` | P-code operation |
| 1996 | `0x41f410` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322ec0, 8), (register, 0x5000, 4)` | Direct function call |
| 1997 | `0x41f410` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x41f410` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(register, 0x5000, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x41f410` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x41f410` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x41f410` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x41f410` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x41f410` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x41f410` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x41f410` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x41f410` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x41f410` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x41f410` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x41f410` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x41f410` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x41f410` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x41f410` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x41f410` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x41f410` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x41f410` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x41f410` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x41f410` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x41f410` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x41f410` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x41f410` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x41f410` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x41f410` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x41f410` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x41f410` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x41f410` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x41f410` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x41f410` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x41f418` | **CALL** | `` | `(ram, 0x41ccd4, 8)` | Direct function call |
| 2029 | `0x41f418` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x41f418` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x41f418` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x41f418` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x41f418` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x41f418` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x41f418` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x41f418` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x41f418` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x41f418` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x41f418` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x41f418` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x41f418` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x41f418` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x41f418` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x41f418` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x41f418` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x41f418` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x41f418` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x41f418` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x41f418` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x41f418` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x41f418` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x41f418` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x41f418` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x41f418` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x41f418` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x41f418` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x41f418` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x41f418` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x41f418` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x41f420` | **CALL** | `` | `(ram, 0x41b5b8, 8), (register, 0x5100, 8)` | Direct function call |
| 2061 | `0x41f420` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x41f420` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x41f420` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x41f420` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x41f420` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x41f420` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x41f420` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x41f420` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x41f420` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x41f420` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x41f420` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x41f420` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x41f420` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x41f420` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x41f420` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x41f420` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x41f420` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x41f420` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x41f420` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x41f420` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x41f420` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x41f420` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x41f420` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x41f420` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x41f420` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x41f420` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x41f420` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x41f420` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x41f420` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x41f420` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x41f420` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x41f428` | **CALL** | `` | `(ram, 0x41fb34, 8), (const, 0x0, 1)` | Direct function call |
| 2093 | `0x41f428` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x41f428` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x41f428` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x41f428` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x41f428` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x41f428` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x41f428` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x41f428` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x41f428` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x41f428` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x41f428` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x41f428` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x41f428` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x41f428` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x41f428` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x41f428` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x41f428` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x41f428` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x41f428` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x41f428` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x41f428` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x41f428` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x41f428` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x41f428` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x41f428` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x41f428` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x41f428` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x41f428` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x41f428` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x41f428` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x41f428` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x41f42c` | **INT_XOR** | `(unique, 0x59000, 1)` | `(register, 0x4000, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 2125 | `0x41f434` | **BOOL_AND** | `(unique, 0x30c00, 1)` | `(unique, 0x100002b4, 1), (unique, 0x100002b5, 1)` | Boolean AND |
| 2126 | `0x41f434` | **CBRANCH** | `` | `(ram, 0x41f368, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2127 | `0x41f434` | **INT_AND** | `(unique, 0x100002b3, 1)` | `(unique, 0x59000, 1), (const, 0x1, 1)` | Bitwise AND |
| 2128 | `0x41f434` | **INT_EQUAL** | `(unique, 0x100002b4, 1)` | `(unique, 0x10000264, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2129 | `0x41f434` | **INT_EQUAL** | `(unique, 0x100002b5, 1)` | `(unique, 0x100002b3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2130 | `0x41f434` | **COPY** | `(unique, 0x1000034d, 8)` | `(register, 0x5180, 8)` | Direct copy/assignment of a value |
| 2131 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2132 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2134 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x41f438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x41f438` | **MULTIEQUAL** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x41f440` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0x0, 4), (const, 0x0, 8)` | Direct function call |
| 2161 | `0x41f440` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x41f440` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x41f440` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x41f440` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x41f440` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x41f440` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x41f440` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x41f440` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x41f440` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x41f440` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x41f440` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x41f440` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x41f440` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x41f440` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x41f440` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x41f440` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x41f440` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x41f440` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x41f440` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x41f440` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x41f440` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x41f440` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x41f440` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x41f440` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x41f440` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x41f440` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x41f440` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x41f440` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x41f440` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x41f450` | **CALL** | `` | `(ram, 0x320f70, 8), (ram, 0x9b4efc, 4)` | Direct function call |
| 2191 | `0x41f450` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x41f450` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x41f450` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x41f450` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x41f450` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x41f450` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x41f450` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x41f450` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x41f450` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x41f450` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x41f450` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x41f450` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x41f450` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x41f450` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x41f450` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x41f450` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x41f450` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x41f450` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x41f450` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x41f450` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x41f450` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x41f450` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x41f450` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x41f450` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x41f450` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x41f450` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x41f450` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x41f450` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x41f450` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x41f460` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4f70, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2221 | `0x41f460` | **CBRANCH** | `` | `(ram, 0x41f478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2222 | `0x41f464` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b4f70, 8)` | Direct function call |
| 2223 | `0x41f464` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x41f464` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x41f464` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x41f464` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x41f464` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x41f464` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x41f464` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x41f464` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x41f464` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x41f464` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x41f464` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x41f464` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x41f464` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x41f464` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x41f464` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x41f464` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x41f464` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x41f464` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x41f464` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x41f464` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x41f464` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x41f464` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x41f464` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x41f464` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x41f464` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x41f464` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x41f464` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x41f464` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x41f464` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x41f468` | **COPY** | `(ram, 0x9b4f70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2253 | `0x41f474` | **COPY** | `(ram, 0x9b4f78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2254 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x41f478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2272 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2274 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2276 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2277 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2278 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2279 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2280 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2281 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2282 | `0x41f478` | **MULTIEQUAL** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2283 | `0x41f478` | **COPY** | `(unique, 0x10000335, 8)` | `(ram, 0x9b4f68, 8)` | Direct copy/assignment of a value |
| 2284 | `0x41f48c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4f68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2285 | `0x41f48c` | **CBRANCH** | `` | `(ram, 0x41f4a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2286 | `0x41f494` | **CALL** | `` | `(ram, 0x32f860, 8), (ram, 0x9b4f68, 8)` | Direct function call |
| 2287 | `0x41f494` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x41f494` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x41f494` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x41f494` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x41f494` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x41f494` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x41f494` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x41f494` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x41f494` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x41f494` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x41f494` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x41f494` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x41f494` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x41f494` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x41f494` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x41f494` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x41f494` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x41f494` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x41f494` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x41f494` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x41f494` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x41f494` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x41f494` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x41f494` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x41f494` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x41f494` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x41f494` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x41f494` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x41f494` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x41f498` | **INT_ADD** | `(unique, 0x100003de, 8)` | `(unique, 0x100003d6, 8), (const, 0x28, 8)` | Integer addition |
| 2317 | `0x41f498` | **CAST** | `(unique, 0x100003d6, 8)` | `(unique, 0x10000335, 8)` | Type cast without changing bit representation |
| 2318 | `0x41f498` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003de, 8)` | Type cast without changing bit representation |
| 2319 | `0x41f49c` | **CALL** | `` | `(ram, 0x3205a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2320 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x41f49c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x41f49c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x41f49c` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x41f49c` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x41f49c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x41f49c` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x41f49c` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x41f49c` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x41f4a4` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x10000335, 8)` | Direct function call |
| 2350 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x41f4a4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x41f4a4` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x41f4a4` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x41f4a4` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x41f4a4` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x41f4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2395 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2396 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2397 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2399 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2401 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2402 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2403 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2404 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x41f4a8` | **MULTIEQUAL** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x41f4ac` | **COPY** | `(ram, 0x9b4f68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2408 | `0x41f4b0` | **CALL** | `` | `(ram, 0x42344c, 8), (const, 0x1, 1)` | Direct function call |
| 2409 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x41f4b0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x41f4b0` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x41f4b0` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x41f4b0` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x41f4b0` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x41f4b0` | **COPY** | `(unique, 0x1000033d, 8)` | `(ram, 0x9b4f68, 8)` | Direct copy/assignment of a value |
| 2439 | `0x41f4b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4f68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2440 | `0x41f4b8` | **CBRANCH** | `` | `(ram, 0x41f4d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2441 | `0x41f4c0` | **CALL** | `` | `(ram, 0x32f860, 8), (ram, 0x9b4f68, 8)` | Direct function call |
| 2442 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x41f4c0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x41f4c0` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x41f4c0` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x41f4c0` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x41f4c0` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x41f4c4` | **INT_ADD** | `(unique, 0x100003ee, 8)` | `(unique, 0x100003e6, 8), (const, 0x28, 8)` | Integer addition |
| 2472 | `0x41f4c4` | **CAST** | `(unique, 0x100003e6, 8)` | `(unique, 0x1000033d, 8)` | Type cast without changing bit representation |
| 2473 | `0x41f4c4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003ee, 8)` | Type cast without changing bit representation |
| 2474 | `0x41f4c8` | **CALL** | `` | `(ram, 0x3205a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2475 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x41f4c8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x41f4c8` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x41f4c8` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x41f4c8` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x41f4c8` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x41f4d0` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x1000033d, 8)` | Direct function call |
| 2505 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x41f4d0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x41f4d0` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x41f4d0` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x41f4d0` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x41f4d0` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2535 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2537 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x41f4d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2543 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2545 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2546 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2547 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2548 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2549 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2550 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2551 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2552 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2553 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2554 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2555 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2556 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2557 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2558 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2559 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x41f4d4` | **MULTIEQUAL** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2563 | `0x41f4d4` | **COPY** | `(unique, 0x10000329, 8)` | `(ram, 0x9b4698, 8)` | Direct copy/assignment of a value |
| 2564 | `0x41f4d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4698, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2565 | `0x41f4d8` | **CBRANCH** | `` | `(ram, 0x41f4f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2566 | `0x41f4e0` | **CALL** | `` | `(ram, 0x32f860, 8), (ram, 0x9b4698, 8)` | Direct function call |
| 2567 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x41f4e0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x41f4e0` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x41f4e0` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x41f4e0` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x41f4e0` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x41f4e4` | **INT_ADD** | `(unique, 0x100003fe, 8)` | `(unique, 0x100003f6, 8), (const, 0x28, 8)` | Integer addition |
| 2597 | `0x41f4e4` | **CAST** | `(unique, 0x100003f6, 8)` | `(unique, 0x10000329, 8)` | Type cast without changing bit representation |
| 2598 | `0x41f4e4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003fe, 8)` | Type cast without changing bit representation |
| 2599 | `0x41f4e8` | **CALL** | `` | `(ram, 0x3205a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2600 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x41f4e8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x41f4e8` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x41f4e8` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x41f4e8` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x41f4e8` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x41f4f0` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x10000329, 8)` | Direct function call |
| 2630 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x41f4f0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x41f4f0` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x41f4f0` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x41f4f0` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x41f4f0` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x41f4f4` | **COPY** | `(ram, 0x9b4698, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2660 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2661 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2662 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2663 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2664 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2665 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2666 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2667 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2668 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2669 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2670 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2671 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2672 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2673 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2674 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2675 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2676 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2677 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2678 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2679 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2680 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2681 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2682 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2683 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2684 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2685 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2686 | `0x41f4f4` | **MULTIEQUAL** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2687 | `0x41f4f8` | **BRANCH** | `` | `(ram, 0x41f508, 1)` | Unconditional jump to target address |
| 2688 | `0x41f504` | **CALL** | `` | `(ram, 0x329980, 8), (const, 0x0, 4), (const, 0x0, 8)` | Direct function call |
| 2689 | `0x41f504` | **INDIRECT** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x41f504` | **INDIRECT** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x41f504` | **INDIRECT** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x41f504` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x41f504` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x41f504` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x41f504` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x41f504` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x41f504` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x41f504` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x41f504` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x41f504` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x41f504` | **INDIRECT** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x41f504` | **INDIRECT** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x41f504` | **INDIRECT** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x41f504` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x41f504` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x41f504` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x41f504` | **INDIRECT** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x41f504` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x41f504` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x41f504` | **INDIRECT** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x41f504` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x41f504` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x41f504` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x41f504` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x41f504` | **INDIRECT** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x41f504` | **INDIRECT** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x41f504` | **INDIRECT** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2722 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2723 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2724 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2725 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (ram, 0x95dc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2726 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (ram, 0x95dc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2727 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2728 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2729 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2730 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2731 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2732 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2733 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2734 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2735 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2736 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2737 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2738 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8), (ram, 0x9b4f08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2739 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2740 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2741 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2742 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2743 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2744 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2745 | `0x41f508` | **MULTIEQUAL** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2746 | `0x41f534` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2747 | `0x41f534` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2748 | `0x41f534` | **COPY** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4)` | Direct copy/assignment of a value |
| 2749 | `0x41f534` | **COPY** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8)` | Direct copy/assignment of a value |
| 2750 | `0x41f534` | **COPY** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8)` | Direct copy/assignment of a value |
| 2751 | `0x41f534` | **COPY** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8)` | Direct copy/assignment of a value |
| 2752 | `0x41f534` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 2753 | `0x41f534` | **COPY** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8)` | Direct copy/assignment of a value |
| 2754 | `0x41f534` | **COPY** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8)` | Direct copy/assignment of a value |
| 2755 | `0x41f534` | **COPY** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4)` | Direct copy/assignment of a value |
| 2756 | `0x41f534` | **COPY** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4)` | Direct copy/assignment of a value |
| 2757 | `0x41f534` | **COPY** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4)` | Direct copy/assignment of a value |
| 2758 | `0x41f534` | **COPY** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8)` | Direct copy/assignment of a value |
| 2759 | `0x41f534` | **COPY** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1)` | Direct copy/assignment of a value |
| 2760 | `0x41f534` | **COPY** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1)` | Direct copy/assignment of a value |
| 2761 | `0x41f534` | **COPY** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1)` | Direct copy/assignment of a value |
| 2762 | `0x41f534` | **COPY** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8)` | Direct copy/assignment of a value |
| 2763 | `0x41f534` | **COPY** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1)` | Direct copy/assignment of a value |
| 2764 | `0x41f534` | **COPY** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4)` | Direct copy/assignment of a value |
| 2765 | `0x41f534` | **COPY** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1)` | Direct copy/assignment of a value |
| 2766 | `0x41f534` | **COPY** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4)` | Direct copy/assignment of a value |
| 2767 | `0x41f534` | **COPY** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1)` | Direct copy/assignment of a value |
| 2768 | `0x41f534` | **COPY** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8)` | Direct copy/assignment of a value |
| 2769 | `0x41f534` | **COPY** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8)` | Direct copy/assignment of a value |
| 2770 | `0x41f534` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 2771 | `0x41f534` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 2772 | `0x41f534` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 2773 | `0x41f534` | **COPY** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8)` | Direct copy/assignment of a value |
| 2774 | `0x41f534` | **COPY** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8)` | Direct copy/assignment of a value |
| 2775 | `0x41f534` | **COPY** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8)` | Direct copy/assignment of a value |
| 2776 | `0x41f534` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2777 | `0x41f534` | **COPY** | `(ram, 0x9b4eb0, 4)` | `(ram, 0x9b4eb0, 4)` | Direct copy/assignment of a value |
| 2778 | `0x41f534` | **COPY** | `(ram, 0x9b4f20, 8)` | `(ram, 0x9b4f20, 8)` | Direct copy/assignment of a value |
| 2779 | `0x41f534` | **COPY** | `(ram, 0x9b4f28, 8)` | `(ram, 0x9b4f28, 8)` | Direct copy/assignment of a value |
| 2780 | `0x41f534` | **COPY** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8)` | Direct copy/assignment of a value |
| 2781 | `0x41f534` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 2782 | `0x41f534` | **COPY** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8)` | Direct copy/assignment of a value |
| 2783 | `0x41f534` | **COPY** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8)` | Direct copy/assignment of a value |
| 2784 | `0x41f534` | **COPY** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4)` | Direct copy/assignment of a value |
| 2785 | `0x41f534` | **COPY** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4)` | Direct copy/assignment of a value |
| 2786 | `0x41f534` | **COPY** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4)` | Direct copy/assignment of a value |
| 2787 | `0x41f534` | **COPY** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8)` | Direct copy/assignment of a value |
| 2788 | `0x41f534` | **COPY** | `(ram, 0x9b4e74, 1)` | `(ram, 0x9b4e74, 1)` | Direct copy/assignment of a value |
| 2789 | `0x41f534` | **COPY** | `(ram, 0x9b4e81, 1)` | `(ram, 0x9b4e81, 1)` | Direct copy/assignment of a value |
| 2790 | `0x41f534` | **COPY** | `(ram, 0x9b4e82, 1)` | `(ram, 0x9b4e82, 1)` | Direct copy/assignment of a value |
| 2791 | `0x41f534` | **COPY** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8)` | Direct copy/assignment of a value |
| 2792 | `0x41f534` | **COPY** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1)` | Direct copy/assignment of a value |
| 2793 | `0x41f534` | **COPY** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4)` | Direct copy/assignment of a value |
| 2794 | `0x41f534` | **COPY** | `(ram, 0x9b4eac, 1)` | `(ram, 0x9b4eac, 1)` | Direct copy/assignment of a value |
| 2795 | `0x41f534` | **COPY** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4)` | Direct copy/assignment of a value |
| 2796 | `0x41f534` | **COPY** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1)` | Direct copy/assignment of a value |
| 2797 | `0x41f534` | **COPY** | `(ram, 0x9b4f08, 8)` | `(ram, 0x9b4f08, 8)` | Direct copy/assignment of a value |
| 2798 | `0x41f534` | **COPY** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8)` | Direct copy/assignment of a value |
| 2799 | `0x41f534` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 2800 | `0x41f534` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 2801 | `0x41f534` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 2802 | `0x41f534` | **COPY** | `(ram, 0x9bd5c0, 8)` | `(ram, 0x9bd5c0, 8)` | Direct copy/assignment of a value |
| 2803 | `0x41f534` | **COPY** | `(ram, 0x9bd6b0, 8)` | `(ram, 0x9bd6b0, 8)` | Direct copy/assignment of a value |
| 2804 | `0x41f534` | **COPY** | `(ram, 0x9bd6b8, 8)` | `(ram, 0x9bd6b8, 8)` | Direct copy/assignment of a value |
| 2805 | `0x41f534` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT2FLOAT | P-code operation |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_84 | (unique, 0x100002a9, 4) | ? | — | 6275 | 7680 | 1405 |
| local_84 | (register, 0x4040, 4) | ? | — | 5240 | 6306 | 1066 |
| local_84 | (register, 0x4040, 4) | ? | — | 5241 | 6306 | 1065 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 385 | 6262 | 5877 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6262 | 6263 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6263 | 6264 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6264 | 6265 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6265 | 6306 | 41 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6266 | 6306 | 40 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6266 | 6267 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6267 | 6305 | 38 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6268 | 6305 | 37 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6269 | 6305 | 36 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6269 | 6304 | 35 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6270 | 6304 | 34 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6270 | 6271 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6271 | 6273 | 2 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6273 | 6296 | 23 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6274 | 6296 | 22 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6274 | 7680 | 1406 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6275 | 6276 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6276 | 7680 | 1404 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6277 | 6278 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6278 | 6279 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6279 | 6280 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6280 | 6281 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6281 | 6296 | 15 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6282 | 6295 | 13 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6282 | 6283 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6283 | 6303 | 20 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6284 | 6303 | 19 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6285 | 6303 | 18 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6285 | 6286 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6286 | 6287 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6287 | 6302 | 15 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6288 | 6302 | 14 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6288 | 6301 | 13 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6289 | 6290 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6290 | 6291 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6291 | 6301 | 10 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6292 | 6301 | 9 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6292 | 6293 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6293 | 6294 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6294 | 6294 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 6272 | 6272 | 0 |
| ppVar1 | (unique, 0x23700, 8) | ? | — | 9511 | 9588 | 77 |
| ppVar1 | (unique, 0x23700, 8) | ? | — | 9512 | 9593 | 81 |
| ppVar1 | (unique, 0x23700, 8) | ? | — | 9513 | 9596 | 83 |
| pvVar2 | (unique, 0x10000329, 8) | ? | — | 788 | 9602 | 8814 |
| pvVar2 | (unique, 0x10000335, 8) | ? | — | 744 | 9598 | 8854 |
| pvVar2 | (unique, 0x1000033d, 8) | ? | — | 769 | 9600 | 8831 |
| __key | (unique, 0x10000331, 4) | ? | — | 150 | 9575 | 9425 |
| jVar3 | (register, 0x4000, 1) | ? | — | 241 | 244 | 3 |
| jVar3 | (register, 0x4000, 1) | ? | — | 399 | 402 | 3 |
| jVar3 | (register, 0x4000, 1) | ? | — | 916 | 919 | 3 |
| jVar3 | (register, 0x4000, 1) | ? | — | 430 | 433 | 3 |
| bVar4 | (unique, 0x30c00, 1) | ? | — | 218 | 220 | 2 |
| bVar4 | (register, 0x4000, 1) | ? | — | 374 | 377 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 475 | 480 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 664 | 7659 | 6995 |
| argc | (register, 0x4000, 4) | ? | — | 374 | 475 | 101 |
| bVar5 | (unique, 0x10000264, 1) | ? | — | 7663 | 9497 | 1834 |
| bVar5 | (unique, 0x100002ae, 1) | ? | — | 9493 | 9494 | 1 |
| bVar5 | (register, 0x4000, 1) | ? | — | 953 | 9491 | 8538 |
| bVar5 | (register, 0x4000, 1) | ? | — | 541 | 7670 | 7129 |
| bVar5 | (register, 0x4000, 1) | ? | — | 561 | 7670 | 7109 |
| bVar5 | (register, 0x40a8, 1) | ? | — | 494 | 9493 | 8999 |
| bVar5 | (register, 0x40a8, 1) | ? | — | 218 | 9491 | 9273 |
| bVar5 | (register, 0x40a8, 1) | ? | — | 9490 | 9493 | 3 |
| bVar5 | (register, 0x40a8, 1) | ? | — | 9490 | 9492 | 2 |
| argv | (register, 0x4008, 8) | ? | — | 374 | 475 | 101 |
| uVar6 | (register, 0x4000, 4) | ? | — | 280 | 9589 | 9309 |
| __pointer | (register, 0x4000, 8) | ? | — | 132 | 9510 | 9378 |
| ppVar7 | (register, 0x4000, 8) | ? | — | 159 | 9582 | 9423 |
| ppVar7 | (register, 0x4000, 8) | ? | — | 313 | 9583 | 9270 |
| ppVar7 | (register, 0x4000, 8) | ? | — | 342 | 9584 | 9242 |
| pJVar8 | (register, 0x4000, 8) | ? | — | 229 | 241 | 12 |
| pJVar8 | (register, 0x4000, 8) | ? | — | 271 | 280 | 9 |
| pJVar8 | (register, 0x4000, 8) | ? | — | 390 | 399 | 9 |
| pJVar8 | (register, 0x4000, 8) | ? | — | 907 | 916 | 9 |
| pJVar8 | (register, 0x4000, 8) | ? | — | 419 | 430 | 11 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 258 | 2526 | 2268 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 934 | 2526 | 1592 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 447 | 2522 | 2075 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 902 | 2522 | 1620 |
| pcVar9 | (register, 0x4010, 8) | ? | — | 267 | 2526 | 2259 |
| pcVar9 | (register, 0x4010, 8) | ? | — | 456 | 2522 | 2066 |
| dVar10 | (register, 0x5020, 8) | ? | — | 618 | 3357 | 2739 |
| dVar10 | (register, 0x5020, 8) | ? | — | 608 | 3357 | 2749 |
| dVar10 | (register, 0x5020, 8) | ? | — | 881 | 3357 | 2476 |
| dVar10 | (register, 0x5180, 8) | ? | — | 650 | 9579 | 8929 |
| dVar11 | (unique, 0x10000345, 8) | ? | — | 3962 | 9578 | 5616 |
| dVar11 | (unique, 0x1000034d, 8) | ? | — | 3962 | 9579 | 5617 |
| dVar11 | (register, 0x5100, 8) | ? | — | 654 | 672 | 18 |
| dVar11 | (register, 0x5100, 8) | ? | — | 654 | 3962 | 3308 |
| local_a0 | (unique, 0x10000299, 8) | ? | — | 6026 | 7678 | 1652 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5984 | 5984 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5984 | 5985 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5985 | 5986 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5986 | 5987 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 103 | 6066 | 5963 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5988 | 5989 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5989 | 5990 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5990 | 6066 | 76 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5991 | 6066 | 75 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5991 | 5992 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5992 | 5993 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5993 | 5994 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5994 | 6065 | 71 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5995 | 6065 | 70 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6061 | 6065 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5996 | 6063 | 67 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5996 | 6062 | 66 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6062 | 6064 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6061 | 6064 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5997 | 6064 | 67 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5997 | 5998 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5998 | 6060 | 62 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5999 | 6060 | 61 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6000 | 6060 | 60 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6000 | 6059 | 59 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6001 | 6002 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6001 | 6059 | 58 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6002 | 6003 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6003 | 6004 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6004 | 6005 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6005 | 6006 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6006 | 6007 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6007 | 6008 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6008 | 6009 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6009 | 6010 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6010 | 6011 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6011 | 6012 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6012 | 6013 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6013 | 6014 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6014 | 6057 | 43 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6015 | 6016 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6016 | 6057 | 41 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6017 | 6057 | 40 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6017 | 6018 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6018 | 6056 | 38 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6019 | 6056 | 37 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6020 | 6056 | 36 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6020 | 6055 | 35 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6021 | 6055 | 34 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6021 | 6022 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6022 | 6024 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 517 | 6047 | 5530 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6025 | 6047 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6025 | 7678 | 1653 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6026 | 6027 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6027 | 7678 | 1651 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 591 | 6029 | 5438 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6029 | 6030 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6030 | 6031 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6031 | 6032 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6032 | 6047 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| argc | typedef int32_t __int32_t | 1 |
| argv | char * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| argc | typedef int32_t __int32_t | (register, 0x4000, 4) |
| uVar6 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_84 | (unique, 0x100002a9, 4) | 0x41f374 | INDIRECT@0x41f38c, INDIRECT@0x41f3a8 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x41f290 | INDIRECT@0x41f298 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x41f2e4 | INDIRECT@0x41f2e8 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x41f2ec | INDIRECT@0x41f2f0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x41f368 | INDIRECT@0x41f36c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x41f438 | INDIRECT@0x41f440 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x41f478 | INDIRECT@0x41f494, MULTIEQUAL@0x41f4a8 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x41f4a8 | INDIRECT@0x41f4b0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x41f4d4 | INDIRECT@0x41f4e0 |
| bVar5 | (unique, 0x10000264, 1) | 0x41f374 | BOOL_NEGATE@0x41f374, INT_EQUAL@0x41f434 |
| bVar5 | (register, 0x40a8, 1) | 0x41f0fc | INT_EQUAL@0x41f32c |
| bVar5 | (register, 0x40a8, 1) | 0x41f0ec | INT_NOTEQUAL@0x41f0f8 |
| bVar5 | (register, 0x40a8, 1) | 0x41f0e0 | MULTIEQUAL@0x41f0fc |
| pcVar9 | (register, 0x4010, 8) | 0x41f158 | CALL@0x41f15c |
| pcVar9 | (register, 0x4010, 8) | 0x41f2e4 | CALL@0x41f2e8 |
| dVar10 | (register, 0x5020, 8) | 0x41f3e4 | FLOAT_ADD@0x41f3e8 |
| dVar11 | (register, 0x5100, 8) | 0x41f368 | FLOAT_SUB@0x41f408 |
| local_a0 | (unique, 0x10000299, 8) | 0x41f374 | INDIRECT@0x41f38c, INDIRECT@0x41f3a8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x41f04c | INDIRECT@0x41f050 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x41f09c | MULTIEQUAL@0x41f0ec, MULTIEQUAL@0x41f0e0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x41f0c0 | INDIRECT@0x41f0d0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x41f0e0 | MULTIEQUAL@0x41f0c0, MULTIEQUAL@0x41f0fc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x41f0ec | MULTIEQUAL@0x41f0c0, MULTIEQUAL@0x41f0c0, MULTIEQUAL@0x41f0fc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x41f0fc | INDIRECT@0x41f108 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x41f158 | INDIRECT@0x41f15c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x41f160 | INDIRECT@0x41f160 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x41f290 | INDIRECT@0x41f298 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x41f2e4 | INDIRECT@0x41f2e8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x41f2ec | INDIRECT@0x41f2f0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x41f368 | INDIRECT@0x41f36c |

### SSA Def-Use Graph

Nodes: 157 | Edges: 363

## Decompiler AST

Nodes: 5666 | Edges: 5665

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41ef78 | — |
| block_1 | BlockNode | B1 | 0x41f00c | — |
| block_2 | BlockNode | B2 | 0x41f04c | — |
| block_3 | BlockNode | B3 | 0x41f098 | — |
| block_4 | BlockNode | B4 | 0x41f09c | — |
| block_5 | BlockNode | B5 | 0x41f0ec | — |
| block_6 | BlockNode | B6 | 0x41f0f4 | — |
| block_7 | BlockNode | B7 | 0x41f0c0 | — |
| block_8 | BlockNode | B8 | 0x41f0e0 | — |
| block_9 | BlockNode | B9 | 0x41f0fc | — |
| block_10 | BlockNode | B10 | 0x41f118 | — |
| block_11 | BlockNode | B11 | 0x41f148 | — |
| block_12 | BlockNode | B12 | 0x41f120 | — |
| block_13 | BlockNode | B13 | 0x41f134 | — |
| block_14 | BlockNode | B14 | 0x41f158 | — |
| block_15 | BlockNode | B15 | 0x41f160 | — |
| block_16 | BlockNode | B16 | 0x41f508 | — |
| block_17 | BlockNode | B17 | 0x41f230 | — |
| block_18 | BlockNode | B18 | 0x41f268 | — |
| block_19 | BlockNode | B19 | 0x41f288 | — |
| block_20 | BlockNode | B20 | 0x41f260 | — |
| block_21 | BlockNode | B21 | 0x41f290 | — |
| block_22 | BlockNode | B22 | 0x41f2a4 | — |
| block_23 | BlockNode | B23 | 0x41f2d4 | — |
| block_24 | BlockNode | B24 | 0x41f2ac | — |
| block_25 | BlockNode | B25 | 0x41f2c0 | — |
| block_26 | BlockNode | B26 | 0x41f2e4 | — |
| block_27 | BlockNode | B27 | 0x41f2ec | — |
| block_28 | BlockNode | B28 | 0x41f4fc | — |
| block_29 | BlockNode | B29 | 0x41f310 | — |
| block_30 | BlockNode | B30 | 0x41f330 | — |
| block_31 | BlockNode | B31 | 0x41f368 | — |
| block_32 | BlockNode | B32 | 0x41f374 | — |
| block_33 | BlockNode | B33 | 0x41f378 | — |
| block_34 | BlockNode | B34 | 0x41f380 | — |
| block_35 | BlockNode | B35 | 0x41f388 | — |
| block_36 | BlockNode | B36 | 0x41f3a0 | — |
| block_37 | BlockNode | B37 | 0x41f3c0 | — |
| block_38 | BlockNode | B38 | 0x41f3d0 | — |
| block_39 | BlockNode | B39 | 0x41f3c4 | — |
| block_40 | BlockNode | B40 | 0x41f3e4 | — |
| block_41 | BlockNode | B41 | 0x41f3fc | — |
| block_42 | BlockNode | B42 | 0x41f400 | — |
| block_43 | BlockNode | B43 | 0x41f438 | — |
| block_44 | BlockNode | B44 | 0x41f464 | — |
| block_45 | BlockNode | B45 | 0x41f478 | — |
| block_46 | BlockNode | B46 | 0x41f490 | — |
| block_47 | BlockNode | B47 | 0x41f4a8 | — |
| block_48 | BlockNode | B48 | 0x41f4bc | — |
| block_49 | BlockNode | B49 | 0x41f4d4 | — |
| block_50 | BlockNode | B50 | 0x41f4dc | — |
| block_51 | BlockNode | B51 | 0x41f4f4 | — |
| block_52 | BlockNode | B52 | 0x41f508 | — |
| stmt_0 | StmtNode | assignment | 0x41ef78 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41ef78 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41ef78 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_6 | StmtNode | call | 0x41efac | 3 |
| expr_7 | ExprNode | None (ram, 0x31d8e0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41efac | 4 |
| expr_9 | ExprNode | (ram, 0x9b4eb0, 4) (ram, 0x9b4eb0, 4), (const, 0x39, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41efac | 5 |
| expr_11 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x39, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41efac | 6 |
| expr_13 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x39, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41efac | 7 |
| expr_15 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x39, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41efac | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x39, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41efac | 9 |
| expr_19 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x39, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41efac | 10 |
| expr_21 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x39, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41efac | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x39, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41efac | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x39, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41efac | 13 |
| expr_27 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41efac | 14 |
| expr_29 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x39, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41efac | 15 |
| expr_31 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x39, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41efac | 16 |
| expr_33 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x39, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41efac | 17 |
| expr_35 | ExprNode | (ram, 0x9b4e74, 1) (ram, 0x9b4e74, 1), (const, 0x39, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41efac | 18 |
| expr_37 | ExprNode | (ram, 0x9b4e81, 1) (ram, 0x9b4e81, 1), (const, 0x39, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41efac | 19 |
| expr_39 | ExprNode | (ram, 0x9b4e82, 1) (ram, 0x9b4e82, 1), (const, 0x39, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41efac | 20 |
| expr_41 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (const, 0x39, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x41efac | 21 |
| expr_43 | ExprNode | (ram, 0x9b4e90, 1) (ram, 0x9b4e90, 1), (const, 0x39, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41efac | 22 |
| expr_45 | ExprNode | (ram, 0x9b4e94, 4) (ram, 0x9b4e94, 4), (const, 0x39, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x41efac | 23 |
| expr_47 | ExprNode | (ram, 0x9b4eac, 1) (ram, 0x9b4eac, 1), (const, 0x39, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41efac | 24 |
| expr_49 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x39, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41efac | 25 |
| expr_51 | ExprNode | (ram, 0x9b4f00, 1) (ram, 0x9b4f00, 1), (const, 0x39, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41efac | 26 |
| expr_53 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x39, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x41efac | 27 |
| expr_55 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x39, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x41efac | 28 |
| expr_57 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x39, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x41efac | 29 |
| expr_59 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x39, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x41efac | 30 |
| expr_61 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x39, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x41efac | 31 |
| expr_63 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0x39, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x41efac | 32 |
| expr_65 | ExprNode | (ram, 0x9bd6b0, 8) (ram, 0x9bd6b0, 8), (const, 0x39, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x41efac | 33 |
| expr_67 | ExprNode | (ram, 0x9bd6b8, 8) (ram, 0x9bd6b8, 8), (const, 0x39, 4) | — | — |
| stmt_68 | StmtNode | call | 0x41efb0 | 34 |
| expr_69 | ExprNode | None (ram, 0x41d9d0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x41efb0 | 35 |
| expr_71 | ExprNode | (ram, 0x9b4eb0, 4) (ram, 0x9b4eb0, 4), (const, 0x3b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x41efb0 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x3b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x41efb0 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x3b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x41efb0 | 38 |
| expr_77 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x3b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x41efb0 | 39 |
| expr_79 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x41efb0 | 40 |
| expr_81 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x3b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x41efb0 | 41 |
| expr_83 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x3b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x41efb0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x3b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x41efb0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x3b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x41efb0 | 44 |
| expr_89 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x3b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x41efb0 | 45 |
| expr_91 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x3b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x41efb0 | 46 |
| expr_93 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x3b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x41efb0 | 47 |
| expr_95 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x3b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x41efb0 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4e74, 1) (ram, 0x9b4e74, 1), (const, 0x3b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x41efb0 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4e81, 1) (ram, 0x9b4e81, 1), (const, 0x3b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x41efb0 | 50 |
| expr_101 | ExprNode | (ram, 0x9b4e82, 1) (ram, 0x9b4e82, 1), (const, 0x3b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x41efb0 | 51 |
| expr_103 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (const, 0x3b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x41efb0 | 52 |
| expr_105 | ExprNode | (ram, 0x9b4e90, 1) (ram, 0x9b4e90, 1), (const, 0x3b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x41efb0 | 53 |
| expr_107 | ExprNode | (ram, 0x9b4e94, 4) (ram, 0x9b4e94, 4), (const, 0x3b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x41efb0 | 54 |
| expr_109 | ExprNode | (ram, 0x9b4eac, 1) (ram, 0x9b4eac, 1), (const, 0x3b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x41efb0 | 55 |
| expr_111 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x3b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x41efb0 | 56 |
| expr_113 | ExprNode | (ram, 0x9b4f00, 1) (ram, 0x9b4f00, 1), (const, 0x3b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x41efb0 | 57 |
| expr_115 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x3b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x41efb0 | 58 |
| expr_117 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x3b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x41efb0 | 59 |
| expr_119 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x3b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x41efb0 | 60 |
| expr_121 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x3b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x41efb0 | 61 |
| expr_123 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x3b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x41efb0 | 62 |
| expr_125 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0x3b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x41efb0 | 63 |
| expr_127 | ExprNode | (ram, 0x9bd6b0, 8) (ram, 0x9bd6b0, 8), (const, 0x3b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x41efb0 | 64 |
| expr_129 | ExprNode | (ram, 0x9bd6b8, 8) (ram, 0x9bd6b8, 8), (const, 0x3b, 4) | — | — |
| stmt_130 | StmtNode | call | 0x41efc4 | 65 |
| expr_131 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x100002d0, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_132 | StmtNode | assignment | 0x41efc4 | 66 |
| expr_133 | ExprNode | (ram, 0x9b4eb0, 4) (ram, 0x9b4eb0, 4), (const, 0x45, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x41efc4 | 67 |
| expr_135 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x45, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x41efc4 | 68 |
| expr_137 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x45, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x41efc4 | 69 |
| expr_139 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x45, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x41efc4 | 70 |
| expr_141 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x45, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x41efc4 | 71 |
| expr_143 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x45, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x41efc4 | 72 |
| expr_145 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x45, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x41efc4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x45, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x41efc4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x45, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x41efc4 | 75 |
| expr_151 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x45, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x41efc4 | 76 |
| expr_153 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x45, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x41efc4 | 77 |
| expr_155 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x45, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x41efc4 | 78 |
| expr_157 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x45, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x41efc4 | 79 |
| expr_159 | ExprNode | (ram, 0x9b4e74, 1) (ram, 0x9b4e74, 1), (const, 0x45, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x41efc4 | 80 |
| expr_161 | ExprNode | (ram, 0x9b4e81, 1) (ram, 0x9b4e81, 1), (const, 0x45, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x41efc4 | 81 |
| expr_163 | ExprNode | (ram, 0x9b4e82, 1) (ram, 0x9b4e82, 1), (const, 0x45, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x41efc4 | 82 |
| expr_165 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (const, 0x45, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x41efc4 | 83 |
| expr_167 | ExprNode | (ram, 0x9b4e90, 1) (ram, 0x9b4e90, 1), (const, 0x45, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x41efc4 | 84 |
| expr_169 | ExprNode | (ram, 0x9b4e94, 4) (ram, 0x9b4e94, 4), (const, 0x45, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x41efc4 | 85 |
| expr_171 | ExprNode | (ram, 0x9b4eac, 1) (ram, 0x9b4eac, 1), (const, 0x45, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x41efc4 | 86 |
| expr_173 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x45, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x41efc4 | 87 |
| expr_175 | ExprNode | (ram, 0x9b4f00, 1) (ram, 0x9b4f00, 1), (const, 0x45, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x41efc4 | 88 |
| expr_177 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x45, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x41efc4 | 89 |
| expr_179 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x45, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x41efc4 | 90 |
| expr_181 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x45, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x41efc4 | 91 |
| expr_183 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x45, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x41efc4 | 92 |
| expr_185 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x45, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x41efc4 | 93 |
| expr_187 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0x45, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x41efc4 | 94 |
| expr_189 | ExprNode | (ram, 0x9bd6b0, 8) (ram, 0x9bd6b0, 8), (const, 0x45, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x41efc4 | 95 |
| expr_191 | ExprNode | (ram, 0x9bd6b8, 8) (ram, 0x9bd6b8, 8), (const, 0x45, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x41efc4 | 96 |
| expr_193 | ExprNode | (unique, 0x100002d0, 8) (const, 0x0, 8), (const, 0x9b48a8, 8) | — | — |
| stmt_194 | StmtNode | call | 0x41efd0 | 97 |
| expr_195 | ExprNode | None (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x41efd0 | 98 |
| expr_197 | ExprNode | (ram, 0x9b4eb0, 4) (ram, 0x9b4eb0, 4), (const, 0x49, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x41efd0 | 99 |
| expr_199 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x49, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x41efd0 | 100 |
| expr_201 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x49, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x41efd0 | 101 |
| expr_203 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x49, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x41efd0 | 102 |
| expr_205 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x49, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x41efd0 | 103 |
| expr_207 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x49, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x41efd0 | 104 |
| expr_209 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x49, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x41efd0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x49, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x41efd0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x49, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x41efd0 | 107 |
| expr_215 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x49, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x41efd0 | 108 |
| expr_217 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x49, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x41efd0 | 109 |
| expr_219 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x49, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x41efd0 | 110 |
| expr_221 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x49, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x41efd0 | 111 |
| expr_223 | ExprNode | (ram, 0x9b4e74, 1) (ram, 0x9b4e74, 1), (const, 0x49, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x41efd0 | 112 |
| expr_225 | ExprNode | (ram, 0x9b4e81, 1) (ram, 0x9b4e81, 1), (const, 0x49, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x41efd0 | 113 |
| expr_227 | ExprNode | (ram, 0x9b4e82, 1) (ram, 0x9b4e82, 1), (const, 0x49, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x41efd0 | 114 |
| expr_229 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (const, 0x49, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x41efd0 | 115 |
| expr_231 | ExprNode | (ram, 0x9b4e90, 1) (ram, 0x9b4e90, 1), (const, 0x49, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x41efd0 | 116 |
| expr_233 | ExprNode | (ram, 0x9b4e94, 4) (ram, 0x9b4e94, 4), (const, 0x49, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x41efd0 | 117 |
| expr_235 | ExprNode | (ram, 0x9b4eac, 1) (ram, 0x9b4eac, 1), (const, 0x49, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x41efd0 | 118 |
| expr_237 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x49, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x41efd0 | 119 |
| expr_239 | ExprNode | (ram, 0x9b4f00, 1) (ram, 0x9b4f00, 1), (const, 0x49, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x41efd0 | 120 |
| expr_241 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x49, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x41efd0 | 121 |
| expr_243 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x49, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x41efd0 | 122 |
| expr_245 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x49, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x41efd0 | 123 |
| expr_247 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x49, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x41efd0 | 124 |
| expr_249 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x49, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x41efd0 | 125 |
| expr_251 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0x49, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x41efd0 | 126 |
| expr_253 | ExprNode | (ram, 0x9bd6b0, 8) (ram, 0x9bd6b0, 8), (const, 0x49, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x41efd0 | 127 |
| expr_255 | ExprNode | (ram, 0x9bd6b8, 8) (ram, 0x9bd6b8, 8), (const, 0x49, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x41eff4 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 8) (stack, 0xffffffffffffff68, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x41eff8 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 8) (stack, 0xffffffffffffff60, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x41effc | 130 |
| expr_261 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x412e848000000000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x41f000 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x41f008 | 132 |
| expr_265 | ExprNode | (unique, 0x31300, 1) (ram, 0x9b4f00, 1), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x41f008 | 133 |
| expr_267 | ExprNode | None (ram, 0x41f04c, 1), (unique, 0x31300, 1) | — | — |
| stmt_268 | StmtNode | call | 0x41f020 | 134 |
| expr_269 | ExprNode | None (ram, 0x328db0, 8), (unique, 0x1000037d, 8), (unique, 0x100002b8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x41f020 | 135 |
| expr_271 | ExprNode | (ram, 0x9b4eb0, 4) (ram, 0x9b4eb0, 4), (const, 0x7f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x41f020 | 136 |
| expr_273 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x7f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x41f020 | 137 |
| expr_275 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x7f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x41f020 | 138 |
| expr_277 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x7f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x41f020 | 139 |
| expr_279 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x7f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x41f020 | 140 |
| expr_281 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x7f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x41f020 | 141 |
| expr_283 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x7f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x41f020 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x7f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x41f020 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x7f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x41f020 | 144 |
| expr_289 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x7f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x41f020 | 145 |
| expr_291 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x7f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x41f020 | 146 |
| expr_293 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x7f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x41f020 | 147 |
| expr_295 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x7f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x41f020 | 148 |
| expr_297 | ExprNode | (ram, 0x9b4e74, 1) (ram, 0x9b4e74, 1), (const, 0x7f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x41f020 | 149 |
| expr_299 | ExprNode | (ram, 0x9b4e81, 1) (ram, 0x9b4e81, 1), (const, 0x7f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x41f020 | 150 |
| expr_301 | ExprNode | (ram, 0x9b4e82, 1) (ram, 0x9b4e82, 1), (const, 0x7f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x41f020 | 151 |
| expr_303 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (const, 0x7f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x41f020 | 152 |
| expr_305 | ExprNode | (ram, 0x9b4e90, 1) (ram, 0x9b4e90, 1), (const, 0x7f, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x41f020 | 153 |
| expr_307 | ExprNode | (ram, 0x9b4e94, 4) (ram, 0x9b4e94, 4), (const, 0x7f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x41f020 | 154 |
| expr_309 | ExprNode | (ram, 0x9b4eac, 1) (ram, 0x9b4eac, 1), (const, 0x7f, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x41f020 | 155 |
| expr_311 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x7f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x41f020 | 156 |
| expr_313 | ExprNode | (ram, 0x9b4f00, 1) (ram, 0x9b4f00, 1), (const, 0x7f, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x41f020 | 157 |
| expr_315 | ExprNode | (ram, 0x9b4f08, 8) (register, 0x5000, 8), (const, 0x7f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x41f020 | 158 |
| expr_317 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x7f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x41f020 | 159 |
| expr_319 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x7f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x41f020 | 160 |
| expr_321 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x7f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x41f020 | 161 |
| expr_323 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x7f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x41f020 | 162 |
| expr_325 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0x7f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x41f020 | 163 |
| expr_327 | ExprNode | (ram, 0x9bd6b0, 8) (ram, 0x9bd6b0, 8), (const, 0x7f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x41f020 | 164 |
| expr_329 | ExprNode | (ram, 0x9bd6b8, 8) (ram, 0x9bd6b8, 8), (const, 0x7f, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x41f020 | 165 |
| expr_331 | ExprNode | (unique, 0x100002b8, 8) (const, 0x0, 8), (const, 0x4367a4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x41f020 | 166 |
| expr_333 | ExprNode | (unique, 0x100002d8, 8) (const, 0x0, 8), (const, 0x9b4efc, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x41f020 | 167 |
| expr_335 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x100002d8, 8) | — | — |
| stmt_336 | StmtNode | call | 0x41f028 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x18, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x41f028 | 169 |
| expr_339 | ExprNode | (ram, 0x9b4eb0, 4) (ram, 0x9b4eb0, 4), (const, 0x84, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x41f028 | 170 |
| expr_341 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x84, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x41f028 | 171 |
| expr_343 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x84, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x41f028 | 172 |
| expr_345 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x84, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x41f028 | 173 |
| expr_347 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x84, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x41f028 | 174 |
| expr_349 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x84, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x41f028 | 175 |
| expr_351 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x84, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x41f028 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x84, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x41f028 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x84, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x41f028 | 178 |
| expr_357 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x84, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x41f028 | 179 |
| expr_359 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x84, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x41f028 | 180 |
| expr_361 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x84, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x41f028 | 181 |
| expr_363 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x84, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x41f028 | 182 |
| expr_365 | ExprNode | (ram, 0x9b4e74, 1) (ram, 0x9b4e74, 1), (const, 0x84, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x41f028 | 183 |
| expr_367 | ExprNode | (ram, 0x9b4e81, 1) (ram, 0x9b4e81, 1), (const, 0x84, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x41f028 | 184 |
| expr_369 | ExprNode | (ram, 0x9b4e82, 1) (ram, 0x9b4e82, 1), (const, 0x84, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x41f028 | 185 |
| expr_371 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (const, 0x84, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x41f028 | 186 |
| expr_373 | ExprNode | (ram, 0x9b4e90, 1) (ram, 0x9b4e90, 1), (const, 0x84, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x41f028 | 187 |
| expr_375 | ExprNode | (ram, 0x9b4e94, 4) (ram, 0x9b4e94, 4), (const, 0x84, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x41f028 | 188 |
| expr_377 | ExprNode | (ram, 0x9b4eac, 1) (ram, 0x9b4eac, 1), (const, 0x84, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x41f028 | 189 |
| expr_379 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x84, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x41f028 | 190 |
| expr_381 | ExprNode | (ram, 0x9b4f00, 1) (ram, 0x9b4f00, 1), (const, 0x84, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x41f028 | 191 |
| expr_383 | ExprNode | (ram, 0x9b4f08, 8) (ram, 0x9b4f08, 8), (const, 0x84, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x41f028 | 192 |
| expr_385 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x84, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x41f028 | 193 |
| expr_387 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x84, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x41f028 | 194 |
| expr_389 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x84, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x41f028 | 195 |
| expr_391 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x84, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x41f028 | 196 |
| expr_393 | ExprNode | (ram, 0x9bd5c0, 8) (ram, 0x9bd5c0, 8), (const, 0x84, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x41f028 | 197 |
| expr_395 | ExprNode | (ram, 0x9bd6b0, 8) (ram, 0x9bd6b0, 8), (const, 0x84, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x41f028 | 198 |
| expr_397 | ExprNode | (ram, 0x9bd6b8, 8) (ram, 0x9bd6b8, 8), (const, 0x84, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x41f028 | 199 |
| expr_399 | ExprNode | (unique, 0x10000331, 4) (ram, 0x9b4efc, 4) | — | — |
| stmt_400 | StmtNode | store | 0x41f038 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | store | 0x41f038 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x41f038 | 202 |
| expr_405 | ExprNode | (ram, 0x9b4eb0, 4) (ram, 0x9b4eb0, 4), (const, 0x8f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x41f038 | 203 |
| expr_407 | ExprNode | (ram, 0x9b4eb0, 4) (ram, 0x9b4eb0, 4), (const, 0x91, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x41f038 | 204 |
| expr_409 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x8f, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x41f038 | 205 |
| expr_411 | ExprNode | (ram, 0x9b4f20, 8) (ram, 0x9b4f20, 8), (const, 0x91, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x41f038 | 206 |
| expr_413 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x8f, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x41f038 | 207 |
| expr_415 | ExprNode | (ram, 0x9b4f28, 8) (ram, 0x9b4f28, 8), (const, 0x91, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x41f038 | 208 |
| expr_417 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x8f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x41f038 | 209 |
| expr_419 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x91, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x41f038 | 210 |
| expr_421 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x8f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x41f038 | 211 |
| expr_423 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x91, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x41f038 | 212 |
| expr_425 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x8f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x41f038 | 213 |
| expr_427 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x91, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x41f038 | 214 |
| expr_429 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x8f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x41f038 | 215 |
| expr_431 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x91, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x41f038 | 216 |
| expr_433 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x8f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x41f038 | 217 |
| expr_435 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x91, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x41f038 | 218 |
| expr_437 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x8f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x41f038 | 219 |
| expr_439 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x91, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x41f038 | 220 |
| expr_441 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x8f, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x41f038 | 221 |
| expr_443 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x91, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x41f038 | 222 |
| expr_445 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x8f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41ef78 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x41ef78 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x41ef78 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 3 | 0x41efac | (ram, 0x31d8e0, 8)() |  | (ram, 0x31d8e0, 8) | inferred |
| 4 | 0x41efac | (ram, 0x9b4eb0, 4) = indirect((ram, 0x9b4eb0, 4), (const, 0x39, 4)) | (ram, 0x9b4eb0, 4) | (ram, 0x9b4eb0, 4), (const, 0x39, 4) | inferred |
| 5 | 0x41efac | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x39, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x39, 4) | inferred |
| 6 | 0x41efac | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x39, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x39, 4) | inferred |
| 7 | 0x41efac | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x39, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x39, 4) | inferred |
| 8 | 0x41efac | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x39, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x39, 4) | inferred |
| 9 | 0x41efac | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x39, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x39, 4) | inferred |
| 10 | 0x41efac | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x39, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x39, 4) | inferred |
| 11 | 0x41efac | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x39, 4) | inferred |
| 12 | 0x41efac | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x39, 4) | inferred |
| 13 | 0x41efac | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x39, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x39, 4) | inferred |
| 14 | 0x41efac | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x39, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x39, 4) | inferred |
| 15 | 0x41efac | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x39, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x39, 4) | inferred |
| 16 | 0x41efac | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x39, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x39, 4) | inferred |
| 17 | 0x41efac | (ram, 0x9b4e74, 1) = indirect((ram, 0x9b4e74, 1), (const, 0x39, 4)) | (ram, 0x9b4e74, 1) | (ram, 0x9b4e74, 1), (const, 0x39, 4) | inferred |
| 18 | 0x41efac | (ram, 0x9b4e81, 1) = indirect((ram, 0x9b4e81, 1), (const, 0x39, 4)) | (ram, 0x9b4e81, 1) | (ram, 0x9b4e81, 1), (const, 0x39, 4) | inferred |
| 19 | 0x41efac | (ram, 0x9b4e82, 1) = indirect((ram, 0x9b4e82, 1), (const, 0x39, 4)) | (ram, 0x9b4e82, 1) | (ram, 0x9b4e82, 1), (const, 0x39, 4) | inferred |
| 20 | 0x41efac | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x39, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x39, 4) | inferred |
| 21 | 0x41efac | (ram, 0x9b4e90, 1) = indirect((ram, 0x9b4e90, 1), (const, 0x39, 4)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (const, 0x39, 4) | inferred |
| 22 | 0x41efac | (ram, 0x9b4e94, 4) = indirect((ram, 0x9b4e94, 4), (const, 0x39, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (const, 0x39, 4) | inferred |
| 23 | 0x41efac | (ram, 0x9b4eac, 1) = indirect((ram, 0x9b4eac, 1), (const, 0x39, 4)) | (ram, 0x9b4eac, 1) | (ram, 0x9b4eac, 1), (const, 0x39, 4) | inferred |
| 24 | 0x41efac | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x39, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x39, 4) | inferred |
| 25 | 0x41efac | (ram, 0x9b4f00, 1) = indirect((ram, 0x9b4f00, 1), (const, 0x39, 4)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (const, 0x39, 4) | inferred |
| 26 | 0x41efac | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x39, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x39, 4) | inferred |
| 27 | 0x41efac | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x39, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x39, 4) | inferred |
| 28 | 0x41efac | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x39, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x39, 4) | inferred |
| 29 | 0x41efac | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x39, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x39, 4) | inferred |
| 30 | 0x41efac | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x39, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x39, 4) | inferred |
| 31 | 0x41efac | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x39, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x39, 4) | inferred |
| 32 | 0x41efac | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0x39, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0x39, 4) | inferred |
| 33 | 0x41efac | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0x39, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0x39, 4) | inferred |
| 34 | 0x41efb0 | (ram, 0x41d9d0, 8)() |  | (ram, 0x41d9d0, 8) | inferred |
| 35 | 0x41efb0 | (ram, 0x9b4eb0, 4) = indirect((ram, 0x9b4eb0, 4), (const, 0x3b, 4)) | (ram, 0x9b4eb0, 4) | (ram, 0x9b4eb0, 4), (const, 0x3b, 4) | inferred |
| 36 | 0x41efb0 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x3b, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x3b, 4) | inferred |
| 37 | 0x41efb0 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x3b, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x3b, 4) | inferred |
| 38 | 0x41efb0 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x3b, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x3b, 4) | inferred |
| 39 | 0x41efb0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3b, 4) | inferred |
| 40 | 0x41efb0 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x3b, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x3b, 4) | inferred |
| 41 | 0x41efb0 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x3b, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x3b, 4) | inferred |
| 42 | 0x41efb0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x3b, 4) | inferred |
| 43 | 0x41efb0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x3b, 4) | inferred |
| 44 | 0x41efb0 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x3b, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x3b, 4) | inferred |
| 45 | 0x41efb0 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x3b, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x3b, 4) | inferred |
| 46 | 0x41efb0 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x3b, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x3b, 4) | inferred |
| 47 | 0x41efb0 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x3b, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x3b, 4) | inferred |
| 48 | 0x41efb0 | (ram, 0x9b4e74, 1) = indirect((ram, 0x9b4e74, 1), (const, 0x3b, 4)) | (ram, 0x9b4e74, 1) | (ram, 0x9b4e74, 1), (const, 0x3b, 4) | inferred |
| 49 | 0x41efb0 | (ram, 0x9b4e81, 1) = indirect((ram, 0x9b4e81, 1), (const, 0x3b, 4)) | (ram, 0x9b4e81, 1) | (ram, 0x9b4e81, 1), (const, 0x3b, 4) | inferred |
| 50 | 0x41efb0 | (ram, 0x9b4e82, 1) = indirect((ram, 0x9b4e82, 1), (const, 0x3b, 4)) | (ram, 0x9b4e82, 1) | (ram, 0x9b4e82, 1), (const, 0x3b, 4) | inferred |
| 51 | 0x41efb0 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x3b, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x3b, 4) | inferred |
| 52 | 0x41efb0 | (ram, 0x9b4e90, 1) = indirect((ram, 0x9b4e90, 1), (const, 0x3b, 4)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (const, 0x3b, 4) | inferred |
| 53 | 0x41efb0 | (ram, 0x9b4e94, 4) = indirect((ram, 0x9b4e94, 4), (const, 0x3b, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (const, 0x3b, 4) | inferred |
| 54 | 0x41efb0 | (ram, 0x9b4eac, 1) = indirect((ram, 0x9b4eac, 1), (const, 0x3b, 4)) | (ram, 0x9b4eac, 1) | (ram, 0x9b4eac, 1), (const, 0x3b, 4) | inferred |
| 55 | 0x41efb0 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x3b, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x3b, 4) | inferred |
| 56 | 0x41efb0 | (ram, 0x9b4f00, 1) = indirect((ram, 0x9b4f00, 1), (const, 0x3b, 4)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (const, 0x3b, 4) | inferred |
| 57 | 0x41efb0 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x3b, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x3b, 4) | inferred |
| 58 | 0x41efb0 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x3b, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x3b, 4) | inferred |
| 59 | 0x41efb0 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x3b, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x3b, 4) | inferred |
| 60 | 0x41efb0 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x3b, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x3b, 4) | inferred |
| 61 | 0x41efb0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x3b, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x3b, 4) | inferred |
| 62 | 0x41efb0 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x3b, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x3b, 4) | inferred |
| 63 | 0x41efb0 | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0x3b, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0x3b, 4) | inferred |
| 64 | 0x41efb0 | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0x3b, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0x3b, 4) | inferred |
| 65 | 0x41efc4 | (ram, 0x31fff0, 8)((unique, 0x100002d0, 8), (const, 0x0, 4), (const, 0x60, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100002d0, 8), (const, 0x0, 4), (cons... | inferred |
| 66 | 0x41efc4 | (ram, 0x9b4eb0, 4) = indirect((ram, 0x9b4eb0, 4), (const, 0x45, 4)) | (ram, 0x9b4eb0, 4) | (ram, 0x9b4eb0, 4), (const, 0x45, 4) | inferred |
| 67 | 0x41efc4 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x45, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x45, 4) | inferred |
| 68 | 0x41efc4 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x45, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x45, 4) | inferred |
| 69 | 0x41efc4 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x45, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x45, 4) | inferred |
| 70 | 0x41efc4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x45, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x45, 4) | inferred |
| 71 | 0x41efc4 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x45, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x45, 4) | inferred |
| 72 | 0x41efc4 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x45, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x45, 4) | inferred |
| 73 | 0x41efc4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x45, 4) | inferred |
| 74 | 0x41efc4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x45, 4) | inferred |
| 75 | 0x41efc4 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x45, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x45, 4) | inferred |
| 76 | 0x41efc4 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x45, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x45, 4) | inferred |
| 77 | 0x41efc4 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x45, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x45, 4) | inferred |
| 78 | 0x41efc4 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x45, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x45, 4) | inferred |
| 79 | 0x41efc4 | (ram, 0x9b4e74, 1) = indirect((ram, 0x9b4e74, 1), (const, 0x45, 4)) | (ram, 0x9b4e74, 1) | (ram, 0x9b4e74, 1), (const, 0x45, 4) | inferred |
| 80 | 0x41efc4 | (ram, 0x9b4e81, 1) = indirect((ram, 0x9b4e81, 1), (const, 0x45, 4)) | (ram, 0x9b4e81, 1) | (ram, 0x9b4e81, 1), (const, 0x45, 4) | inferred |
| 81 | 0x41efc4 | (ram, 0x9b4e82, 1) = indirect((ram, 0x9b4e82, 1), (const, 0x45, 4)) | (ram, 0x9b4e82, 1) | (ram, 0x9b4e82, 1), (const, 0x45, 4) | inferred |
| 82 | 0x41efc4 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x45, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x45, 4) | inferred |
| 83 | 0x41efc4 | (ram, 0x9b4e90, 1) = indirect((ram, 0x9b4e90, 1), (const, 0x45, 4)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (const, 0x45, 4) | inferred |
| 84 | 0x41efc4 | (ram, 0x9b4e94, 4) = indirect((ram, 0x9b4e94, 4), (const, 0x45, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (const, 0x45, 4) | inferred |
| 85 | 0x41efc4 | (ram, 0x9b4eac, 1) = indirect((ram, 0x9b4eac, 1), (const, 0x45, 4)) | (ram, 0x9b4eac, 1) | (ram, 0x9b4eac, 1), (const, 0x45, 4) | inferred |
| 86 | 0x41efc4 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x45, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x45, 4) | inferred |
| 87 | 0x41efc4 | (ram, 0x9b4f00, 1) = indirect((ram, 0x9b4f00, 1), (const, 0x45, 4)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (const, 0x45, 4) | inferred |
| 88 | 0x41efc4 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x45, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x45, 4) | inferred |
| 89 | 0x41efc4 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x45, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x45, 4) | inferred |
| 90 | 0x41efc4 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x45, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x45, 4) | inferred |
| 91 | 0x41efc4 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x45, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x45, 4) | inferred |
| 92 | 0x41efc4 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x45, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x45, 4) | inferred |
| 93 | 0x41efc4 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x45, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x45, 4) | inferred |
| 94 | 0x41efc4 | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0x45, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0x45, 4) | inferred |
| 95 | 0x41efc4 | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0x45, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0x45, 4) | inferred |
| 96 | 0x41efc4 | (unique, 0x100002d0, 8) = ptrsub((const, 0x0, 8), (const, 0x9b48a8, 8)) | (unique, 0x100002d0, 8) | (const, 0x0, 8), (const, 0x9b48a8, 8) | inferred |
| 97 | 0x41efd0 | (ram, 0x3316c0, 8)((register, 0x8, 8), (const, 0x0, 8)) |  | (ram, 0x3316c0, 8), (register, 0x8, 8), (const, 0x0, 8) | inferred |
| 98 | 0x41efd0 | (ram, 0x9b4eb0, 4) = indirect((ram, 0x9b4eb0, 4), (const, 0x49, 4)) | (ram, 0x9b4eb0, 4) | (ram, 0x9b4eb0, 4), (const, 0x49, 4) | inferred |
| 99 | 0x41efd0 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x49, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x49, 4) | inferred |
| 100 | 0x41efd0 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x49, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x49, 4) | inferred |
| 101 | 0x41efd0 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x49, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x49, 4) | inferred |
| 102 | 0x41efd0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x49, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x49, 4) | inferred |
| 103 | 0x41efd0 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x49, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x49, 4) | inferred |
| 104 | 0x41efd0 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x49, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x49, 4) | inferred |
| 105 | 0x41efd0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x49, 4) | inferred |
| 106 | 0x41efd0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x49, 4) | inferred |
| 107 | 0x41efd0 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x49, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x49, 4) | inferred |
| 108 | 0x41efd0 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x49, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x49, 4) | inferred |
| 109 | 0x41efd0 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x49, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x49, 4) | inferred |
| 110 | 0x41efd0 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x49, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x49, 4) | inferred |
| 111 | 0x41efd0 | (ram, 0x9b4e74, 1) = indirect((ram, 0x9b4e74, 1), (const, 0x49, 4)) | (ram, 0x9b4e74, 1) | (ram, 0x9b4e74, 1), (const, 0x49, 4) | inferred |
| 112 | 0x41efd0 | (ram, 0x9b4e81, 1) = indirect((ram, 0x9b4e81, 1), (const, 0x49, 4)) | (ram, 0x9b4e81, 1) | (ram, 0x9b4e81, 1), (const, 0x49, 4) | inferred |
| 113 | 0x41efd0 | (ram, 0x9b4e82, 1) = indirect((ram, 0x9b4e82, 1), (const, 0x49, 4)) | (ram, 0x9b4e82, 1) | (ram, 0x9b4e82, 1), (const, 0x49, 4) | inferred |
| 114 | 0x41efd0 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x49, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x49, 4) | inferred |
| 115 | 0x41efd0 | (ram, 0x9b4e90, 1) = indirect((ram, 0x9b4e90, 1), (const, 0x49, 4)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (const, 0x49, 4) | inferred |
| 116 | 0x41efd0 | (ram, 0x9b4e94, 4) = indirect((ram, 0x9b4e94, 4), (const, 0x49, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (const, 0x49, 4) | inferred |
| 117 | 0x41efd0 | (ram, 0x9b4eac, 1) = indirect((ram, 0x9b4eac, 1), (const, 0x49, 4)) | (ram, 0x9b4eac, 1) | (ram, 0x9b4eac, 1), (const, 0x49, 4) | inferred |
| 118 | 0x41efd0 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x49, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x49, 4) | inferred |
| 119 | 0x41efd0 | (ram, 0x9b4f00, 1) = indirect((ram, 0x9b4f00, 1), (const, 0x49, 4)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (const, 0x49, 4) | inferred |
| 120 | 0x41efd0 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x49, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x49, 4) | inferred |
| 121 | 0x41efd0 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x49, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x49, 4) | inferred |
| 122 | 0x41efd0 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x49, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x49, 4) | inferred |
| 123 | 0x41efd0 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x49, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x49, 4) | inferred |
| 124 | 0x41efd0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x49, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x49, 4) | inferred |
| 125 | 0x41efd0 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x49, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x49, 4) | inferred |
| 126 | 0x41efd0 | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0x49, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0x49, 4) | inferred |
| 127 | 0x41efd0 | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0x49, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0x49, 4) | inferred |
| 128 | 0x41eff4 | (register, 0x5020, 8) = int2float((stack, 0xffffffffffffff68, 8)) | (register, 0x5020, 8) | (stack, 0xffffffffffffff68, 8) | inferred |
| 129 | 0x41eff8 | (register, 0x5000, 8) = int2float((stack, 0xffffffffffffff60, 8)) | (register, 0x5000, 8) | (stack, 0xffffffffffffff60, 8) | inferred |
| 130 | 0x41effc | (register, 0x5020, 8) = float_div((register, 0x5020, 8), (const, 0x412e848000000000, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x412e848000000000, 8) | inferred |
| 131 | 0x41f000 | (register, 0x5000, 8) = float_add((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 132 | 0x41f008 | (unique, 0x31300, 1) = int_equal((ram, 0x9b4f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x9b4f00, 1), (const, 0x0, 1) | inferred |
| 133 | 0x41f008 | if ((unique, 0x31300, 1)) goto (ram, 0x41f04c, 1) |  | (ram, 0x41f04c, 1), (unique, 0x31300, 1) | inferred |
| 134 | 0x41f020 | (ram, 0x328db0, 8)((unique, 0x1000037d, 8), (unique, 0x100002b8, 8)) |  | (ram, 0x328db0, 8), (unique, 0x1000037d, 8), (unique, 0x100002b8, 8) | inferred |
| 135 | 0x41f020 | (ram, 0x9b4eb0, 4) = indirect((ram, 0x9b4eb0, 4), (const, 0x7f, 4)) | (ram, 0x9b4eb0, 4) | (ram, 0x9b4eb0, 4), (const, 0x7f, 4) | inferred |
| 136 | 0x41f020 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x7f, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x7f, 4) | inferred |
| 137 | 0x41f020 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x7f, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x7f, 4) | inferred |
| 138 | 0x41f020 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x7f, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x7f, 4) | inferred |
| 139 | 0x41f020 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x7f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x7f, 4) | inferred |
| 140 | 0x41f020 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x7f, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x7f, 4) | inferred |
| 141 | 0x41f020 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x7f, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x7f, 4) | inferred |
| 142 | 0x41f020 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x7f, 4) | inferred |
| 143 | 0x41f020 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x7f, 4) | inferred |
| 144 | 0x41f020 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x7f, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x7f, 4) | inferred |
| 145 | 0x41f020 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x7f, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x7f, 4) | inferred |
| 146 | 0x41f020 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x7f, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x7f, 4) | inferred |
| 147 | 0x41f020 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x7f, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x7f, 4) | inferred |
| 148 | 0x41f020 | (ram, 0x9b4e74, 1) = indirect((ram, 0x9b4e74, 1), (const, 0x7f, 4)) | (ram, 0x9b4e74, 1) | (ram, 0x9b4e74, 1), (const, 0x7f, 4) | inferred |
| 149 | 0x41f020 | (ram, 0x9b4e81, 1) = indirect((ram, 0x9b4e81, 1), (const, 0x7f, 4)) | (ram, 0x9b4e81, 1) | (ram, 0x9b4e81, 1), (const, 0x7f, 4) | inferred |
| 150 | 0x41f020 | (ram, 0x9b4e82, 1) = indirect((ram, 0x9b4e82, 1), (const, 0x7f, 4)) | (ram, 0x9b4e82, 1) | (ram, 0x9b4e82, 1), (const, 0x7f, 4) | inferred |
| 151 | 0x41f020 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x7f, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x7f, 4) | inferred |
| 152 | 0x41f020 | (ram, 0x9b4e90, 1) = indirect((ram, 0x9b4e90, 1), (const, 0x7f, 4)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (const, 0x7f, 4) | inferred |
| 153 | 0x41f020 | (ram, 0x9b4e94, 4) = indirect((ram, 0x9b4e94, 4), (const, 0x7f, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (const, 0x7f, 4) | inferred |
| 154 | 0x41f020 | (ram, 0x9b4eac, 1) = indirect((ram, 0x9b4eac, 1), (const, 0x7f, 4)) | (ram, 0x9b4eac, 1) | (ram, 0x9b4eac, 1), (const, 0x7f, 4) | inferred |
| 155 | 0x41f020 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x7f, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x7f, 4) | inferred |
| 156 | 0x41f020 | (ram, 0x9b4f00, 1) = indirect((ram, 0x9b4f00, 1), (const, 0x7f, 4)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (const, 0x7f, 4) | inferred |
| 157 | 0x41f020 | (ram, 0x9b4f08, 8) = indirect((register, 0x5000, 8), (const, 0x7f, 4)) | (ram, 0x9b4f08, 8) | (register, 0x5000, 8), (const, 0x7f, 4) | inferred |
| 158 | 0x41f020 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x7f, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x7f, 4) | inferred |
| 159 | 0x41f020 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x7f, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x7f, 4) | inferred |
| 160 | 0x41f020 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x7f, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x7f, 4) | inferred |
| 161 | 0x41f020 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x7f, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x7f, 4) | inferred |
| 162 | 0x41f020 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x7f, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x7f, 4) | inferred |
| 163 | 0x41f020 | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0x7f, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0x7f, 4) | inferred |
| 164 | 0x41f020 | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0x7f, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0x7f, 4) | inferred |
| 165 | 0x41f020 | (unique, 0x100002b8, 8) = ptrsub((const, 0x0, 8), (const, 0x4367a4, 8)) | (unique, 0x100002b8, 8) | (const, 0x0, 8), (const, 0x4367a4, 8) | inferred |
| 166 | 0x41f020 | (unique, 0x100002d8, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4efc, 8)) | (unique, 0x100002d8, 8) | (const, 0x0, 8), (const, 0x9b4efc, 8) | inferred |
| 167 | 0x41f020 | (unique, 0x1000037d, 8) = cast((unique, 0x100002d8, 8)) | (unique, 0x1000037d, 8) | (unique, 0x100002d8, 8) | inferred |
| 168 | 0x41f028 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x18, 8) | inferred |
| 169 | 0x41f028 | (ram, 0x9b4eb0, 4) = indirect((ram, 0x9b4eb0, 4), (const, 0x84, 4)) | (ram, 0x9b4eb0, 4) | (ram, 0x9b4eb0, 4), (const, 0x84, 4) | inferred |
| 170 | 0x41f028 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x84, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x84, 4) | inferred |
| 171 | 0x41f028 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x84, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x84, 4) | inferred |
| 172 | 0x41f028 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x84, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x84, 4) | inferred |
| 173 | 0x41f028 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x84, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x84, 4) | inferred |
| 174 | 0x41f028 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x84, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x84, 4) | inferred |
| 175 | 0x41f028 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x84, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x84, 4) | inferred |
| 176 | 0x41f028 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x84, 4) | inferred |
| 177 | 0x41f028 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x84, 4) | inferred |
| 178 | 0x41f028 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x84, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x84, 4) | inferred |
| 179 | 0x41f028 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x84, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x84, 4) | inferred |
| 180 | 0x41f028 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x84, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x84, 4) | inferred |
| 181 | 0x41f028 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x84, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x84, 4) | inferred |
| 182 | 0x41f028 | (ram, 0x9b4e74, 1) = indirect((ram, 0x9b4e74, 1), (const, 0x84, 4)) | (ram, 0x9b4e74, 1) | (ram, 0x9b4e74, 1), (const, 0x84, 4) | inferred |
| 183 | 0x41f028 | (ram, 0x9b4e81, 1) = indirect((ram, 0x9b4e81, 1), (const, 0x84, 4)) | (ram, 0x9b4e81, 1) | (ram, 0x9b4e81, 1), (const, 0x84, 4) | inferred |
| 184 | 0x41f028 | (ram, 0x9b4e82, 1) = indirect((ram, 0x9b4e82, 1), (const, 0x84, 4)) | (ram, 0x9b4e82, 1) | (ram, 0x9b4e82, 1), (const, 0x84, 4) | inferred |
| 185 | 0x41f028 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x84, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x84, 4) | inferred |
| 186 | 0x41f028 | (ram, 0x9b4e90, 1) = indirect((ram, 0x9b4e90, 1), (const, 0x84, 4)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (const, 0x84, 4) | inferred |
| 187 | 0x41f028 | (ram, 0x9b4e94, 4) = indirect((ram, 0x9b4e94, 4), (const, 0x84, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (const, 0x84, 4) | inferred |
| 188 | 0x41f028 | (ram, 0x9b4eac, 1) = indirect((ram, 0x9b4eac, 1), (const, 0x84, 4)) | (ram, 0x9b4eac, 1) | (ram, 0x9b4eac, 1), (const, 0x84, 4) | inferred |
| 189 | 0x41f028 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x84, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x84, 4) | inferred |
| 190 | 0x41f028 | (ram, 0x9b4f00, 1) = indirect((ram, 0x9b4f00, 1), (const, 0x84, 4)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (const, 0x84, 4) | inferred |
| 191 | 0x41f028 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x84, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x84, 4) | inferred |
| 192 | 0x41f028 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x84, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x84, 4) | inferred |
| 193 | 0x41f028 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x84, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x84, 4) | inferred |
| 194 | 0x41f028 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x84, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x84, 4) | inferred |
| 195 | 0x41f028 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x84, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x84, 4) | inferred |
| 196 | 0x41f028 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x84, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x84, 4) | inferred |
| 197 | 0x41f028 | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0x84, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0x84, 4) | inferred |
| 198 | 0x41f028 | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0x84, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0x84, 4) | inferred |
| 199 | 0x41f028 | (unique, 0x10000331, 4) = copy((ram, 0x9b4efc, 4)) | (unique, 0x10000331, 4) | (ram, 0x9b4efc, 4) | inferred |
| 200 | 0x41f038 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 201 | 0x41f038 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 202 | 0x41f038 | (ram, 0x9b4eb0, 4) = indirect((ram, 0x9b4eb0, 4), (const, 0x8f, 4)) | (ram, 0x9b4eb0, 4) | (ram, 0x9b4eb0, 4), (const, 0x8f, 4) | inferred |
| 203 | 0x41f038 | (ram, 0x9b4eb0, 4) = indirect((ram, 0x9b4eb0, 4), (const, 0x91, 4)) | (ram, 0x9b4eb0, 4) | (ram, 0x9b4eb0, 4), (const, 0x91, 4) | inferred |
| 204 | 0x41f038 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x8f, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x8f, 4) | inferred |
| 205 | 0x41f038 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x91, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x91, 4) | inferred |
| 206 | 0x41f038 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x8f, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x8f, 4) | inferred |
| 207 | 0x41f038 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x91, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x91, 4) | inferred |
| 208 | 0x41f038 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x8f, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x8f, 4) | inferred |
| 209 | 0x41f038 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x91, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x91, 4) | inferred |
| 210 | 0x41f038 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x8f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x8f, 4) | inferred |
| 211 | 0x41f038 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x91, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x91, 4) | inferred |
| 212 | 0x41f038 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x8f, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x8f, 4) | inferred |
| 213 | 0x41f038 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x91, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x91, 4) | inferred |
| 214 | 0x41f038 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x8f, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x8f, 4) | inferred |
| 215 | 0x41f038 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x91, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x91, 4) | inferred |
| 216 | 0x41f038 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x8f, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x8f, 4) | inferred |
| 217 | 0x41f038 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x91, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x91, 4) | inferred |
| 218 | 0x41f038 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x8f, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x8f, 4) | inferred |
| 219 | 0x41f038 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x91, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x91, 4) | inferred |
| 220 | 0x41f038 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x8f, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x8f, 4) | inferred |
| 221 | 0x41f038 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x91, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x91, 4) | inferred |
| 222 | 0x41f038 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x8f, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x8f, 4) | inferred |
| 223 | 0x41f038 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x91, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x91, 4) | inferred |
| 224 | 0x41f038 | (ram, 0x9b4e74, 1) = indirect((ram, 0x9b4e74, 1), (const, 0x8f, 4)) | (ram, 0x9b4e74, 1) | (ram, 0x9b4e74, 1), (const, 0x8f, 4) | inferred |
| 225 | 0x41f038 | (ram, 0x9b4e74, 1) = indirect((ram, 0x9b4e74, 1), (const, 0x91, 4)) | (ram, 0x9b4e74, 1) | (ram, 0x9b4e74, 1), (const, 0x91, 4) | inferred |
| 226 | 0x41f038 | (ram, 0x9b4e81, 1) = indirect((ram, 0x9b4e81, 1), (const, 0x8f, 4)) | (ram, 0x9b4e81, 1) | (ram, 0x9b4e81, 1), (const, 0x8f, 4) | inferred |
| 227 | 0x41f038 | (ram, 0x9b4e81, 1) = indirect((ram, 0x9b4e81, 1), (const, 0x91, 4)) | (ram, 0x9b4e81, 1) | (ram, 0x9b4e81, 1), (const, 0x91, 4) | inferred |
| 228 | 0x41f038 | (ram, 0x9b4e82, 1) = indirect((ram, 0x9b4e82, 1), (const, 0x8f, 4)) | (ram, 0x9b4e82, 1) | (ram, 0x9b4e82, 1), (const, 0x8f, 4) | inferred |
| 229 | 0x41f038 | (ram, 0x9b4e82, 1) = indirect((ram, 0x9b4e82, 1), (const, 0x91, 4)) | (ram, 0x9b4e82, 1) | (ram, 0x9b4e82, 1), (const, 0x91, 4) | inferred |
| 230 | 0x41f038 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x8f, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x8f, 4) | inferred |
| 231 | 0x41f038 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x91, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x91, 4) | inferred |
| 232 | 0x41f038 | (ram, 0x9b4e90, 1) = indirect((ram, 0x9b4e90, 1), (const, 0x8f, 4)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (const, 0x8f, 4) | inferred |
| 233 | 0x41f038 | (ram, 0x9b4e90, 1) = indirect((ram, 0x9b4e90, 1), (const, 0x91, 4)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (const, 0x91, 4) | inferred |
| 234 | 0x41f038 | (ram, 0x9b4e94, 4) = indirect((ram, 0x9b4e94, 4), (const, 0x8f, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (const, 0x8f, 4) | inferred |
| 235 | 0x41f038 | (ram, 0x9b4e94, 4) = indirect((ram, 0x9b4e94, 4), (const, 0x91, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (const, 0x91, 4) | inferred |
| 236 | 0x41f038 | (ram, 0x9b4eac, 1) = indirect((ram, 0x9b4eac, 1), (const, 0x8f, 4)) | (ram, 0x9b4eac, 1) | (ram, 0x9b4eac, 1), (const, 0x8f, 4) | inferred |
| 237 | 0x41f038 | (ram, 0x9b4eac, 1) = indirect((ram, 0x9b4eac, 1), (const, 0x91, 4)) | (ram, 0x9b4eac, 1) | (ram, 0x9b4eac, 1), (const, 0x91, 4) | inferred |
| 238 | 0x41f038 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x8f, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x8f, 4) | inferred |
| 239 | 0x41f038 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x91, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x91, 4) | inferred |
| 240 | 0x41f038 | (ram, 0x9b4f00, 1) = indirect((ram, 0x9b4f00, 1), (const, 0x8f, 4)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (const, 0x8f, 4) | inferred |
| 241 | 0x41f038 | (ram, 0x9b4f00, 1) = indirect((ram, 0x9b4f00, 1), (const, 0x91, 4)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (const, 0x91, 4) | inferred |
| 242 | 0x41f038 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x8f, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x8f, 4) | inferred |
| 243 | 0x41f038 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x91, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x91, 4) | inferred |
| 244 | 0x41f038 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x8f, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x8f, 4) | inferred |
| 245 | 0x41f038 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x91, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x91, 4) | inferred |
| 246 | 0x41f038 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x8f, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x8f, 4) | inferred |
| 247 | 0x41f038 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x91, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x91, 4) | inferred |
| 248 | 0x41f038 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x8f, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x8f, 4) | inferred |
| 249 | 0x41f038 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x91, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x91, 4) | inferred |
| 250 | 0x41f038 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x8f, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x8f, 4) | inferred |
| 251 | 0x41f038 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x91, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x91, 4) | inferred |
| 252 | 0x41f038 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x8f, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x8f, 4) | inferred |
| 253 | 0x41f038 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x91, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x91, 4) | inferred |
| 254 | 0x41f038 | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0x8f, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0x8f, 4) | inferred |
| 255 | 0x41f038 | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0x91, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0x91, 4) | inferred |
| 256 | 0x41f038 | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0x8f, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0x8f, 4) | inferred |
| 257 | 0x41f038 | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0x91, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0x91, 4) | inferred |
| 258 | 0x41f038 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 259 | 0x41f038 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 260 | 0x41f03c | *((register, 0x4000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | exact |
| 261 | 0x41f03c | (ram, 0x9b4eb0, 4) = indirect((ram, 0x9b4eb0, 4), (const, 0x94, 4)) | (ram, 0x9b4eb0, 4) | (ram, 0x9b4eb0, 4), (const, 0x94, 4) | inferred |
| 262 | 0x41f03c | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x94, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x94, 4) | inferred |
| 263 | 0x41f03c | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x94, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x94, 4) | inferred |
| 264 | 0x41f03c | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x94, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x94, 4) | inferred |
| 265 | 0x41f03c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x94, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x94, 4) | inferred |
| 266 | 0x41f03c | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x94, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x94, 4) | inferred |
| 267 | 0x41f03c | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x94, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x94, 4) | inferred |
| 268 | 0x41f03c | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x94, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x94, 4) | inferred |
| 269 | 0x41f03c | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x94, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x94, 4) | inferred |
| 270 | 0x41f03c | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x94, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x94, 4) | inferred |
| 271 | 0x41f03c | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x94, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x94, 4) | inferred |
| 272 | 0x41f03c | (ram, 0x9b4e74, 1) = indirect((ram, 0x9b4e74, 1), (const, 0x94, 4)) | (ram, 0x9b4e74, 1) | (ram, 0x9b4e74, 1), (const, 0x94, 4) | inferred |
| 273 | 0x41f03c | (ram, 0x9b4e81, 1) = indirect((ram, 0x9b4e81, 1), (const, 0x94, 4)) | (ram, 0x9b4e81, 1) | (ram, 0x9b4e81, 1), (const, 0x94, 4) | inferred |
| 274 | 0x41f03c | (ram, 0x9b4e82, 1) = indirect((ram, 0x9b4e82, 1), (const, 0x94, 4)) | (ram, 0x9b4e82, 1) | (ram, 0x9b4e82, 1), (const, 0x94, 4) | inferred |
| 275 | 0x41f03c | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x94, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x94, 4) | inferred |
| 276 | 0x41f03c | (ram, 0x9b4e90, 1) = indirect((ram, 0x9b4e90, 1), (const, 0x94, 4)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (const, 0x94, 4) | inferred |
| 277 | 0x41f03c | (ram, 0x9b4e94, 4) = indirect((ram, 0x9b4e94, 4), (const, 0x94, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (const, 0x94, 4) | inferred |
| 278 | 0x41f03c | (ram, 0x9b4eac, 1) = indirect((ram, 0x9b4eac, 1), (const, 0x94, 4)) | (ram, 0x9b4eac, 1) | (ram, 0x9b4eac, 1), (const, 0x94, 4) | inferred |
| 279 | 0x41f03c | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x94, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x94, 4) | inferred |
| 280 | 0x41f03c | (ram, 0x9b4f00, 1) = indirect((ram, 0x9b4f00, 1), (const, 0x94, 4)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (const, 0x94, 4) | inferred |
| 281 | 0x41f03c | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x94, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x94, 4) | inferred |
| 282 | 0x41f03c | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x94, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x94, 4) | inferred |
| 283 | 0x41f03c | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x94, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x94, 4) | inferred |
| 284 | 0x41f03c | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x94, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x94, 4) | inferred |
| 285 | 0x41f03c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x94, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x94, 4) | inferred |
| 286 | 0x41f03c | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x94, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x94, 4) | inferred |
| 287 | 0x41f03c | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0x94, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0x94, 4) | inferred |
| 288 | 0x41f03c | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0x94, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0x94, 4) | inferred |
| 289 | 0x41f040 | (ram, 0x31b790, 8)((unique, 0x10000331, 4), (register, 0x4000, 8)) |  | (ram, 0x31b790, 8), (unique, 0x10000331, 4), (register, 0x4000, 8) | inferred |
| 290 | 0x41f040 | (ram, 0x9b4eb0, 4) = indirect((ram, 0x9b4eb0, 4), (const, 0x96, 4)) | (ram, 0x9b4eb0, 4) | (ram, 0x9b4eb0, 4), (const, 0x96, 4) | inferred |
| 291 | 0x41f040 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x96, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x96, 4) | inferred |
| 292 | 0x41f040 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x96, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x96, 4) | inferred |
| 293 | 0x41f040 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x96, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x96, 4) | inferred |
| 294 | 0x41f040 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x96, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x96, 4) | inferred |
| 295 | 0x41f040 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x96, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x96, 4) | inferred |
| 296 | 0x41f040 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x96, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x96, 4) | inferred |
| 297 | 0x41f040 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x96, 4) | inferred |
| 298 | 0x41f040 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x96, 4) | inferred |
| 299 | 0x41f040 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x96, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x96, 4) | inferred |
| 300 | 0x41f040 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x96, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x96, 4) | inferred |
| 301 | 0x41f040 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x96, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x96, 4) | inferred |
| 302 | 0x41f040 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x96, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x96, 4) | inferred |
| 303 | 0x41f040 | (ram, 0x9b4e74, 1) = indirect((ram, 0x9b4e74, 1), (const, 0x96, 4)) | (ram, 0x9b4e74, 1) | (ram, 0x9b4e74, 1), (const, 0x96, 4) | inferred |
| 304 | 0x41f040 | (ram, 0x9b4e81, 1) = indirect((ram, 0x9b4e81, 1), (const, 0x96, 4)) | (ram, 0x9b4e81, 1) | (ram, 0x9b4e81, 1), (const, 0x96, 4) | inferred |
| 305 | 0x41f040 | (ram, 0x9b4e82, 1) = indirect((ram, 0x9b4e82, 1), (const, 0x96, 4)) | (ram, 0x9b4e82, 1) | (ram, 0x9b4e82, 1), (const, 0x96, 4) | inferred |
| 306 | 0x41f040 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x96, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x96, 4) | inferred |
| 307 | 0x41f040 | (ram, 0x9b4e90, 1) = indirect((ram, 0x9b4e90, 1), (const, 0x96, 4)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (const, 0x96, 4) | inferred |
| 308 | 0x41f040 | (ram, 0x9b4e94, 4) = indirect((ram, 0x9b4e94, 4), (const, 0x96, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (const, 0x96, 4) | inferred |
| 309 | 0x41f040 | (ram, 0x9b4eac, 1) = indirect((ram, 0x9b4eac, 1), (const, 0x96, 4)) | (ram, 0x9b4eac, 1) | (ram, 0x9b4eac, 1), (const, 0x96, 4) | inferred |
| 310 | 0x41f040 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x96, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x96, 4) | inferred |
| 311 | 0x41f040 | (ram, 0x9b4f00, 1) = indirect((ram, 0x9b4f00, 1), (const, 0x96, 4)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (const, 0x96, 4) | inferred |
| 312 | 0x41f040 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x96, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x96, 4) | inferred |
| 313 | 0x41f040 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x96, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x96, 4) | inferred |
| 314 | 0x41f040 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x96, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x96, 4) | inferred |
| 315 | 0x41f040 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x96, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x96, 4) | inferred |
| 316 | 0x41f040 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x96, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x96, 4) | inferred |
| 317 | 0x41f040 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x96, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x96, 4) | inferred |
| 318 | 0x41f040 | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0x96, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0x96, 4) | inferred |
| 319 | 0x41f040 | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0x96, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0x96, 4) | inferred |
| 320 | 0x41f048 | (ram, 0x9b4f00, 1) = copy((const, 0x1, 1)) | (ram, 0x9b4f00, 1) | (const, 0x1, 1) | inferred |
| 321 | 0x41f04c | (ram, 0x9b4eb0, 4) = phi((ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4)) | (ram, 0x9b4eb0, 4) | (ram, 0x9b4eb0, 4), (ram, 0x9b4eb0, 4) | inferred |
| 322 | 0x41f04c | (ram, 0x9b4f20, 8) = phi((ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (ram, 0x9b4f20, 8) | inferred |
| 323 | 0x41f04c | (ram, 0x9b4f28, 8) = phi((ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (ram, 0x9b4f28, 8) | inferred |
| 324 | 0x41f04c | (ram, 0x9b4fb0, 8) = phi((ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8) | inferred |
| 325 | 0x41f04c | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 326 | 0x41f04c | (ram, 0x9b79b8, 8) = phi((ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8) | inferred |
| 327 | 0x41f04c | (ram, 0x9b79c0, 8) = phi((ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8) | inferred |
| 328 | 0x41f04c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 329 | 0x41f04c | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 330 | 0x41f04c | (ram, 0x95dc54, 4) = phi((ram, 0x95dc54, 4), (ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (ram, 0x95dc54, 4) | inferred |
| 331 | 0x41f04c | (ram, 0x95dc58, 4) = phi((ram, 0x95dc58, 4), (ram, 0x95dc58, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (ram, 0x95dc58, 4) | inferred |
| 332 | 0x41f04c | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 333 | 0x41f04c | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 334 | 0x41f04c | (ram, 0x9b4e74, 1) = phi((ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1)) | (ram, 0x9b4e74, 1) | (ram, 0x9b4e74, 1), (ram, 0x9b4e74, 1) | inferred |
| 335 | 0x41f04c | (ram, 0x9b4e81, 1) = phi((ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1)) | (ram, 0x9b4e81, 1) | (ram, 0x9b4e81, 1), (ram, 0x9b4e81, 1) | inferred |
| 336 | 0x41f04c | (ram, 0x9b4e82, 1) = phi((ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1)) | (ram, 0x9b4e82, 1) | (ram, 0x9b4e82, 1), (ram, 0x9b4e82, 1) | inferred |
| 337 | 0x41f04c | (ram, 0x9b4e88, 8) = phi((ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8) | inferred |
| 338 | 0x41f04c | (ram, 0x9b4e90, 1) = phi((ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1) | inferred |
| 339 | 0x41f04c | (ram, 0x9b4e94, 4) = phi((ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4) | inferred |
| 340 | 0x41f04c | (ram, 0x9b4eac, 1) = phi((ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1)) | (ram, 0x9b4eac, 1) | (ram, 0x9b4eac, 1), (ram, 0x9b4eac, 1) | inferred |
| 341 | 0x41f04c | (ram, 0x9b4efc, 4) = phi((ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4) | inferred |
| 342 | 0x41f04c | (ram, 0x9b4f00, 1) = phi((ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1) | inferred |
| 343 | 0x41f04c | (ram, 0x9b4f08, 8) = phi((register, 0x5000, 8), (ram, 0x9b4f08, 8)) | (ram, 0x9b4f08, 8) | (register, 0x5000, 8), (ram, 0x9b4f08, 8) | inferred |
| 344 | 0x41f04c | (ram, 0x9b4f68, 8) = phi((ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8) | inferred |
| 345 | 0x41f04c | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | inferred |
| 346 | 0x41f04c | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | inferred |
| 347 | 0x41f04c | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 348 | 0x41f04c | (ram, 0x9bd5c0, 8) = phi((ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (ram, 0x9bd5c0, 8) | inferred |
| 349 | 0x41f04c | (ram, 0x9bd6b0, 8) = phi((ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (ram, 0x9bd6b0, 8) | inferred |
| 350 | 0x41f04c | (ram, 0x9bd6b8, 8) = phi((ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (ram, 0x9bd6b8, 8) | inferred |
| 351 | 0x41f050 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x30, 8) | inferred |
| 352 | 0x41f050 | (ram, 0x9b4eb0, 4) = indirect((ram, 0x9b4eb0, 4), (const, 0x9f, 4)) | (ram, 0x9b4eb0, 4) | (ram, 0x9b4eb0, 4), (const, 0x9f, 4) | inferred |
| 353 | 0x41f050 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0x9f, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0x9f, 4) | inferred |
| 354 | 0x41f050 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0x9f, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0x9f, 4) | inferred |
| 355 | 0x41f050 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x9f, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x9f, 4) | inferred |
| 356 | 0x41f050 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x9f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x9f, 4) | inferred |
| 357 | 0x41f050 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x9f, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x9f, 4) | inferred |
| 358 | 0x41f050 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x9f, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x9f, 4) | inferred |
| 359 | 0x41f050 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x9f, 4) | inferred |
| 360 | 0x41f050 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x9f, 4) | inferred |
| 361 | 0x41f050 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x9f, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x9f, 4) | inferred |
| 362 | 0x41f050 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x9f, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x9f, 4) | inferred |
| 363 | 0x41f050 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x9f, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x9f, 4) | inferred |
| 364 | 0x41f050 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x9f, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x9f, 4) | inferred |
| 365 | 0x41f050 | (ram, 0x9b4e74, 1) = indirect((ram, 0x9b4e74, 1), (const, 0x9f, 4)) | (ram, 0x9b4e74, 1) | (ram, 0x9b4e74, 1), (const, 0x9f, 4) | inferred |
| 366 | 0x41f050 | (ram, 0x9b4e81, 1) = indirect((ram, 0x9b4e81, 1), (const, 0x9f, 4)) | (ram, 0x9b4e81, 1) | (ram, 0x9b4e81, 1), (const, 0x9f, 4) | inferred |
| 367 | 0x41f050 | (ram, 0x9b4e82, 1) = indirect((ram, 0x9b4e82, 1), (const, 0x9f, 4)) | (ram, 0x9b4e82, 1) | (ram, 0x9b4e82, 1), (const, 0x9f, 4) | inferred |
| 368 | 0x41f050 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x9f, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x9f, 4) | inferred |
| 369 | 0x41f050 | (ram, 0x9b4e90, 1) = indirect((ram, 0x9b4e90, 1), (const, 0x9f, 4)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (const, 0x9f, 4) | inferred |
| 370 | 0x41f050 | (ram, 0x9b4e94, 4) = indirect((ram, 0x9b4e94, 4), (const, 0x9f, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (const, 0x9f, 4) | inferred |
| 371 | 0x41f050 | (ram, 0x9b4eac, 1) = indirect((ram, 0x9b4eac, 1), (const, 0x9f, 4)) | (ram, 0x9b4eac, 1) | (ram, 0x9b4eac, 1), (const, 0x9f, 4) | inferred |
| 372 | 0x41f050 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x9f, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x9f, 4) | inferred |
| 373 | 0x41f050 | (ram, 0x9b4f00, 1) = indirect((ram, 0x9b4f00, 1), (const, 0x9f, 4)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (const, 0x9f, 4) | inferred |
| 374 | 0x41f050 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0x9f, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0x9f, 4) | inferred |
| 375 | 0x41f050 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x9f, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x9f, 4) | inferred |
| 376 | 0x41f050 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x9f, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x9f, 4) | inferred |
| 377 | 0x41f050 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x9f, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x9f, 4) | inferred |
| 378 | 0x41f050 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x9f, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x9f, 4) | inferred |
| 379 | 0x41f050 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0x9f, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0x9f, 4) | inferred |
| 380 | 0x41f050 | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0x9f, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0x9f, 4) | inferred |
| 381 | 0x41f050 | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0x9f, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0x9f, 4) | inferred |
| 382 | 0x41f058 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 383 | 0x41f060 | (ram, 0x331360, 8)((unique, 0x10000385, 8)) |  | (ram, 0x331360, 8), (unique, 0x10000385, 8) | inferred |
| 384 | 0x41f060 | (ram, 0x9b4eb0, 4) = indirect((ram, 0x9b4eb0, 4), (const, 0xaa, 4)) | (ram, 0x9b4eb0, 4) | (ram, 0x9b4eb0, 4), (const, 0xaa, 4) | inferred |
| 385 | 0x41f060 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0xaa, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0xaa, 4) | inferred |
| 386 | 0x41f060 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0xaa, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0xaa, 4) | inferred |
| 387 | 0x41f060 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0xaa, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0xaa, 4) | inferred |
| 388 | 0x41f060 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xaa, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xaa, 4) | inferred |
| 389 | 0x41f060 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0xaa, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0xaa, 4) | inferred |
| 390 | 0x41f060 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0xaa, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0xaa, 4) | inferred |
| 391 | 0x41f060 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xaa, 4) | inferred |
| 392 | 0x41f060 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xaa, 4) | inferred |
| 393 | 0x41f060 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0xaa, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0xaa, 4) | inferred |
| 394 | 0x41f060 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0xaa, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0xaa, 4) | inferred |
| 395 | 0x41f060 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0xaa, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0xaa, 4) | inferred |
| 396 | 0x41f060 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0xaa, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0xaa, 4) | inferred |
| 397 | 0x41f060 | (ram, 0x9b4e74, 1) = indirect((ram, 0x9b4e74, 1), (const, 0xaa, 4)) | (ram, 0x9b4e74, 1) | (ram, 0x9b4e74, 1), (const, 0xaa, 4) | inferred |
| 398 | 0x41f060 | (ram, 0x9b4e81, 1) = indirect((ram, 0x9b4e81, 1), (const, 0xaa, 4)) | (ram, 0x9b4e81, 1) | (ram, 0x9b4e81, 1), (const, 0xaa, 4) | inferred |
| 399 | 0x41f060 | (ram, 0x9b4e82, 1) = indirect((ram, 0x9b4e82, 1), (const, 0xaa, 4)) | (ram, 0x9b4e82, 1) | (ram, 0x9b4e82, 1), (const, 0xaa, 4) | inferred |
| 400 | 0x41f060 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0xaa, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0xaa, 4) | inferred |
| 401 | 0x41f060 | (ram, 0x9b4e90, 1) = indirect((ram, 0x9b4e90, 1), (const, 0xaa, 4)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (const, 0xaa, 4) | inferred |
| 402 | 0x41f060 | (ram, 0x9b4e94, 4) = indirect((ram, 0x9b4e94, 4), (const, 0xaa, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (const, 0xaa, 4) | inferred |
| 403 | 0x41f060 | (ram, 0x9b4eac, 1) = indirect((ram, 0x9b4eac, 1), (const, 0xaa, 4)) | (ram, 0x9b4eac, 1) | (ram, 0x9b4eac, 1), (const, 0xaa, 4) | inferred |
| 404 | 0x41f060 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0xaa, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0xaa, 4) | inferred |
| 405 | 0x41f060 | (ram, 0x9b4f00, 1) = indirect((ram, 0x9b4f00, 1), (const, 0xaa, 4)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (const, 0xaa, 4) | inferred |
| 406 | 0x41f060 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0xaa, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0xaa, 4) | inferred |
| 407 | 0x41f060 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0xaa, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0xaa, 4) | inferred |
| 408 | 0x41f060 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0xaa, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0xaa, 4) | inferred |
| 409 | 0x41f060 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0xaa, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0xaa, 4) | inferred |
| 410 | 0x41f060 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xaa, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xaa, 4) | inferred |
| 411 | 0x41f060 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0xaa, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0xaa, 4) | inferred |
| 412 | 0x41f060 | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0xaa, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0xaa, 4) | inferred |
| 413 | 0x41f060 | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0xaa, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0xaa, 4) | inferred |
| 414 | 0x41f060 | (unique, 0x10000385, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000385, 8) | (unique, 0x23700, 8) | inferred |
| 415 | 0x41f06c | (ram, 0x32efb0, 8)((unique, 0x1000038d, 8), (const, 0x1, 4)) |  | (ram, 0x32efb0, 8), (unique, 0x1000038d, 8), (const, 0x1, 4) | inferred |
| 416 | 0x41f06c | (ram, 0x9b4eb0, 4) = indirect((ram, 0x9b4eb0, 4), (const, 0xae, 4)) | (ram, 0x9b4eb0, 4) | (ram, 0x9b4eb0, 4), (const, 0xae, 4) | inferred |
| 417 | 0x41f06c | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0xae, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0xae, 4) | inferred |
| 418 | 0x41f06c | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0xae, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0xae, 4) | inferred |
| 419 | 0x41f06c | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0xae, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0xae, 4) | inferred |
| 420 | 0x41f06c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xae, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xae, 4) | inferred |
| 421 | 0x41f06c | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0xae, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0xae, 4) | inferred |
| 422 | 0x41f06c | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0xae, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0xae, 4) | inferred |
| 423 | 0x41f06c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xae, 4) | inferred |
| 424 | 0x41f06c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xae, 4) | inferred |
| 425 | 0x41f06c | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0xae, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0xae, 4) | inferred |
| 426 | 0x41f06c | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0xae, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0xae, 4) | inferred |
| 427 | 0x41f06c | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0xae, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0xae, 4) | inferred |
| 428 | 0x41f06c | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0xae, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0xae, 4) | inferred |
| 429 | 0x41f06c | (ram, 0x9b4e74, 1) = indirect((ram, 0x9b4e74, 1), (const, 0xae, 4)) | (ram, 0x9b4e74, 1) | (ram, 0x9b4e74, 1), (const, 0xae, 4) | inferred |
| 430 | 0x41f06c | (ram, 0x9b4e81, 1) = indirect((ram, 0x9b4e81, 1), (const, 0xae, 4)) | (ram, 0x9b4e81, 1) | (ram, 0x9b4e81, 1), (const, 0xae, 4) | inferred |
| 431 | 0x41f06c | (ram, 0x9b4e82, 1) = indirect((ram, 0x9b4e82, 1), (const, 0xae, 4)) | (ram, 0x9b4e82, 1) | (ram, 0x9b4e82, 1), (const, 0xae, 4) | inferred |
| 432 | 0x41f06c | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0xae, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0xae, 4) | inferred |
| 433 | 0x41f06c | (ram, 0x9b4e90, 1) = indirect((ram, 0x9b4e90, 1), (const, 0xae, 4)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (const, 0xae, 4) | inferred |
| 434 | 0x41f06c | (ram, 0x9b4e94, 4) = indirect((ram, 0x9b4e94, 4), (const, 0xae, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (const, 0xae, 4) | inferred |
| 435 | 0x41f06c | (ram, 0x9b4eac, 1) = indirect((ram, 0x9b4eac, 1), (const, 0xae, 4)) | (ram, 0x9b4eac, 1) | (ram, 0x9b4eac, 1), (const, 0xae, 4) | inferred |
| 436 | 0x41f06c | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0xae, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0xae, 4) | inferred |
| 437 | 0x41f06c | (ram, 0x9b4f00, 1) = indirect((ram, 0x9b4f00, 1), (const, 0xae, 4)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (const, 0xae, 4) | inferred |
| 438 | 0x41f06c | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0xae, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0xae, 4) | inferred |
| 439 | 0x41f06c | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0xae, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0xae, 4) | inferred |
| 440 | 0x41f06c | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0xae, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0xae, 4) | inferred |
| 441 | 0x41f06c | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0xae, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0xae, 4) | inferred |
| 442 | 0x41f06c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xae, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xae, 4) | inferred |
| 443 | 0x41f06c | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0xae, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0xae, 4) | inferred |
| 444 | 0x41f06c | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0xae, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0xae, 4) | inferred |
| 445 | 0x41f06c | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0xae, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0xae, 4) | inferred |
| 446 | 0x41f06c | (unique, 0x1000038d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000038d, 8) | (unique, 0x23700, 8) | inferred |
| 447 | 0x41f078 | (ram, 0x32df90, 8)((register, 0x4000, 8), (unique, 0x10000395, 8)) |  | (ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x10000395, 8) | inferred |
| 448 | 0x41f078 | (ram, 0x9b4eb0, 4) = indirect((ram, 0x9b4eb0, 4), (const, 0xb2, 4)) | (ram, 0x9b4eb0, 4) | (ram, 0x9b4eb0, 4), (const, 0xb2, 4) | inferred |
| 449 | 0x41f078 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0xb2, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0xb2, 4) | inferred |
| 450 | 0x41f078 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0xb2, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0xb2, 4) | inferred |
| 451 | 0x41f078 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0xb2, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0xb2, 4) | inferred |
| 452 | 0x41f078 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xb2, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xb2, 4) | inferred |
| 453 | 0x41f078 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0xb2, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0xb2, 4) | inferred |
| 454 | 0x41f078 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0xb2, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0xb2, 4) | inferred |
| 455 | 0x41f078 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xb2, 4) | inferred |
| 456 | 0x41f078 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xb2, 4) | inferred |
| 457 | 0x41f078 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0xb2, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0xb2, 4) | inferred |
| 458 | 0x41f078 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0xb2, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0xb2, 4) | inferred |
| 459 | 0x41f078 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0xb2, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0xb2, 4) | inferred |
| 460 | 0x41f078 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0xb2, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0xb2, 4) | inferred |
| 461 | 0x41f078 | (ram, 0x9b4e74, 1) = indirect((ram, 0x9b4e74, 1), (const, 0xb2, 4)) | (ram, 0x9b4e74, 1) | (ram, 0x9b4e74, 1), (const, 0xb2, 4) | inferred |
| 462 | 0x41f078 | (ram, 0x9b4e81, 1) = indirect((ram, 0x9b4e81, 1), (const, 0xb2, 4)) | (ram, 0x9b4e81, 1) | (ram, 0x9b4e81, 1), (const, 0xb2, 4) | inferred |
| 463 | 0x41f078 | (ram, 0x9b4e82, 1) = indirect((ram, 0x9b4e82, 1), (const, 0xb2, 4)) | (ram, 0x9b4e82, 1) | (ram, 0x9b4e82, 1), (const, 0xb2, 4) | inferred |
| 464 | 0x41f078 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0xb2, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0xb2, 4) | inferred |
| 465 | 0x41f078 | (ram, 0x9b4e90, 1) = indirect((ram, 0x9b4e90, 1), (const, 0xb2, 4)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (const, 0xb2, 4) | inferred |
| 466 | 0x41f078 | (ram, 0x9b4e94, 4) = indirect((ram, 0x9b4e94, 4), (const, 0xb2, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (const, 0xb2, 4) | inferred |
| 467 | 0x41f078 | (ram, 0x9b4eac, 1) = indirect((ram, 0x9b4eac, 1), (const, 0xb2, 4)) | (ram, 0x9b4eac, 1) | (ram, 0x9b4eac, 1), (const, 0xb2, 4) | inferred |
| 468 | 0x41f078 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0xb2, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0xb2, 4) | inferred |
| 469 | 0x41f078 | (ram, 0x9b4f00, 1) = indirect((ram, 0x9b4f00, 1), (const, 0xb2, 4)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (const, 0xb2, 4) | inferred |
| 470 | 0x41f078 | (ram, 0x9b4f08, 8) = indirect((ram, 0x9b4f08, 8), (const, 0xb2, 4)) | (ram, 0x9b4f08, 8) | (ram, 0x9b4f08, 8), (const, 0xb2, 4) | inferred |
| 471 | 0x41f078 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0xb2, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0xb2, 4) | inferred |
| 472 | 0x41f078 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0xb2, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0xb2, 4) | inferred |
| 473 | 0x41f078 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0xb2, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0xb2, 4) | inferred |
| 474 | 0x41f078 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xb2, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xb2, 4) | inferred |
| 475 | 0x41f078 | (ram, 0x9bd5c0, 8) = indirect((ram, 0x9bd5c0, 8), (const, 0xb2, 4)) | (ram, 0x9bd5c0, 8) | (ram, 0x9bd5c0, 8), (const, 0xb2, 4) | inferred |
| 476 | 0x41f078 | (ram, 0x9bd6b0, 8) = indirect((ram, 0x9bd6b0, 8), (const, 0xb2, 4)) | (ram, 0x9bd6b0, 8) | (ram, 0x9bd6b0, 8), (const, 0xb2, 4) | inferred |
| 477 | 0x41f078 | (ram, 0x9bd6b8, 8) = indirect((ram, 0x9bd6b8, 8), (const, 0xb2, 4)) | (ram, 0x9bd6b8, 8) | (ram, 0x9bd6b8, 8), (const, 0xb2, 4) | inferred |
| 478 | 0x41f078 | (unique, 0x10000395, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000395, 8) | (unique, 0x23700, 8) | inferred |
| 479 | 0x41f094 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4eac, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4eac, 1), (const, 0x0, 1) | inferred |
| 480 | 0x41f094 | if ((unique, 0x31500, 1)) goto (ram, 0x41f09c, 1) |  | (ram, 0x41f09c, 1), (unique, 0x31500, 1) | inferred |
| 481 | 0x41f094 | (unique, 0x10000365, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000365, 8) | (register, 0x4000, 8) | inferred |
| 482 | 0x41f098 | (ram, 0x41e4ac, 8)() |  | (ram, 0x41e4ac, 8) | inferred |
| 483 | 0x41f098 | (ram, 0x9b4eb0, 4) = indirect((ram, 0x9b4eb0, 4), (const, 0xc1, 4)) | (ram, 0x9b4eb0, 4) | (ram, 0x9b4eb0, 4), (const, 0xc1, 4) | inferred |
| 484 | 0x41f098 | (ram, 0x9b4f20, 8) = indirect((ram, 0x9b4f20, 8), (const, 0xc1, 4)) | (ram, 0x9b4f20, 8) | (ram, 0x9b4f20, 8), (const, 0xc1, 4) | inferred |
| 485 | 0x41f098 | (ram, 0x9b4f28, 8) = indirect((ram, 0x9b4f28, 8), (const, 0xc1, 4)) | (ram, 0x9b4f28, 8) | (ram, 0x9b4f28, 8), (const, 0xc1, 4) | inferred |
| 486 | 0x41f098 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0xc1, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0xc1, 4) | inferred |
| 487 | 0x41f098 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xc1, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xc1, 4) | inferred |
| 488 | 0x41f098 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0xc1, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0xc1, 4) | inferred |
| 489 | 0x41f098 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0xc1, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0xc1, 4) | inferred |
| 490 | 0x41f098 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xc1, 4) | inferred |
| 491 | 0x41f098 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xc1, 4) | inferred |
| 492 | 0x41f098 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0xc1, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0xc1, 4) | inferred |
| 493 | 0x41f098 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0xc1, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0xc1, 4) | inferred |
| 494 | 0x41f098 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0xc1, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0xc1, 4) | inferred |
| 495 | 0x41f098 | (ram, 0x9b4698, 8) = indirect((unique, 0x10000365, 8), (const, 0xc1, 4)) | (ram, 0x9b4698, 8) | (unique, 0x10000365, 8), (const, 0xc1, 4) | inferred |
| 496 | 0x41f098 | (ram, 0x9b4e74, 1) = indirect((ram, 0x9b4e74, 1), (const, 0xc1, 4)) | (ram, 0x9b4e74, 1) | (ram, 0x9b4e74, 1), (const, 0xc1, 4) | inferred |
| 497 | 0x41f098 | (ram, 0x9b4e81, 1) = indirect((ram, 0x9b4e81, 1), (const, 0xc1, 4)) | (ram, 0x9b4e81, 1) | (ram, 0x9b4e81, 1), (const, 0xc1, 4) | inferred |
| 498 | 0x41f098 | (ram, 0x9b4e82, 1) = indirect((ram, 0x9b4e82, 1), (const, 0xc1, 4)) | (ram, 0x9b4e82, 1) | (ram, 0x9b4e82, 1), (const, 0xc1, 4) | inferred |
| 499 | 0x41f098 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0xc1, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0xc1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x41ef78\n0x41f008"]
    BB1["Block 1\n0x41f00c\n0x41f048"]
    BB2["Block 2\n0x41f04c\n0x41f094"]
    BB3["Block 3\n0x41f098\n0x41f098"]
    BB4["Block 4\n0x41f09c\n0x41f0b8"]
    BB5["Block 5\n0x41f0ec\n0x41f0f0"]
    BB6["Block 6\n0x41f0f4\n0x41f0f8"]
    BB7["Block 7\n0x41f0c0\n0x41f0dc"]
    BB8["Block 8\n0x41f0e0\n0x41f0e4"]
    BB9["Block 9\n0x41f0fc\n0x41f114"]
    BB10["Block 10\n0x41f118\n0x41f11c"]
    BB11["Block 11\n0x41f148\n0x41f154"]
    BB12["Block 12\n0x41f120\n0x41f130"]
    BB13["Block 13\n0x41f134\n0x41f144"]
    BB14["Block 14\n0x41f158\n0x41f15c"]
    BB15["Block 15\n0x41f160\n0x41f22c"]
    BB16["Block 16\n0x41f508\n0x41f534"]
    BB17["Block 17\n0x41f230\n0x41f25c"]
    BB18["Block 18\n0x41f268\n0x41f284"]
    BB19["Block 19\n0x41f288\n0x41f288"]
    BB20["Block 20\n0x41f260\n0x41f264"]
    BB21["Block 21\n0x41f290\n0x41f2a0"]
    BB22["Block 22\n0x41f2a4\n0x41f2a8"]
    BB23["Block 23\n0x41f2d4\n0x41f2e0"]
    BB24["Block 24\n0x41f2ac\n0x41f2bc"]
    BB25["Block 25\n0x41f2c0\n0x41f2d0"]
    BB26["Block 26\n0x41f2e4\n0x41f2e8"]
    BB27["Block 27\n0x41f2ec\n0x41f30c"]
    BB28["Block 28\n0x41f4fc\n0x41f504"]
    BB29["Block 29\n0x41f310\n0x41f32c"]
    BB30["Block 30\n0x41f330\n0x41f364"]
    BB31["Block 31\n0x41f368\n0x41f374"]
    BB32["Block 32\n0x41f374\n0x41f374"]
    BB33["Block 33\n0x41f378\n0x41f37c"]
    BB34["Block 34\n0x41f380\n0x41f384"]
    BB35["Block 35\n0x41f388\n0x41f39c"]
    BB36["Block 36\n0x41f3a0\n0x41f3bc"]
    BB37["Block 37\n0x41f3c0\n0x41f3c0"]
    BB38["Block 38\n0x41f3d0\n0x41f3e0"]
    BB39["Block 39\n0x41f3c4\n0x41f3cc"]
    BB40["Block 40\n0x41f3e4\n0x41f3f8"]
    BB41["Block 41\n0x41f3fc\n0x41f3fc"]
    BB42["Block 42\n0x41f400\n0x41f434"]
    BB43["Block 43\n0x41f438\n0x41f460"]
    BB44["Block 44\n0x41f464\n0x41f474"]
    BB45["Block 45\n0x41f478\n0x41f48c"]
    BB46["Block 46\n0x41f490\n0x41f4a4"]
    BB47["Block 47\n0x41f4a8\n0x41f4b8"]
    BB48["Block 48\n0x41f4bc\n0x41f4d0"]
    BB49["Block 49\n0x41f4d4\n0x41f4d8"]
    BB50["Block 50\n0x41f4dc\n0x41f4f0"]
    BB51["Block 51\n0x41f4f4\n0x41f4f8"]
    BB52["Block 52\n0x41f508\n0x41f534"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB7
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB52
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB52
    BB29 -->|"branch false"| BB43
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB32
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB31
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41ef78 | 0x41f008 | 0 | 2 |
| 1 | 0x41f00c | 0x41f048 | 1 | 1 |
| 2 | 0x41f04c | 0x41f094 | 2 | 2 |
| 3 | 0x41f098 | 0x41f098 | 1 | 1 |
| 4 | 0x41f09c | 0x41f0b8 | 2 | 2 |
| 5 | 0x41f0ec | 0x41f0f0 | 2 | 2 |
| 6 | 0x41f0f4 | 0x41f0f8 | 1 | 2 |
| 7 | 0x41f0c0 | 0x41f0dc | 3 | 2 |
| 8 | 0x41f0e0 | 0x41f0e4 | 2 | 2 |
| 9 | 0x41f0fc | 0x41f114 | 2 | 2 |
| 10 | 0x41f118 | 0x41f11c | 1 | 2 |
| 11 | 0x41f148 | 0x41f154 | 2 | 1 |
| 12 | 0x41f120 | 0x41f130 | 1 | 2 |
| 13 | 0x41f134 | 0x41f144 | 1 | 1 |
| 14 | 0x41f158 | 0x41f15c | 2 | 1 |
| 15 | 0x41f160 | 0x41f22c | 2 | 2 |
| 16 | 0x41f508 | 0x41f534 | 1 | 0 |
| 17 | 0x41f230 | 0x41f25c | 1 | 2 |
| 18 | 0x41f268 | 0x41f284 | 1 | 2 |
| 19 | 0x41f288 | 0x41f288 | 1 | 1 |
| 20 | 0x41f260 | 0x41f264 | 1 | 1 |
| 21 | 0x41f290 | 0x41f2a0 | 3 | 2 |
| 22 | 0x41f2a4 | 0x41f2a8 | 1 | 2 |
| 23 | 0x41f2d4 | 0x41f2e0 | 2 | 1 |
| 24 | 0x41f2ac | 0x41f2bc | 1 | 2 |
| 25 | 0x41f2c0 | 0x41f2d0 | 1 | 1 |
| 26 | 0x41f2e4 | 0x41f2e8 | 2 | 1 |
| 27 | 0x41f2ec | 0x41f30c | 2 | 2 |
| 28 | 0x41f4fc | 0x41f504 | 1 | 1 |
| 29 | 0x41f310 | 0x41f32c | 1 | 2 |
| 30 | 0x41f330 | 0x41f364 | 1 | 1 |
| 31 | 0x41f368 | 0x41f374 | 2 | 1 |
| 32 | 0x41f374 | 0x41f374 | 2 | 2 |
| 33 | 0x41f378 | 0x41f37c | 1 | 2 |
| 34 | 0x41f380 | 0x41f384 | 1 | 2 |
| 35 | 0x41f388 | 0x41f39c | 1 | 1 |
| 36 | 0x41f3a0 | 0x41f3bc | 3 | 2 |
| 37 | 0x41f3c0 | 0x41f3c0 | 1 | 2 |
| 38 | 0x41f3d0 | 0x41f3e0 | 2 | 1 |
| 39 | 0x41f3c4 | 0x41f3cc | 1 | 1 |
| 40 | 0x41f3e4 | 0x41f3f8 | 2 | 2 |
| 41 | 0x41f3fc | 0x41f3fc | 1 | 1 |
| 42 | 0x41f400 | 0x41f434 | 2 | 2 |
| 43 | 0x41f438 | 0x41f460 | 2 | 2 |
| 44 | 0x41f464 | 0x41f474 | 1 | 1 |
| 45 | 0x41f478 | 0x41f48c | 2 | 2 |
| 46 | 0x41f490 | 0x41f4a4 | 1 | 1 |
| 47 | 0x41f4a8 | 0x41f4b8 | 2 | 2 |
| 48 | 0x41f4bc | 0x41f4d0 | 1 | 1 |
| 49 | 0x41f4d4 | 0x41f4d8 | 2 | 2 |
| 50 | 0x41f4dc | 0x41f4f0 | 1 | 1 |
| 51 | 0x41f4f4 | 0x41f4f8 | 2 | 1 |
| 52 | 0x41f508 | 0x41f534 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 54 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x41ef78\n0x41f00b"]
    BB1["Block 1\n0x41f00c\n0x41f04b"]
    BB2["Block 2\n0x41f04c\n0x41f097"]
    BB3["Block 3\n0x41f098\n0x41f09b"]
    BB4["Block 4\n0x41f09c\n0x41f0bb"]
    BB5["Block 5\n0x41f0bc\n0x41f0bf"]
    BB6["Block 6\n0x41f0c0\n0x41f0df"]
    BB7["Block 7\n0x41f0e0\n0x41f0e7"]
    BB8["Block 8\n0x41f0e8\n0x41f0eb"]
    BB9["Block 9\n0x41f0ec\n0x41f0f3"]
    BB10["Block 10\n0x41f0f4\n0x41f0fb"]
    BB11["Block 11\n0x41f0fc\n0x41f117"]
    BB12["Block 12\n0x41f118\n0x41f11f"]
    BB13["Block 13\n0x41f120\n0x41f133"]
    BB14["Block 14\n0x41f134\n0x41f147"]
    BB15["Block 15\n0x41f148\n0x41f157"]
    BB16["Block 16\n0x41f158\n0x41f15f"]
    BB17["Block 17\n0x41f160\n0x41f22f"]
    BB18["Block 18\n0x41f230\n0x41f25f"]
    BB19["Block 19\n0x41f260\n0x41f267"]
    BB20["Block 20\n0x41f268\n0x41f287"]
    BB21["Block 21\n0x41f288\n0x41f28b"]
    BB22["Block 22\n0x41f28c\n0x41f28f"]
    BB23["Block 23\n0x41f290\n0x41f2a3"]
    BB24["Block 24\n0x41f2a4\n0x41f2ab"]
    BB25["Block 25\n0x41f2ac\n0x41f2bf"]
    BB26["Block 26\n0x41f2c0\n0x41f2d3"]
    BB27["Block 27\n0x41f2d4\n0x41f2e3"]
    BB28["Block 28\n0x41f2e4\n0x41f2eb"]
    BB29["Block 29\n0x41f2ec\n0x41f30f"]
    BB30["Block 30\n0x41f310\n0x41f32f"]
    BB31["Block 31\n0x41f330\n0x41f367"]
    BB32["Block 32\n0x41f368\n0x41f377"]
    BB33["Block 33\n0x41f378\n0x41f37f"]
    BB34["Block 34\n0x41f380\n0x41f387"]
    BB35["Block 35\n0x41f388\n0x41f39f"]
    BB36["Block 36\n0x41f3a0\n0x41f3bf"]
    BB37["Block 37\n0x41f3c0\n0x41f3c3"]
    BB38["Block 38\n0x41f3c4\n0x41f3cf"]
    BB39["Block 39\n0x41f3d0\n0x41f3e3"]
    BB40["Block 40\n0x41f3e4\n0x41f3fb"]
    BB41["Block 41\n0x41f3fc\n0x41f3ff"]
    BB42["Block 42\n0x41f400\n0x41f437"]
    BB43["Block 43\n0x41f438\n0x41f463"]
    BB44["Block 44\n0x41f464\n0x41f477"]
    BB45["Block 45\n0x41f478\n0x41f48f"]
    BB46["Block 46\n0x41f490\n0x41f4a7"]
    BB47["Block 47\n0x41f4a8\n0x41f4bb"]
    BB48["Block 48\n0x41f4bc\n0x41f4d3"]
    BB49["Block 49\n0x41f4d4\n0x41f4db"]
    BB50["Block 50\n0x41f4dc\n0x41f4f3"]
    BB51["Block 51\n0x41f4f4\n0x41f4fb"]
    BB52["Block 52\n0x41f4fc\n0x41f507"]
    BB53["Block 53\n0x41f508\n0x41f537"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB53
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB52
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB43
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB33
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB32
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41ef78 | 0x41f00b | 37 |
| 1 | 0x41f00c | 0x41f04b | 16 |
| 2 | 0x41f04c | 0x41f097 | 19 |
| 3 | 0x41f098 | 0x41f09b | 1 |
| 4 | 0x41f09c | 0x41f0bb | 8 |
| 5 | 0x41f0bc | 0x41f0bf | 1 |
| 6 | 0x41f0c0 | 0x41f0df | 8 |
| 7 | 0x41f0e0 | 0x41f0e7 | 2 |
| 8 | 0x41f0e8 | 0x41f0eb | 1 |
| 9 | 0x41f0ec | 0x41f0f3 | 2 |
| 10 | 0x41f0f4 | 0x41f0fb | 2 |
| 11 | 0x41f0fc | 0x41f117 | 7 |
| 12 | 0x41f118 | 0x41f11f | 2 |
| 13 | 0x41f120 | 0x41f133 | 5 |
| 14 | 0x41f134 | 0x41f147 | 5 |
| 15 | 0x41f148 | 0x41f157 | 4 |
| 16 | 0x41f158 | 0x41f15f | 2 |
| 17 | 0x41f160 | 0x41f22f | 52 |
| 18 | 0x41f230 | 0x41f25f | 12 |
| 19 | 0x41f260 | 0x41f267 | 2 |
| 20 | 0x41f268 | 0x41f287 | 8 |
| 21 | 0x41f288 | 0x41f28b | 1 |
| 22 | 0x41f28c | 0x41f28f | 1 |
| 23 | 0x41f290 | 0x41f2a3 | 5 |
| 24 | 0x41f2a4 | 0x41f2ab | 2 |
| 25 | 0x41f2ac | 0x41f2bf | 5 |
| 26 | 0x41f2c0 | 0x41f2d3 | 5 |
| 27 | 0x41f2d4 | 0x41f2e3 | 4 |
| 28 | 0x41f2e4 | 0x41f2eb | 2 |
| 29 | 0x41f2ec | 0x41f30f | 9 |
| 30 | 0x41f310 | 0x41f32f | 8 |
| 31 | 0x41f330 | 0x41f367 | 14 |
| 32 | 0x41f368 | 0x41f377 | 4 |
| 33 | 0x41f378 | 0x41f37f | 2 |
| 34 | 0x41f380 | 0x41f387 | 2 |
| 35 | 0x41f388 | 0x41f39f | 6 |
| 36 | 0x41f3a0 | 0x41f3bf | 8 |
| 37 | 0x41f3c0 | 0x41f3c3 | 1 |
| 38 | 0x41f3c4 | 0x41f3cf | 3 |
| 39 | 0x41f3d0 | 0x41f3e3 | 5 |
| 40 | 0x41f3e4 | 0x41f3fb | 6 |
| 41 | 0x41f3fc | 0x41f3ff | 1 |
| 42 | 0x41f400 | 0x41f437 | 14 |
| 43 | 0x41f438 | 0x41f463 | 11 |
| 44 | 0x41f464 | 0x41f477 | 5 |
| 45 | 0x41f478 | 0x41f48f | 6 |
| 46 | 0x41f490 | 0x41f4a7 | 6 |
| 47 | 0x41f4a8 | 0x41f4bb | 5 |
| 48 | 0x41f4bc | 0x41f4d3 | 6 |
| 49 | 0x41f4d4 | 0x41f4db | 2 |
| 50 | 0x41f4dc | 0x41f4f3 | 6 |
| 51 | 0x41f4f4 | 0x41f4fb | 2 |
| 52 | 0x41f4fc | 0x41f507 | 3 |
| 53 | 0x41f508 | 0x41f537 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 4 | 9 |
| 9 | 10 |
| 9 | 11 |
| 10 | 12 |
| 12 | 13 |
| 9 | 14 |
| 9 | 15 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 17 | 21 |
| 21 | 22 |
| 21 | 23 |
| 22 | 24 |
| 24 | 25 |
| 21 | 26 |
| 21 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 32 | 36 |
| 36 | 37 |
| 36 | 38 |
| 37 | 39 |
| 36 | 40 |
| 40 | 41 |
| 40 | 42 |
| 29 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 15 | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | argc | typedef int32_t __int32_t |
| parameter | argv | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d8e0, 8) |
| call_arg | callee: (ram, 0x41d9d0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x3316c0, 8) |
| call_arg | callee: (ram, 0x328db0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31b790, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x331360, 8) |
| call_arg | callee: (ram, 0x32efb0, 8) |
| call_arg | callee: (ram, 0x32df90, 8) |
| call_arg | callee: (ram, 0x41e4ac, 8) |
| call_arg | callee: (ram, 0x41e778, 8) |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x326a70, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x41f5f0, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31ab00, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x331360, 8) |
| call_arg | callee: (ram, 0x32efb0, 8) |
| call_arg | callee: (ram, 0x32df90, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x331360, 8) |
| call_arg | callee: (ram, 0x32efb0, 8) |

## Call Graph

```mermaid
flowchart LR
    NVEventAppMain["NVEventAppMain"]
    NVEventMainLoopThreadFunc_caller["NVEventMainLoopThreadFunc"]
    NVEventMainLoopThreadFunc_caller --> NVEventAppMain
    OS_ApplicationPreinit_callee["OS_ApplicationPreinit"]
    NVEventAppMain -->|"call"| OS_ApplicationPreinit_callee
    AND_KeyboardInitialize_callee["AND_KeyboardInitialize"]
    NVEventAppMain -->|"call"| AND_KeyboardInitialize_callee
    memset_callee["memset"]
    NVEventAppMain -->|"call"| memset_callee
    gettimeofday_callee["gettimeofday"]
    NVEventAppMain -->|"call"| gettimeofday_callee
    pthread_key_create_callee["pthread_key_create"]
    NVEventAppMain -->|"call"| pthread_key_create_callee
    malloc_callee["malloc"]
    NVEventAppMain -->|"call"| malloc_callee
    pthread_setspecific_callee["pthread_setspecific"]
    NVEventAppMain -->|"call"| pthread_setspecific_callee
    operator_new_callee["operator.new"]
    NVEventAppMain -->|"call"| operator_new_callee
    pthread_mutexattr_init_callee["pthread_mutexattr_init"]
    NVEventAppMain -->|"call"| pthread_mutexattr_init_callee
    pthread_mutexattr_settype_callee["pthread_mutexattr_settype"]
    NVEventAppMain -->|"call"| pthread_mutexattr_settype_callee
    pthread_mutex_init_callee["pthread_mutex_init"]
    NVEventAppMain -->|"call"| pthread_mutex_init_callee
    initGraphics_callee["initGraphics"]
    NVEventAppMain -->|"call"| initGraphics_callee
    ProcessEvents_callee["ProcessEvents"]
    NVEventAppMain -->|"call"| ProcessEvents_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    NVEventAppMain -->|"call"| pthread_mutex_lock_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    NVEventAppMain -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    NVEventAppMain -->|"call"| CallBooleanMethod_callee
    __android_log_print_callee["__android_log_print"]
    NVEventAppMain -->|"call"| __android_log_print_callee
    AND_SystemInitialize_callee["AND_SystemInitialize"]
    NVEventAppMain -->|"call"| AND_SystemInitialize_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    NVEventAppMain -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallIntMethod_callee["CallIntMethod"]
    NVEventAppMain -->|"call"| CallIntMethod_callee
    operator_new_callee["operator.new"]
    NVEventAppMain -->|"call"| operator_new_callee
    pthread_mutexattr_init_callee["pthread_mutexattr_init"]
    NVEventAppMain -->|"call"| pthread_mutexattr_init_callee
    pthread_mutexattr_settype_callee["pthread_mutexattr_settype"]
    NVEventAppMain -->|"call"| pthread_mutexattr_settype_callee
    pthread_mutex_init_callee["pthread_mutex_init"]
    NVEventAppMain -->|"call"| pthread_mutex_init_callee
    operator_new_callee["operator.new"]
    NVEventAppMain -->|"call"| operator_new_callee
    pthread_mutexattr_init_callee["pthread_mutexattr_init"]
    NVEventAppMain -->|"call"| pthread_mutexattr_init_callee
    pthread_mutexattr_settype_callee["pthread_mutexattr_settype"]
    NVEventAppMain -->|"call"| pthread_mutexattr_settype_callee
    pthread_mutex_init_callee["pthread_mutex_init"]
    NVEventAppMain -->|"call"| pthread_mutex_init_callee
    OS_ApplicationInitialize_callee["OS_ApplicationInitialize"]
    NVEventAppMain -->|"call"| OS_ApplicationInitialize_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    NVEventAppMain -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    NVEventAppMain -->|"call"| CallBooleanMethod_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    NVEventAppMain -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    NVEventAppMain -->|"call"| CallBooleanMethod_callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    NVEventAppMain -->|"call"| OS_ApplicationEvent_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    NVEventAppMain -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    NVEventAppMain -->|"call"| CallBooleanMethod_callee
    __android_log_print_callee["__android_log_print"]
    NVEventAppMain -->|"call"| __android_log_print_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    NVEventAppMain -->|"call"| pthread_mutex_unlock_callee
    OS_ApplicationStartup_callee["OS_ApplicationStartup"]
    NVEventAppMain -->|"call"| OS_ApplicationStartup_callee
    gettimeofday_callee["gettimeofday"]
    NVEventAppMain -->|"call"| gettimeofday_callee
    ProcessEvents_callee["ProcessEvents"]
    NVEventAppMain -->|"call"| ProcessEvents_callee
    ProcessEvents_callee["ProcessEvents"]
    NVEventAppMain -->|"call"| ProcessEvents_callee
    usleep_callee["usleep"]
    NVEventAppMain -->|"call"| usleep_callee
    gettimeofday_callee["gettimeofday"]
    NVEventAppMain -->|"call"| gettimeofday_callee
    OS_ApplicationTick_callee["OS_ApplicationTick"]
    NVEventAppMain -->|"call"| OS_ApplicationTick_callee
    AND_GamepadUpdate_callee["AND_GamepadUpdate"]
    NVEventAppMain -->|"call"| AND_GamepadUpdate_callee
    AND_FileUpdate_callee["AND_FileUpdate"]
    NVEventAppMain -->|"call"| AND_FileUpdate_callee
    AND_BillingUpdate_callee["AND_BillingUpdate"]
    NVEventAppMain -->|"call"| AND_BillingUpdate_callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    NVEventAppMain -->|"call"| OS_ApplicationEvent_callee
    pthread_key_delete_callee["pthread_key_delete"]
    NVEventAppMain -->|"call"| pthread_key_delete_callee
    free_callee["free"]
    NVEventAppMain -->|"call"| free_callee
    pthread_mutex_destroy_callee["pthread_mutex_destroy"]
    NVEventAppMain -->|"call"| pthread_mutex_destroy_callee
    pthread_mutexattr_destroy_callee["pthread_mutexattr_destroy"]
    NVEventAppMain -->|"call"| pthread_mutexattr_destroy_callee
    operator_delete_callee["operator.delete"]
    NVEventAppMain -->|"call"| operator_delete_callee
    AND_ClearAchievementData_callee["AND_ClearAchievementData"]
    NVEventAppMain -->|"call"| AND_ClearAchievementData_callee
    pthread_mutex_destroy_callee["pthread_mutex_destroy"]
    NVEventAppMain -->|"call"| pthread_mutex_destroy_callee
    pthread_mutexattr_destroy_callee["pthread_mutexattr_destroy"]
    NVEventAppMain -->|"call"| pthread_mutexattr_destroy_callee
    operator_delete_callee["operator.delete"]
    NVEventAppMain -->|"call"| operator_delete_callee
    pthread_mutex_destroy_callee["pthread_mutex_destroy"]
    NVEventAppMain -->|"call"| pthread_mutex_destroy_callee
    pthread_mutexattr_destroy_callee["pthread_mutexattr_destroy"]
    NVEventAppMain -->|"call"| pthread_mutexattr_destroy_callee
    operator_delete_callee["operator.delete"]
    NVEventAppMain -->|"call"| operator_delete_callee
    OS_ApplicationEvent_callee["OS_ApplicationEvent"]
    NVEventAppMain -->|"call"| OS_ApplicationEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVEventMainLoopThreadFunc` | `—` | `0x434fec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ApplicationPreinit` | `—` | `0x31d8e0` | `0x41efac` | No | Yes | OS_ApplicationPreinit |
| `AND_KeyboardInitialize` | `—` | `0x41d9d0` | `0x41efb0` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x41efc4` | No | Yes | memset |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x41efd0` | No | Yes | gettimeofday |
| `pthread_key_create` | `<EXTERNAL>` | `0x328db0` | `0x41f020` | No | Yes | pthread_key_create |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x41f028` | No | Yes | malloc |
| `pthread_setspecific` | `<EXTERNAL>` | `0x31b790` | `0x41f040` | No | Yes | pthread_setspecific |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x41f050` | No | Yes | operator.new |
| `pthread_mutexattr_init` | `<EXTERNAL>` | `0x331360` | `0x41f060` | No | Yes | pthread_mutexattr_init |
| `pthread_mutexattr_settype` | `<EXTERNAL>` | `0x32efb0` | `0x41f06c` | No | Yes | pthread_mutexattr_settype |
| `pthread_mutex_init` | `<EXTERNAL>` | `0x32df90` | `0x41f078` | No | Yes | pthread_mutex_init |
| `initGraphics` | `—` | `0x41e4ac` | `0x41f098` | No | No |  |
| `ProcessEvents` | `—` | `0x41e778` | `0x41f0d0` | No | No |  |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x41f108` | No | Yes | pthread_mutex_lock |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41f10c` | No | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x41f128` | No | Yes | CallBooleanMethod |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x41f15c` | No | Yes | __android_log_print |
| `AND_SystemInitialize` | `—` | `0x41f5f0` | `0x41f160` | No | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41f164` | No | No |  |
| `CallIntMethod` | `_JNIEnv` | `0x31ab00` | `0x41f178` | No | Yes | CallIntMethod |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x41f1a4` | No | Yes | operator.new |
| `pthread_mutexattr_init` | `<EXTERNAL>` | `0x331360` | `0x41f1b4` | No | Yes | pthread_mutexattr_init |
| `pthread_mutexattr_settype` | `<EXTERNAL>` | `0x32efb0` | `0x41f1c0` | No | Yes | pthread_mutexattr_settype |
| `pthread_mutex_init` | `<EXTERNAL>` | `0x32df90` | `0x41f1cc` | No | Yes | pthread_mutex_init |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x41f1e0` | No | Yes | operator.new |
| `pthread_mutexattr_init` | `<EXTERNAL>` | `0x331360` | `0x41f1f0` | No | Yes | pthread_mutexattr_init |
| `pthread_mutexattr_settype` | `<EXTERNAL>` | `0x32efb0` | `0x41f1fc` | No | Yes | pthread_mutexattr_settype |
| `pthread_mutex_init` | `<EXTERNAL>` | `0x32df90` | `0x41f208` | No | Yes | pthread_mutex_init |
| `OS_ApplicationInitialize` | `—` | `0x330390` | `0x41f228` | No | Yes | OS_ApplicationInitialize |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41f240` | No | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x41f254` | No | Yes | CallBooleanMethod |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41f268` | No | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x41f27c` | No | Yes | CallBooleanMethod |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x41f298` | No | Yes | OS_ApplicationEvent |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41f29c` | No | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x41f2b4` | No | Yes | CallBooleanMethod |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x41f2e8` | No | Yes | __android_log_print |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x41f2f0` | No | Yes | pthread_mutex_unlock |
| `OS_ApplicationStartup` | `—` | `0x31e400` | `0x41f308` | No | Yes | OS_ApplicationStartup |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x41f328` | No | Yes | gettimeofday |
| `ProcessEvents` | `—` | `0x41e778` | `0x41f36c` | No | No |  |
| `ProcessEvents` | `—` | `0x41e778` | `0x41f38c` | No | No |  |
| `usleep` | `<EXTERNAL>` | `0x32f090` | `0x41f398` | No | Yes | usleep |
| `gettimeofday` | `<EXTERNAL>` | `0x3316c0` | `0x41f3a8` | No | Yes | gettimeofday |
| `OS_ApplicationTick` | `—` | `0x322ec0` | `0x41f410` | No | Yes | OS_ApplicationTick |
| `AND_GamepadUpdate` | `—` | `0x41ccd4` | `0x41f418` | No | No |  |
| `AND_FileUpdate` | `—` | `0x41b5b8` | `0x41f420` | No | No |  |
| `AND_BillingUpdate` | `—` | `0x41fb34` | `0x41f428` | No | No |  |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x41f440` | No | Yes | OS_ApplicationEvent |
| `pthread_key_delete` | `<EXTERNAL>` | `0x320f70` | `0x41f450` | No | Yes | pthread_key_delete |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x41f464` | No | Yes | free |
| `pthread_mutex_destroy` | `<EXTERNAL>` | `0x32f860` | `0x41f494` | No | Yes | pthread_mutex_destroy |
| `pthread_mutexattr_destroy` | `<EXTERNAL>` | `0x3205a0` | `0x41f49c` | No | Yes | pthread_mutexattr_destroy |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x41f4a4` | No | Yes | operator.delete |
| `AND_ClearAchievementData` | `—` | `0x42344c` | `0x41f4b0` | No | No |  |
| `pthread_mutex_destroy` | `<EXTERNAL>` | `0x32f860` | `0x41f4c0` | No | Yes | pthread_mutex_destroy |
| `pthread_mutexattr_destroy` | `<EXTERNAL>` | `0x3205a0` | `0x41f4c8` | No | Yes | pthread_mutexattr_destroy |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x41f4d0` | No | Yes | operator.delete |
| `pthread_mutex_destroy` | `<EXTERNAL>` | `0x32f860` | `0x41f4e0` | No | Yes | pthread_mutex_destroy |
| `pthread_mutexattr_destroy` | `<EXTERNAL>` | `0x3205a0` | `0x41f4e8` | No | Yes | pthread_mutexattr_destroy |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x41f4f0` | No | Yes | operator.delete |
| `OS_ApplicationEvent` | `—` | `0x329980` | `0x41f504` | No | Yes | OS_ApplicationEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d110` | — | — | INDIRECTION | No | Yes |
| `0x8a14a0` | — | — | DATA | No | Yes |
| `0x434ffc` | NVEventMainLoopThreadFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
