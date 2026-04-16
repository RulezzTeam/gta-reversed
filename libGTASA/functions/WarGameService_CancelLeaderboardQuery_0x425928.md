# Function: `WarGameService_CancelLeaderboardQuery`

| Property | Value |
| -------- | ----- |
| **Address** | `0x425928` |
| **Signature** | `void WarGameService_CancelLeaderboardQuery(int queryId)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x425928` .. `0x425a5b` |

## Function Metadata

**Comment:**

war_game_service.cpp:412
DWARF DIE: 242b4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x425928
 * Signature: void WarGameService_CancelLeaderboardQuery(int queryId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: NewObject @ 0x31cd30 | _JNIEnv
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: int | int
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 */

/* war_game_service.cpp:412
   DWARF DIE: 242b4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarGameService_CancelLeaderboardQuery(int queryId)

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
  _JNIEnv::CallVoidMethod
            (pJVar2,s_warGameService,s_CancelLeaderboardQueryMethod,(ulong)(uint)queryId);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar1 = (*pJVar2->functions->ExceptionCheck)(pJVar2);
  if (jVar1 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x1a2);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
                    /* WARNING: Could not recover jumptable at 0x00425a48. Too many branches */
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
| 0 | `0x425940` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x100000e6, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x425940` | **CAST** | `(unique, 0x100000e6, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x425948` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9bdc90, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x425948` | **CBRANCH** | `` | `(ram, 0x4259dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x42594c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 5 | `0x42594c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x42594c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x42594c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x42594c` | **INDIRECT** | `(ram, 0x9bdcf8, 8)` | `(ram, 0x9bdcf8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x42594c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x425974` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, ...` | Direct function call |
| 11 | `0x425974` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x425974` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x425974` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x425974` | **INDIRECT** | `(ram, 0x9bdcf8, 8)` | `(ram, 0x9bdcf8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x425974` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x425980` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 17 | `0x425980` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x42598c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x42598c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x425990` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x425990` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x425990` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x425990` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x425990` | **INDIRECT** | `(ram, 0x9bdcf8, 8)` | `(ram, 0x9bdcf8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x425990` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x425998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 27 | `0x425998` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4259a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x4259a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4259a4` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x4259a4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4259a4` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4259a4` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4259a4` | **INDIRECT** | `(ram, 0x9bdcf8, 8)` | `(ram, 0x9bdcf8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4259a4` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4259ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x4259ac` | **CBRANCH** | `` | `(ram, 0x4259dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4259c8` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000006e, 8), (unique...` | Direct function call |
| 39 | `0x4259c8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4259c8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4259c8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4259c8` | **INDIRECT** | `(ram, 0x9bdcf8, 8)` | `(ram, 0x9bdcf8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4259c8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4259c8` | **COPY** | `(unique, 0x1000006e, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 45 | `0x4259c8` | **COPY** | `(unique, 0x10000086, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 46 | `0x4259cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 47 | `0x4259cc` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4259d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x4259d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4259d8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x4259d8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4259d8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4259d8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4259d8` | **INDIRECT** | `(ram, 0x9bdcf8, 8)` | `(ram, 0x9bdcf8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4259d8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4259dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 57 | `0x4259dc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4259dc` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4259dc` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4259dc` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4259dc` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4259dc` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4259dc` | **INDIRECT** | `(ram, 0x9bdcf8, 8)` | `(ram, 0x9bdcf8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4259dc` | **MULTIEQUAL** | `(ram, 0x9bdcf8, 8)` | `(ram, 0x9bdcf8, 8), (ram, 0x9bdcf8, 8), (ram, 0x9bdcf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4259dc` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4259dc` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4259f8` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, ...` | Direct function call |
| 68 | `0x4259f8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4259f8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4259f8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4259f8` | **INDIRECT** | `(ram, 0x9bdcf8, 8)` | `(ram, 0x9bdcf8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4259f8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4259fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 74 | `0x4259fc` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x425a04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x425a04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x425a08` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x425a08` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x425a08` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x425a08` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x425a08` | **INDIRECT** | `(ram, 0x9bdcf8, 8)` | `(ram, 0x9bdcf8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x425a08` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x425a10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x425a10` | **CBRANCH** | `` | `(ram, 0x425a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x425a2c` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000007e, 8), (unique...` | Direct function call |
| 86 | `0x425a2c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x425a2c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x425a2c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x425a2c` | **INDIRECT** | `(ram, 0x9bdcf8, 8)` | `(ram, 0x9bdcf8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x425a2c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x425a2c` | **COPY** | `(unique, 0x1000007e, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 92 | `0x425a2c` | **COPY** | `(unique, 0x1000008e, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 93 | `0x425a30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 94 | `0x425a30` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x425a40` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x425a40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x425a48` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 98 | `0x425a48` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 99 | `0x425a48` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x425a48` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 101 | `0x425a48` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x425a48` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 103 | `0x425a48` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x425a48` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 105 | `0x425a48` | **INDIRECT** | `(ram, 0x9bdcf8, 8)` | `(ram, 0x9bdcf8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x425a48` | **COPY** | `(ram, 0x9bdcf8, 8)` | `(ram, 0x9bdcf8, 8)` | Direct copy/assignment of a value |
| 107 | `0x425a48` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x425a48` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |
| 109 | `0x425a58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x425a58` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 111 | `0x425a58` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 112 | `0x425a58` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 113 | `0x425a58` | **COPY** | `(ram, 0x9bdcf8, 8)` | `(ram, 0x9bdcf8, 8)` | Direct copy/assignment of a value |
| 114 | `0x425a58` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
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
| queryId | (register, 0x4000, 4) | ? | — | 530 | 530 | 0 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 31 | 524 | 493 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 105 | 528 | 423 |
| jVar1 | (register, 0x4000, 1) | ? | — | 69 | 72 | 3 |
| jVar1 | (register, 0x4000, 1) | ? | — | 124 | 127 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| queryId | int | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 237 | Edges: 236

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x425928 | — |
| block_1 | BlockNode | B1 | 0x42594c | — |
| block_2 | BlockNode | B2 | 0x4259b0 | — |
| block_3 | BlockNode | B3 | 0x4259dc | — |
| block_4 | BlockNode | B4 | 0x425a4c | — |
| block_5 | BlockNode | B5 | 0x425a14 | — |
| stmt_0 | StmtNode | assignment | 0x425940 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x100000e6, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x425940 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e6, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x425948 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (ram, 0x9bdc90, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x425948 | 3 |
| expr_7 | ExprNode | None (ram, 0x4259dc, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | call | 0x42594c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x42594c | 5 |
| expr_11 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x42594c | 6 |
| expr_13 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x42594c | 7 |
| expr_15 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x42594c | 8 |
| expr_17 | ExprNode | (ram, 0x9bdcf8, 8) (ram, 0x9bdcf8, 8), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x42594c | 9 |
| expr_19 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | call | 0x425974 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc... | — | — |
| stmt_22 | StmtNode | assignment | 0x425974 | 11 |
| expr_23 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x425974 | 12 |
| expr_25 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x425974 | 13 |
| expr_27 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x425974 | 14 |
| expr_29 | ExprNode | (ram, 0x9bdcf8, 8) (ram, 0x9bdcf8, 8), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x425974 | 15 |
| expr_31 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | load | 0x425980 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x425980 | 17 |
| expr_35 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x42598c | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x42598c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x425990 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x425990 | 21 |
| expr_43 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x425990 | 22 |
| expr_45 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x425990 | 23 |
| expr_47 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x425990 | 24 |
| expr_49 | ExprNode | (ram, 0x9bdcf8, 8) (ram, 0x9bdcf8, 8), (const, 0x3b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x425990 | 25 |
| expr_51 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x3b, 4) | — | — |
| stmt_52 | StmtNode | load | 0x425998 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x425998 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4259a0 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4259a0 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_60 | StmtNode | call | 0x4259a4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4259a4 | 31 |
| expr_63 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4259a4 | 32 |
| expr_65 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4259a4 | 33 |
| expr_67 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4259a4 | 34 |
| expr_69 | ExprNode | (ram, 0x9bdcf8, 8) (ram, 0x9bdcf8, 8), (const, 0x45, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4259a4 | 35 |
| expr_71 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x45, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4259ac | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x4259ac | 37 |
| expr_75 | ExprNode | None (ram, 0x4259dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | call | 0x4259c8 | 38 |
| expr_77 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000006e, 8), (unique, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x4259c8 | 39 |
| expr_79 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x5f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4259c8 | 40 |
| expr_81 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x5f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4259c8 | 41 |
| expr_83 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x5f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4259c8 | 42 |
| expr_85 | ExprNode | (ram, 0x9bdcf8, 8) (ram, 0x9bdcf8, 8), (const, 0x5f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4259c8 | 43 |
| expr_87 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x5f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4259c8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000006e, 8) (const, 0x8371e0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4259c8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000086, 8) (const, 0x8386aa, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4259cc | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4259cc | 47 |
| expr_95 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x4259d4 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4259d4 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_100 | StmtNode | call | 0x4259d8 | 50 |
| expr_101 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4259d8 | 51 |
| expr_103 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x67, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4259d8 | 52 |
| expr_105 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x67, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4259d8 | 53 |
| expr_107 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x67, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4259d8 | 54 |
| expr_109 | ExprNode | (ram, 0x9bdcf8, 8) (ram, 0x9bdcf8, 8), (const, 0x67, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4259d8 | 55 |
| expr_111 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x67, 4) | — | — |
| stmt_112 | StmtNode | call | 0x4259dc | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4259dc | 57 |
| expr_115 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x69, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4259dc | 58 |
| expr_117 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4259dc | 59 |
| expr_119 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x69, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4259dc | 60 |
| expr_121 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4259dc | 61 |
| expr_123 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x69, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4259dc | 62 |
| expr_125 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4259dc | 63 |
| expr_127 | ExprNode | (ram, 0x9bdcf8, 8) (ram, 0x9bdcf8, 8), (const, 0x69, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4259dc | 64 |
| expr_129 | ExprNode | (ram, 0x9bdcf8, 8) (ram, 0x9bdcf8, 8), (ram, 0x9bdcf8, 8), (ram, 0x9bdcf8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4259dc | 65 |
| expr_131 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x69, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4259dc | 66 |
| expr_133 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_134 | StmtNode | call | 0x4259f8 | 67 |
| expr_135 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9... | — | — |
| stmt_136 | StmtNode | assignment | 0x4259f8 | 68 |
| expr_137 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x74, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4259f8 | 69 |
| expr_139 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x74, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4259f8 | 70 |
| expr_141 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x74, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4259f8 | 71 |
| expr_143 | ExprNode | (ram, 0x9bdcf8, 8) (ram, 0x9bdcf8, 8), (const, 0x74, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4259f8 | 72 |
| expr_145 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x74, 4) | — | — |
| stmt_146 | StmtNode | load | 0x4259fc | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4259fc | 74 |
| expr_149 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x425a04 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x425a04 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_154 | StmtNode | call | 0x425a08 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x425a08 | 78 |
| expr_157 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x7c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x425a08 | 79 |
| expr_159 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x7c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x425a08 | 80 |
| expr_161 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x7c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x425a08 | 81 |
| expr_163 | ExprNode | (ram, 0x9bdcf8, 8) (ram, 0x9bdcf8, 8), (const, 0x7c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x425a08 | 82 |
| expr_165 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x7c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x425a10 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x425a10 | 84 |
| expr_169 | ExprNode | None (ram, 0x425a4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | call | 0x425a2c | 85 |
| expr_171 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000007e, 8), (unique, 0... | — | — |
| stmt_172 | StmtNode | assignment | 0x425a2c | 86 |
| expr_173 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x96, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x425a2c | 87 |
| expr_175 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x96, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x425a2c | 88 |
| expr_177 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x96, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x425a2c | 89 |
| expr_179 | ExprNode | (ram, 0x9bdcf8, 8) (ram, 0x9bdcf8, 8), (const, 0x96, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x425a2c | 90 |
| expr_181 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x96, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x425a2c | 91 |
| expr_183 | ExprNode | (unique, 0x1000007e, 8) (const, 0x8371e0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x425a2c | 92 |
| expr_185 | ExprNode | (unique, 0x1000008e, 8) (const, 0x8386aa, 8) | — | — |
| stmt_186 | StmtNode | load | 0x425a30 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x425a30 | 94 |
| expr_189 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x425a40 | 95 |
| expr_191 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x425a40 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_194 | StmtNode | call | 0x425a48 | 97 |
| expr_195 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | return | 0x425a48 | 98 |
| expr_197 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x425a48 | 99 |
| expr_199 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xac, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x425a48 | 100 |
| expr_201 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x425a48 | 101 |
| expr_203 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xac, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x425a48 | 102 |
| expr_205 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x425a48 | 103 |
| expr_207 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xac, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x425a48 | 104 |
| expr_209 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x425a48 | 105 |
| expr_211 | ExprNode | (ram, 0x9bdcf8, 8) (ram, 0x9bdcf8, 8), (const, 0xac, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x425a48 | 106 |
| expr_213 | ExprNode | (ram, 0x9bdcf8, 8) (ram, 0x9bdcf8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x425a48 | 107 |
| expr_215 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xac, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x425a48 | 108 |
| expr_217 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |
| stmt_218 | StmtNode | return | 0x425a58 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x425a58 | 110 |
| expr_221 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x425a58 | 111 |
| expr_223 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x425a58 | 112 |
| expr_225 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x425a58 | 113 |
| expr_227 | ExprNode | (ram, 0x9bdcf8, 8) (ram, 0x9bdcf8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x425a58 | 114 |
| expr_229 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x425940 | (register, 0x4098, 8) = int_zext((unique, 0x100000e6, 4)) | (register, 0x4098, 8) | (unique, 0x100000e6, 4) | inferred |
| 1 | 0x425940 | (unique, 0x100000e6, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000e6, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x425948 | (unique, 0x31400, 1) = int_equal((ram, 0x9bdc90, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9bdc90, 8), (const, 0x0, 8) | inferred |
| 3 | 0x425948 | if ((unique, 0x31400, 1)) goto (ram, 0x4259dc, 1) |  | (ram, 0x4259dc, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x42594c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 5 | 0x42594c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x42594c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x1f, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x42594c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x1f, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x1f, 4) | inferred |
| 8 | 0x42594c | (ram, 0x9bdcf8, 8) = indirect((ram, 0x9bdcf8, 8), (const, 0x1f, 4)) | (ram, 0x9bdcf8, 8) | (ram, 0x9bdcf8, 8), (const, 0x1f, 4) | inferred |
| 9 | 0x42594c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x1f, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x1f, 4) | inferred |
| 10 | 0x425974 | (register, 0x4000, 8) = (ram, 0x31cd30, 8)((register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdd08, 8), (ram, 0x9b60c0, 8)) | (register, 0x4000, 8) | (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram... | inferred |
| 11 | 0x425974 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2f, 4) | inferred |
| 12 | 0x425974 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x2f, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x2f, 4) | inferred |
| 13 | 0x425974 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x2f, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x2f, 4) | inferred |
| 14 | 0x425974 | (ram, 0x9bdcf8, 8) = indirect((ram, 0x9bdcf8, 8), (const, 0x2f, 4)) | (ram, 0x9bdcf8, 8) | (ram, 0x9bdcf8, 8), (const, 0x2f, 4) | inferred |
| 15 | 0x425974 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x2f, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x2f, 4) | inferred |
| 16 | 0x425980 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 17 | 0x425980 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x42598c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x42598c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa8, 8) | inferred |
| 20 | 0x425990 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x425990 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3b, 4) | inferred |
| 22 | 0x425990 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x3b, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x3b, 4) | inferred |
| 23 | 0x425990 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x3b, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x3b, 4) | inferred |
| 24 | 0x425990 | (ram, 0x9bdcf8, 8) = indirect((ram, 0x9bdcf8, 8), (const, 0x3b, 4)) | (ram, 0x9bdcf8, 8) | (ram, 0x9bdcf8, 8), (const, 0x3b, 4) | inferred |
| 25 | 0x425990 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x3b, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x3b, 4) | inferred |
| 26 | 0x425998 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 27 | 0x425998 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4259a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x4259a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 30 | 0x4259a4 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x4259a4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x45, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x45, 4) | inferred |
| 32 | 0x4259a4 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x45, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x45, 4) | inferred |
| 33 | 0x4259a4 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x45, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x45, 4) | inferred |
| 34 | 0x4259a4 | (ram, 0x9bdcf8, 8) = indirect((ram, 0x9bdcf8, 8), (const, 0x45, 4)) | (ram, 0x9bdcf8, 8) | (ram, 0x9bdcf8, 8), (const, 0x45, 4) | inferred |
| 35 | 0x4259a4 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x45, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x45, 4) | inferred |
| 36 | 0x4259ac | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 37 | 0x4259ac | if ((unique, 0x31500, 1)) goto (ram, 0x4259dc, 1) |  | (ram, 0x4259dc, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x4259c8 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000006e, 8), (unique, 0x10000086, 8), (const, 0xc8, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000006e, 8), (uniq... | inferred |
| 39 | 0x4259c8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x5f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x5f, 4) | inferred |
| 40 | 0x4259c8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x5f, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x5f, 4) | inferred |
| 41 | 0x4259c8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x5f, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x5f, 4) | inferred |
| 42 | 0x4259c8 | (ram, 0x9bdcf8, 8) = indirect((ram, 0x9bdcf8, 8), (const, 0x5f, 4)) | (ram, 0x9bdcf8, 8) | (ram, 0x9bdcf8, 8), (const, 0x5f, 4) | inferred |
| 43 | 0x4259c8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x5f, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x5f, 4) | inferred |
| 44 | 0x4259c8 | (unique, 0x1000006e, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000006e, 8) | (const, 0x8371e0, 8) | inferred |
| 45 | 0x4259c8 | (unique, 0x10000086, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x10000086, 8) | (const, 0x8386aa, 8) | inferred |
| 46 | 0x4259cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 47 | 0x4259cc | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4259d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x4259d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 50 | 0x4259d8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x4259d8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x67, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x67, 4) | inferred |
| 52 | 0x4259d8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x67, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x67, 4) | inferred |
| 53 | 0x4259d8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x67, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x67, 4) | inferred |
| 54 | 0x4259d8 | (ram, 0x9bdcf8, 8) = indirect((ram, 0x9bdcf8, 8), (const, 0x67, 4)) | (ram, 0x9bdcf8, 8) | (ram, 0x9bdcf8, 8), (const, 0x67, 4) | inferred |
| 55 | 0x4259d8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x67, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x67, 4) | inferred |
| 56 | 0x4259dc | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 57 | 0x4259dc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x69, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x69, 4) | inferred |
| 58 | 0x4259dc | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 59 | 0x4259dc | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x69, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x69, 4) | inferred |
| 60 | 0x4259dc | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 61 | 0x4259dc | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x69, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x69, 4) | inferred |
| 62 | 0x4259dc | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 63 | 0x4259dc | (ram, 0x9bdcf8, 8) = indirect((ram, 0x9bdcf8, 8), (const, 0x69, 4)) | (ram, 0x9bdcf8, 8) | (ram, 0x9bdcf8, 8), (const, 0x69, 4) | inferred |
| 64 | 0x4259dc | (ram, 0x9bdcf8, 8) = phi((ram, 0x9bdcf8, 8), (ram, 0x9bdcf8, 8), (ram, 0x9bdcf8, 8)) | (ram, 0x9bdcf8, 8) | (ram, 0x9bdcf8, 8), (ram, 0x9bdcf8, 8), (ram, 0x9bdcf8, 8) | inferred |
| 65 | 0x4259dc | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x69, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x69, 4) | inferred |
| 66 | 0x4259dc | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 67 | 0x4259f8 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdcf8, 8), (register, 0x4098, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram... | inferred |
| 68 | 0x4259f8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x74, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x74, 4) | inferred |
| 69 | 0x4259f8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x74, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x74, 4) | inferred |
| 70 | 0x4259f8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x74, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x74, 4) | inferred |
| 71 | 0x4259f8 | (ram, 0x9bdcf8, 8) = indirect((ram, 0x9bdcf8, 8), (const, 0x74, 4)) | (ram, 0x9bdcf8, 8) | (ram, 0x9bdcf8, 8), (const, 0x74, 4) | inferred |
| 72 | 0x4259f8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x74, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x74, 4) | inferred |
| 73 | 0x4259fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 74 | 0x4259fc | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x425a04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x425a04 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 77 | 0x425a08 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x425a08 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x7c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x7c, 4) | inferred |
| 79 | 0x425a08 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x7c, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x7c, 4) | inferred |
| 80 | 0x425a08 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x7c, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x7c, 4) | inferred |
| 81 | 0x425a08 | (ram, 0x9bdcf8, 8) = indirect((ram, 0x9bdcf8, 8), (const, 0x7c, 4)) | (ram, 0x9bdcf8, 8) | (ram, 0x9bdcf8, 8), (const, 0x7c, 4) | inferred |
| 82 | 0x425a08 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x7c, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x7c, 4) | inferred |
| 83 | 0x425a10 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 84 | 0x425a10 | if ((unique, 0x31500, 1)) goto (ram, 0x425a4c, 1) |  | (ram, 0x425a4c, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x425a2c | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000007e, 8), (unique, 0x1000008e, 8), (const, 0x1a2, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000007e, 8), (uniq... | inferred |
| 86 | 0x425a2c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x96, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x96, 4) | inferred |
| 87 | 0x425a2c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x96, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x96, 4) | inferred |
| 88 | 0x425a2c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x96, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x96, 4) | inferred |
| 89 | 0x425a2c | (ram, 0x9bdcf8, 8) = indirect((ram, 0x9bdcf8, 8), (const, 0x96, 4)) | (ram, 0x9bdcf8, 8) | (ram, 0x9bdcf8, 8), (const, 0x96, 4) | inferred |
| 90 | 0x425a2c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x96, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x96, 4) | inferred |
| 91 | 0x425a2c | (unique, 0x1000007e, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000007e, 8) | (const, 0x8371e0, 8) | inferred |
| 92 | 0x425a2c | (unique, 0x1000008e, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x1000008e, 8) | (const, 0x8386aa, 8) | inferred |
| 93 | 0x425a30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 94 | 0x425a30 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x425a40 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x425a40 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 97 | 0x425a48 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x425a48 | return  |  | (const, 0x1, 4) | inferred |
| 99 | 0x425a48 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xac, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xac, 4) | inferred |
| 100 | 0x425a48 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 101 | 0x425a48 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xac, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xac, 4) | inferred |
| 102 | 0x425a48 | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 103 | 0x425a48 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xac, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xac, 4) | inferred |
| 104 | 0x425a48 | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 105 | 0x425a48 | (ram, 0x9bdcf8, 8) = indirect((ram, 0x9bdcf8, 8), (const, 0xac, 4)) | (ram, 0x9bdcf8, 8) | (ram, 0x9bdcf8, 8), (const, 0xac, 4) | inferred |
| 106 | 0x425a48 | (ram, 0x9bdcf8, 8) = copy((ram, 0x9bdcf8, 8)) | (ram, 0x9bdcf8, 8) | (ram, 0x9bdcf8, 8) | inferred |
| 107 | 0x425a48 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xac, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xac, 4) | inferred |
| 108 | 0x425a48 | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |
| 109 | 0x425a58 | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x425a58 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 111 | 0x425a58 | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 112 | 0x425a58 | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 113 | 0x425a58 | (ram, 0x9bdcf8, 8) = copy((ram, 0x9bdcf8, 8)) | (ram, 0x9bdcf8, 8) | (ram, 0x9bdcf8, 8) | inferred |
| 114 | 0x425a58 | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x425928\n0x425948"]
    BB1["Block 1\n0x42594c\n0x4259ac"]
    BB2["Block 2\n0x4259b0\n0x4259d8"]
    BB3["Block 3\n0x4259dc\n0x425a10"]
    BB4["Block 4\n0x425a4c\n0x425a58"]
    BB5["Block 5\n0x425a14\n0x425a48"]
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
| 0 | 0x425928 | 0x425948 | 0 | 2 |
| 1 | 0x42594c | 0x4259ac | 1 | 2 |
| 2 | 0x4259b0 | 0x4259d8 | 1 | 1 |
| 3 | 0x4259dc | 0x425a10 | 3 | 2 |
| 4 | 0x425a4c | 0x425a58 | 1 | 0 |
| 5 | 0x425a14 | 0x425a48 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x425928\n0x42594b"]
    BB1["Block 1\n0x42594c\n0x4259af"]
    BB2["Block 2\n0x4259b0\n0x4259db"]
    BB3["Block 3\n0x4259dc\n0x425a13"]
    BB4["Block 4\n0x425a14\n0x425a4b"]
    BB5["Block 5\n0x425a4c\n0x425a5b"]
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
| 0 | 0x425928 | 0x42594b | 9 |
| 1 | 0x42594c | 0x4259af | 25 |
| 2 | 0x4259b0 | 0x4259db | 11 |
| 3 | 0x4259dc | 0x425a13 | 14 |
| 4 | 0x425a14 | 0x425a4b | 14 |
| 5 | 0x425a4c | 0x425a5b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | queryId | int |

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
    WarGameService_CancelLeaderboardQuery["WarGameService_CancelLeaderboardQuery"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_CancelLeaderboardQuery -->|"call"| NVThreadGetCurrentJNIEnv_callee
    NewObject_callee["NewObject"]
    WarGameService_CancelLeaderboardQuery -->|"call"| NewObject_callee
    None_callee[""]
    WarGameService_CancelLeaderboardQuery --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_CancelLeaderboardQuery --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_CancelLeaderboardQuery -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_CancelLeaderboardQuery --->|"indirect"| None_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_CancelLeaderboardQuery -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallVoidMethod_callee["CallVoidMethod"]
    WarGameService_CancelLeaderboardQuery -->|"call"| CallVoidMethod_callee
    None_callee[""]
    WarGameService_CancelLeaderboardQuery --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_CancelLeaderboardQuery -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_CancelLeaderboardQuery --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x42594c` | No | No |  |
| `NewObject` | `_JNIEnv` | `0x31cd30` | `0x425974` | No | Yes | NewObject |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x425990` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4259a4` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x4259c8` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4259d8` | Yes | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4259dc` | No | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x4259f8` | No | Yes | CallVoidMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x425a08` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x425a2c` | No | Yes | __android_log_print |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x425a48` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d668` | — | — | INDIRECTION | No | Yes |
| `0x8a2ab0` | — | — | DATA | No | Yes |
| `0x425924` | LIB_GameServiceCancelLeaderboardQuery | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | WarGameService_CancelLeaderboardQuery | — | WRITE | Yes | Yes |
