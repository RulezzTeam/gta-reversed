# Function: `WarGameService_GetPlayerName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x425f7c` |
| **Signature** | `char * WarGameService_GetPlayerName(void)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x425f7c` .. `0x426117` |

## Function Metadata

**Comment:**

war_game_service.cpp:720
DWARF DIE: 243362
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x425f7c
 * Signature: char * WarGameService_GetPlayerName(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: NewObject @ 0x31cd30 | _JNIEnv
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: CallObjectMethod @ 0x31b2f0 | _JNIEnv
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: char * | char
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* war_game_service.cpp:720
   DWARF DIE: 243362
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * WarGameService_GetPlayerName(void)

{
  jboolean jVar1;
  JNIEnv_conflict *pJVar2;
  jobject_conflict p_Var3;
  char *__s;
  size_t sVar4;
  char *__dest;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: char * nameStr@[???]
                       Unresolved local var: char * name@[???]
                       Unresolved local var: jstring.conflict returnString@[???]
                       Unresolved local var: int len@[???] */
                    /* Begin: inline void WarGameService_EnsureInitialized(void) */
  if (s_warGameService == (jobject_conflict)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: JNIEnv.conflict * env@[???] */
    pJVar2 = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
    s_warGameService =
         _JNIEnv::NewObject(pJVar2,s_warGameService_class,s_warGameService_ctor,s_event_globalThiz);
                    /* Begin: inline jobject.conflict NewGlobalRef(_JNIEnv * this, jobject.conflict
                       obj) */
    s_warGameService = (*pJVar2->functions->NewGlobalRef)(pJVar2,s_warGameService);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
    jVar1 = (*pJVar2->functions->ExceptionCheck)(pJVar2);
    if (jVar1 != '\0') {
      __android_log_print(3,"OSWrapper","JNI Exception (line %d):",200);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
      (*pJVar2->functions->ExceptionDescribe)(pJVar2);
    }
  }
  pJVar2 = NVThreadGetCurrentJNIEnv();
  p_Var3 = _JNIEnv::CallObjectMethod(pJVar2,s_warGameService,s_getPlayerName);
  if (p_Var3 == (jobject_conflict)0x0) {
    __dest = "default";
  }
  else {
                    /* Begin: inline char * GetStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, jboolean * isCopy) */
    __s = (*pJVar2->functions->GetStringUTFChars)(pJVar2,(jstring_conflict)p_Var3,(jboolean *)0x0);
    sVar4 = strlen(__s);
    sVar4 = (long)((sVar4 << 0x20) + 0x100000000) >> 0x20;
    __dest = malloc(sVar4);
    strncpy(__dest,__s,sVar4);
                    /* Begin: inline void ReleaseStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, char * utf) */
    (*pJVar2->functions->ReleaseStringUTFChars)(pJVar2,(jstring_conflict)p_Var3,__s);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
    jVar1 = (*pJVar2->functions->ExceptionCheck)(pJVar2);
    if (jVar1 != '\0') {
      __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x2e1);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
      (*pJVar2->functions->ExceptionDescribe)(pJVar2);
    }
  }
  return __dest;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x425f9c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9bdc90, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x425f9c` | **CBRANCH** | `` | `(ram, 0x426030, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x425fa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x425fa0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x425fa0` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x425fa0` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x425fa0` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x425fa0` | **INDIRECT** | `(ram, 0x9bdd60, 8)` | `(ram, 0x9bdd60, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x425fc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, ...` | Direct function call |
| 9 | `0x425fc8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x425fc8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x425fc8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x425fc8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x425fc8` | **INDIRECT** | `(ram, 0x9bdd60, 8)` | `(ram, 0x9bdd60, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x425fd4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 15 | `0x425fd4` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x425fe0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x425fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x425fe4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x425fe4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x425fe4` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x425fe4` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x425fe4` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x425fe4` | **INDIRECT** | `(ram, 0x9bdd60, 8)` | `(ram, 0x9bdd60, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x425fec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 25 | `0x425fec` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x425ff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x425ff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x425ff8` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x425ff8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x425ff8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x425ff8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x425ff8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x425ff8` | **INDIRECT** | `(ram, 0x9bdd60, 8)` | `(ram, 0x9bdd60, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x426000` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x426000` | **CBRANCH** | `` | `(ram, 0x426030, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x42601c` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000009b, 8), (unique...` | Direct function call |
| 37 | `0x42601c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x42601c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x42601c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x42601c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x42601c` | **INDIRECT** | `(ram, 0x9bdd60, 8)` | `(ram, 0x9bdd60, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x42601c` | **COPY** | `(unique, 0x1000009b, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 43 | `0x42601c` | **COPY** | `(unique, 0x100000b3, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 44 | `0x426020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 45 | `0x426020` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x426028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x426028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x42602c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x42602c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x42602c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x42602c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x42602c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x42602c` | **INDIRECT** | `(ram, 0x9bdd60, 8)` | `(ram, 0x9bdd60, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x426030` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 55 | `0x426030` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x426030` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x426030` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x426030` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x426030` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x426030` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x426030` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x426030` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x426030` | **INDIRECT** | `(ram, 0x9bdd60, 8)` | `(ram, 0x9bdd60, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x426030` | **MULTIEQUAL** | `(ram, 0x9bdd60, 8)` | `(ram, 0x9bdd60, 8), (ram, 0x9bdd60, 8), (ram, 0x9bdd60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x426048` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, ...` | Direct function call |
| 66 | `0x426048` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x426048` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x426048` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x426048` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x426048` | **INDIRECT** | `(ram, 0x9bdd60, 8)` | `(ram, 0x9bdd60, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x426050` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x426050` | **CBRANCH** | `` | `(ram, 0x4260f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x426054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8)` | Load value from memory address |
| 74 | `0x426054` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x426064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x426064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x426068` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000133, 8)...` | Indirect (virtual/computed) function call |
| 78 | `0x426068` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x426068` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x426068` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x426068` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x426068` | **INDIRECT** | `(ram, 0x9bdd60, 8)` | `(ram, 0x9bdd60, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x426068` | **CAST** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x426070` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 85 | `0x426070` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x426070` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x426070` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x426070` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x426070` | **INDIRECT** | `(ram, 0x9bdd60, 8)` | `(ram, 0x9bdd60, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x426078` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4000, 8), (const, 0x20, 4)` | Left bit shift |
| 91 | `0x426078` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0x100000000, 8)` | Integer addition |
| 92 | `0x42607c` | **INT_SRIGHT** | `(register, 0x40b8, 8)` | `(unique, 0x1000013b, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 93 | `0x42607c` | **CAST** | `(unique, 0x1000013b, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 94 | `0x426084` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40b8, 8)` | Direct function call |
| 95 | `0x426084` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x426084` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x426084` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x426084` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x426084` | **INDIRECT** | `(ram, 0x9bdd60, 8)` | `(ram, 0x9bdd60, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x426094` | **CALL** | `` | `(ram, 0x32f890, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 101 | `0x426094` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x426094` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x426094` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x426094` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x426094` | **INDIRECT** | `(ram, 0x9bdd60, 8)` | `(ram, 0x9bdd60, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x426098` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 107 | `0x426098` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4260a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x4260a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4260ac` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000143, 8)...` | Indirect (virtual/computed) function call |
| 111 | `0x4260ac` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4260ac` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4260ac` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4260ac` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4260ac` | **INDIRECT** | `(ram, 0x9bdd60, 8)` | `(ram, 0x9bdd60, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4260ac` | **CAST** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 117 | `0x4260b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000113, 8)` | Load value from memory address |
| 118 | `0x4260b0` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4260b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x4260b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4260bc` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 122 | `0x4260bc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4260bc` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4260bc` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4260bc` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4260bc` | **INDIRECT** | `(ram, 0x9bdd60, 8)` | `(ram, 0x9bdd60, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4260c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 128 | `0x4260c4` | **CBRANCH** | `` | `(ram, 0x426100, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 129 | `0x4260e0` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000ab, 8), (unique...` | Direct function call |
| 130 | `0x4260e0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4260e0` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4260e0` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4260e0` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4260e0` | **INDIRECT** | `(ram, 0x9bdd60, 8)` | `(ram, 0x9bdd60, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4260e0` | **COPY** | `(unique, 0x100000ab, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 136 | `0x4260e0` | **COPY** | `(unique, 0x100000bb, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 137 | `0x4260e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 138 | `0x4260e4` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4260ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x4260ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4260f0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 142 | `0x4260f0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4260f0` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4260f0` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4260f0` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4260f0` | **INDIRECT** | `(ram, 0x9bdd60, 8)` | `(ram, 0x9bdd60, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4260f4` | **BRANCH** | `` | `(ram, 0x426100, 1)` | Unconditional jump to target address |
| 148 | `0x4260fc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x8386c3, 8)` | Direct copy/assignment of a value |
| 149 | `0x426100` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 150 | `0x426100` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x426100` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x426100` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x426100` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x426100` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x426100` | **MULTIEQUAL** | `(ram, 0x9bdd60, 8)` | `(ram, 0x9bdd60, 8), (ram, 0x9bdd60, 8), (ram, 0x9bdd60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x426114` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 157 | `0x426114` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 158 | `0x426114` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 159 | `0x426114` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 160 | `0x426114` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |
| 161 | `0x426114` | **COPY** | `(ram, 0x9bdd60, 8)` | `(ram, 0x9bdd60, 8)` | Direct copy/assignment of a value |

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
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| jVar1 | (register, 0x4000, 1) | ? | — | 74 | 77 | 3 |
| jVar1 | (register, 0x4000, 1) | ? | — | 173 | 176 | 3 |
| __dest | (register, 0x4000, 8) | ? | — | 150 | 507 | 357 |
| __dest | (register, 0x40a0, 8) | ? | — | 209 | 507 | 298 |
| __dest | (register, 0x40a0, 8) | ? | — | 240 | 507 | 267 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 120 | 766 | 646 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 36 | 754 | 718 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 110 | 762 | 652 |
| sVar4 | (register, 0x4000, 8) | ? | — | 136 | 139 | 3 |
| sVar4 | (register, 0x40b8, 8) | ? | — | 147 | 155 | 8 |
| __s | (register, 0x4000, 8) | ? | — | 133 | 165 | 32 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __dest | char * | (register, 0x4000, 8) |
| p_Var3 | typedef jobject.conflict _jobject * | (register, 0x4000, 8) |
| pJVar2 | JNIEnv.conflict * | (register, 0x4000, 8) |
| pJVar2 | JNIEnv.conflict * | (register, 0x4000, 8) |
| sVar4 | typedef size_t ulong | (register, 0x4000, 8) |
| __s | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (register, 0x40a0, 8) | 0x426100 | COPY@0x426100 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 43

## Decompiler AST

Nodes: 333 | Edges: 332

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x425f7c | — |
| block_1 | BlockNode | B1 | 0x425fa0 | — |
| block_2 | BlockNode | B2 | 0x426004 | — |
| block_3 | BlockNode | B3 | 0x426030 | — |
| block_4 | BlockNode | B4 | 0x4260f8 | — |
| block_5 | BlockNode | B5 | 0x426054 | — |
| block_6 | BlockNode | B6 | 0x4260c8 | — |
| block_7 | BlockNode | B7 | 0x426100 | — |
| stmt_0 | StmtNode | assignment | 0x425f9c | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x9bdc90, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x425f9c | 1 |
| expr_3 | ExprNode | None (ram, 0x426030, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x425fa0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x425fa0 | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x425fa0 | 4 |
| expr_9 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x425fa0 | 5 |
| expr_11 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x425fa0 | 6 |
| expr_13 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x425fa0 | 7 |
| expr_15 | ExprNode | (ram, 0x9bdd60, 8) (ram, 0x9bdd60, 8), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | call | 0x425fc8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc... | — | — |
| stmt_18 | StmtNode | assignment | 0x425fc8 | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x34, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x425fc8 | 10 |
| expr_21 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x34, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x425fc8 | 11 |
| expr_23 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x34, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x425fc8 | 12 |
| expr_25 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x34, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x425fc8 | 13 |
| expr_27 | ExprNode | (ram, 0x9bdd60, 8) (ram, 0x9bdd60, 8), (const, 0x34, 4) | — | — |
| stmt_28 | StmtNode | load | 0x425fd4 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x425fd4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x425fe0 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x425fe0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x425fe4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x425fe4 | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x425fe4 | 20 |
| expr_41 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x425fe4 | 21 |
| expr_43 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x425fe4 | 22 |
| expr_45 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x425fe4 | 23 |
| expr_47 | ExprNode | (ram, 0x9bdd60, 8) (ram, 0x9bdd60, 8), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | load | 0x425fec | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x425fec | 25 |
| expr_51 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x425ff4 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x425ff4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_56 | StmtNode | call | 0x425ff8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x425ff8 | 29 |
| expr_59 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x425ff8 | 30 |
| expr_61 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x425ff8 | 31 |
| expr_63 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x425ff8 | 32 |
| expr_65 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x425ff8 | 33 |
| expr_67 | ExprNode | (ram, 0x9bdd60, 8) (ram, 0x9bdd60, 8), (const, 0x4a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x426000 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x426000 | 35 |
| expr_71 | ExprNode | None (ram, 0x426030, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x42601c | 36 |
| expr_73 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000009b, 8), (unique, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x42601c | 37 |
| expr_75 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x64, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x42601c | 38 |
| expr_77 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x64, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x42601c | 39 |
| expr_79 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x64, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x42601c | 40 |
| expr_81 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x64, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x42601c | 41 |
| expr_83 | ExprNode | (ram, 0x9bdd60, 8) (ram, 0x9bdd60, 8), (const, 0x64, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x42601c | 42 |
| expr_85 | ExprNode | (unique, 0x1000009b, 8) (const, 0x8371e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x42601c | 43 |
| expr_87 | ExprNode | (unique, 0x100000b3, 8) (const, 0x8386aa, 8) | — | — |
| stmt_88 | StmtNode | load | 0x426020 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x426020 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x426028 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x426028 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_96 | StmtNode | call | 0x42602c | 48 |
| expr_97 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x42602c | 49 |
| expr_99 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x42602c | 50 |
| expr_101 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x6c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x42602c | 51 |
| expr_103 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x6c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x42602c | 52 |
| expr_105 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x6c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x42602c | 53 |
| expr_107 | ExprNode | (ram, 0x9bdd60, 8) (ram, 0x9bdd60, 8), (const, 0x6c, 4) | — | — |
| stmt_108 | StmtNode | call | 0x426030 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x426030 | 55 |
| expr_111 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x426030 | 56 |
| expr_113 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x426030 | 57 |
| expr_115 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x6e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x426030 | 58 |
| expr_117 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x426030 | 59 |
| expr_119 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x6e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x426030 | 60 |
| expr_121 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x426030 | 61 |
| expr_123 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x6e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x426030 | 62 |
| expr_125 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x426030 | 63 |
| expr_127 | ExprNode | (ram, 0x9bdd60, 8) (ram, 0x9bdd60, 8), (const, 0x6e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x426030 | 64 |
| expr_129 | ExprNode | (ram, 0x9bdd60, 8) (ram, 0x9bdd60, 8), (ram, 0x9bdd60, 8), (ram, 0x9bdd60, 8) | — | — |
| stmt_130 | StmtNode | call | 0x426048 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9bdc... | — | — |
| stmt_132 | StmtNode | assignment | 0x426048 | 66 |
| expr_133 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x78, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x426048 | 67 |
| expr_135 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x78, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x426048 | 68 |
| expr_137 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x78, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x426048 | 69 |
| expr_139 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x78, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x426048 | 70 |
| expr_141 | ExprNode | (ram, 0x9bdd60, 8) (ram, 0x9bdd60, 8), (const, 0x78, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x426050 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x426050 | 72 |
| expr_145 | ExprNode | None (ram, 0x4260f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x426054 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f3, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x426054 | 74 |
| expr_149 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x426064 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x426064 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_154 | StmtNode | call | 0x426068 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_156 | StmtNode | assignment | 0x426068 | 78 |
| expr_157 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x85, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x426068 | 79 |
| expr_159 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x85, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x426068 | 80 |
| expr_161 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x85, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x426068 | 81 |
| expr_163 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x85, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x426068 | 82 |
| expr_165 | ExprNode | (ram, 0x9bdd60, 8) (ram, 0x9bdd60, 8), (const, 0x85, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x426068 | 83 |
| expr_167 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | call | 0x426070 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x426070 | 85 |
| expr_171 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x88, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x426070 | 86 |
| expr_173 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x88, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x426070 | 87 |
| expr_175 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x88, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x426070 | 88 |
| expr_177 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x88, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x426070 | 89 |
| expr_179 | ExprNode | (ram, 0x9bdd60, 8) (ram, 0x9bdd60, 8), (const, 0x88, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x426078 | 90 |
| expr_181 | ExprNode | (unique, 0x8800, 8) (register, 0x4000, 8), (const, 0x20, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x426078 | 91 |
| expr_183 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0x100000000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x42607c | 92 |
| expr_185 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000013b, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x42607c | 93 |
| expr_187 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x24100, 8) | — | — |
| stmt_188 | StmtNode | call | 0x426084 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40b8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x426084 | 95 |
| expr_191 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x96, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x426084 | 96 |
| expr_193 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x96, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x426084 | 97 |
| expr_195 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x96, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x426084 | 98 |
| expr_197 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x96, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x426084 | 99 |
| expr_199 | ExprNode | (ram, 0x9bdd60, 8) (ram, 0x9bdd60, 8), (const, 0x96, 4) | — | — |
| stmt_200 | StmtNode | call | 0x426094 | 100 |
| expr_201 | ExprNode | None (ram, 0x32f890, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_202 | StmtNode | assignment | 0x426094 | 101 |
| expr_203 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x9b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x426094 | 102 |
| expr_205 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x9b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x426094 | 103 |
| expr_207 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x9b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x426094 | 104 |
| expr_209 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x9b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x426094 | 105 |
| expr_211 | ExprNode | (ram, 0x9bdd60, 8) (ram, 0x9bdd60, 8), (const, 0x9b, 4) | — | — |
| stmt_212 | StmtNode | load | 0x426098 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x426098 | 107 |
| expr_215 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4260a8 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4260a8 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x550, 8) | — | — |
| stmt_220 | StmtNode | call | 0x4260ac | 110 |
| expr_221 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000143, 8), (... | — | — |
| stmt_222 | StmtNode | assignment | 0x4260ac | 111 |
| expr_223 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xa5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4260ac | 112 |
| expr_225 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xa5, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4260ac | 113 |
| expr_227 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xa5, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4260ac | 114 |
| expr_229 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xa5, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4260ac | 115 |
| expr_231 | ExprNode | (ram, 0x9bdd60, 8) (ram, 0x9bdd60, 8), (const, 0xa5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4260ac | 116 |
| expr_233 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | load | 0x4260b0 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000113, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4260b0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | load | 0x4260b8 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4260b8 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_242 | StmtNode | call | 0x4260bc | 121 |
| expr_243 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4260bc | 122 |
| expr_245 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xad, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4260bc | 123 |
| expr_247 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xad, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4260bc | 124 |
| expr_249 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xad, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4260bc | 125 |
| expr_251 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xad, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4260bc | 126 |
| expr_253 | ExprNode | (ram, 0x9bdd60, 8) (ram, 0x9bdd60, 8), (const, 0xad, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4260c4 | 127 |
| expr_255 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x4260c4 | 128 |
| expr_257 | ExprNode | None (ram, 0x426100, 1), (unique, 0x31500, 1) | — | — |
| stmt_258 | StmtNode | call | 0x4260e0 | 129 |
| expr_259 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000ab, 8), (unique, 0... | — | — |
| stmt_260 | StmtNode | assignment | 0x4260e0 | 130 |
| expr_261 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xc7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4260e0 | 131 |
| expr_263 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xc7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4260e0 | 132 |
| expr_265 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xc7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4260e0 | 133 |
| expr_267 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xc7, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4260e0 | 134 |
| expr_269 | ExprNode | (ram, 0x9bdd60, 8) (ram, 0x9bdd60, 8), (const, 0xc7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4260e0 | 135 |
| expr_271 | ExprNode | (unique, 0x100000ab, 8) (const, 0x8371e0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4260e0 | 136 |
| expr_273 | ExprNode | (unique, 0x100000bb, 8) (const, 0x8386aa, 8) | — | — |
| stmt_274 | StmtNode | load | 0x4260e4 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4260e4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | load | 0x4260ec | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4260ec | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_282 | StmtNode | call | 0x4260f0 | 141 |
| expr_283 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4260f0 | 142 |
| expr_285 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xcf, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4260f0 | 143 |
| expr_287 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xcf, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4260f0 | 144 |
| expr_289 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xcf, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4260f0 | 145 |
| expr_291 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xcf, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4260f0 | 146 |
| expr_293 | ExprNode | (ram, 0x9bdd60, 8) (ram, 0x9bdd60, 8), (const, 0xcf, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x4260f4 | 147 |
| expr_295 | ExprNode | None (ram, 0x426100, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4260fc | 148 |
| expr_297 | ExprNode | (register, 0x40a0, 8) (const, 0x8386c3, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x426100 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x426100 | 150 |
| expr_301 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_302 | StmtNode | assignment | 0x426100 | 151 |
| expr_303 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x426100 | 152 |
| expr_305 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x426100 | 153 |
| expr_307 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x426100 | 154 |
| expr_309 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x426100 | 155 |
| expr_311 | ExprNode | (ram, 0x9bdd60, 8) (ram, 0x9bdd60, 8), (ram, 0x9bdd60, 8), (ram, 0x9bdd60, 8) | — | — |
| stmt_312 | StmtNode | return | 0x426114 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x426114 | 157 |
| expr_315 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x426114 | 158 |
| expr_317 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x426114 | 159 |
| expr_319 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x426114 | 160 |
| expr_321 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x426114 | 161 |
| expr_323 | ExprNode | (ram, 0x9bdd60, 8) (ram, 0x9bdd60, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x425f9c | (unique, 0x31400, 1) = int_equal((ram, 0x9bdc90, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9bdc90, 8), (const, 0x0, 8) | inferred |
| 1 | 0x425f9c | if ((unique, 0x31400, 1)) goto (ram, 0x426030, 1) |  | (ram, 0x426030, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x425fa0 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x425fa0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x24, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x24, 4) | inferred |
| 4 | 0x425fa0 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x24, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x24, 4) | inferred |
| 5 | 0x425fa0 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x24, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x24, 4) | inferred |
| 6 | 0x425fa0 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x24, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x24, 4) | inferred |
| 7 | 0x425fa0 | (ram, 0x9bdd60, 8) = indirect((ram, 0x9bdd60, 8), (const, 0x24, 4)) | (ram, 0x9bdd60, 8) | (ram, 0x9bdd60, 8), (const, 0x24, 4) | inferred |
| 8 | 0x425fc8 | (register, 0x4000, 8) = (ram, 0x31cd30, 8)((register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdd08, 8), (ram, 0x9b60c0, 8)) | (register, 0x4000, 8) | (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram... | inferred |
| 9 | 0x425fc8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x34, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x34, 4) | inferred |
| 10 | 0x425fc8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x34, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x34, 4) | inferred |
| 11 | 0x425fc8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x34, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x34, 4) | inferred |
| 12 | 0x425fc8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x34, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x34, 4) | inferred |
| 13 | 0x425fc8 | (ram, 0x9bdd60, 8) = indirect((ram, 0x9bdd60, 8), (const, 0x34, 4)) | (ram, 0x9bdd60, 8) | (ram, 0x9bdd60, 8), (const, 0x34, 4) | inferred |
| 14 | 0x425fd4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 15 | 0x425fd4 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x425fe0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x425fe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa8, 8) | inferred |
| 18 | 0x425fe4 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x425fe4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x40, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x40, 4) | inferred |
| 20 | 0x425fe4 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x40, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x40, 4) | inferred |
| 21 | 0x425fe4 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x40, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x40, 4) | inferred |
| 22 | 0x425fe4 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x40, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x40, 4) | inferred |
| 23 | 0x425fe4 | (ram, 0x9bdd60, 8) = indirect((ram, 0x9bdd60, 8), (const, 0x40, 4)) | (ram, 0x9bdd60, 8) | (ram, 0x9bdd60, 8), (const, 0x40, 4) | inferred |
| 24 | 0x425fec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 25 | 0x425fec | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x425ff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x425ff4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 28 | 0x425ff8 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x425ff8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x4a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x4a, 4) | inferred |
| 30 | 0x425ff8 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x4a, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x4a, 4) | inferred |
| 31 | 0x425ff8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x4a, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x4a, 4) | inferred |
| 32 | 0x425ff8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x4a, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x4a, 4) | inferred |
| 33 | 0x425ff8 | (ram, 0x9bdd60, 8) = indirect((ram, 0x9bdd60, 8), (const, 0x4a, 4)) | (ram, 0x9bdd60, 8) | (ram, 0x9bdd60, 8), (const, 0x4a, 4) | inferred |
| 34 | 0x426000 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 35 | 0x426000 | if ((unique, 0x31500, 1)) goto (ram, 0x426030, 1) |  | (ram, 0x426030, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x42601c | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000009b, 8), (unique, 0x100000b3, 8), (const, 0xc8, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000009b, 8), (uniq... | inferred |
| 37 | 0x42601c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x64, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x64, 4) | inferred |
| 38 | 0x42601c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x64, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x64, 4) | inferred |
| 39 | 0x42601c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x64, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x64, 4) | inferred |
| 40 | 0x42601c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x64, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x64, 4) | inferred |
| 41 | 0x42601c | (ram, 0x9bdd60, 8) = indirect((ram, 0x9bdd60, 8), (const, 0x64, 4)) | (ram, 0x9bdd60, 8) | (ram, 0x9bdd60, 8), (const, 0x64, 4) | inferred |
| 42 | 0x42601c | (unique, 0x1000009b, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000009b, 8) | (const, 0x8371e0, 8) | inferred |
| 43 | 0x42601c | (unique, 0x100000b3, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x100000b3, 8) | (const, 0x8386aa, 8) | inferred |
| 44 | 0x426020 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 45 | 0x426020 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x426028 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x426028 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 48 | 0x42602c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x42602c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6c, 4) | inferred |
| 50 | 0x42602c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x6c, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x6c, 4) | inferred |
| 51 | 0x42602c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x6c, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x6c, 4) | inferred |
| 52 | 0x42602c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x6c, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x6c, 4) | inferred |
| 53 | 0x42602c | (ram, 0x9bdd60, 8) = indirect((ram, 0x9bdd60, 8), (const, 0x6c, 4)) | (ram, 0x9bdd60, 8) | (ram, 0x9bdd60, 8), (const, 0x6c, 4) | inferred |
| 54 | 0x426030 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 55 | 0x426030 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6e, 4) | inferred |
| 56 | 0x426030 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 57 | 0x426030 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x6e, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x6e, 4) | inferred |
| 58 | 0x426030 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 59 | 0x426030 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x6e, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x6e, 4) | inferred |
| 60 | 0x426030 | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 61 | 0x426030 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x6e, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x6e, 4) | inferred |
| 62 | 0x426030 | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 63 | 0x426030 | (ram, 0x9bdd60, 8) = indirect((ram, 0x9bdd60, 8), (const, 0x6e, 4)) | (ram, 0x9bdd60, 8) | (ram, 0x9bdd60, 8), (const, 0x6e, 4) | inferred |
| 64 | 0x426030 | (ram, 0x9bdd60, 8) = phi((ram, 0x9bdd60, 8), (ram, 0x9bdd60, 8), (ram, 0x9bdd60, 8)) | (ram, 0x9bdd60, 8) | (ram, 0x9bdd60, 8), (ram, 0x9bdd60, 8), (ram, 0x9bdd60, 8) | inferred |
| 65 | 0x426048 | (register, 0x4000, 8) = (ram, 0x31b2f0, 8)((register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdd60, 8)) | (register, 0x4000, 8) | (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram... | inferred |
| 66 | 0x426048 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x78, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x78, 4) | inferred |
| 67 | 0x426048 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x78, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x78, 4) | inferred |
| 68 | 0x426048 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x78, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x78, 4) | inferred |
| 69 | 0x426048 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x78, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x78, 4) | inferred |
| 70 | 0x426048 | (ram, 0x9bdd60, 8) = indirect((ram, 0x9bdd60, 8), (const, 0x78, 4)) | (ram, 0x9bdd60, 8) | (ram, 0x9bdd60, 8), (const, 0x78, 4) | inferred |
| 71 | 0x426050 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x426050 | if ((unique, 0x31600, 1)) goto (ram, 0x4260f8, 1) |  | (ram, 0x4260f8, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x426054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f3, 8) | exact |
| 74 | 0x426054 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x426064 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x426064 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 77 | 0x426068 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000133, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000133, ... | inferred |
| 78 | 0x426068 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x85, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x85, 4) | inferred |
| 79 | 0x426068 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x85, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x85, 4) | inferred |
| 80 | 0x426068 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x85, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x85, 4) | inferred |
| 81 | 0x426068 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x85, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x85, 4) | inferred |
| 82 | 0x426068 | (ram, 0x9bdd60, 8) = indirect((ram, 0x9bdd60, 8), (const, 0x85, 4)) | (ram, 0x9bdd60, 8) | (ram, 0x9bdd60, 8), (const, 0x85, 4) | inferred |
| 83 | 0x426068 | (unique, 0x10000133, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x426070 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x426070 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x88, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x88, 4) | inferred |
| 86 | 0x426070 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x88, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x88, 4) | inferred |
| 87 | 0x426070 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x88, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x88, 4) | inferred |
| 88 | 0x426070 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x88, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x88, 4) | inferred |
| 89 | 0x426070 | (ram, 0x9bdd60, 8) = indirect((ram, 0x9bdd60, 8), (const, 0x88, 4)) | (ram, 0x9bdd60, 8) | (ram, 0x9bdd60, 8), (const, 0x88, 4) | inferred |
| 90 | 0x426078 | (unique, 0x8800, 8) = int_left((register, 0x4000, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x4000, 8), (const, 0x20, 4) | inferred |
| 91 | 0x426078 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0x100000000, 8) | exact |
| 92 | 0x42607c | (register, 0x40b8, 8) = int_sright((unique, 0x1000013b, 8), (const, 0x20, 8)) | (register, 0x40b8, 8) | (unique, 0x1000013b, 8), (const, 0x20, 8) | inferred |
| 93 | 0x42607c | (unique, 0x1000013b, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000013b, 8) | (unique, 0x24100, 8) | inferred |
| 94 | 0x426084 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40b8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40b8, 8) | inferred |
| 95 | 0x426084 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x96, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x96, 4) | inferred |
| 96 | 0x426084 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x96, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x96, 4) | inferred |
| 97 | 0x426084 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x96, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x96, 4) | inferred |
| 98 | 0x426084 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x96, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x96, 4) | inferred |
| 99 | 0x426084 | (ram, 0x9bdd60, 8) = indirect((ram, 0x9bdd60, 8), (const, 0x96, 4)) | (ram, 0x9bdd60, 8) | (ram, 0x9bdd60, 8), (const, 0x96, 4) | inferred |
| 100 | 0x426094 | (ram, 0x32f890, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40b8, 8)) |  | (ram, 0x32f890, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 101 | 0x426094 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x9b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x9b, 4) | inferred |
| 102 | 0x426094 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x9b, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x9b, 4) | inferred |
| 103 | 0x426094 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x9b, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x9b, 4) | inferred |
| 104 | 0x426094 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x9b, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x9b, 4) | inferred |
| 105 | 0x426094 | (ram, 0x9bdd60, 8) = indirect((ram, 0x9bdd60, 8), (const, 0x9b, 4)) | (ram, 0x9bdd60, 8) | (ram, 0x9bdd60, 8), (const, 0x9b, 4) | inferred |
| 106 | 0x426098 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 107 | 0x426098 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4260a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x4260a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x550, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x550, 8) | inferred |
| 110 | 0x4260ac | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000143, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000143, ... | inferred |
| 111 | 0x4260ac | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xa5, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xa5, 4) | inferred |
| 112 | 0x4260ac | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xa5, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xa5, 4) | inferred |
| 113 | 0x4260ac | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xa5, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xa5, 4) | inferred |
| 114 | 0x4260ac | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xa5, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xa5, 4) | inferred |
| 115 | 0x4260ac | (ram, 0x9bdd60, 8) = indirect((ram, 0x9bdd60, 8), (const, 0xa5, 4)) | (ram, 0x9bdd60, 8) | (ram, 0x9bdd60, 8), (const, 0xa5, 4) | inferred |
| 116 | 0x4260ac | (unique, 0x10000143, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x4260b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000113, 8) | exact |
| 118 | 0x4260b0 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4260b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x4260b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 121 | 0x4260bc | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 122 | 0x4260bc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xad, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xad, 4) | inferred |
| 123 | 0x4260bc | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xad, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xad, 4) | inferred |
| 124 | 0x4260bc | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xad, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xad, 4) | inferred |
| 125 | 0x4260bc | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xad, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xad, 4) | inferred |
| 126 | 0x4260bc | (ram, 0x9bdd60, 8) = indirect((ram, 0x9bdd60, 8), (const, 0xad, 4)) | (ram, 0x9bdd60, 8) | (ram, 0x9bdd60, 8), (const, 0xad, 4) | inferred |
| 127 | 0x4260c4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 128 | 0x4260c4 | if ((unique, 0x31500, 1)) goto (ram, 0x426100, 1) |  | (ram, 0x426100, 1), (unique, 0x31500, 1) | inferred |
| 129 | 0x4260e0 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x100000ab, 8), (unique, 0x100000bb, 8), (const, 0x2e1, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000ab, 8), (uniq... | inferred |
| 130 | 0x4260e0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xc7, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xc7, 4) | inferred |
| 131 | 0x4260e0 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xc7, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xc7, 4) | inferred |
| 132 | 0x4260e0 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xc7, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xc7, 4) | inferred |
| 133 | 0x4260e0 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xc7, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xc7, 4) | inferred |
| 134 | 0x4260e0 | (ram, 0x9bdd60, 8) = indirect((ram, 0x9bdd60, 8), (const, 0xc7, 4)) | (ram, 0x9bdd60, 8) | (ram, 0x9bdd60, 8), (const, 0xc7, 4) | inferred |
| 135 | 0x4260e0 | (unique, 0x100000ab, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x100000ab, 8) | (const, 0x8371e0, 8) | inferred |
| 136 | 0x4260e0 | (unique, 0x100000bb, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x100000bb, 8) | (const, 0x8386aa, 8) | inferred |
| 137 | 0x4260e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 138 | 0x4260e4 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4260ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x4260ec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 141 | 0x4260f0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x4260f0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xcf, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xcf, 4) | inferred |
| 143 | 0x4260f0 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xcf, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xcf, 4) | inferred |
| 144 | 0x4260f0 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xcf, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xcf, 4) | inferred |
| 145 | 0x4260f0 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xcf, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xcf, 4) | inferred |
| 146 | 0x4260f0 | (ram, 0x9bdd60, 8) = indirect((ram, 0x9bdd60, 8), (const, 0xcf, 4)) | (ram, 0x9bdd60, 8) | (ram, 0x9bdd60, 8), (const, 0xcf, 4) | inferred |
| 147 | 0x4260f4 | branch((ram, 0x426100, 1)) |  | (ram, 0x426100, 1) | inferred |
| 148 | 0x4260fc | (register, 0x40a0, 8) = copy((const, 0x8386c3, 8)) | (register, 0x40a0, 8) | (const, 0x8386c3, 8) | inferred |
| 149 | 0x426100 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 150 | 0x426100 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 151 | 0x426100 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 152 | 0x426100 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 153 | 0x426100 | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 154 | 0x426100 | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 155 | 0x426100 | (ram, 0x9bdd60, 8) = phi((ram, 0x9bdd60, 8), (ram, 0x9bdd60, 8), (ram, 0x9bdd60, 8)) | (ram, 0x9bdd60, 8) | (ram, 0x9bdd60, 8), (ram, 0x9bdd60, 8), (ram, 0x9bdd60, 8) | inferred |
| 156 | 0x426114 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 157 | 0x426114 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 158 | 0x426114 | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 159 | 0x426114 | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 160 | 0x426114 | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |
| 161 | 0x426114 | (ram, 0x9bdd60, 8) = copy((ram, 0x9bdd60, 8)) | (ram, 0x9bdd60, 8) | (ram, 0x9bdd60, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x425f7c\n0x425f9c"]
    BB1["Block 1\n0x425fa0\n0x426000"]
    BB2["Block 2\n0x426004\n0x42602c"]
    BB3["Block 3\n0x426030\n0x426050"]
    BB4["Block 4\n0x4260f8\n0x4260fc"]
    BB5["Block 5\n0x426054\n0x4260c4"]
    BB6["Block 6\n0x4260c8\n0x4260f4"]
    BB7["Block 7\n0x426100\n0x426114"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x425f7c | 0x425f9c | 0 | 2 |
| 1 | 0x425fa0 | 0x426000 | 1 | 2 |
| 2 | 0x426004 | 0x42602c | 1 | 1 |
| 3 | 0x426030 | 0x426050 | 3 | 2 |
| 4 | 0x4260f8 | 0x4260fc | 1 | 1 |
| 5 | 0x426054 | 0x4260c4 | 1 | 2 |
| 6 | 0x4260c8 | 0x4260f4 | 1 | 1 |
| 7 | 0x426100 | 0x426114 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x425f7c\n0x425f9f"]
    BB1["Block 1\n0x425fa0\n0x426003"]
    BB2["Block 2\n0x426004\n0x42602f"]
    BB3["Block 3\n0x426030\n0x426053"]
    BB4["Block 4\n0x426054\n0x4260c7"]
    BB5["Block 5\n0x4260c8\n0x4260f7"]
    BB6["Block 6\n0x4260f8\n0x4260ff"]
    BB7["Block 7\n0x426100\n0x426117"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x425f7c | 0x425f9f | 9 |
| 1 | 0x425fa0 | 0x426003 | 25 |
| 2 | 0x426004 | 0x42602f | 11 |
| 3 | 0x426030 | 0x426053 | 9 |
| 4 | 0x426054 | 0x4260c7 | 29 |
| 5 | 0x4260c8 | 0x4260f7 | 12 |
| 6 | 0x4260f8 | 0x4260ff | 2 |
| 7 | 0x426100 | 0x426117 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 3 | 7 |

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
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31b2f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WarGameService_GetPlayerName["WarGameService_GetPlayerName"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_GetPlayerName -->|"call"| NVThreadGetCurrentJNIEnv_callee
    NewObject_callee["NewObject"]
    WarGameService_GetPlayerName -->|"call"| NewObject_callee
    None_callee[""]
    WarGameService_GetPlayerName --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_GetPlayerName --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_GetPlayerName -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_GetPlayerName --->|"indirect"| None_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_GetPlayerName -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallObjectMethod_callee["CallObjectMethod"]
    WarGameService_GetPlayerName -->|"call"| CallObjectMethod_callee
    None_callee[""]
    WarGameService_GetPlayerName --->|"indirect"| None_callee
    strlen_callee["strlen"]
    WarGameService_GetPlayerName -->|"call"| strlen_callee
    malloc_callee["malloc"]
    WarGameService_GetPlayerName -->|"call"| malloc_callee
    strncpy_callee["strncpy"]
    WarGameService_GetPlayerName -->|"call"| strncpy_callee
    None_callee[""]
    WarGameService_GetPlayerName --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_GetPlayerName --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_GetPlayerName -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_GetPlayerName --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x425fa0` | No | No |  |
| `NewObject` | `_JNIEnv` | `0x31cd30` | `0x425fc8` | No | Yes | NewObject |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x425fe4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x425ff8` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x42601c` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42602c` | Yes | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x426030` | No | No |  |
| `CallObjectMethod` | `_JNIEnv` | `0x31b2f0` | `0x426048` | No | Yes | CallObjectMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x426068` | Yes | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x426070` | No | Yes | strlen |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x426084` | No | Yes | malloc |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x426094` | No | Yes | strncpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4260ac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4260bc` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x4260e0` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4260f0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d6b0` | — | — | INDIRECTION | No | Yes |
| `0x8a2bd0` | — | — | DATA | No | Yes |
| `0x425f78` | LIB_GameServiceGetPlayerName | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | WarGameService_GetPlayerName | — | WRITE | Yes | Yes |
