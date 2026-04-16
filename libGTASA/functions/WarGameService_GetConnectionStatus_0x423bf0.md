# Function: `WarGameService_GetConnectionStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x423bf0` |
| **Signature** | `bool WarGameService_GetConnectionStatus(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x423bf0` .. `0x423d17` |

## Function Metadata

**Comment:**

war_game_service.cpp:297
DWARF DIE: 240633
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x423bf0
 * Signature: bool WarGameService_GetConnectionStatus(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: NewObject @ 0x31cd30 | _JNIEnv
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: CallBooleanMethod @ 0x326a70 | _JNIEnv
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* war_game_service.cpp:297
   DWARF DIE: 240633
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool WarGameService_GetConnectionStatus(void)

{
  jboolean jVar1;
  jboolean jVar2;
  JNIEnv_conflict *pJVar3;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jboolean isConnected@[???] */
                    /* Begin: inline void WarGameService_EnsureInitialized(void) */
  if (s_warGameService == (jobject_conflict)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: JNIEnv.conflict * env@[???] */
    pJVar3 = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
    s_warGameService =
         _JNIEnv::NewObject(pJVar3,s_warGameService_class,s_warGameService_ctor,s_event_globalThiz);
                    /* Begin: inline jobject.conflict NewGlobalRef(_JNIEnv * this, jobject.conflict
                       obj) */
    s_warGameService = (*pJVar3->functions->NewGlobalRef)(pJVar3,s_warGameService);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
    jVar1 = (*pJVar3->functions->ExceptionCheck)(pJVar3);
    if (jVar1 != '\0') {
      __android_log_print(3,"OSWrapper","JNI Exception (line %d):",200);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
      (*pJVar3->functions->ExceptionDescribe)(pJVar3);
    }
  }
  pJVar3 = NVThreadGetCurrentJNIEnv();
  jVar1 = _JNIEnv::CallBooleanMethod(pJVar3,s_warGameService,s_getConnectionStatus);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar2 = (*pJVar3->functions->ExceptionCheck)(pJVar3);
  if (jVar2 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x130);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
    (*pJVar3->functions->ExceptionDescribe)(pJVar3);
  }
  return jVar1 == '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x423c08` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9bdc90, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x423c08` | **CBRANCH** | `` | `(ram, 0x423c9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x423c0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x423c0c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x423c0c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x423c0c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x423c0c` | **INDIRECT** | `(ram, 0x9bdcb8, 8)` | `(ram, 0x9bdcb8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x423c0c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x423c34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, ...` | Direct function call |
| 9 | `0x423c34` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x423c34` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x423c34` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x423c34` | **INDIRECT** | `(ram, 0x9bdcb8, 8)` | `(ram, 0x9bdcb8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x423c34` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x423c40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 15 | `0x423c40` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x423c4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x423c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x423c50` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x423c50` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x423c50` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x423c50` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x423c50` | **INDIRECT** | `(ram, 0x9bdcb8, 8)` | `(ram, 0x9bdcb8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x423c50` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x423c58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 25 | `0x423c58` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x423c60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x423c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x423c64` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x423c64` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x423c64` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x423c64` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x423c64` | **INDIRECT** | `(ram, 0x9bdcb8, 8)` | `(ram, 0x9bdcb8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x423c64` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x423c6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x423c6c` | **CBRANCH** | `` | `(ram, 0x423c9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x423c88` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000072, 8), (unique...` | Direct function call |
| 37 | `0x423c88` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x423c88` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x423c88` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x423c88` | **INDIRECT** | `(ram, 0x9bdcb8, 8)` | `(ram, 0x9bdcb8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x423c88` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x423c88` | **COPY** | `(unique, 0x10000072, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 43 | `0x423c88` | **COPY** | `(unique, 0x1000008a, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 44 | `0x423c8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 45 | `0x423c8c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x423c94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x423c94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x423c98` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x423c98` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x423c98` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x423c98` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x423c98` | **INDIRECT** | `(ram, 0x9bdcb8, 8)` | `(ram, 0x9bdcb8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x423c98` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x423c9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 55 | `0x423c9c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x423c9c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x423c9c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x423c9c` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x423c9c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x423c9c` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x423c9c` | **INDIRECT** | `(ram, 0x9bdcb8, 8)` | `(ram, 0x9bdcb8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x423c9c` | **MULTIEQUAL** | `(ram, 0x9bdcb8, 8)` | `(ram, 0x9bdcb8, 8), (ram, 0x9bdcb8, 8), (ram, 0x9bdcb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x423c9c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x423c9c` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x423cb4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, ...` | Direct function call |
| 66 | `0x423cb4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x423cb4` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x423cb4` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x423cb4` | **INDIRECT** | `(ram, 0x9bdcb8, 8)` | `(ram, 0x9bdcb8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x423cb4` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x423cb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 72 | `0x423cb8` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x423cc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x423cc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x423cc8` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x423cc8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x423cc8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x423cc8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x423cc8` | **INDIRECT** | `(ram, 0x9bdcb8, 8)` | `(ram, 0x9bdcb8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x423cc8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x423cd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x423cd0` | **CBRANCH** | `` | `(ram, 0x423d00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x423cec` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000082, 8), (unique...` | Direct function call |
| 84 | `0x423cec` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x423cec` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x423cec` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x423cec` | **INDIRECT** | `(ram, 0x9bdcb8, 8)` | `(ram, 0x9bdcb8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x423cec` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x423cec` | **COPY** | `(unique, 0x10000082, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 90 | `0x423cec` | **COPY** | `(unique, 0x10000092, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 91 | `0x423cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 92 | `0x423cf0` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x423cf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x423cf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x423cfc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 96 | `0x423cfc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x423cfc` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x423cfc` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x423cfc` | **INDIRECT** | `(ram, 0x9bdcb8, 8)` | `(ram, 0x9bdcb8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x423cfc` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x423d00` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x423d00` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x423d00` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x423d00` | **MULTIEQUAL** | `(ram, 0x9bdcb8, 8)` | `(ram, 0x9bdcb8, 8), (ram, 0x9bdcb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x423d00` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x423d08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 107 | `0x423d14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 108 | `0x423d14` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 109 | `0x423d14` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 110 | `0x423d14` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 111 | `0x423d14` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 112 | `0x423d14` | **COPY** | `(ram, 0x9bdcb8, 8)` | `(ram, 0x9bdcb8, 8)` | Direct copy/assignment of a value |
| 113 | `0x423d14` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |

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
| pJVar3 | (register, 0x4000, 8) | ? | — | 27 | 586 | 559 |
| pJVar3 | (register, 0x4000, 8) | ? | — | 101 | 590 | 489 |
| jVar2 | (register, 0x4000, 1) | ? | — | 120 | 123 | 3 |
| jVar1 | (register, 0x4000, 1) | ? | — | 65 | 68 | 3 |
| jVar1 | (register, 0x4000, 1) | ? | — | 111 | 168 | 57 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| jVar2 | typedef jboolean uint8_t | (register, 0x4000, 1) |
| jVar1 | typedef jboolean uint8_t | (register, 0x4000, 1) |
| jVar1 | typedef jboolean uint8_t | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 20

## Decompiler AST

Nodes: 235 | Edges: 234

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x423bf0 | — |
| block_1 | BlockNode | B1 | 0x423c0c | — |
| block_2 | BlockNode | B2 | 0x423c70 | — |
| block_3 | BlockNode | B3 | 0x423c9c | — |
| block_4 | BlockNode | B4 | 0x423cd4 | — |
| block_5 | BlockNode | B5 | 0x423d00 | — |
| stmt_0 | StmtNode | assignment | 0x423c08 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x9bdc90, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x423c08 | 1 |
| expr_3 | ExprNode | None (ram, 0x423c9c, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x423c0c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x423c0c | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x423c0c | 4 |
| expr_9 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x423c0c | 5 |
| expr_11 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x423c0c | 6 |
| expr_13 | ExprNode | (ram, 0x9bdcb8, 8) (ram, 0x9bdcb8, 8), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x423c0c | 7 |
| expr_15 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | call | 0x423c34 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc... | — | — |
| stmt_18 | StmtNode | assignment | 0x423c34 | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x423c34 | 10 |
| expr_21 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x423c34 | 11 |
| expr_23 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x423c34 | 12 |
| expr_25 | ExprNode | (ram, 0x9bdcb8, 8) (ram, 0x9bdcb8, 8), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x423c34 | 13 |
| expr_27 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | load | 0x423c40 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x423c40 | 15 |
| expr_31 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x423c4c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x423c4c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x423c50 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x423c50 | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x37, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x423c50 | 20 |
| expr_41 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x423c50 | 21 |
| expr_43 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x423c50 | 22 |
| expr_45 | ExprNode | (ram, 0x9bdcb8, 8) (ram, 0x9bdcb8, 8), (const, 0x37, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x423c50 | 23 |
| expr_47 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x37, 4) | — | — |
| stmt_48 | StmtNode | load | 0x423c58 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x423c58 | 25 |
| expr_51 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x423c60 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x423c60 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_56 | StmtNode | call | 0x423c64 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x423c64 | 29 |
| expr_59 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x423c64 | 30 |
| expr_61 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x41, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x423c64 | 31 |
| expr_63 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x41, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x423c64 | 32 |
| expr_65 | ExprNode | (ram, 0x9bdcb8, 8) (ram, 0x9bdcb8, 8), (const, 0x41, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x423c64 | 33 |
| expr_67 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x41, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x423c6c | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x423c6c | 35 |
| expr_71 | ExprNode | None (ram, 0x423c9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x423c88 | 36 |
| expr_73 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000072, 8), (unique, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x423c88 | 37 |
| expr_75 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x5b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x423c88 | 38 |
| expr_77 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x5b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x423c88 | 39 |
| expr_79 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x5b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x423c88 | 40 |
| expr_81 | ExprNode | (ram, 0x9bdcb8, 8) (ram, 0x9bdcb8, 8), (const, 0x5b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x423c88 | 41 |
| expr_83 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x5b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x423c88 | 42 |
| expr_85 | ExprNode | (unique, 0x10000072, 8) (const, 0x8371e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x423c88 | 43 |
| expr_87 | ExprNode | (unique, 0x1000008a, 8) (const, 0x8386aa, 8) | — | — |
| stmt_88 | StmtNode | load | 0x423c8c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x423c8c | 45 |
| expr_91 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x423c94 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x423c94 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_96 | StmtNode | call | 0x423c98 | 48 |
| expr_97 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x423c98 | 49 |
| expr_99 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x63, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x423c98 | 50 |
| expr_101 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x63, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x423c98 | 51 |
| expr_103 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x63, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x423c98 | 52 |
| expr_105 | ExprNode | (ram, 0x9bdcb8, 8) (ram, 0x9bdcb8, 8), (const, 0x63, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x423c98 | 53 |
| expr_107 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x63, 4) | — | — |
| stmt_108 | StmtNode | call | 0x423c9c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x423c9c | 55 |
| expr_111 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x65, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x423c9c | 56 |
| expr_113 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x423c9c | 57 |
| expr_115 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x65, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x423c9c | 58 |
| expr_117 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x423c9c | 59 |
| expr_119 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x65, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x423c9c | 60 |
| expr_121 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x423c9c | 61 |
| expr_123 | ExprNode | (ram, 0x9bdcb8, 8) (ram, 0x9bdcb8, 8), (const, 0x65, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x423c9c | 62 |
| expr_125 | ExprNode | (ram, 0x9bdcb8, 8) (ram, 0x9bdcb8, 8), (ram, 0x9bdcb8, 8), (ram, 0x9bdcb8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x423c9c | 63 |
| expr_127 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x65, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x423c9c | 64 |
| expr_129 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_130 | StmtNode | call | 0x423cb4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9bdc... | — | — |
| stmt_132 | StmtNode | assignment | 0x423cb4 | 66 |
| expr_133 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x423cb4 | 67 |
| expr_135 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x6f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x423cb4 | 68 |
| expr_137 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x6f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x423cb4 | 69 |
| expr_139 | ExprNode | (ram, 0x9bdcb8, 8) (ram, 0x9bdcb8, 8), (const, 0x6f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x423cb4 | 70 |
| expr_141 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x6f, 4) | — | — |
| stmt_142 | StmtNode | load | 0x423cb8 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x423cb8 | 72 |
| expr_145 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x423cc4 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x423cc4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_150 | StmtNode | call | 0x423cc8 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x423cc8 | 76 |
| expr_153 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x78, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x423cc8 | 77 |
| expr_155 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x78, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x423cc8 | 78 |
| expr_157 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x78, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x423cc8 | 79 |
| expr_159 | ExprNode | (ram, 0x9bdcb8, 8) (ram, 0x9bdcb8, 8), (const, 0x78, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x423cc8 | 80 |
| expr_161 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x78, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x423cd0 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x423cd0 | 82 |
| expr_165 | ExprNode | None (ram, 0x423d00, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | call | 0x423cec | 83 |
| expr_167 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000082, 8), (unique, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x423cec | 84 |
| expr_169 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x92, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x423cec | 85 |
| expr_171 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x92, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x423cec | 86 |
| expr_173 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x92, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x423cec | 87 |
| expr_175 | ExprNode | (ram, 0x9bdcb8, 8) (ram, 0x9bdcb8, 8), (const, 0x92, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x423cec | 88 |
| expr_177 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x92, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x423cec | 89 |
| expr_179 | ExprNode | (unique, 0x10000082, 8) (const, 0x8371e0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x423cec | 90 |
| expr_181 | ExprNode | (unique, 0x10000092, 8) (const, 0x8386aa, 8) | — | — |
| stmt_182 | StmtNode | load | 0x423cf0 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x423cf0 | 92 |
| expr_185 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x423cf8 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x423cf8 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_190 | StmtNode | call | 0x423cfc | 95 |
| expr_191 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x423cfc | 96 |
| expr_193 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x9a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x423cfc | 97 |
| expr_195 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x9a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x423cfc | 98 |
| expr_197 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x9a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x423cfc | 99 |
| expr_199 | ExprNode | (ram, 0x9bdcb8, 8) (ram, 0x9bdcb8, 8), (const, 0x9a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x423cfc | 100 |
| expr_201 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x9a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x423d00 | 101 |
| expr_203 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x423d00 | 102 |
| expr_205 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x423d00 | 103 |
| expr_207 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x423d00 | 104 |
| expr_209 | ExprNode | (ram, 0x9bdcb8, 8) (ram, 0x9bdcb8, 8), (ram, 0x9bdcb8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x423d00 | 105 |
| expr_211 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x423d08 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_214 | StmtNode | return | 0x423d14 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x423d14 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x423d14 | 109 |
| expr_219 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x423d14 | 110 |
| expr_221 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x423d14 | 111 |
| expr_223 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x423d14 | 112 |
| expr_225 | ExprNode | (ram, 0x9bdcb8, 8) (ram, 0x9bdcb8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x423d14 | 113 |
| expr_227 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x423c08 | (unique, 0x31400, 1) = int_equal((ram, 0x9bdc90, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9bdc90, 8), (const, 0x0, 8) | inferred |
| 1 | 0x423c08 | if ((unique, 0x31400, 1)) goto (ram, 0x423c9c, 1) |  | (ram, 0x423c9c, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x423c0c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x423c0c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1b, 4) | inferred |
| 4 | 0x423c0c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x1b, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x1b, 4) | inferred |
| 5 | 0x423c0c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x1b, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x1b, 4) | inferred |
| 6 | 0x423c0c | (ram, 0x9bdcb8, 8) = indirect((ram, 0x9bdcb8, 8), (const, 0x1b, 4)) | (ram, 0x9bdcb8, 8) | (ram, 0x9bdcb8, 8), (const, 0x1b, 4) | inferred |
| 7 | 0x423c0c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x1b, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x1b, 4) | inferred |
| 8 | 0x423c34 | (register, 0x4000, 8) = (ram, 0x31cd30, 8)((register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdd08, 8), (ram, 0x9b60c0, 8)) | (register, 0x4000, 8) | (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram... | inferred |
| 9 | 0x423c34 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2b, 4) | inferred |
| 10 | 0x423c34 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x2b, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x2b, 4) | inferred |
| 11 | 0x423c34 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x2b, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x2b, 4) | inferred |
| 12 | 0x423c34 | (ram, 0x9bdcb8, 8) = indirect((ram, 0x9bdcb8, 8), (const, 0x2b, 4)) | (ram, 0x9bdcb8, 8) | (ram, 0x9bdcb8, 8), (const, 0x2b, 4) | inferred |
| 13 | 0x423c34 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x2b, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x2b, 4) | inferred |
| 14 | 0x423c40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 15 | 0x423c40 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x423c4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x423c4c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa8, 8) | inferred |
| 18 | 0x423c50 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x423c50 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x37, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x37, 4) | inferred |
| 20 | 0x423c50 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x37, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x37, 4) | inferred |
| 21 | 0x423c50 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x37, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x37, 4) | inferred |
| 22 | 0x423c50 | (ram, 0x9bdcb8, 8) = indirect((ram, 0x9bdcb8, 8), (const, 0x37, 4)) | (ram, 0x9bdcb8, 8) | (ram, 0x9bdcb8, 8), (const, 0x37, 4) | inferred |
| 23 | 0x423c50 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x37, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x37, 4) | inferred |
| 24 | 0x423c58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 25 | 0x423c58 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x423c60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x423c60 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 28 | 0x423c64 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x423c64 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x41, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x41, 4) | inferred |
| 30 | 0x423c64 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x41, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x41, 4) | inferred |
| 31 | 0x423c64 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x41, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x41, 4) | inferred |
| 32 | 0x423c64 | (ram, 0x9bdcb8, 8) = indirect((ram, 0x9bdcb8, 8), (const, 0x41, 4)) | (ram, 0x9bdcb8, 8) | (ram, 0x9bdcb8, 8), (const, 0x41, 4) | inferred |
| 33 | 0x423c64 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x41, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x41, 4) | inferred |
| 34 | 0x423c6c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 35 | 0x423c6c | if ((unique, 0x31500, 1)) goto (ram, 0x423c9c, 1) |  | (ram, 0x423c9c, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x423c88 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000072, 8), (unique, 0x1000008a, 8), (const, 0xc8, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000072, 8), (uniq... | inferred |
| 37 | 0x423c88 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x5b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x5b, 4) | inferred |
| 38 | 0x423c88 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x5b, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x5b, 4) | inferred |
| 39 | 0x423c88 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x5b, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x5b, 4) | inferred |
| 40 | 0x423c88 | (ram, 0x9bdcb8, 8) = indirect((ram, 0x9bdcb8, 8), (const, 0x5b, 4)) | (ram, 0x9bdcb8, 8) | (ram, 0x9bdcb8, 8), (const, 0x5b, 4) | inferred |
| 41 | 0x423c88 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x5b, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x5b, 4) | inferred |
| 42 | 0x423c88 | (unique, 0x10000072, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x10000072, 8) | (const, 0x8371e0, 8) | inferred |
| 43 | 0x423c88 | (unique, 0x1000008a, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x1000008a, 8) | (const, 0x8386aa, 8) | inferred |
| 44 | 0x423c8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 45 | 0x423c8c | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x423c94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x423c94 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 48 | 0x423c98 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x423c98 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x63, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x63, 4) | inferred |
| 50 | 0x423c98 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x63, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x63, 4) | inferred |
| 51 | 0x423c98 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x63, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x63, 4) | inferred |
| 52 | 0x423c98 | (ram, 0x9bdcb8, 8) = indirect((ram, 0x9bdcb8, 8), (const, 0x63, 4)) | (ram, 0x9bdcb8, 8) | (ram, 0x9bdcb8, 8), (const, 0x63, 4) | inferred |
| 53 | 0x423c98 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x63, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x63, 4) | inferred |
| 54 | 0x423c9c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 55 | 0x423c9c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x65, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x65, 4) | inferred |
| 56 | 0x423c9c | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 57 | 0x423c9c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x65, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x65, 4) | inferred |
| 58 | 0x423c9c | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 59 | 0x423c9c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x65, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x65, 4) | inferred |
| 60 | 0x423c9c | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 61 | 0x423c9c | (ram, 0x9bdcb8, 8) = indirect((ram, 0x9bdcb8, 8), (const, 0x65, 4)) | (ram, 0x9bdcb8, 8) | (ram, 0x9bdcb8, 8), (const, 0x65, 4) | inferred |
| 62 | 0x423c9c | (ram, 0x9bdcb8, 8) = phi((ram, 0x9bdcb8, 8), (ram, 0x9bdcb8, 8), (ram, 0x9bdcb8, 8)) | (ram, 0x9bdcb8, 8) | (ram, 0x9bdcb8, 8), (ram, 0x9bdcb8, 8), (ram, 0x9bdcb8, 8) | inferred |
| 63 | 0x423c9c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x65, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x65, 4) | inferred |
| 64 | 0x423c9c | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 65 | 0x423cb4 | (register, 0x4000, 1) = (ram, 0x326a70, 8)((register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdcb8, 8)) | (register, 0x4000, 1) | (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram... | inferred |
| 66 | 0x423cb4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6f, 4) | inferred |
| 67 | 0x423cb4 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x6f, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x6f, 4) | inferred |
| 68 | 0x423cb4 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x6f, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x6f, 4) | inferred |
| 69 | 0x423cb4 | (ram, 0x9bdcb8, 8) = indirect((ram, 0x9bdcb8, 8), (const, 0x6f, 4)) | (ram, 0x9bdcb8, 8) | (ram, 0x9bdcb8, 8), (const, 0x6f, 4) | inferred |
| 70 | 0x423cb4 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x6f, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x6f, 4) | inferred |
| 71 | 0x423cb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 72 | 0x423cb8 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x423cc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x423cc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 75 | 0x423cc8 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x423cc8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x78, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x78, 4) | inferred |
| 77 | 0x423cc8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x78, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x78, 4) | inferred |
| 78 | 0x423cc8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x78, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x78, 4) | inferred |
| 79 | 0x423cc8 | (ram, 0x9bdcb8, 8) = indirect((ram, 0x9bdcb8, 8), (const, 0x78, 4)) | (ram, 0x9bdcb8, 8) | (ram, 0x9bdcb8, 8), (const, 0x78, 4) | inferred |
| 80 | 0x423cc8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x78, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x78, 4) | inferred |
| 81 | 0x423cd0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 82 | 0x423cd0 | if ((unique, 0x31500, 1)) goto (ram, 0x423d00, 1) |  | (ram, 0x423d00, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x423cec | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000082, 8), (unique, 0x10000092, 8), (const, 0x130, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000082, 8), (uniq... | inferred |
| 84 | 0x423cec | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x92, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x92, 4) | inferred |
| 85 | 0x423cec | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x92, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x92, 4) | inferred |
| 86 | 0x423cec | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x92, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x92, 4) | inferred |
| 87 | 0x423cec | (ram, 0x9bdcb8, 8) = indirect((ram, 0x9bdcb8, 8), (const, 0x92, 4)) | (ram, 0x9bdcb8, 8) | (ram, 0x9bdcb8, 8), (const, 0x92, 4) | inferred |
| 88 | 0x423cec | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x92, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x92, 4) | inferred |
| 89 | 0x423cec | (unique, 0x10000082, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x10000082, 8) | (const, 0x8371e0, 8) | inferred |
| 90 | 0x423cec | (unique, 0x10000092, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x10000092, 8) | (const, 0x8386aa, 8) | inferred |
| 91 | 0x423cf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 92 | 0x423cf0 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x423cf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x423cf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 95 | 0x423cfc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x423cfc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x9a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x9a, 4) | inferred |
| 97 | 0x423cfc | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x9a, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x9a, 4) | inferred |
| 98 | 0x423cfc | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x9a, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x9a, 4) | inferred |
| 99 | 0x423cfc | (ram, 0x9bdcb8, 8) = indirect((ram, 0x9bdcb8, 8), (const, 0x9a, 4)) | (ram, 0x9bdcb8, 8) | (ram, 0x9bdcb8, 8), (const, 0x9a, 4) | inferred |
| 100 | 0x423cfc | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x9a, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x9a, 4) | inferred |
| 101 | 0x423d00 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 102 | 0x423d00 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 103 | 0x423d00 | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 104 | 0x423d00 | (ram, 0x9bdcb8, 8) = phi((ram, 0x9bdcb8, 8), (ram, 0x9bdcb8, 8)) | (ram, 0x9bdcb8, 8) | (ram, 0x9bdcb8, 8), (ram, 0x9bdcb8, 8) | inferred |
| 105 | 0x423d00 | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 106 | 0x423d08 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 107 | 0x423d14 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 108 | 0x423d14 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 109 | 0x423d14 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 110 | 0x423d14 | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 111 | 0x423d14 | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 112 | 0x423d14 | (ram, 0x9bdcb8, 8) = copy((ram, 0x9bdcb8, 8)) | (ram, 0x9bdcb8, 8) | (ram, 0x9bdcb8, 8) | inferred |
| 113 | 0x423d14 | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x423bf0\n0x423c08"]
    BB1["Block 1\n0x423c0c\n0x423c6c"]
    BB2["Block 2\n0x423c70\n0x423c98"]
    BB3["Block 3\n0x423c9c\n0x423cd0"]
    BB4["Block 4\n0x423cd4\n0x423cfc"]
    BB5["Block 5\n0x423d00\n0x423d14"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x423bf0 | 0x423c08 | 0 | 2 |
| 1 | 0x423c0c | 0x423c6c | 1 | 2 |
| 2 | 0x423c70 | 0x423c98 | 1 | 1 |
| 3 | 0x423c9c | 0x423cd0 | 3 | 2 |
| 4 | 0x423cd4 | 0x423cfc | 1 | 1 |
| 5 | 0x423d00 | 0x423d14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x423bf0\n0x423c0b"]
    BB1["Block 1\n0x423c0c\n0x423c6f"]
    BB2["Block 2\n0x423c70\n0x423c9b"]
    BB3["Block 3\n0x423c9c\n0x423cd3"]
    BB4["Block 4\n0x423cd4\n0x423cff"]
    BB5["Block 5\n0x423d00\n0x423d17"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x423bf0 | 0x423c0b | 7 |
| 1 | 0x423c0c | 0x423c6f | 25 |
| 2 | 0x423c70 | 0x423c9b | 11 |
| 3 | 0x423c9c | 0x423cd3 | 14 |
| 4 | 0x423cd4 | 0x423cff | 11 |
| 5 | 0x423d00 | 0x423d17 | 6 |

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
| call_arg | callee: (ram, 0x326a70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WarGameService_GetConnectionStatus["WarGameService_GetConnectionStatus"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_GetConnectionStatus -->|"call"| NVThreadGetCurrentJNIEnv_callee
    NewObject_callee["NewObject"]
    WarGameService_GetConnectionStatus -->|"call"| NewObject_callee
    None_callee[""]
    WarGameService_GetConnectionStatus --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_GetConnectionStatus --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_GetConnectionStatus -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_GetConnectionStatus --->|"indirect"| None_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_GetConnectionStatus -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    WarGameService_GetConnectionStatus -->|"call"| CallBooleanMethod_callee
    None_callee[""]
    WarGameService_GetConnectionStatus --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_GetConnectionStatus -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_GetConnectionStatus --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x423c0c` | No | No |  |
| `NewObject` | `_JNIEnv` | `0x31cd30` | `0x423c34` | No | Yes | NewObject |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x423c50` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x423c64` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x423c88` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x423c98` | Yes | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x423c9c` | No | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x423cb4` | No | Yes | CallBooleanMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x423cc8` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x423cec` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x423cfc` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d500` | — | — | INDIRECTION | No | Yes |
| `0x8a2500` | — | — | DATA | No | Yes |
| `0x423bec` | LIB_GameServiceConnectionStatus | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | WarGameService_GetConnectionStatus | — | WRITE | Yes | Yes |
