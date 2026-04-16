# Function: `WarGameService_RefreshData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x424638` |
| **Signature** | `void WarGameService_RefreshData(bool forceReload)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x424638` .. `0x42476b` |

## Function Metadata

**Comment:**

war_game_service.cpp:319
DWARF DIE: 2412a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x424638
 * Signature: void WarGameService_RefreshData(bool forceReload)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: NewObject @ 0x31cd30 | _JNIEnv
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: bool | bool
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* war_game_service.cpp:319
   DWARF DIE: 2412a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarGameService_RefreshData(bool forceReload)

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
  _JNIEnv::CallVoidMethod(pJVar2,s_warGameService,s_refreshData,(ulong)(forceReload & 1));
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar1 = (*pJVar2->functions->ExceptionCheck)(pJVar2);
  if (jVar1 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x145);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
                    /* WARNING: Could not recover jumptable at 0x00424758. Too many branches */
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
| 0 | `0x424658` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9bdc90, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x424658` | **CBRANCH** | `` | `(ram, 0x4246ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x42465c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x42465c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x42465c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x42465c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x42465c` | **INDIRECT** | `(ram, 0x9bdd00, 8)` | `(ram, 0x9bdd00, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x42465c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x424684` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, ...` | Direct function call |
| 9 | `0x424684` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x424684` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x424684` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x424684` | **INDIRECT** | `(ram, 0x9bdd00, 8)` | `(ram, 0x9bdd00, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x424684` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x424690` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 15 | `0x424690` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x42469c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x42469c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4246a0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x4246a0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4246a0` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4246a0` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4246a0` | **INDIRECT** | `(ram, 0x9bdd00, 8)` | `(ram, 0x9bdd00, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4246a0` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4246a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 25 | `0x4246a8` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4246b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x4246b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4246b4` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x4246b4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4246b4` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4246b4` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4246b4` | **INDIRECT** | `(ram, 0x9bdd00, 8)` | `(ram, 0x9bdd00, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4246b4` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4246bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x4246bc` | **CBRANCH** | `` | `(ram, 0x4246ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4246d8` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000006e, 8), (unique...` | Direct function call |
| 37 | `0x4246d8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4246d8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4246d8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4246d8` | **INDIRECT** | `(ram, 0x9bdd00, 8)` | `(ram, 0x9bdd00, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4246d8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4246d8` | **COPY** | `(unique, 0x1000006e, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 43 | `0x4246d8` | **COPY** | `(unique, 0x10000086, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 44 | `0x4246dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 45 | `0x4246dc` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4246e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x4246e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4246e8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x4246e8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4246e8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4246e8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4246e8` | **INDIRECT** | `(ram, 0x9bdd00, 8)` | `(ram, 0x9bdd00, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4246e8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4246ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 55 | `0x4246ec` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4246ec` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4246ec` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4246ec` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4246ec` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4246ec` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4246ec` | **INDIRECT** | `(ram, 0x9bdd00, 8)` | `(ram, 0x9bdd00, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4246ec` | **MULTIEQUAL** | `(ram, 0x9bdd00, 8)` | `(ram, 0x9bdd00, 8), (ram, 0x9bdd00, 8), (ram, 0x9bdd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4246ec` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4246ec` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4246fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Bitwise AND |
| 66 | `0x4246fc` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x4246fc` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x424708` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, ...` | Direct function call |
| 69 | `0x424708` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x424708` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x424708` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x424708` | **INDIRECT** | `(ram, 0x9bdd00, 8)` | `(ram, 0x9bdd00, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x424708` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x42470c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 75 | `0x42470c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x424714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x424714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x424718` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 79 | `0x424718` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x424718` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x424718` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x424718` | **INDIRECT** | `(ram, 0x9bdd00, 8)` | `(ram, 0x9bdd00, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x424718` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x424720` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 85 | `0x424720` | **CBRANCH** | `` | `(ram, 0x42475c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 86 | `0x42473c` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000007e, 8), (unique...` | Direct function call |
| 87 | `0x42473c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x42473c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x42473c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x42473c` | **INDIRECT** | `(ram, 0x9bdd00, 8)` | `(ram, 0x9bdd00, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x42473c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x42473c` | **COPY** | `(unique, 0x1000007e, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 93 | `0x42473c` | **COPY** | `(unique, 0x1000008e, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 94 | `0x424740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 95 | `0x424740` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x424750` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x424750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x424758` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 99 | `0x424758` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 100 | `0x424758` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x424758` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 102 | `0x424758` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x424758` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 104 | `0x424758` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x424758` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 106 | `0x424758` | **INDIRECT** | `(ram, 0x9bdd00, 8)` | `(ram, 0x9bdd00, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x424758` | **COPY** | `(ram, 0x9bdd00, 8)` | `(ram, 0x9bdd00, 8)` | Direct copy/assignment of a value |
| 108 | `0x424758` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x424758` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |
| 110 | `0x424768` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x424768` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 112 | `0x424768` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 113 | `0x424768` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 114 | `0x424768` | **COPY** | `(ram, 0x9bdd00, 8)` | `(ram, 0x9bdd00, 8)` | Direct copy/assignment of a value |
| 115 | `0x424768` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |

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
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| jVar1 | (register, 0x4000, 1) | ? | — | 69 | 72 | 3 |
| jVar1 | (register, 0x4000, 1) | ? | — | 125 | 128 | 3 |
| forceReload | (register, 0x4000, 1) | ? | — | 370 | 370 | 0 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 31 | 524 | 493 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 105 | 528 | 423 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| forceReload | bool | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 239 | Edges: 238

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x424638 | — |
| block_1 | BlockNode | B1 | 0x42465c | — |
| block_2 | BlockNode | B2 | 0x4246c0 | — |
| block_3 | BlockNode | B3 | 0x4246ec | — |
| block_4 | BlockNode | B4 | 0x42475c | — |
| block_5 | BlockNode | B5 | 0x424724 | — |
| stmt_0 | StmtNode | assignment | 0x424658 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x9bdc90, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x424658 | 1 |
| expr_3 | ExprNode | None (ram, 0x4246ec, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x42465c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x42465c | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x42465c | 4 |
| expr_9 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x42465c | 5 |
| expr_11 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x42465c | 6 |
| expr_13 | ExprNode | (ram, 0x9bdd00, 8) (ram, 0x9bdd00, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x42465c | 7 |
| expr_15 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | call | 0x424684 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc... | — | — |
| stmt_18 | StmtNode | assignment | 0x424684 | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x424684 | 10 |
| expr_21 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x424684 | 11 |
| expr_23 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x424684 | 12 |
| expr_25 | ExprNode | (ram, 0x9bdd00, 8) (ram, 0x9bdd00, 8), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x424684 | 13 |
| expr_27 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | load | 0x424690 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x424690 | 15 |
| expr_31 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x42469c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x42469c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x4246a0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x4246a0 | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4246a0 | 20 |
| expr_41 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4246a0 | 21 |
| expr_43 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4246a0 | 22 |
| expr_45 | ExprNode | (ram, 0x9bdd00, 8) (ram, 0x9bdd00, 8), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4246a0 | 23 |
| expr_47 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | load | 0x4246a8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4246a8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4246b0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4246b0 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_56 | StmtNode | call | 0x4246b4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4246b4 | 29 |
| expr_59 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4246b4 | 30 |
| expr_61 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4246b4 | 31 |
| expr_63 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4246b4 | 32 |
| expr_65 | ExprNode | (ram, 0x9bdd00, 8) (ram, 0x9bdd00, 8), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4246b4 | 33 |
| expr_67 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4246bc | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x4246bc | 35 |
| expr_71 | ExprNode | None (ram, 0x4246ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x4246d8 | 36 |
| expr_73 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000006e, 8), (unique, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x4246d8 | 37 |
| expr_75 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x5f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4246d8 | 38 |
| expr_77 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x5f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4246d8 | 39 |
| expr_79 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x5f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4246d8 | 40 |
| expr_81 | ExprNode | (ram, 0x9bdd00, 8) (ram, 0x9bdd00, 8), (const, 0x5f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4246d8 | 41 |
| expr_83 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x5f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4246d8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000006e, 8) (const, 0x8371e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4246d8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000086, 8) (const, 0x8386aa, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4246dc | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4246dc | 45 |
| expr_91 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4246e4 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4246e4 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_96 | StmtNode | call | 0x4246e8 | 48 |
| expr_97 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4246e8 | 49 |
| expr_99 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x67, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4246e8 | 50 |
| expr_101 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x67, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4246e8 | 51 |
| expr_103 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x67, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4246e8 | 52 |
| expr_105 | ExprNode | (ram, 0x9bdd00, 8) (ram, 0x9bdd00, 8), (const, 0x67, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4246e8 | 53 |
| expr_107 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x67, 4) | — | — |
| stmt_108 | StmtNode | call | 0x4246ec | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4246ec | 55 |
| expr_111 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x69, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4246ec | 56 |
| expr_113 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4246ec | 57 |
| expr_115 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x69, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4246ec | 58 |
| expr_117 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4246ec | 59 |
| expr_119 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x69, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4246ec | 60 |
| expr_121 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4246ec | 61 |
| expr_123 | ExprNode | (ram, 0x9bdd00, 8) (ram, 0x9bdd00, 8), (const, 0x69, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4246ec | 62 |
| expr_125 | ExprNode | (ram, 0x9bdd00, 8) (ram, 0x9bdd00, 8), (ram, 0x9bdd00, 8), (ram, 0x9bdd00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4246ec | 63 |
| expr_127 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x69, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4246ec | 64 |
| expr_129 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4246fc | 65 |
| expr_131 | ExprNode | (unique, 0x24300, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4246fc | 66 |
| expr_133 | ExprNode | (register, 0x4018, 8) (unique, 0x24300, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4246fc | 67 |
| expr_135 | ExprNode | (register, 0x4098, 4) (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | call | 0x424708 | 68 |
| expr_137 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9... | — | — |
| stmt_138 | StmtNode | assignment | 0x424708 | 69 |
| expr_139 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x75, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x424708 | 70 |
| expr_141 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x75, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x424708 | 71 |
| expr_143 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x75, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x424708 | 72 |
| expr_145 | ExprNode | (ram, 0x9bdd00, 8) (ram, 0x9bdd00, 8), (const, 0x75, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x424708 | 73 |
| expr_147 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x75, 4) | — | — |
| stmt_148 | StmtNode | load | 0x42470c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x42470c | 75 |
| expr_151 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x424714 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x424714 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_156 | StmtNode | call | 0x424718 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x424718 | 79 |
| expr_159 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x7d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x424718 | 80 |
| expr_161 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x7d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x424718 | 81 |
| expr_163 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x7d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x424718 | 82 |
| expr_165 | ExprNode | (ram, 0x9bdd00, 8) (ram, 0x9bdd00, 8), (const, 0x7d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x424718 | 83 |
| expr_167 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x7d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x424720 | 84 |
| expr_169 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x424720 | 85 |
| expr_171 | ExprNode | None (ram, 0x42475c, 1), (unique, 0x31500, 1) | — | — |
| stmt_172 | StmtNode | call | 0x42473c | 86 |
| expr_173 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000007e, 8), (unique, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x42473c | 87 |
| expr_175 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x97, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x42473c | 88 |
| expr_177 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x97, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x42473c | 89 |
| expr_179 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x97, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x42473c | 90 |
| expr_181 | ExprNode | (ram, 0x9bdd00, 8) (ram, 0x9bdd00, 8), (const, 0x97, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x42473c | 91 |
| expr_183 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x97, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x42473c | 92 |
| expr_185 | ExprNode | (unique, 0x1000007e, 8) (const, 0x8371e0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x42473c | 93 |
| expr_187 | ExprNode | (unique, 0x1000008e, 8) (const, 0x8386aa, 8) | — | — |
| stmt_188 | StmtNode | load | 0x424740 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x424740 | 95 |
| expr_191 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x424750 | 96 |
| expr_193 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x424750 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_196 | StmtNode | call | 0x424758 | 98 |
| expr_197 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | return | 0x424758 | 99 |
| expr_199 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x424758 | 100 |
| expr_201 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xad, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x424758 | 101 |
| expr_203 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x424758 | 102 |
| expr_205 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xad, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x424758 | 103 |
| expr_207 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x424758 | 104 |
| expr_209 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xad, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x424758 | 105 |
| expr_211 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x424758 | 106 |
| expr_213 | ExprNode | (ram, 0x9bdd00, 8) (ram, 0x9bdd00, 8), (const, 0xad, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x424758 | 107 |
| expr_215 | ExprNode | (ram, 0x9bdd00, 8) (ram, 0x9bdd00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x424758 | 108 |
| expr_217 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xad, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x424758 | 109 |
| expr_219 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |
| stmt_220 | StmtNode | return | 0x424768 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x424768 | 111 |
| expr_223 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x424768 | 112 |
| expr_225 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x424768 | 113 |
| expr_227 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x424768 | 114 |
| expr_229 | ExprNode | (ram, 0x9bdd00, 8) (ram, 0x9bdd00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x424768 | 115 |
| expr_231 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x424658 | (unique, 0x31400, 1) = int_equal((ram, 0x9bdc90, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9bdc90, 8), (const, 0x0, 8) | inferred |
| 1 | 0x424658 | if ((unique, 0x31400, 1)) goto (ram, 0x4246ec, 1) |  | (ram, 0x4246ec, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x42465c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x42465c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1f, 4) | inferred |
| 4 | 0x42465c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x1f, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x1f, 4) | inferred |
| 5 | 0x42465c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x1f, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x42465c | (ram, 0x9bdd00, 8) = indirect((ram, 0x9bdd00, 8), (const, 0x1f, 4)) | (ram, 0x9bdd00, 8) | (ram, 0x9bdd00, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x42465c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x1f, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x1f, 4) | inferred |
| 8 | 0x424684 | (register, 0x4000, 8) = (ram, 0x31cd30, 8)((register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdd08, 8), (ram, 0x9b60c0, 8)) | (register, 0x4000, 8) | (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram... | inferred |
| 9 | 0x424684 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2f, 4) | inferred |
| 10 | 0x424684 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x2f, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x2f, 4) | inferred |
| 11 | 0x424684 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x2f, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x2f, 4) | inferred |
| 12 | 0x424684 | (ram, 0x9bdd00, 8) = indirect((ram, 0x9bdd00, 8), (const, 0x2f, 4)) | (ram, 0x9bdd00, 8) | (ram, 0x9bdd00, 8), (const, 0x2f, 4) | inferred |
| 13 | 0x424684 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x2f, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x2f, 4) | inferred |
| 14 | 0x424690 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 15 | 0x424690 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x42469c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x42469c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa8, 8) | inferred |
| 18 | 0x4246a0 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x4246a0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3b, 4) | inferred |
| 20 | 0x4246a0 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x3b, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x3b, 4) | inferred |
| 21 | 0x4246a0 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x3b, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x3b, 4) | inferred |
| 22 | 0x4246a0 | (ram, 0x9bdd00, 8) = indirect((ram, 0x9bdd00, 8), (const, 0x3b, 4)) | (ram, 0x9bdd00, 8) | (ram, 0x9bdd00, 8), (const, 0x3b, 4) | inferred |
| 23 | 0x4246a0 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x3b, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x3b, 4) | inferred |
| 24 | 0x4246a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 25 | 0x4246a8 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4246b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x4246b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 28 | 0x4246b4 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x4246b4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x45, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x45, 4) | inferred |
| 30 | 0x4246b4 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x45, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x45, 4) | inferred |
| 31 | 0x4246b4 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x45, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x45, 4) | inferred |
| 32 | 0x4246b4 | (ram, 0x9bdd00, 8) = indirect((ram, 0x9bdd00, 8), (const, 0x45, 4)) | (ram, 0x9bdd00, 8) | (ram, 0x9bdd00, 8), (const, 0x45, 4) | inferred |
| 33 | 0x4246b4 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x45, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x45, 4) | inferred |
| 34 | 0x4246bc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 35 | 0x4246bc | if ((unique, 0x31500, 1)) goto (ram, 0x4246ec, 1) |  | (ram, 0x4246ec, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x4246d8 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000006e, 8), (unique, 0x10000086, 8), (const, 0xc8, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000006e, 8), (uniq... | inferred |
| 37 | 0x4246d8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x5f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x5f, 4) | inferred |
| 38 | 0x4246d8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x5f, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x5f, 4) | inferred |
| 39 | 0x4246d8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x5f, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x5f, 4) | inferred |
| 40 | 0x4246d8 | (ram, 0x9bdd00, 8) = indirect((ram, 0x9bdd00, 8), (const, 0x5f, 4)) | (ram, 0x9bdd00, 8) | (ram, 0x9bdd00, 8), (const, 0x5f, 4) | inferred |
| 41 | 0x4246d8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x5f, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x5f, 4) | inferred |
| 42 | 0x4246d8 | (unique, 0x1000006e, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000006e, 8) | (const, 0x8371e0, 8) | inferred |
| 43 | 0x4246d8 | (unique, 0x10000086, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x10000086, 8) | (const, 0x8386aa, 8) | inferred |
| 44 | 0x4246dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 45 | 0x4246dc | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4246e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x4246e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 48 | 0x4246e8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x4246e8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x67, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x67, 4) | inferred |
| 50 | 0x4246e8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x67, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x67, 4) | inferred |
| 51 | 0x4246e8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x67, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x67, 4) | inferred |
| 52 | 0x4246e8 | (ram, 0x9bdd00, 8) = indirect((ram, 0x9bdd00, 8), (const, 0x67, 4)) | (ram, 0x9bdd00, 8) | (ram, 0x9bdd00, 8), (const, 0x67, 4) | inferred |
| 53 | 0x4246e8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x67, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x67, 4) | inferred |
| 54 | 0x4246ec | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 55 | 0x4246ec | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x69, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x69, 4) | inferred |
| 56 | 0x4246ec | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 57 | 0x4246ec | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x69, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x69, 4) | inferred |
| 58 | 0x4246ec | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 59 | 0x4246ec | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x69, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x69, 4) | inferred |
| 60 | 0x4246ec | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 61 | 0x4246ec | (ram, 0x9bdd00, 8) = indirect((ram, 0x9bdd00, 8), (const, 0x69, 4)) | (ram, 0x9bdd00, 8) | (ram, 0x9bdd00, 8), (const, 0x69, 4) | inferred |
| 62 | 0x4246ec | (ram, 0x9bdd00, 8) = phi((ram, 0x9bdd00, 8), (ram, 0x9bdd00, 8), (ram, 0x9bdd00, 8)) | (ram, 0x9bdd00, 8) | (ram, 0x9bdd00, 8), (ram, 0x9bdd00, 8), (ram, 0x9bdd00, 8) | inferred |
| 63 | 0x4246ec | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x69, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x69, 4) | inferred |
| 64 | 0x4246ec | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 65 | 0x4246fc | (unique, 0x24300, 4) = int_and((register, 0x4098, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4098, 4), (const, 0x1, 4) | inferred |
| 66 | 0x4246fc | (register, 0x4018, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4018, 8) | (unique, 0x24300, 4) | inferred |
| 67 | 0x4246fc | (register, 0x4098, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 4) | (register, 0x4000, 1) | inferred |
| 68 | 0x424708 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdd00, 8), (register, 0x4018, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram... | inferred |
| 69 | 0x424708 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x75, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x75, 4) | inferred |
| 70 | 0x424708 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x75, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x75, 4) | inferred |
| 71 | 0x424708 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x75, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x75, 4) | inferred |
| 72 | 0x424708 | (ram, 0x9bdd00, 8) = indirect((ram, 0x9bdd00, 8), (const, 0x75, 4)) | (ram, 0x9bdd00, 8) | (ram, 0x9bdd00, 8), (const, 0x75, 4) | inferred |
| 73 | 0x424708 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x75, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x75, 4) | inferred |
| 74 | 0x42470c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 75 | 0x42470c | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x424714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x424714 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 78 | 0x424718 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x424718 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x7d, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x7d, 4) | inferred |
| 80 | 0x424718 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x7d, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x7d, 4) | inferred |
| 81 | 0x424718 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x7d, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x7d, 4) | inferred |
| 82 | 0x424718 | (ram, 0x9bdd00, 8) = indirect((ram, 0x9bdd00, 8), (const, 0x7d, 4)) | (ram, 0x9bdd00, 8) | (ram, 0x9bdd00, 8), (const, 0x7d, 4) | inferred |
| 83 | 0x424718 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x7d, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x7d, 4) | inferred |
| 84 | 0x424720 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 85 | 0x424720 | if ((unique, 0x31500, 1)) goto (ram, 0x42475c, 1) |  | (ram, 0x42475c, 1), (unique, 0x31500, 1) | inferred |
| 86 | 0x42473c | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000007e, 8), (unique, 0x1000008e, 8), (const, 0x145, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000007e, 8), (uniq... | inferred |
| 87 | 0x42473c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x97, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x97, 4) | inferred |
| 88 | 0x42473c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x97, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x97, 4) | inferred |
| 89 | 0x42473c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x97, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x97, 4) | inferred |
| 90 | 0x42473c | (ram, 0x9bdd00, 8) = indirect((ram, 0x9bdd00, 8), (const, 0x97, 4)) | (ram, 0x9bdd00, 8) | (ram, 0x9bdd00, 8), (const, 0x97, 4) | inferred |
| 91 | 0x42473c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x97, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x97, 4) | inferred |
| 92 | 0x42473c | (unique, 0x1000007e, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000007e, 8) | (const, 0x8371e0, 8) | inferred |
| 93 | 0x42473c | (unique, 0x1000008e, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x1000008e, 8) | (const, 0x8386aa, 8) | inferred |
| 94 | 0x424740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 95 | 0x424740 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x424750 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x424750 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 98 | 0x424758 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x424758 | return  |  | (const, 0x1, 4) | inferred |
| 100 | 0x424758 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xad, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xad, 4) | inferred |
| 101 | 0x424758 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 102 | 0x424758 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xad, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xad, 4) | inferred |
| 103 | 0x424758 | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 104 | 0x424758 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xad, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xad, 4) | inferred |
| 105 | 0x424758 | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 106 | 0x424758 | (ram, 0x9bdd00, 8) = indirect((ram, 0x9bdd00, 8), (const, 0xad, 4)) | (ram, 0x9bdd00, 8) | (ram, 0x9bdd00, 8), (const, 0xad, 4) | inferred |
| 107 | 0x424758 | (ram, 0x9bdd00, 8) = copy((ram, 0x9bdd00, 8)) | (ram, 0x9bdd00, 8) | (ram, 0x9bdd00, 8) | inferred |
| 108 | 0x424758 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xad, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xad, 4) | inferred |
| 109 | 0x424758 | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |
| 110 | 0x424768 | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x424768 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 112 | 0x424768 | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 113 | 0x424768 | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 114 | 0x424768 | (ram, 0x9bdd00, 8) = copy((ram, 0x9bdd00, 8)) | (ram, 0x9bdd00, 8) | (ram, 0x9bdd00, 8) | inferred |
| 115 | 0x424768 | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |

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
    BB0["Block 0\n0x424638\n0x424658"]
    BB1["Block 1\n0x42465c\n0x4246bc"]
    BB2["Block 2\n0x4246c0\n0x4246e8"]
    BB3["Block 3\n0x4246ec\n0x424720"]
    BB4["Block 4\n0x42475c\n0x424768"]
    BB5["Block 5\n0x424724\n0x424758"]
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
| 0 | 0x424638 | 0x424658 | 0 | 2 |
| 1 | 0x42465c | 0x4246bc | 1 | 2 |
| 2 | 0x4246c0 | 0x4246e8 | 1 | 1 |
| 3 | 0x4246ec | 0x424720 | 3 | 2 |
| 4 | 0x42475c | 0x424768 | 1 | 0 |
| 5 | 0x424724 | 0x424758 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x424638\n0x42465b"]
    BB1["Block 1\n0x42465c\n0x4246bf"]
    BB2["Block 2\n0x4246c0\n0x4246eb"]
    BB3["Block 3\n0x4246ec\n0x424723"]
    BB4["Block 4\n0x424724\n0x42475b"]
    BB5["Block 5\n0x42475c\n0x42476b"]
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
| 0 | 0x424638 | 0x42465b | 9 |
| 1 | 0x42465c | 0x4246bf | 25 |
| 2 | 0x4246c0 | 0x4246eb | 11 |
| 3 | 0x4246ec | 0x424723 | 14 |
| 4 | 0x424724 | 0x42475b | 14 |
| 5 | 0x42475c | 0x42476b | 4 |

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
| parameter | forceReload | bool |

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
    WarGameService_RefreshData["WarGameService_RefreshData"]
    LIB_GameServiceIncrementAchievement_caller["LIB_GameServiceIncrementAchievement"]
    LIB_GameServiceIncrementAchievement_caller --> WarGameService_RefreshData
    LIB_GameServiceRefreshData_caller["LIB_GameServiceRefreshData"]
    LIB_GameServiceRefreshData_caller --> WarGameService_RefreshData
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_RefreshData -->|"call"| NVThreadGetCurrentJNIEnv_callee
    NewObject_callee["NewObject"]
    WarGameService_RefreshData -->|"call"| NewObject_callee
    None_callee[""]
    WarGameService_RefreshData --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_RefreshData --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_RefreshData -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_RefreshData --->|"indirect"| None_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_RefreshData -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallVoidMethod_callee["CallVoidMethod"]
    WarGameService_RefreshData -->|"call"| CallVoidMethod_callee
    None_callee[""]
    WarGameService_RefreshData --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_RefreshData -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_RefreshData --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LIB_GameServiceIncrementAchievement` | `—` | `0x424150` |
| `LIB_GameServiceRefreshData` | `—` | `0x424378` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x42465c` | No | No |  |
| `NewObject` | `_JNIEnv` | `0x31cd30` | `0x424684` | No | Yes | NewObject |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4246a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4246b4` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x4246d8` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4246e8` | Yes | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4246ec` | No | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x424708` | No | Yes | CallVoidMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x424718` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x42473c` | No | Yes | __android_log_print |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x424758` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d568` | — | — | INDIRECTION | No | Yes |
| `0x8a26d8` | — | — | DATA | No | Yes |
| `0x4241f4` | LIB_GameServiceIncrementAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42437c` | LIB_GameServiceRefreshData | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | WarGameService_RefreshData | — | WRITE | Yes | Yes |
