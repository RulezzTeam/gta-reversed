# Function: `WarGameService_IncrementAchievement`

| Property | Value |
| -------- | ----- |
| **Address** | `0x424210` |
| **Signature** | `void WarGameService_IncrementAchievement(char * id, int numSteps)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x424210` .. `0x424377` |

## Function Metadata

**Comment:**

war_game_service.cpp:351
DWARF DIE: 240dc7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x424210
 * Signature: void WarGameService_IncrementAchievement(char * id, int numSteps)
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
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: char * | char
 * TYPE: int | int
 */

/* war_game_service.cpp:351
   DWARF DIE: 240dc7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarGameService_IncrementAchievement(char *id,int numSteps)

{
  jboolean jVar1;
  JNIEnv_conflict *pJVar2;
  jstring_conflict p_Var3;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict idString@[???] */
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
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var3 = (*pJVar2->functions->NewStringUTF)(pJVar2,id);
  _JNIEnv::CallVoidMethod
            (pJVar2,s_warGameService,s_incrementAchievement,p_Var3,(ulong)(uint)numSteps);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*pJVar2->functions->DeleteLocalRef)(pJVar2,(jobject_conflict)p_Var3);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar1 = (*pJVar2->functions->ExceptionCheck)(pJVar2);
  if (jVar1 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x167);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
                    /* WARNING: Could not recover jumptable at 0x00424364. Too many branches */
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
| 0 | `0x424228` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000118, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x424228` | **CAST** | `(unique, 0x10000118, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x424234` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9bdc90, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x424234` | **CBRANCH** | `` | `(ram, 0x4242c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x424238` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 5 | `0x424238` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x424238` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x424238` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x424238` | **INDIRECT** | `(ram, 0x9bdcd0, 8)` | `(ram, 0x9bdcd0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x424238` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x424260` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, ...` | Direct function call |
| 11 | `0x424260` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x424260` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x424260` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x424260` | **INDIRECT** | `(ram, 0x9bdcd0, 8)` | `(ram, 0x9bdcd0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x424260` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x42426c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 17 | `0x42426c` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x424278` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x424278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x42427c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x42427c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x42427c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x42427c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x42427c` | **INDIRECT** | `(ram, 0x9bdcd0, 8)` | `(ram, 0x9bdcd0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x42427c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x424284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 27 | `0x424284` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x42428c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x42428c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x424290` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x424290` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x424290` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x424290` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x424290` | **INDIRECT** | `(ram, 0x9bdcd0, 8)` | `(ram, 0x9bdcd0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x424290` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x424298` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x424298` | **CBRANCH** | `` | `(ram, 0x4242c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4242b4` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000080, 8), (unique...` | Direct function call |
| 39 | `0x4242b4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4242b4` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4242b4` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4242b4` | **INDIRECT** | `(ram, 0x9bdcd0, 8)` | `(ram, 0x9bdcd0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4242b4` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4242b4` | **COPY** | `(unique, 0x10000080, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 45 | `0x4242b4` | **COPY** | `(unique, 0x10000098, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 46 | `0x4242b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 47 | `0x4242b8` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4242c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x4242c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4242c4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x4242c4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4242c4` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4242c4` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4242c4` | **INDIRECT** | `(ram, 0x9bdcd0, 8)` | `(ram, 0x9bdcd0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4242c4` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4242c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 57 | `0x4242c8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4242c8` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4242c8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4242c8` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4242c8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4242c8` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4242c8` | **INDIRECT** | `(ram, 0x9bdcd0, 8)` | `(ram, 0x9bdcd0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4242c8` | **MULTIEQUAL** | `(ram, 0x9bdcd0, 8)` | `(ram, 0x9bdcd0, 8), (ram, 0x9bdcd0, 8), (ram, 0x9bdcd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4242c8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4242c8` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4242d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 68 | `0x4242d0` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4242d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x4242d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4242dc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 72 | `0x4242dc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4242dc` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4242dc` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4242dc` | **INDIRECT** | `(ram, 0x9bdcd0, 8)` | `(ram, 0x9bdcd0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4242dc` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x424300` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, ...` | Direct function call |
| 78 | `0x424300` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x424300` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x424300` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x424300` | **INDIRECT** | `(ram, 0x9bdcd0, 8)` | `(ram, 0x9bdcd0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x424300` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x424304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 84 | `0x424304` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x424310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x424310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x424314` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000011c, 8)` | Indirect (virtual/computed) function call |
| 88 | `0x424314` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x424314` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x424314` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x424314` | **INDIRECT** | `(ram, 0x9bdcd0, 8)` | `(ram, 0x9bdcd0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x424314` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x424314` | **CAST** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 94 | `0x424318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 95 | `0x424318` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x424320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x424320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x424324` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 99 | `0x424324` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x424324` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x424324` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x424324` | **INDIRECT** | `(ram, 0x9bdcd0, 8)` | `(ram, 0x9bdcd0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x424324` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x42432c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x42432c` | **CBRANCH** | `` | `(ram, 0x424368, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x424348` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000090, 8), (unique...` | Direct function call |
| 107 | `0x424348` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x424348` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x424348` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x424348` | **INDIRECT** | `(ram, 0x9bdcd0, 8)` | `(ram, 0x9bdcd0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x424348` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x424348` | **COPY** | `(unique, 0x10000090, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 113 | `0x424348` | **COPY** | `(unique, 0x100000a0, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 114 | `0x42434c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 115 | `0x42434c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x42435c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x42435c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x424364` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 119 | `0x424364` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 120 | `0x424364` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x424364` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 122 | `0x424364` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x424364` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 124 | `0x424364` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x424364` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 126 | `0x424364` | **INDIRECT** | `(ram, 0x9bdcd0, 8)` | `(ram, 0x9bdcd0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x424364` | **COPY** | `(ram, 0x9bdcd0, 8)` | `(ram, 0x9bdcd0, 8)` | Direct copy/assignment of a value |
| 128 | `0x424364` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x424364` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |
| 130 | `0x424374` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 131 | `0x424374` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 132 | `0x424374` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 133 | `0x424374` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 134 | `0x424374` | **COPY** | `(ram, 0x9bdcd0, 8)` | `(ram, 0x9bdcd0, 8)` | Direct copy/assignment of a value |
| 135 | `0x424374` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |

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
| jVar1 | (register, 0x4000, 1) | ? | — | 73 | 76 | 3 |
| jVar1 | (register, 0x4000, 1) | ? | — | 148 | 151 | 3 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 35 | 632 | 597 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 109 | 640 | 531 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 118 | 643 | 525 |
| id | (register, 0x4000, 8) | ? | — | 118 | 118 | 0 |
| numSteps | (register, 0x4008, 4) | ? | — | 642 | 642 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | char * | 1 |
| numSteps | int | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 27

## Decompiler AST

Nodes: 279 | Edges: 278

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x424210 | — |
| block_1 | BlockNode | B1 | 0x424238 | — |
| block_2 | BlockNode | B2 | 0x42429c | — |
| block_3 | BlockNode | B3 | 0x4242c8 | — |
| block_4 | BlockNode | B4 | 0x424368 | — |
| block_5 | BlockNode | B5 | 0x424330 | — |
| stmt_0 | StmtNode | assignment | 0x424228 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x10000118, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x424228 | 1 |
| expr_3 | ExprNode | (unique, 0x10000118, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x424234 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (ram, 0x9bdc90, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x424234 | 3 |
| expr_7 | ExprNode | None (ram, 0x4242c8, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | call | 0x424238 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x424238 | 5 |
| expr_11 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x424238 | 6 |
| expr_13 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x424238 | 7 |
| expr_15 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x424238 | 8 |
| expr_17 | ExprNode | (ram, 0x9bdcd0, 8) (ram, 0x9bdcd0, 8), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x424238 | 9 |
| expr_19 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | call | 0x424260 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc... | — | — |
| stmt_22 | StmtNode | assignment | 0x424260 | 11 |
| expr_23 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x424260 | 12 |
| expr_25 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x424260 | 13 |
| expr_27 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x424260 | 14 |
| expr_29 | ExprNode | (ram, 0x9bdcd0, 8) (ram, 0x9bdcd0, 8), (const, 0x33, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x424260 | 15 |
| expr_31 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x33, 4) | — | — |
| stmt_32 | StmtNode | load | 0x42426c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x42426c | 17 |
| expr_35 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x424278 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x424278 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x42427c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x42427c | 21 |
| expr_43 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x42427c | 22 |
| expr_45 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x3f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x42427c | 23 |
| expr_47 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x3f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x42427c | 24 |
| expr_49 | ExprNode | (ram, 0x9bdcd0, 8) (ram, 0x9bdcd0, 8), (const, 0x3f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x42427c | 25 |
| expr_51 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x3f, 4) | — | — |
| stmt_52 | StmtNode | load | 0x424284 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x424284 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x42428c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x42428c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_60 | StmtNode | call | 0x424290 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x424290 | 31 |
| expr_63 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x49, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x424290 | 32 |
| expr_65 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x49, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x424290 | 33 |
| expr_67 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x49, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x424290 | 34 |
| expr_69 | ExprNode | (ram, 0x9bdcd0, 8) (ram, 0x9bdcd0, 8), (const, 0x49, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x424290 | 35 |
| expr_71 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x49, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x424298 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x424298 | 37 |
| expr_75 | ExprNode | None (ram, 0x4242c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | call | 0x4242b4 | 38 |
| expr_77 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000080, 8), (unique, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x4242b4 | 39 |
| expr_79 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x63, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4242b4 | 40 |
| expr_81 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x63, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4242b4 | 41 |
| expr_83 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x63, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4242b4 | 42 |
| expr_85 | ExprNode | (ram, 0x9bdcd0, 8) (ram, 0x9bdcd0, 8), (const, 0x63, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4242b4 | 43 |
| expr_87 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x63, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4242b4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000080, 8) (const, 0x8371e0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4242b4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000098, 8) (const, 0x8386aa, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4242b8 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4242b8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x4242c0 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4242c0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_100 | StmtNode | call | 0x4242c4 | 50 |
| expr_101 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4242c4 | 51 |
| expr_103 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4242c4 | 52 |
| expr_105 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x6b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4242c4 | 53 |
| expr_107 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x6b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4242c4 | 54 |
| expr_109 | ExprNode | (ram, 0x9bdcd0, 8) (ram, 0x9bdcd0, 8), (const, 0x6b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4242c4 | 55 |
| expr_111 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x6b, 4) | — | — |
| stmt_112 | StmtNode | call | 0x4242c8 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4242c8 | 57 |
| expr_115 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4242c8 | 58 |
| expr_117 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4242c8 | 59 |
| expr_119 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x6d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4242c8 | 60 |
| expr_121 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4242c8 | 61 |
| expr_123 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x6d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4242c8 | 62 |
| expr_125 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4242c8 | 63 |
| expr_127 | ExprNode | (ram, 0x9bdcd0, 8) (ram, 0x9bdcd0, 8), (const, 0x6d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4242c8 | 64 |
| expr_129 | ExprNode | (ram, 0x9bdcd0, 8) (ram, 0x9bdcd0, 8), (ram, 0x9bdcd0, 8), (ram, 0x9bdcd0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4242c8 | 65 |
| expr_131 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x6d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4242c8 | 66 |
| expr_133 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4242d0 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4242d0 | 68 |
| expr_137 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4242d8 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4242d8 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_142 | StmtNode | call | 0x4242dc | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_144 | StmtNode | assignment | 0x4242dc | 72 |
| expr_145 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x76, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4242dc | 73 |
| expr_147 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x76, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4242dc | 74 |
| expr_149 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x76, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4242dc | 75 |
| expr_151 | ExprNode | (ram, 0x9bdcd0, 8) (ram, 0x9bdcd0, 8), (const, 0x76, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4242dc | 76 |
| expr_153 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x76, 4) | — | — |
| stmt_154 | StmtNode | call | 0x424300 | 77 |
| expr_155 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9... | — | — |
| stmt_156 | StmtNode | assignment | 0x424300 | 78 |
| expr_157 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x83, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x424300 | 79 |
| expr_159 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x83, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x424300 | 80 |
| expr_161 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x83, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x424300 | 81 |
| expr_163 | ExprNode | (ram, 0x9bdcd0, 8) (ram, 0x9bdcd0, 8), (const, 0x83, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x424300 | 82 |
| expr_165 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x83, 4) | — | — |
| stmt_166 | StmtNode | load | 0x424304 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x424304 | 84 |
| expr_169 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x424310 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x424310 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_174 | StmtNode | call | 0x424314 | 87 |
| expr_175 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x424314 | 88 |
| expr_177 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x8c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x424314 | 89 |
| expr_179 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x8c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x424314 | 90 |
| expr_181 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x8c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x424314 | 91 |
| expr_183 | ExprNode | (ram, 0x9bdcd0, 8) (ram, 0x9bdcd0, 8), (const, 0x8c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x424314 | 92 |
| expr_185 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x8c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x424314 | 93 |
| expr_187 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | load | 0x424318 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x424318 | 95 |
| expr_191 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x424320 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x424320 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_196 | StmtNode | call | 0x424324 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x424324 | 99 |
| expr_199 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x94, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x424324 | 100 |
| expr_201 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x94, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x424324 | 101 |
| expr_203 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x94, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x424324 | 102 |
| expr_205 | ExprNode | (ram, 0x9bdcd0, 8) (ram, 0x9bdcd0, 8), (const, 0x94, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x424324 | 103 |
| expr_207 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x94, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x42432c | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x42432c | 105 |
| expr_211 | ExprNode | None (ram, 0x424368, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | call | 0x424348 | 106 |
| expr_213 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000090, 8), (unique, 0... | — | — |
| stmt_214 | StmtNode | assignment | 0x424348 | 107 |
| expr_215 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xae, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x424348 | 108 |
| expr_217 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xae, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x424348 | 109 |
| expr_219 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xae, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x424348 | 110 |
| expr_221 | ExprNode | (ram, 0x9bdcd0, 8) (ram, 0x9bdcd0, 8), (const, 0xae, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x424348 | 111 |
| expr_223 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xae, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x424348 | 112 |
| expr_225 | ExprNode | (unique, 0x10000090, 8) (const, 0x8371e0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x424348 | 113 |
| expr_227 | ExprNode | (unique, 0x100000a0, 8) (const, 0x8386aa, 8) | — | — |
| stmt_228 | StmtNode | load | 0x42434c | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x42434c | 115 |
| expr_231 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | load | 0x42435c | 116 |
| expr_233 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x42435c | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_236 | StmtNode | call | 0x424364 | 118 |
| expr_237 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | return | 0x424364 | 119 |
| expr_239 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x424364 | 120 |
| expr_241 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xc8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x424364 | 121 |
| expr_243 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x424364 | 122 |
| expr_245 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xc8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x424364 | 123 |
| expr_247 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x424364 | 124 |
| expr_249 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xc8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x424364 | 125 |
| expr_251 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x424364 | 126 |
| expr_253 | ExprNode | (ram, 0x9bdcd0, 8) (ram, 0x9bdcd0, 8), (const, 0xc8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x424364 | 127 |
| expr_255 | ExprNode | (ram, 0x9bdcd0, 8) (ram, 0x9bdcd0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x424364 | 128 |
| expr_257 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xc8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x424364 | 129 |
| expr_259 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |
| stmt_260 | StmtNode | return | 0x424374 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x424374 | 131 |
| expr_263 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x424374 | 132 |
| expr_265 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x424374 | 133 |
| expr_267 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x424374 | 134 |
| expr_269 | ExprNode | (ram, 0x9bdcd0, 8) (ram, 0x9bdcd0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x424374 | 135 |
| expr_271 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x424228 | (register, 0x4098, 8) = int_zext((unique, 0x10000118, 4)) | (register, 0x4098, 8) | (unique, 0x10000118, 4) | inferred |
| 1 | 0x424228 | (unique, 0x10000118, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000118, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x424234 | (unique, 0x31400, 1) = int_equal((ram, 0x9bdc90, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9bdc90, 8), (const, 0x0, 8) | inferred |
| 3 | 0x424234 | if ((unique, 0x31400, 1)) goto (ram, 0x4242c8, 1) |  | (ram, 0x4242c8, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x424238 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 5 | 0x424238 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x23, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x23, 4) | inferred |
| 6 | 0x424238 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x23, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x23, 4) | inferred |
| 7 | 0x424238 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x23, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x23, 4) | inferred |
| 8 | 0x424238 | (ram, 0x9bdcd0, 8) = indirect((ram, 0x9bdcd0, 8), (const, 0x23, 4)) | (ram, 0x9bdcd0, 8) | (ram, 0x9bdcd0, 8), (const, 0x23, 4) | inferred |
| 9 | 0x424238 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x23, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x23, 4) | inferred |
| 10 | 0x424260 | (register, 0x4000, 8) = (ram, 0x31cd30, 8)((register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdd08, 8), (ram, 0x9b60c0, 8)) | (register, 0x4000, 8) | (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram... | inferred |
| 11 | 0x424260 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x33, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x33, 4) | inferred |
| 12 | 0x424260 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x33, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x33, 4) | inferred |
| 13 | 0x424260 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x33, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x33, 4) | inferred |
| 14 | 0x424260 | (ram, 0x9bdcd0, 8) = indirect((ram, 0x9bdcd0, 8), (const, 0x33, 4)) | (ram, 0x9bdcd0, 8) | (ram, 0x9bdcd0, 8), (const, 0x33, 4) | inferred |
| 15 | 0x424260 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x33, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x33, 4) | inferred |
| 16 | 0x42426c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 17 | 0x42426c | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x424278 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x424278 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa8, 8) | inferred |
| 20 | 0x42427c | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x42427c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3f, 4) | inferred |
| 22 | 0x42427c | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x3f, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x3f, 4) | inferred |
| 23 | 0x42427c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x3f, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x3f, 4) | inferred |
| 24 | 0x42427c | (ram, 0x9bdcd0, 8) = indirect((ram, 0x9bdcd0, 8), (const, 0x3f, 4)) | (ram, 0x9bdcd0, 8) | (ram, 0x9bdcd0, 8), (const, 0x3f, 4) | inferred |
| 25 | 0x42427c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x3f, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x3f, 4) | inferred |
| 26 | 0x424284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 27 | 0x424284 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x42428c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x42428c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 30 | 0x424290 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x424290 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x49, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x49, 4) | inferred |
| 32 | 0x424290 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x49, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x49, 4) | inferred |
| 33 | 0x424290 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x49, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x49, 4) | inferred |
| 34 | 0x424290 | (ram, 0x9bdcd0, 8) = indirect((ram, 0x9bdcd0, 8), (const, 0x49, 4)) | (ram, 0x9bdcd0, 8) | (ram, 0x9bdcd0, 8), (const, 0x49, 4) | inferred |
| 35 | 0x424290 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x49, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x49, 4) | inferred |
| 36 | 0x424298 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 37 | 0x424298 | if ((unique, 0x31500, 1)) goto (ram, 0x4242c8, 1) |  | (ram, 0x4242c8, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x4242b4 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000080, 8), (unique, 0x10000098, 8), (const, 0xc8, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000080, 8), (uniq... | inferred |
| 39 | 0x4242b4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x63, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x63, 4) | inferred |
| 40 | 0x4242b4 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x63, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x63, 4) | inferred |
| 41 | 0x4242b4 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x63, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x63, 4) | inferred |
| 42 | 0x4242b4 | (ram, 0x9bdcd0, 8) = indirect((ram, 0x9bdcd0, 8), (const, 0x63, 4)) | (ram, 0x9bdcd0, 8) | (ram, 0x9bdcd0, 8), (const, 0x63, 4) | inferred |
| 43 | 0x4242b4 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x63, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x63, 4) | inferred |
| 44 | 0x4242b4 | (unique, 0x10000080, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x10000080, 8) | (const, 0x8371e0, 8) | inferred |
| 45 | 0x4242b4 | (unique, 0x10000098, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x10000098, 8) | (const, 0x8386aa, 8) | inferred |
| 46 | 0x4242b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 47 | 0x4242b8 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4242c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x4242c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 50 | 0x4242c4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x4242c4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6b, 4) | inferred |
| 52 | 0x4242c4 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x6b, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x6b, 4) | inferred |
| 53 | 0x4242c4 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x6b, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x6b, 4) | inferred |
| 54 | 0x4242c4 | (ram, 0x9bdcd0, 8) = indirect((ram, 0x9bdcd0, 8), (const, 0x6b, 4)) | (ram, 0x9bdcd0, 8) | (ram, 0x9bdcd0, 8), (const, 0x6b, 4) | inferred |
| 55 | 0x4242c4 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x6b, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x6b, 4) | inferred |
| 56 | 0x4242c8 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 57 | 0x4242c8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6d, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6d, 4) | inferred |
| 58 | 0x4242c8 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 59 | 0x4242c8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x6d, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x6d, 4) | inferred |
| 60 | 0x4242c8 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 61 | 0x4242c8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x6d, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x6d, 4) | inferred |
| 62 | 0x4242c8 | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 63 | 0x4242c8 | (ram, 0x9bdcd0, 8) = indirect((ram, 0x9bdcd0, 8), (const, 0x6d, 4)) | (ram, 0x9bdcd0, 8) | (ram, 0x9bdcd0, 8), (const, 0x6d, 4) | inferred |
| 64 | 0x4242c8 | (ram, 0x9bdcd0, 8) = phi((ram, 0x9bdcd0, 8), (ram, 0x9bdcd0, 8), (ram, 0x9bdcd0, 8)) | (ram, 0x9bdcd0, 8) | (ram, 0x9bdcd0, 8), (ram, 0x9bdcd0, 8), (ram, 0x9bdcd0, 8) | inferred |
| 65 | 0x4242c8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x6d, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x6d, 4) | inferred |
| 66 | 0x4242c8 | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 67 | 0x4242d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 68 | 0x4242d0 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4242d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x4242d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 71 | 0x4242dc | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x4242dc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x76, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x76, 4) | inferred |
| 73 | 0x4242dc | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x76, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x76, 4) | inferred |
| 74 | 0x4242dc | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x76, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x76, 4) | inferred |
| 75 | 0x4242dc | (ram, 0x9bdcd0, 8) = indirect((ram, 0x9bdcd0, 8), (const, 0x76, 4)) | (ram, 0x9bdcd0, 8) | (ram, 0x9bdcd0, 8), (const, 0x76, 4) | inferred |
| 76 | 0x4242dc | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x76, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x76, 4) | inferred |
| 77 | 0x424300 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdcd0, 8), (register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram... | inferred |
| 78 | 0x424300 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x83, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x83, 4) | inferred |
| 79 | 0x424300 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x83, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x83, 4) | inferred |
| 80 | 0x424300 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x83, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x83, 4) | inferred |
| 81 | 0x424300 | (ram, 0x9bdcd0, 8) = indirect((ram, 0x9bdcd0, 8), (const, 0x83, 4)) | (ram, 0x9bdcd0, 8) | (ram, 0x9bdcd0, 8), (const, 0x83, 4) | inferred |
| 82 | 0x424300 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x83, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x83, 4) | inferred |
| 83 | 0x424304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 84 | 0x424304 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x424310 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x424310 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 87 | 0x424314 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000011c, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000011c, 8) | inferred |
| 88 | 0x424314 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x8c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x8c, 4) | inferred |
| 89 | 0x424314 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x8c, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x8c, 4) | inferred |
| 90 | 0x424314 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x8c, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x8c, 4) | inferred |
| 91 | 0x424314 | (ram, 0x9bdcd0, 8) = indirect((ram, 0x9bdcd0, 8), (const, 0x8c, 4)) | (ram, 0x9bdcd0, 8) | (ram, 0x9bdcd0, 8), (const, 0x8c, 4) | inferred |
| 92 | 0x424314 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x8c, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x8c, 4) | inferred |
| 93 | 0x424314 | (unique, 0x1000011c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x424318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 95 | 0x424318 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x424320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x424320 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 98 | 0x424324 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x424324 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x94, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x94, 4) | inferred |
| 100 | 0x424324 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x94, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x94, 4) | inferred |
| 101 | 0x424324 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x94, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x94, 4) | inferred |
| 102 | 0x424324 | (ram, 0x9bdcd0, 8) = indirect((ram, 0x9bdcd0, 8), (const, 0x94, 4)) | (ram, 0x9bdcd0, 8) | (ram, 0x9bdcd0, 8), (const, 0x94, 4) | inferred |
| 103 | 0x424324 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x94, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x94, 4) | inferred |
| 104 | 0x42432c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 105 | 0x42432c | if ((unique, 0x31500, 1)) goto (ram, 0x424368, 1) |  | (ram, 0x424368, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x424348 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000090, 8), (unique, 0x100000a0, 8), (const, 0x167, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000090, 8), (uniq... | inferred |
| 107 | 0x424348 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xae, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xae, 4) | inferred |
| 108 | 0x424348 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xae, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xae, 4) | inferred |
| 109 | 0x424348 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xae, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xae, 4) | inferred |
| 110 | 0x424348 | (ram, 0x9bdcd0, 8) = indirect((ram, 0x9bdcd0, 8), (const, 0xae, 4)) | (ram, 0x9bdcd0, 8) | (ram, 0x9bdcd0, 8), (const, 0xae, 4) | inferred |
| 111 | 0x424348 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xae, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xae, 4) | inferred |
| 112 | 0x424348 | (unique, 0x10000090, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x10000090, 8) | (const, 0x8371e0, 8) | inferred |
| 113 | 0x424348 | (unique, 0x100000a0, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x100000a0, 8) | (const, 0x8386aa, 8) | inferred |
| 114 | 0x42434c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 115 | 0x42434c | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x42435c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x42435c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 118 | 0x424364 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x424364 | return  |  | (const, 0x1, 4) | inferred |
| 120 | 0x424364 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xc8, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xc8, 4) | inferred |
| 121 | 0x424364 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 122 | 0x424364 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xc8, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xc8, 4) | inferred |
| 123 | 0x424364 | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 124 | 0x424364 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xc8, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xc8, 4) | inferred |
| 125 | 0x424364 | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 126 | 0x424364 | (ram, 0x9bdcd0, 8) = indirect((ram, 0x9bdcd0, 8), (const, 0xc8, 4)) | (ram, 0x9bdcd0, 8) | (ram, 0x9bdcd0, 8), (const, 0xc8, 4) | inferred |
| 127 | 0x424364 | (ram, 0x9bdcd0, 8) = copy((ram, 0x9bdcd0, 8)) | (ram, 0x9bdcd0, 8) | (ram, 0x9bdcd0, 8) | inferred |
| 128 | 0x424364 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xc8, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xc8, 4) | inferred |
| 129 | 0x424364 | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |
| 130 | 0x424374 | return  |  | (const, 0x0, 8) | inferred |
| 131 | 0x424374 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 132 | 0x424374 | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 133 | 0x424374 | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 134 | 0x424374 | (ram, 0x9bdcd0, 8) = copy((ram, 0x9bdcd0, 8)) | (ram, 0x9bdcd0, 8) | (ram, 0x9bdcd0, 8) | inferred |
| 135 | 0x424374 | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |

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
    BB0["Block 0\n0x424210\n0x424234"]
    BB1["Block 1\n0x424238\n0x424298"]
    BB2["Block 2\n0x42429c\n0x4242c4"]
    BB3["Block 3\n0x4242c8\n0x42432c"]
    BB4["Block 4\n0x424368\n0x424374"]
    BB5["Block 5\n0x424330\n0x424364"]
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
| 0 | 0x424210 | 0x424234 | 0 | 2 |
| 1 | 0x424238 | 0x424298 | 1 | 2 |
| 2 | 0x42429c | 0x4242c4 | 1 | 1 |
| 3 | 0x4242c8 | 0x42432c | 3 | 2 |
| 4 | 0x424368 | 0x424374 | 1 | 0 |
| 5 | 0x424330 | 0x424364 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x424210\n0x424237"]
    BB1["Block 1\n0x424238\n0x42429b"]
    BB2["Block 2\n0x42429c\n0x4242c7"]
    BB3["Block 3\n0x4242c8\n0x42432f"]
    BB4["Block 4\n0x424330\n0x424367"]
    BB5["Block 5\n0x424368\n0x424377"]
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
| 0 | 0x424210 | 0x424237 | 10 |
| 1 | 0x424238 | 0x42429b | 25 |
| 2 | 0x42429c | 0x4242c7 | 11 |
| 3 | 0x4242c8 | 0x42432f | 26 |
| 4 | 0x424330 | 0x424367 | 14 |
| 5 | 0x424368 | 0x424377 | 4 |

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
| parameter | id | char * |
| parameter | numSteps | int |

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
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WarGameService_IncrementAchievement["WarGameService_IncrementAchievement"]
    LIB_GameServiceIncrementAchievement_caller["LIB_GameServiceIncrementAchievement"]
    LIB_GameServiceIncrementAchievement_caller --> WarGameService_IncrementAchievement
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_IncrementAchievement -->|"call"| NVThreadGetCurrentJNIEnv_callee
    NewObject_callee["NewObject"]
    WarGameService_IncrementAchievement -->|"call"| NewObject_callee
    None_callee[""]
    WarGameService_IncrementAchievement --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_IncrementAchievement --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_IncrementAchievement -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_IncrementAchievement --->|"indirect"| None_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_IncrementAchievement -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    WarGameService_IncrementAchievement --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    WarGameService_IncrementAchievement -->|"call"| CallVoidMethod_callee
    None_callee[""]
    WarGameService_IncrementAchievement --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_IncrementAchievement --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_IncrementAchievement -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_IncrementAchievement --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LIB_GameServiceIncrementAchievement` | `—` | `0x424150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x424238` | No | No |  |
| `NewObject` | `_JNIEnv` | `0x31cd30` | `0x424260` | No | Yes | NewObject |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x42427c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x424290` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x4242b4` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4242c4` | Yes | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4242c8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4242dc` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x424300` | No | Yes | CallVoidMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x424314` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x424324` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x424348` | No | Yes | __android_log_print |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x424364` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d540` | — | — | INDIRECTION | No | Yes |
| `0x8a2618` | — | — | DATA | No | Yes |
| `0x4241d8` | LIB_GameServiceIncrementAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | WarGameService_IncrementAchievement | — | WRITE | Yes | Yes |
