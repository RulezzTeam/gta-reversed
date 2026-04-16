# Function: `AND_StartInvitedGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43390c` |
| **Signature** | `void AND_StartInvitedGame(bool fromUI)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x43390c` .. `0x433a3f` |

## Function Metadata

**Comment:**

war_game_service.cpp:205
DWARF DIE: 250070
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43390c
 * Signature: void AND_StartInvitedGame(bool fromUI)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: NewObject @ 0x31cd30 | _JNIEnv
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: bool | bool
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 */

/* war_game_service.cpp:205
   DWARF DIE: 250070
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_StartInvitedGame(bool fromUI)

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
  _JNIEnv::CallVoidMethod(pJVar2,s_warGameService,s_startInvitedGame,(ulong)(fromUI & 1));
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar1 = (*pJVar2->functions->ExceptionCheck)(pJVar2);
  if (jVar1 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0xd2);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
                    /* WARNING: Could not recover jumptable at 0x00433a2c. Too many branches */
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
| 0 | `0x43392c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9bdc90, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x43392c` | **CBRANCH** | `` | `(ram, 0x4339c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x433930` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x433930` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x433930` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x433930` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x433930` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x433930` | **INDIRECT** | `(ram, 0x9bdd70, 8)` | `(ram, 0x9bdd70, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x433958` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, ...` | Direct function call |
| 9 | `0x433958` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x433958` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x433958` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x433958` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x433958` | **INDIRECT** | `(ram, 0x9bdd70, 8)` | `(ram, 0x9bdd70, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x433964` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 15 | `0x433964` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x433970` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x433970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x433974` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x433974` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x433974` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x433974` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x433974` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x433974` | **INDIRECT** | `(ram, 0x9bdd70, 8)` | `(ram, 0x9bdd70, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x43397c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 25 | `0x43397c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x433984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x433984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x433988` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x433988` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x433988` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x433988` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x433988` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x433988` | **INDIRECT** | `(ram, 0x9bdd70, 8)` | `(ram, 0x9bdd70, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x433990` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x433990` | **CBRANCH** | `` | `(ram, 0x4339c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4339ac` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000006e, 8), (unique...` | Direct function call |
| 37 | `0x4339ac` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4339ac` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4339ac` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4339ac` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4339ac` | **INDIRECT** | `(ram, 0x9bdd70, 8)` | `(ram, 0x9bdd70, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4339ac` | **COPY** | `(unique, 0x1000006e, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 43 | `0x4339ac` | **COPY** | `(unique, 0x10000086, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 44 | `0x4339b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 45 | `0x4339b0` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4339b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x4339b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4339bc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x4339bc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4339bc` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4339bc` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4339bc` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4339bc` | **INDIRECT** | `(ram, 0x9bdd70, 8)` | `(ram, 0x9bdd70, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4339c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 55 | `0x4339c0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4339c0` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4339c0` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4339c0` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4339c0` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4339c0` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4339c0` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4339c0` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4339c0` | **INDIRECT** | `(ram, 0x9bdd70, 8)` | `(ram, 0x9bdd70, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4339c0` | **MULTIEQUAL** | `(ram, 0x9bdd70, 8)` | `(ram, 0x9bdd70, 8), (ram, 0x9bdd70, 8), (ram, 0x9bdd70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4339d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Bitwise AND |
| 66 | `0x4339d0` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x4339d0` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x4339dc` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, ...` | Direct function call |
| 69 | `0x4339dc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4339dc` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4339dc` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4339dc` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4339dc` | **INDIRECT** | `(ram, 0x9bdd70, 8)` | `(ram, 0x9bdd70, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4339e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 75 | `0x4339e0` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4339e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x4339e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4339ec` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 79 | `0x4339ec` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4339ec` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4339ec` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4339ec` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4339ec` | **INDIRECT** | `(ram, 0x9bdd70, 8)` | `(ram, 0x9bdd70, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4339f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 85 | `0x4339f4` | **CBRANCH** | `` | `(ram, 0x433a30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 86 | `0x433a10` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000007e, 8), (unique...` | Direct function call |
| 87 | `0x433a10` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x433a10` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x433a10` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x433a10` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x433a10` | **INDIRECT** | `(ram, 0x9bdd70, 8)` | `(ram, 0x9bdd70, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x433a10` | **COPY** | `(unique, 0x1000007e, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 93 | `0x433a10` | **COPY** | `(unique, 0x1000008e, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 94 | `0x433a14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 95 | `0x433a14` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x433a24` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x433a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x433a2c` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 99 | `0x433a2c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 100 | `0x433a2c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x433a2c` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 102 | `0x433a2c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x433a2c` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 104 | `0x433a2c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x433a2c` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 106 | `0x433a2c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x433a2c` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |
| 108 | `0x433a2c` | **INDIRECT** | `(ram, 0x9bdd70, 8)` | `(ram, 0x9bdd70, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x433a2c` | **COPY** | `(ram, 0x9bdd70, 8)` | `(ram, 0x9bdd70, 8)` | Direct copy/assignment of a value |
| 110 | `0x433a3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x433a3c` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 112 | `0x433a3c` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 113 | `0x433a3c` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 114 | `0x433a3c` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |
| 115 | `0x433a3c` | **COPY** | `(ram, 0x9bdd70, 8)` | `(ram, 0x9bdd70, 8)` | Direct copy/assignment of a value |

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
| fromUI | (register, 0x4000, 1) | ? | — | 370 | 370 | 0 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 31 | 524 | 493 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 105 | 528 | 423 |
| jVar1 | (register, 0x4000, 1) | ? | — | 69 | 72 | 3 |
| jVar1 | (register, 0x4000, 1) | ? | — | 125 | 128 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fromUI | bool | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 239 | Edges: 238

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43390c | — |
| block_1 | BlockNode | B1 | 0x433930 | — |
| block_2 | BlockNode | B2 | 0x433994 | — |
| block_3 | BlockNode | B3 | 0x4339c0 | — |
| block_4 | BlockNode | B4 | 0x433a30 | — |
| block_5 | BlockNode | B5 | 0x4339f8 | — |
| stmt_0 | StmtNode | assignment | 0x43392c | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x9bdc90, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x43392c | 1 |
| expr_3 | ExprNode | None (ram, 0x4339c0, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x433930 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x433930 | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x433930 | 4 |
| expr_9 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x433930 | 5 |
| expr_11 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x433930 | 6 |
| expr_13 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x433930 | 7 |
| expr_15 | ExprNode | (ram, 0x9bdd70, 8) (ram, 0x9bdd70, 8), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | call | 0x433958 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc... | — | — |
| stmt_18 | StmtNode | assignment | 0x433958 | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x433958 | 10 |
| expr_21 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x433958 | 11 |
| expr_23 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x433958 | 12 |
| expr_25 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x433958 | 13 |
| expr_27 | ExprNode | (ram, 0x9bdd70, 8) (ram, 0x9bdd70, 8), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | load | 0x433964 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x433964 | 15 |
| expr_31 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x433970 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x433970 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x433974 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x433974 | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x433974 | 20 |
| expr_41 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x433974 | 21 |
| expr_43 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x433974 | 22 |
| expr_45 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x433974 | 23 |
| expr_47 | ExprNode | (ram, 0x9bdd70, 8) (ram, 0x9bdd70, 8), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | load | 0x43397c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43397c | 25 |
| expr_51 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x433984 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x433984 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_56 | StmtNode | call | 0x433988 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x433988 | 29 |
| expr_59 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x433988 | 30 |
| expr_61 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x433988 | 31 |
| expr_63 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x433988 | 32 |
| expr_65 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x433988 | 33 |
| expr_67 | ExprNode | (ram, 0x9bdd70, 8) (ram, 0x9bdd70, 8), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x433990 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x433990 | 35 |
| expr_71 | ExprNode | None (ram, 0x4339c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x4339ac | 36 |
| expr_73 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000006e, 8), (unique, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x4339ac | 37 |
| expr_75 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x5f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4339ac | 38 |
| expr_77 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x5f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4339ac | 39 |
| expr_79 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x5f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4339ac | 40 |
| expr_81 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x5f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4339ac | 41 |
| expr_83 | ExprNode | (ram, 0x9bdd70, 8) (ram, 0x9bdd70, 8), (const, 0x5f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4339ac | 42 |
| expr_85 | ExprNode | (unique, 0x1000006e, 8) (const, 0x8371e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4339ac | 43 |
| expr_87 | ExprNode | (unique, 0x10000086, 8) (const, 0x8386aa, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4339b0 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4339b0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4339b8 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4339b8 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_96 | StmtNode | call | 0x4339bc | 48 |
| expr_97 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4339bc | 49 |
| expr_99 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x67, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4339bc | 50 |
| expr_101 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x67, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4339bc | 51 |
| expr_103 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x67, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4339bc | 52 |
| expr_105 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x67, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4339bc | 53 |
| expr_107 | ExprNode | (ram, 0x9bdd70, 8) (ram, 0x9bdd70, 8), (const, 0x67, 4) | — | — |
| stmt_108 | StmtNode | call | 0x4339c0 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4339c0 | 55 |
| expr_111 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x69, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4339c0 | 56 |
| expr_113 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4339c0 | 57 |
| expr_115 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x69, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4339c0 | 58 |
| expr_117 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4339c0 | 59 |
| expr_119 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x69, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4339c0 | 60 |
| expr_121 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4339c0 | 61 |
| expr_123 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x69, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4339c0 | 62 |
| expr_125 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4339c0 | 63 |
| expr_127 | ExprNode | (ram, 0x9bdd70, 8) (ram, 0x9bdd70, 8), (const, 0x69, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4339c0 | 64 |
| expr_129 | ExprNode | (ram, 0x9bdd70, 8) (ram, 0x9bdd70, 8), (ram, 0x9bdd70, 8), (ram, 0x9bdd70, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4339d0 | 65 |
| expr_131 | ExprNode | (unique, 0x24300, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4339d0 | 66 |
| expr_133 | ExprNode | (register, 0x4018, 8) (unique, 0x24300, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4339d0 | 67 |
| expr_135 | ExprNode | (register, 0x4098, 4) (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | call | 0x4339dc | 68 |
| expr_137 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9... | — | — |
| stmt_138 | StmtNode | assignment | 0x4339dc | 69 |
| expr_139 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x75, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4339dc | 70 |
| expr_141 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x75, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4339dc | 71 |
| expr_143 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x75, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4339dc | 72 |
| expr_145 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x75, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4339dc | 73 |
| expr_147 | ExprNode | (ram, 0x9bdd70, 8) (ram, 0x9bdd70, 8), (const, 0x75, 4) | — | — |
| stmt_148 | StmtNode | load | 0x4339e0 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4339e0 | 75 |
| expr_151 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x4339e8 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4339e8 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_156 | StmtNode | call | 0x4339ec | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4339ec | 79 |
| expr_159 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x7d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4339ec | 80 |
| expr_161 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x7d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4339ec | 81 |
| expr_163 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x7d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4339ec | 82 |
| expr_165 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x7d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4339ec | 83 |
| expr_167 | ExprNode | (ram, 0x9bdd70, 8) (ram, 0x9bdd70, 8), (const, 0x7d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4339f4 | 84 |
| expr_169 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x4339f4 | 85 |
| expr_171 | ExprNode | None (ram, 0x433a30, 1), (unique, 0x31500, 1) | — | — |
| stmt_172 | StmtNode | call | 0x433a10 | 86 |
| expr_173 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000007e, 8), (unique, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x433a10 | 87 |
| expr_175 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x97, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x433a10 | 88 |
| expr_177 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x97, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x433a10 | 89 |
| expr_179 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x97, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x433a10 | 90 |
| expr_181 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x97, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x433a10 | 91 |
| expr_183 | ExprNode | (ram, 0x9bdd70, 8) (ram, 0x9bdd70, 8), (const, 0x97, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x433a10 | 92 |
| expr_185 | ExprNode | (unique, 0x1000007e, 8) (const, 0x8371e0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x433a10 | 93 |
| expr_187 | ExprNode | (unique, 0x1000008e, 8) (const, 0x8386aa, 8) | — | — |
| stmt_188 | StmtNode | load | 0x433a14 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x433a14 | 95 |
| expr_191 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x433a24 | 96 |
| expr_193 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x433a24 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_196 | StmtNode | call | 0x433a2c | 98 |
| expr_197 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | return | 0x433a2c | 99 |
| expr_199 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x433a2c | 100 |
| expr_201 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xad, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x433a2c | 101 |
| expr_203 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x433a2c | 102 |
| expr_205 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xad, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x433a2c | 103 |
| expr_207 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x433a2c | 104 |
| expr_209 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xad, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x433a2c | 105 |
| expr_211 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x433a2c | 106 |
| expr_213 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xad, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x433a2c | 107 |
| expr_215 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x433a2c | 108 |
| expr_217 | ExprNode | (ram, 0x9bdd70, 8) (ram, 0x9bdd70, 8), (const, 0xad, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x433a2c | 109 |
| expr_219 | ExprNode | (ram, 0x9bdd70, 8) (ram, 0x9bdd70, 8) | — | — |
| stmt_220 | StmtNode | return | 0x433a3c | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x433a3c | 111 |
| expr_223 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x433a3c | 112 |
| expr_225 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x433a3c | 113 |
| expr_227 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x433a3c | 114 |
| expr_229 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x433a3c | 115 |
| expr_231 | ExprNode | (ram, 0x9bdd70, 8) (ram, 0x9bdd70, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43392c | (unique, 0x31400, 1) = int_equal((ram, 0x9bdc90, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9bdc90, 8), (const, 0x0, 8) | inferred |
| 1 | 0x43392c | if ((unique, 0x31400, 1)) goto (ram, 0x4339c0, 1) |  | (ram, 0x4339c0, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x433930 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x433930 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1f, 4) | inferred |
| 4 | 0x433930 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x1f, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x1f, 4) | inferred |
| 5 | 0x433930 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x1f, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x433930 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x1f, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x433930 | (ram, 0x9bdd70, 8) = indirect((ram, 0x9bdd70, 8), (const, 0x1f, 4)) | (ram, 0x9bdd70, 8) | (ram, 0x9bdd70, 8), (const, 0x1f, 4) | inferred |
| 8 | 0x433958 | (register, 0x4000, 8) = (ram, 0x31cd30, 8)((register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdd08, 8), (ram, 0x9b60c0, 8)) | (register, 0x4000, 8) | (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram... | inferred |
| 9 | 0x433958 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2f, 4) | inferred |
| 10 | 0x433958 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x2f, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x2f, 4) | inferred |
| 11 | 0x433958 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x2f, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x2f, 4) | inferred |
| 12 | 0x433958 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x2f, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x2f, 4) | inferred |
| 13 | 0x433958 | (ram, 0x9bdd70, 8) = indirect((ram, 0x9bdd70, 8), (const, 0x2f, 4)) | (ram, 0x9bdd70, 8) | (ram, 0x9bdd70, 8), (const, 0x2f, 4) | inferred |
| 14 | 0x433964 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 15 | 0x433964 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x433970 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x433970 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa8, 8) | inferred |
| 18 | 0x433974 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x433974 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3b, 4) | inferred |
| 20 | 0x433974 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x3b, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x3b, 4) | inferred |
| 21 | 0x433974 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x3b, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x3b, 4) | inferred |
| 22 | 0x433974 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x3b, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x3b, 4) | inferred |
| 23 | 0x433974 | (ram, 0x9bdd70, 8) = indirect((ram, 0x9bdd70, 8), (const, 0x3b, 4)) | (ram, 0x9bdd70, 8) | (ram, 0x9bdd70, 8), (const, 0x3b, 4) | inferred |
| 24 | 0x43397c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 25 | 0x43397c | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x433984 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x433984 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 28 | 0x433988 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x433988 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x45, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x45, 4) | inferred |
| 30 | 0x433988 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x45, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x45, 4) | inferred |
| 31 | 0x433988 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x45, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x45, 4) | inferred |
| 32 | 0x433988 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x45, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x45, 4) | inferred |
| 33 | 0x433988 | (ram, 0x9bdd70, 8) = indirect((ram, 0x9bdd70, 8), (const, 0x45, 4)) | (ram, 0x9bdd70, 8) | (ram, 0x9bdd70, 8), (const, 0x45, 4) | inferred |
| 34 | 0x433990 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 35 | 0x433990 | if ((unique, 0x31500, 1)) goto (ram, 0x4339c0, 1) |  | (ram, 0x4339c0, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x4339ac | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000006e, 8), (unique, 0x10000086, 8), (const, 0xc8, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000006e, 8), (uniq... | inferred |
| 37 | 0x4339ac | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x5f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x5f, 4) | inferred |
| 38 | 0x4339ac | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x5f, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x5f, 4) | inferred |
| 39 | 0x4339ac | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x5f, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x5f, 4) | inferred |
| 40 | 0x4339ac | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x5f, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x5f, 4) | inferred |
| 41 | 0x4339ac | (ram, 0x9bdd70, 8) = indirect((ram, 0x9bdd70, 8), (const, 0x5f, 4)) | (ram, 0x9bdd70, 8) | (ram, 0x9bdd70, 8), (const, 0x5f, 4) | inferred |
| 42 | 0x4339ac | (unique, 0x1000006e, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000006e, 8) | (const, 0x8371e0, 8) | inferred |
| 43 | 0x4339ac | (unique, 0x10000086, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x10000086, 8) | (const, 0x8386aa, 8) | inferred |
| 44 | 0x4339b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 45 | 0x4339b0 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4339b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x4339b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 48 | 0x4339bc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x4339bc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x67, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x67, 4) | inferred |
| 50 | 0x4339bc | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x67, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x67, 4) | inferred |
| 51 | 0x4339bc | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x67, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x67, 4) | inferred |
| 52 | 0x4339bc | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x67, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x67, 4) | inferred |
| 53 | 0x4339bc | (ram, 0x9bdd70, 8) = indirect((ram, 0x9bdd70, 8), (const, 0x67, 4)) | (ram, 0x9bdd70, 8) | (ram, 0x9bdd70, 8), (const, 0x67, 4) | inferred |
| 54 | 0x4339c0 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 55 | 0x4339c0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x69, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x69, 4) | inferred |
| 56 | 0x4339c0 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 57 | 0x4339c0 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x69, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x69, 4) | inferred |
| 58 | 0x4339c0 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 59 | 0x4339c0 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x69, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x69, 4) | inferred |
| 60 | 0x4339c0 | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 61 | 0x4339c0 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x69, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x69, 4) | inferred |
| 62 | 0x4339c0 | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 63 | 0x4339c0 | (ram, 0x9bdd70, 8) = indirect((ram, 0x9bdd70, 8), (const, 0x69, 4)) | (ram, 0x9bdd70, 8) | (ram, 0x9bdd70, 8), (const, 0x69, 4) | inferred |
| 64 | 0x4339c0 | (ram, 0x9bdd70, 8) = phi((ram, 0x9bdd70, 8), (ram, 0x9bdd70, 8), (ram, 0x9bdd70, 8)) | (ram, 0x9bdd70, 8) | (ram, 0x9bdd70, 8), (ram, 0x9bdd70, 8), (ram, 0x9bdd70, 8) | inferred |
| 65 | 0x4339d0 | (unique, 0x24300, 4) = int_and((register, 0x4098, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4098, 4), (const, 0x1, 4) | inferred |
| 66 | 0x4339d0 | (register, 0x4018, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4018, 8) | (unique, 0x24300, 4) | inferred |
| 67 | 0x4339d0 | (register, 0x4098, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 4) | (register, 0x4000, 1) | inferred |
| 68 | 0x4339dc | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdd70, 8), (register, 0x4018, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram... | inferred |
| 69 | 0x4339dc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x75, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x75, 4) | inferred |
| 70 | 0x4339dc | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x75, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x75, 4) | inferred |
| 71 | 0x4339dc | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x75, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x75, 4) | inferred |
| 72 | 0x4339dc | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x75, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x75, 4) | inferred |
| 73 | 0x4339dc | (ram, 0x9bdd70, 8) = indirect((ram, 0x9bdd70, 8), (const, 0x75, 4)) | (ram, 0x9bdd70, 8) | (ram, 0x9bdd70, 8), (const, 0x75, 4) | inferred |
| 74 | 0x4339e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 75 | 0x4339e0 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4339e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x4339e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 78 | 0x4339ec | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x4339ec | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x7d, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x7d, 4) | inferred |
| 80 | 0x4339ec | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x7d, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x7d, 4) | inferred |
| 81 | 0x4339ec | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x7d, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x7d, 4) | inferred |
| 82 | 0x4339ec | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x7d, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x7d, 4) | inferred |
| 83 | 0x4339ec | (ram, 0x9bdd70, 8) = indirect((ram, 0x9bdd70, 8), (const, 0x7d, 4)) | (ram, 0x9bdd70, 8) | (ram, 0x9bdd70, 8), (const, 0x7d, 4) | inferred |
| 84 | 0x4339f4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 85 | 0x4339f4 | if ((unique, 0x31500, 1)) goto (ram, 0x433a30, 1) |  | (ram, 0x433a30, 1), (unique, 0x31500, 1) | inferred |
| 86 | 0x433a10 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000007e, 8), (unique, 0x1000008e, 8), (const, 0xd2, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000007e, 8), (uniq... | inferred |
| 87 | 0x433a10 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x97, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x97, 4) | inferred |
| 88 | 0x433a10 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x97, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x97, 4) | inferred |
| 89 | 0x433a10 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x97, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x97, 4) | inferred |
| 90 | 0x433a10 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x97, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x97, 4) | inferred |
| 91 | 0x433a10 | (ram, 0x9bdd70, 8) = indirect((ram, 0x9bdd70, 8), (const, 0x97, 4)) | (ram, 0x9bdd70, 8) | (ram, 0x9bdd70, 8), (const, 0x97, 4) | inferred |
| 92 | 0x433a10 | (unique, 0x1000007e, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000007e, 8) | (const, 0x8371e0, 8) | inferred |
| 93 | 0x433a10 | (unique, 0x1000008e, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x1000008e, 8) | (const, 0x8386aa, 8) | inferred |
| 94 | 0x433a14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 95 | 0x433a14 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x433a24 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x433a24 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 98 | 0x433a2c | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x433a2c | return  |  | (const, 0x1, 4) | inferred |
| 100 | 0x433a2c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xad, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xad, 4) | inferred |
| 101 | 0x433a2c | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 102 | 0x433a2c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xad, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xad, 4) | inferred |
| 103 | 0x433a2c | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 104 | 0x433a2c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xad, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xad, 4) | inferred |
| 105 | 0x433a2c | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 106 | 0x433a2c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xad, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xad, 4) | inferred |
| 107 | 0x433a2c | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |
| 108 | 0x433a2c | (ram, 0x9bdd70, 8) = indirect((ram, 0x9bdd70, 8), (const, 0xad, 4)) | (ram, 0x9bdd70, 8) | (ram, 0x9bdd70, 8), (const, 0xad, 4) | inferred |
| 109 | 0x433a2c | (ram, 0x9bdd70, 8) = copy((ram, 0x9bdd70, 8)) | (ram, 0x9bdd70, 8) | (ram, 0x9bdd70, 8) | inferred |
| 110 | 0x433a3c | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x433a3c | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 112 | 0x433a3c | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 113 | 0x433a3c | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 114 | 0x433a3c | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |
| 115 | 0x433a3c | (ram, 0x9bdd70, 8) = copy((ram, 0x9bdd70, 8)) | (ram, 0x9bdd70, 8) | (ram, 0x9bdd70, 8) | inferred |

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
    BB0["Block 0\n0x43390c\n0x43392c"]
    BB1["Block 1\n0x433930\n0x433990"]
    BB2["Block 2\n0x433994\n0x4339bc"]
    BB3["Block 3\n0x4339c0\n0x4339f4"]
    BB4["Block 4\n0x433a30\n0x433a3c"]
    BB5["Block 5\n0x4339f8\n0x433a2c"]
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
| 0 | 0x43390c | 0x43392c | 0 | 2 |
| 1 | 0x433930 | 0x433990 | 1 | 2 |
| 2 | 0x433994 | 0x4339bc | 1 | 1 |
| 3 | 0x4339c0 | 0x4339f4 | 3 | 2 |
| 4 | 0x433a30 | 0x433a3c | 1 | 0 |
| 5 | 0x4339f8 | 0x433a2c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x43390c\n0x43392f"]
    BB1["Block 1\n0x433930\n0x433993"]
    BB2["Block 2\n0x433994\n0x4339bf"]
    BB3["Block 3\n0x4339c0\n0x4339f7"]
    BB4["Block 4\n0x4339f8\n0x433a2f"]
    BB5["Block 5\n0x433a30\n0x433a3f"]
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
| 0 | 0x43390c | 0x43392f | 9 |
| 1 | 0x433930 | 0x433993 | 25 |
| 2 | 0x433994 | 0x4339bf | 11 |
| 3 | 0x4339c0 | 0x4339f7 | 14 |
| 4 | 0x4339f8 | 0x433a2f | 14 |
| 5 | 0x433a30 | 0x433a3f | 4 |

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
| parameter | fromUI | bool |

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
    AND_StartInvitedGame["AND_StartInvitedGame"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_StartInvitedGame -->|"call"| NVThreadGetCurrentJNIEnv_callee
    NewObject_callee["NewObject"]
    AND_StartInvitedGame -->|"call"| NewObject_callee
    None_callee[""]
    AND_StartInvitedGame --->|"indirect"| None_callee
    None_callee[""]
    AND_StartInvitedGame --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    AND_StartInvitedGame -->|"call"| __android_log_print_callee
    None_callee[""]
    AND_StartInvitedGame --->|"indirect"| None_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_StartInvitedGame -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallVoidMethod_callee["CallVoidMethod"]
    AND_StartInvitedGame -->|"call"| CallVoidMethod_callee
    None_callee[""]
    AND_StartInvitedGame --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    AND_StartInvitedGame -->|"call"| __android_log_print_callee
    None_callee[""]
    AND_StartInvitedGame --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x433930` | No | No |  |
| `NewObject` | `_JNIEnv` | `0x31cd30` | `0x433958` | No | Yes | NewObject |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x433974` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x433988` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x4339ac` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4339bc` | Yes | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4339c0` | No | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x4339dc` | No | Yes | CallVoidMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4339ec` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x433a10` | No | Yes | __android_log_print |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x433a2c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dcc8` | — | — | INDIRECTION | No | Yes |
| `0x8a4650` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | AND_StartInvitedGame | — | WRITE | Yes | Yes |
