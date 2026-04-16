# Function: `WarGameService_LoadSnapshotCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x425308` |
| **Signature** | `void WarGameService_LoadSnapshotCount(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x425308` .. `0x425427` |

## Function Metadata

**Comment:**

war_game_service.cpp:607
DWARF DIE: 242331
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x425308
 * Signature: void WarGameService_LoadSnapshotCount(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: NewObject @ 0x31cd30 | _JNIEnv
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* war_game_service.cpp:607
   DWARF DIE: 242331
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarGameService_LoadSnapshotCount(void)

{
  jboolean jVar1;
  JNIEnv_conflict *pJVar2;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???] */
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
  _JNIEnv::CallVoidMethod(pJVar2,s_warGameService,s_loadSnapshotCount);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar1 = (*pJVar2->functions->ExceptionCheck)(pJVar2);
  if (jVar1 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x265);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
                    /* WARNING: Could not recover jumptable at 0x00425418. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pJVar2->functions->ExceptionDescribe)(pJVar2);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x425320` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9bdc90, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x425320` | **CBRANCH** | `` | `(ram, 0x4253b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x425324` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x425324` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x425324` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x425324` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x425324` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x425324` | **INDIRECT** | `(ram, 0x9bdd38, 8)` | `(ram, 0x9bdd38, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x42534c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, ...` | Direct function call |
| 9 | `0x42534c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x42534c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x42534c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x42534c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x42534c` | **INDIRECT** | `(ram, 0x9bdd38, 8)` | `(ram, 0x9bdd38, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x425358` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 15 | `0x425358` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x425364` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x425364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x425368` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x425368` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x425368` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x425368` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x425368` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x425368` | **INDIRECT** | `(ram, 0x9bdd38, 8)` | `(ram, 0x9bdd38, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x425370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 25 | `0x425370` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x425378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x425378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x42537c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x42537c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x42537c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x42537c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x42537c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x42537c` | **INDIRECT** | `(ram, 0x9bdd38, 8)` | `(ram, 0x9bdd38, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x425384` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x425384` | **CBRANCH** | `` | `(ram, 0x4253b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4253a0` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000006e, 8), (unique...` | Direct function call |
| 37 | `0x4253a0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4253a0` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4253a0` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4253a0` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4253a0` | **INDIRECT** | `(ram, 0x9bdd38, 8)` | `(ram, 0x9bdd38, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4253a0` | **COPY** | `(unique, 0x1000006e, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 43 | `0x4253a0` | **COPY** | `(unique, 0x10000086, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 44 | `0x4253a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 45 | `0x4253a4` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4253ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x4253ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4253b0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x4253b0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4253b0` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4253b0` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4253b0` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4253b0` | **INDIRECT** | `(ram, 0x9bdd38, 8)` | `(ram, 0x9bdd38, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4253b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 55 | `0x4253b4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4253b4` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4253b4` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4253b4` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4253b4` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4253b4` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4253b4` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4253b4` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4253b4` | **INDIRECT** | `(ram, 0x9bdd38, 8)` | `(ram, 0x9bdd38, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4253b4` | **MULTIEQUAL** | `(ram, 0x9bdd38, 8)` | `(ram, 0x9bdd38, 8), (ram, 0x9bdd38, 8), (ram, 0x9bdd38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4253cc` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, ...` | Direct function call |
| 66 | `0x4253cc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4253cc` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4253cc` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4253cc` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4253cc` | **INDIRECT** | `(ram, 0x9bdd38, 8)` | `(ram, 0x9bdd38, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4253d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 72 | `0x4253d0` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4253d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x4253d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4253dc` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x4253dc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4253dc` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4253dc` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4253dc` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4253dc` | **INDIRECT** | `(ram, 0x9bdd38, 8)` | `(ram, 0x9bdd38, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4253e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x4253e4` | **CBRANCH** | `` | `(ram, 0x42541c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x425400` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000007e, 8), (unique...` | Direct function call |
| 84 | `0x425400` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x425400` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x425400` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x425400` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x425400` | **INDIRECT** | `(ram, 0x9bdd38, 8)` | `(ram, 0x9bdd38, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x425400` | **COPY** | `(unique, 0x1000007e, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 90 | `0x425400` | **COPY** | `(unique, 0x1000008e, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 91 | `0x425404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 92 | `0x425404` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x425410` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x425410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x425418` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 96 | `0x425418` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 97 | `0x425418` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x425418` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 99 | `0x425418` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x425418` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 101 | `0x425418` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x425418` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 103 | `0x425418` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x425418` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |
| 105 | `0x425418` | **INDIRECT** | `(ram, 0x9bdd38, 8)` | `(ram, 0x9bdd38, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x425418` | **COPY** | `(ram, 0x9bdd38, 8)` | `(ram, 0x9bdd38, 8)` | Direct copy/assignment of a value |
| 107 | `0x425424` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x425424` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 109 | `0x425424` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 110 | `0x425424` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 111 | `0x425424` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |
| 112 | `0x425424` | **COPY** | `(ram, 0x9bdd38, 8)` | `(ram, 0x9bdd38, 8)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pJVar2 | (register, 0x4000, 8) | ? | — | 27 | 498 | 471 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 101 | 502 | 401 |
| jVar1 | (register, 0x4000, 1) | ? | — | 65 | 68 | 3 |
| jVar1 | (register, 0x4000, 1) | ? | — | 119 | 122 | 3 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 18

## Decompiler AST

Nodes: 233 | Edges: 232

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x425308 | — |
| block_1 | BlockNode | B1 | 0x425324 | — |
| block_2 | BlockNode | B2 | 0x425388 | — |
| block_3 | BlockNode | B3 | 0x4253b4 | — |
| block_4 | BlockNode | B4 | 0x42541c | — |
| block_5 | BlockNode | B5 | 0x4253e8 | — |
| stmt_0 | StmtNode | assignment | 0x425320 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x9bdc90, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x425320 | 1 |
| expr_3 | ExprNode | None (ram, 0x4253b4, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x425324 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x425324 | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x425324 | 4 |
| expr_9 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x425324 | 5 |
| expr_11 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x425324 | 6 |
| expr_13 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x425324 | 7 |
| expr_15 | ExprNode | (ram, 0x9bdd38, 8) (ram, 0x9bdd38, 8), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | call | 0x42534c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc... | — | — |
| stmt_18 | StmtNode | assignment | 0x42534c | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x42534c | 10 |
| expr_21 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x42534c | 11 |
| expr_23 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x42534c | 12 |
| expr_25 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x42534c | 13 |
| expr_27 | ExprNode | (ram, 0x9bdd38, 8) (ram, 0x9bdd38, 8), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | load | 0x425358 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x425358 | 15 |
| expr_31 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x425364 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x425364 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x425368 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x425368 | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x37, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x425368 | 20 |
| expr_41 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x425368 | 21 |
| expr_43 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x425368 | 22 |
| expr_45 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x37, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x425368 | 23 |
| expr_47 | ExprNode | (ram, 0x9bdd38, 8) (ram, 0x9bdd38, 8), (const, 0x37, 4) | — | — |
| stmt_48 | StmtNode | load | 0x425370 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x425370 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x425378 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x425378 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_56 | StmtNode | call | 0x42537c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x42537c | 29 |
| expr_59 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x42537c | 30 |
| expr_61 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x41, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x42537c | 31 |
| expr_63 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x41, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x42537c | 32 |
| expr_65 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x41, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x42537c | 33 |
| expr_67 | ExprNode | (ram, 0x9bdd38, 8) (ram, 0x9bdd38, 8), (const, 0x41, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x425384 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x425384 | 35 |
| expr_71 | ExprNode | None (ram, 0x4253b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x4253a0 | 36 |
| expr_73 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000006e, 8), (unique, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x4253a0 | 37 |
| expr_75 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x5b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4253a0 | 38 |
| expr_77 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x5b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4253a0 | 39 |
| expr_79 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x5b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4253a0 | 40 |
| expr_81 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x5b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4253a0 | 41 |
| expr_83 | ExprNode | (ram, 0x9bdd38, 8) (ram, 0x9bdd38, 8), (const, 0x5b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4253a0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000006e, 8) (const, 0x8371e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4253a0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000086, 8) (const, 0x8386aa, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4253a4 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4253a4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4253ac | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4253ac | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_96 | StmtNode | call | 0x4253b0 | 48 |
| expr_97 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4253b0 | 49 |
| expr_99 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x63, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4253b0 | 50 |
| expr_101 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x63, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4253b0 | 51 |
| expr_103 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x63, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4253b0 | 52 |
| expr_105 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x63, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4253b0 | 53 |
| expr_107 | ExprNode | (ram, 0x9bdd38, 8) (ram, 0x9bdd38, 8), (const, 0x63, 4) | — | — |
| stmt_108 | StmtNode | call | 0x4253b4 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4253b4 | 55 |
| expr_111 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x65, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4253b4 | 56 |
| expr_113 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4253b4 | 57 |
| expr_115 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x65, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4253b4 | 58 |
| expr_117 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4253b4 | 59 |
| expr_119 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x65, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4253b4 | 60 |
| expr_121 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4253b4 | 61 |
| expr_123 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x65, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4253b4 | 62 |
| expr_125 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4253b4 | 63 |
| expr_127 | ExprNode | (ram, 0x9bdd38, 8) (ram, 0x9bdd38, 8), (const, 0x65, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4253b4 | 64 |
| expr_129 | ExprNode | (ram, 0x9bdd38, 8) (ram, 0x9bdd38, 8), (ram, 0x9bdd38, 8), (ram, 0x9bdd38, 8) | — | — |
| stmt_130 | StmtNode | call | 0x4253cc | 65 |
| expr_131 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9... | — | — |
| stmt_132 | StmtNode | assignment | 0x4253cc | 66 |
| expr_133 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4253cc | 67 |
| expr_135 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x6f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4253cc | 68 |
| expr_137 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x6f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4253cc | 69 |
| expr_139 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x6f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4253cc | 70 |
| expr_141 | ExprNode | (ram, 0x9bdd38, 8) (ram, 0x9bdd38, 8), (const, 0x6f, 4) | — | — |
| stmt_142 | StmtNode | load | 0x4253d0 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4253d0 | 72 |
| expr_145 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x4253d8 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4253d8 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_150 | StmtNode | call | 0x4253dc | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4253dc | 76 |
| expr_153 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x77, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4253dc | 77 |
| expr_155 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x77, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4253dc | 78 |
| expr_157 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x77, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4253dc | 79 |
| expr_159 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x77, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4253dc | 80 |
| expr_161 | ExprNode | (ram, 0x9bdd38, 8) (ram, 0x9bdd38, 8), (const, 0x77, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4253e4 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x4253e4 | 82 |
| expr_165 | ExprNode | None (ram, 0x42541c, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | call | 0x425400 | 83 |
| expr_167 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000007e, 8), (unique, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x425400 | 84 |
| expr_169 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x91, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x425400 | 85 |
| expr_171 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x91, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x425400 | 86 |
| expr_173 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x91, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x425400 | 87 |
| expr_175 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x91, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x425400 | 88 |
| expr_177 | ExprNode | (ram, 0x9bdd38, 8) (ram, 0x9bdd38, 8), (const, 0x91, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x425400 | 89 |
| expr_179 | ExprNode | (unique, 0x1000007e, 8) (const, 0x8371e0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x425400 | 90 |
| expr_181 | ExprNode | (unique, 0x1000008e, 8) (const, 0x8386aa, 8) | — | — |
| stmt_182 | StmtNode | load | 0x425404 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x425404 | 92 |
| expr_185 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x425410 | 93 |
| expr_187 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x425410 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_190 | StmtNode | call | 0x425418 | 95 |
| expr_191 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | return | 0x425418 | 96 |
| expr_193 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x425418 | 97 |
| expr_195 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xa5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x425418 | 98 |
| expr_197 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x425418 | 99 |
| expr_199 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xa5, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x425418 | 100 |
| expr_201 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x425418 | 101 |
| expr_203 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xa5, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x425418 | 102 |
| expr_205 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x425418 | 103 |
| expr_207 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xa5, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x425418 | 104 |
| expr_209 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x425418 | 105 |
| expr_211 | ExprNode | (ram, 0x9bdd38, 8) (ram, 0x9bdd38, 8), (const, 0xa5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x425418 | 106 |
| expr_213 | ExprNode | (ram, 0x9bdd38, 8) (ram, 0x9bdd38, 8) | — | — |
| stmt_214 | StmtNode | return | 0x425424 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x425424 | 108 |
| expr_217 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x425424 | 109 |
| expr_219 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x425424 | 110 |
| expr_221 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x425424 | 111 |
| expr_223 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x425424 | 112 |
| expr_225 | ExprNode | (ram, 0x9bdd38, 8) (ram, 0x9bdd38, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x425320 | (unique, 0x31400, 1) = int_equal((ram, 0x9bdc90, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9bdc90, 8), (const, 0x0, 8) | inferred |
| 1 | 0x425320 | if ((unique, 0x31400, 1)) goto (ram, 0x4253b4, 1) |  | (ram, 0x4253b4, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x425324 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x425324 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1b, 4) | inferred |
| 4 | 0x425324 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x1b, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x1b, 4) | inferred |
| 5 | 0x425324 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x1b, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x1b, 4) | inferred |
| 6 | 0x425324 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x1b, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x1b, 4) | inferred |
| 7 | 0x425324 | (ram, 0x9bdd38, 8) = indirect((ram, 0x9bdd38, 8), (const, 0x1b, 4)) | (ram, 0x9bdd38, 8) | (ram, 0x9bdd38, 8), (const, 0x1b, 4) | inferred |
| 8 | 0x42534c | (register, 0x4000, 8) = (ram, 0x31cd30, 8)((register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdd08, 8), (ram, 0x9b60c0, 8)) | (register, 0x4000, 8) | (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram... | inferred |
| 9 | 0x42534c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2b, 4) | inferred |
| 10 | 0x42534c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x2b, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x2b, 4) | inferred |
| 11 | 0x42534c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x2b, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x2b, 4) | inferred |
| 12 | 0x42534c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x2b, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x2b, 4) | inferred |
| 13 | 0x42534c | (ram, 0x9bdd38, 8) = indirect((ram, 0x9bdd38, 8), (const, 0x2b, 4)) | (ram, 0x9bdd38, 8) | (ram, 0x9bdd38, 8), (const, 0x2b, 4) | inferred |
| 14 | 0x425358 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 15 | 0x425358 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x425364 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x425364 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa8, 8) | inferred |
| 18 | 0x425368 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x425368 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x37, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x37, 4) | inferred |
| 20 | 0x425368 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x37, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x37, 4) | inferred |
| 21 | 0x425368 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x37, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x37, 4) | inferred |
| 22 | 0x425368 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x37, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x37, 4) | inferred |
| 23 | 0x425368 | (ram, 0x9bdd38, 8) = indirect((ram, 0x9bdd38, 8), (const, 0x37, 4)) | (ram, 0x9bdd38, 8) | (ram, 0x9bdd38, 8), (const, 0x37, 4) | inferred |
| 24 | 0x425370 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 25 | 0x425370 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x425378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x425378 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 28 | 0x42537c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x42537c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x41, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x41, 4) | inferred |
| 30 | 0x42537c | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x41, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x41, 4) | inferred |
| 31 | 0x42537c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x41, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x41, 4) | inferred |
| 32 | 0x42537c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x41, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x41, 4) | inferred |
| 33 | 0x42537c | (ram, 0x9bdd38, 8) = indirect((ram, 0x9bdd38, 8), (const, 0x41, 4)) | (ram, 0x9bdd38, 8) | (ram, 0x9bdd38, 8), (const, 0x41, 4) | inferred |
| 34 | 0x425384 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 35 | 0x425384 | if ((unique, 0x31500, 1)) goto (ram, 0x4253b4, 1) |  | (ram, 0x4253b4, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x4253a0 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000006e, 8), (unique, 0x10000086, 8), (const, 0xc8, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000006e, 8), (uniq... | inferred |
| 37 | 0x4253a0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x5b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x5b, 4) | inferred |
| 38 | 0x4253a0 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x5b, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x5b, 4) | inferred |
| 39 | 0x4253a0 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x5b, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x5b, 4) | inferred |
| 40 | 0x4253a0 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x5b, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x5b, 4) | inferred |
| 41 | 0x4253a0 | (ram, 0x9bdd38, 8) = indirect((ram, 0x9bdd38, 8), (const, 0x5b, 4)) | (ram, 0x9bdd38, 8) | (ram, 0x9bdd38, 8), (const, 0x5b, 4) | inferred |
| 42 | 0x4253a0 | (unique, 0x1000006e, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000006e, 8) | (const, 0x8371e0, 8) | inferred |
| 43 | 0x4253a0 | (unique, 0x10000086, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x10000086, 8) | (const, 0x8386aa, 8) | inferred |
| 44 | 0x4253a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 45 | 0x4253a4 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4253ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x4253ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 48 | 0x4253b0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x4253b0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x63, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x63, 4) | inferred |
| 50 | 0x4253b0 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x63, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x63, 4) | inferred |
| 51 | 0x4253b0 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x63, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x63, 4) | inferred |
| 52 | 0x4253b0 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x63, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x63, 4) | inferred |
| 53 | 0x4253b0 | (ram, 0x9bdd38, 8) = indirect((ram, 0x9bdd38, 8), (const, 0x63, 4)) | (ram, 0x9bdd38, 8) | (ram, 0x9bdd38, 8), (const, 0x63, 4) | inferred |
| 54 | 0x4253b4 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 55 | 0x4253b4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x65, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x65, 4) | inferred |
| 56 | 0x4253b4 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 57 | 0x4253b4 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x65, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x65, 4) | inferred |
| 58 | 0x4253b4 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 59 | 0x4253b4 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x65, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x65, 4) | inferred |
| 60 | 0x4253b4 | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 61 | 0x4253b4 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x65, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x65, 4) | inferred |
| 62 | 0x4253b4 | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 63 | 0x4253b4 | (ram, 0x9bdd38, 8) = indirect((ram, 0x9bdd38, 8), (const, 0x65, 4)) | (ram, 0x9bdd38, 8) | (ram, 0x9bdd38, 8), (const, 0x65, 4) | inferred |
| 64 | 0x4253b4 | (ram, 0x9bdd38, 8) = phi((ram, 0x9bdd38, 8), (ram, 0x9bdd38, 8), (ram, 0x9bdd38, 8)) | (ram, 0x9bdd38, 8) | (ram, 0x9bdd38, 8), (ram, 0x9bdd38, 8), (ram, 0x9bdd38, 8) | inferred |
| 65 | 0x4253cc | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdd38, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram... | inferred |
| 66 | 0x4253cc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6f, 4) | inferred |
| 67 | 0x4253cc | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x6f, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x6f, 4) | inferred |
| 68 | 0x4253cc | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x6f, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x6f, 4) | inferred |
| 69 | 0x4253cc | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x6f, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x6f, 4) | inferred |
| 70 | 0x4253cc | (ram, 0x9bdd38, 8) = indirect((ram, 0x9bdd38, 8), (const, 0x6f, 4)) | (ram, 0x9bdd38, 8) | (ram, 0x9bdd38, 8), (const, 0x6f, 4) | inferred |
| 71 | 0x4253d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 72 | 0x4253d0 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4253d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x4253d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 75 | 0x4253dc | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x4253dc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x77, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x77, 4) | inferred |
| 77 | 0x4253dc | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x77, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x77, 4) | inferred |
| 78 | 0x4253dc | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x77, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x77, 4) | inferred |
| 79 | 0x4253dc | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x77, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x77, 4) | inferred |
| 80 | 0x4253dc | (ram, 0x9bdd38, 8) = indirect((ram, 0x9bdd38, 8), (const, 0x77, 4)) | (ram, 0x9bdd38, 8) | (ram, 0x9bdd38, 8), (const, 0x77, 4) | inferred |
| 81 | 0x4253e4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 82 | 0x4253e4 | if ((unique, 0x31500, 1)) goto (ram, 0x42541c, 1) |  | (ram, 0x42541c, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x425400 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000007e, 8), (unique, 0x1000008e, 8), (const, 0x265, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000007e, 8), (uniq... | inferred |
| 84 | 0x425400 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x91, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x91, 4) | inferred |
| 85 | 0x425400 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x91, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x91, 4) | inferred |
| 86 | 0x425400 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x91, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x91, 4) | inferred |
| 87 | 0x425400 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x91, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x91, 4) | inferred |
| 88 | 0x425400 | (ram, 0x9bdd38, 8) = indirect((ram, 0x9bdd38, 8), (const, 0x91, 4)) | (ram, 0x9bdd38, 8) | (ram, 0x9bdd38, 8), (const, 0x91, 4) | inferred |
| 89 | 0x425400 | (unique, 0x1000007e, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000007e, 8) | (const, 0x8371e0, 8) | inferred |
| 90 | 0x425400 | (unique, 0x1000008e, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x1000008e, 8) | (const, 0x8386aa, 8) | inferred |
| 91 | 0x425404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 92 | 0x425404 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x425410 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x425410 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 95 | 0x425418 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x425418 | return  |  | (const, 0x1, 4) | inferred |
| 97 | 0x425418 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xa5, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xa5, 4) | inferred |
| 98 | 0x425418 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 99 | 0x425418 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xa5, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xa5, 4) | inferred |
| 100 | 0x425418 | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 101 | 0x425418 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xa5, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xa5, 4) | inferred |
| 102 | 0x425418 | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 103 | 0x425418 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xa5, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xa5, 4) | inferred |
| 104 | 0x425418 | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |
| 105 | 0x425418 | (ram, 0x9bdd38, 8) = indirect((ram, 0x9bdd38, 8), (const, 0xa5, 4)) | (ram, 0x9bdd38, 8) | (ram, 0x9bdd38, 8), (const, 0xa5, 4) | inferred |
| 106 | 0x425418 | (ram, 0x9bdd38, 8) = copy((ram, 0x9bdd38, 8)) | (ram, 0x9bdd38, 8) | (ram, 0x9bdd38, 8) | inferred |
| 107 | 0x425424 | return  |  | (const, 0x0, 8) | inferred |
| 108 | 0x425424 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 109 | 0x425424 | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 110 | 0x425424 | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 111 | 0x425424 | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |
| 112 | 0x425424 | (ram, 0x9bdd38, 8) = copy((ram, 0x9bdd38, 8)) | (ram, 0x9bdd38, 8) | (ram, 0x9bdd38, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x425308\n0x425320"]
    BB1["Block 1\n0x425324\n0x425384"]
    BB2["Block 2\n0x425388\n0x4253b0"]
    BB3["Block 3\n0x4253b4\n0x4253e4"]
    BB4["Block 4\n0x42541c\n0x425424"]
    BB5["Block 5\n0x4253e8\n0x425418"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x425308 | 0x425320 | 0 | 2 |
| 1 | 0x425324 | 0x425384 | 1 | 2 |
| 2 | 0x425388 | 0x4253b0 | 1 | 1 |
| 3 | 0x4253b4 | 0x4253e4 | 3 | 2 |
| 4 | 0x42541c | 0x425424 | 1 | 0 |
| 5 | 0x4253e8 | 0x425418 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x425308\n0x425323"]
    BB1["Block 1\n0x425324\n0x425387"]
    BB2["Block 2\n0x425388\n0x4253b3"]
    BB3["Block 3\n0x4253b4\n0x4253e7"]
    BB4["Block 4\n0x4253e8\n0x42541b"]
    BB5["Block 5\n0x42541c\n0x425427"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x425308 | 0x425323 | 7 |
| 1 | 0x425324 | 0x425387 | 25 |
| 2 | 0x425388 | 0x4253b3 | 11 |
| 3 | 0x4253b4 | 0x4253e7 | 13 |
| 4 | 0x4253e8 | 0x42541b | 13 |
| 5 | 0x42541c | 0x425427 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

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
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WarGameService_LoadSnapshotCount["WarGameService_LoadSnapshotCount"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_LoadSnapshotCount -->|"call"| NVThreadGetCurrentJNIEnv_callee
    NewObject_callee["NewObject"]
    WarGameService_LoadSnapshotCount -->|"call"| NewObject_callee
    None_callee[""]
    WarGameService_LoadSnapshotCount --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_LoadSnapshotCount --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_LoadSnapshotCount -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_LoadSnapshotCount --->|"indirect"| None_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_LoadSnapshotCount -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallVoidMethod_callee["CallVoidMethod"]
    WarGameService_LoadSnapshotCount -->|"call"| CallVoidMethod_callee
    None_callee[""]
    WarGameService_LoadSnapshotCount --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_LoadSnapshotCount -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_LoadSnapshotCount --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x425324` | No | No |  |
| `NewObject` | `_JNIEnv` | `0x31cd30` | `0x42534c` | No | Yes | NewObject |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x425368` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42537c` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x4253a0` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4253b0` | Yes | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4253b4` | No | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x4253cc` | No | Yes | CallVoidMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4253dc` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x425400` | No | Yes | __android_log_print |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x425418` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d618` | — | — | INDIRECTION | No | Yes |
| `0x8a2960` | — | — | DATA | No | Yes |
| `0x425304` | LIB_GameServiceLoadSnapshotCount | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | WarGameService_LoadSnapshotCount | — | WRITE | Yes | Yes |
