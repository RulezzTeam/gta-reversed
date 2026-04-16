# Function: `WarGameService_DeleteSnapshot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42542c` |
| **Signature** | `void WarGameService_DeleteSnapshot(char * name)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x42542c` .. `0x42557b` |

## Function Metadata

**Comment:**

war_game_service.cpp:616
DWARF DIE: 242477
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42542c
 * Signature: void WarGameService_DeleteSnapshot(char * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: NewObject @ 0x31cd30 | _JNIEnv
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: char * | char
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* war_game_service.cpp:616
   DWARF DIE: 242477
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarGameService_DeleteSnapshot(char *name)

{
  jboolean jVar1;
  JNIEnv_conflict *pJVar2;
  jstring_conflict p_Var3;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict nameString@[???] */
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
  p_Var3 = (*pJVar2->functions->NewStringUTF)(pJVar2,name);
  _JNIEnv::CallVoidMethod(pJVar2,s_warGameService,s_deleteSnapshot,p_Var3);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar1 = (*pJVar2->functions->ExceptionCheck)(pJVar2);
  if (jVar1 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x26f);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
    (*pJVar2->functions->ExceptionDescribe)(pJVar2);
  }
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
                    /* WARNING: Could not recover jumptable at 0x00425578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pJVar2->functions->DeleteLocalRef)(pJVar2,(jobject_conflict)p_Var3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42544c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9bdc90, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x42544c` | **CBRANCH** | `` | `(ram, 0x4254e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x425450` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x425450` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x425450` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x425450` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x425450` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x425450` | **INDIRECT** | `(ram, 0x9bdd48, 8)` | `(ram, 0x9bdd48, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x425478` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, ...` | Direct function call |
| 9 | `0x425478` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x425478` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x425478` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x425478` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x425478` | **INDIRECT** | `(ram, 0x9bdd48, 8)` | `(ram, 0x9bdd48, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x425484` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 15 | `0x425484` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x425490` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x425490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x425494` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x425494` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x425494` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x425494` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x425494` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x425494` | **INDIRECT** | `(ram, 0x9bdd48, 8)` | `(ram, 0x9bdd48, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x42549c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 25 | `0x42549c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4254a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x4254a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4254a8` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x4254a8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4254a8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4254a8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4254a8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4254a8` | **INDIRECT** | `(ram, 0x9bdd48, 8)` | `(ram, 0x9bdd48, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4254b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x4254b0` | **CBRANCH** | `` | `(ram, 0x4254e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4254cc` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000080, 8), (unique...` | Direct function call |
| 37 | `0x4254cc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4254cc` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4254cc` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4254cc` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4254cc` | **INDIRECT** | `(ram, 0x9bdd48, 8)` | `(ram, 0x9bdd48, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4254cc` | **COPY** | `(unique, 0x10000080, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 43 | `0x4254cc` | **COPY** | `(unique, 0x10000098, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 44 | `0x4254d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 45 | `0x4254d0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4254d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x4254d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4254dc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x4254dc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4254dc` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4254dc` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4254dc` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4254dc` | **INDIRECT** | `(ram, 0x9bdd48, 8)` | `(ram, 0x9bdd48, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4254e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 55 | `0x4254e0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4254e0` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4254e0` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4254e0` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4254e0` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4254e0` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4254e0` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4254e0` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4254e0` | **INDIRECT** | `(ram, 0x9bdd48, 8)` | `(ram, 0x9bdd48, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4254e0` | **MULTIEQUAL** | `(ram, 0x9bdd48, 8)` | `(ram, 0x9bdd48, 8), (ram, 0x9bdd48, 8), (ram, 0x9bdd48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4254e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 66 | `0x4254e8` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4254f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x4254f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4254f4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x4254f4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4254f4` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4254f4` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4254f4` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4254f4` | **INDIRECT** | `(ram, 0x9bdd48, 8)` | `(ram, 0x9bdd48, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x425514` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, ...` | Direct function call |
| 76 | `0x425514` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x425514` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x425514` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x425514` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x425514` | **INDIRECT** | `(ram, 0x9bdd48, 8)` | `(ram, 0x9bdd48, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x425518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 82 | `0x425518` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x425520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x425520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x425524` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 86 | `0x425524` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x425524` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x425524` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x425524` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x425524` | **INDIRECT** | `(ram, 0x9bdd48, 8)` | `(ram, 0x9bdd48, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x42552c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x42552c` | **CBRANCH** | `` | `(ram, 0x42555c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x425548` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000090, 8), (unique...` | Direct function call |
| 94 | `0x425548` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x425548` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x425548` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x425548` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x425548` | **INDIRECT** | `(ram, 0x9bdd48, 8)` | `(ram, 0x9bdd48, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x425548` | **COPY** | `(unique, 0x10000090, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 100 | `0x425548` | **COPY** | `(unique, 0x100000a0, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 101 | `0x42554c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 102 | `0x42554c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x425554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x425554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x425558` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 106 | `0x425558` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x425558` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x425558` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x425558` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x425558` | **INDIRECT** | `(ram, 0x9bdd48, 8)` | `(ram, 0x9bdd48, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x42555c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 112 | `0x42555c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x42555c` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x42555c` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x42555c` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x42555c` | **MULTIEQUAL** | `(ram, 0x9bdd48, 8)` | `(ram, 0x9bdd48, 8), (ram, 0x9bdd48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x42555c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x42556c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x42556c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x425578` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000118, 8)` | Indirect (virtual/computed) function call |
| 121 | `0x425578` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 122 | `0x425578` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x425578` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 124 | `0x425578` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x425578` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 126 | `0x425578` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x425578` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 128 | `0x425578` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x425578` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |
| 130 | `0x425578` | **INDIRECT** | `(ram, 0x9bdd48, 8)` | `(ram, 0x9bdd48, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x425578` | **COPY** | `(ram, 0x9bdd48, 8)` | `(ram, 0x9bdd48, 8)` | Direct copy/assignment of a value |
| 132 | `0x425578` | **CAST** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| name | (register, 0x4000, 8) | ? | — | 114 | 114 | 0 |
| jVar1 | (register, 0x4000, 1) | ? | — | 69 | 72 | 3 |
| jVar1 | (register, 0x4000, 1) | ? | — | 134 | 137 | 3 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 114 | 603 | 489 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 31 | 593 | 562 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 105 | 601 | 496 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | char * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 26

## Decompiler AST

Nodes: 273 | Edges: 272

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42542c | — |
| block_1 | BlockNode | B1 | 0x425450 | — |
| block_2 | BlockNode | B2 | 0x4254b4 | — |
| block_3 | BlockNode | B3 | 0x4254e0 | — |
| block_4 | BlockNode | B4 | 0x425530 | — |
| block_5 | BlockNode | B5 | 0x42555c | — |
| stmt_0 | StmtNode | assignment | 0x42544c | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x9bdc90, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x42544c | 1 |
| expr_3 | ExprNode | None (ram, 0x4254e0, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x425450 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x425450 | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x425450 | 4 |
| expr_9 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x425450 | 5 |
| expr_11 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x425450 | 6 |
| expr_13 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x425450 | 7 |
| expr_15 | ExprNode | (ram, 0x9bdd48, 8) (ram, 0x9bdd48, 8), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | call | 0x425478 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc... | — | — |
| stmt_18 | StmtNode | assignment | 0x425478 | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x425478 | 10 |
| expr_21 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x425478 | 11 |
| expr_23 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x425478 | 12 |
| expr_25 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x425478 | 13 |
| expr_27 | ExprNode | (ram, 0x9bdd48, 8) (ram, 0x9bdd48, 8), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | load | 0x425484 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x425484 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x425490 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x425490 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x425494 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x425494 | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x425494 | 20 |
| expr_41 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x425494 | 21 |
| expr_43 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x425494 | 22 |
| expr_45 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x425494 | 23 |
| expr_47 | ExprNode | (ram, 0x9bdd48, 8) (ram, 0x9bdd48, 8), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | load | 0x42549c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x42549c | 25 |
| expr_51 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4254a4 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4254a4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_56 | StmtNode | call | 0x4254a8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4254a8 | 29 |
| expr_59 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4254a8 | 30 |
| expr_61 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4254a8 | 31 |
| expr_63 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4254a8 | 32 |
| expr_65 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4254a8 | 33 |
| expr_67 | ExprNode | (ram, 0x9bdd48, 8) (ram, 0x9bdd48, 8), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4254b0 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x4254b0 | 35 |
| expr_71 | ExprNode | None (ram, 0x4254e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x4254cc | 36 |
| expr_73 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000080, 8), (unique, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x4254cc | 37 |
| expr_75 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x5f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4254cc | 38 |
| expr_77 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x5f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4254cc | 39 |
| expr_79 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x5f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4254cc | 40 |
| expr_81 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x5f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4254cc | 41 |
| expr_83 | ExprNode | (ram, 0x9bdd48, 8) (ram, 0x9bdd48, 8), (const, 0x5f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4254cc | 42 |
| expr_85 | ExprNode | (unique, 0x10000080, 8) (const, 0x8371e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4254cc | 43 |
| expr_87 | ExprNode | (unique, 0x10000098, 8) (const, 0x8386aa, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4254d0 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4254d0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4254d8 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4254d8 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_96 | StmtNode | call | 0x4254dc | 48 |
| expr_97 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4254dc | 49 |
| expr_99 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x67, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4254dc | 50 |
| expr_101 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x67, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4254dc | 51 |
| expr_103 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x67, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4254dc | 52 |
| expr_105 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x67, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4254dc | 53 |
| expr_107 | ExprNode | (ram, 0x9bdd48, 8) (ram, 0x9bdd48, 8), (const, 0x67, 4) | — | — |
| stmt_108 | StmtNode | call | 0x4254e0 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4254e0 | 55 |
| expr_111 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x69, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4254e0 | 56 |
| expr_113 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4254e0 | 57 |
| expr_115 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x69, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4254e0 | 58 |
| expr_117 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4254e0 | 59 |
| expr_119 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x69, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4254e0 | 60 |
| expr_121 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4254e0 | 61 |
| expr_123 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x69, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4254e0 | 62 |
| expr_125 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4254e0 | 63 |
| expr_127 | ExprNode | (ram, 0x9bdd48, 8) (ram, 0x9bdd48, 8), (const, 0x69, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4254e0 | 64 |
| expr_129 | ExprNode | (ram, 0x9bdd48, 8) (ram, 0x9bdd48, 8), (ram, 0x9bdd48, 8), (ram, 0x9bdd48, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4254e8 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4254e8 | 66 |
| expr_133 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4254f0 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4254f0 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_138 | StmtNode | call | 0x4254f4 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_140 | StmtNode | assignment | 0x4254f4 | 70 |
| expr_141 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x72, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4254f4 | 71 |
| expr_143 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x72, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4254f4 | 72 |
| expr_145 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x72, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4254f4 | 73 |
| expr_147 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x72, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4254f4 | 74 |
| expr_149 | ExprNode | (ram, 0x9bdd48, 8) (ram, 0x9bdd48, 8), (const, 0x72, 4) | — | — |
| stmt_150 | StmtNode | call | 0x425514 | 75 |
| expr_151 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9... | — | — |
| stmt_152 | StmtNode | assignment | 0x425514 | 76 |
| expr_153 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x7e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x425514 | 77 |
| expr_155 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x7e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x425514 | 78 |
| expr_157 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x7e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x425514 | 79 |
| expr_159 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x7e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x425514 | 80 |
| expr_161 | ExprNode | (ram, 0x9bdd48, 8) (ram, 0x9bdd48, 8), (const, 0x7e, 4) | — | — |
| stmt_162 | StmtNode | load | 0x425518 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x425518 | 82 |
| expr_165 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x425520 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x425520 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_170 | StmtNode | call | 0x425524 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x425524 | 86 |
| expr_173 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x86, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x425524 | 87 |
| expr_175 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x86, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x425524 | 88 |
| expr_177 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x86, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x425524 | 89 |
| expr_179 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x86, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x425524 | 90 |
| expr_181 | ExprNode | (ram, 0x9bdd48, 8) (ram, 0x9bdd48, 8), (const, 0x86, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x42552c | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x42552c | 92 |
| expr_185 | ExprNode | None (ram, 0x42555c, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | call | 0x425548 | 93 |
| expr_187 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000090, 8), (unique, 0... | — | — |
| stmt_188 | StmtNode | assignment | 0x425548 | 94 |
| expr_189 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xa0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x425548 | 95 |
| expr_191 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xa0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x425548 | 96 |
| expr_193 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xa0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x425548 | 97 |
| expr_195 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xa0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x425548 | 98 |
| expr_197 | ExprNode | (ram, 0x9bdd48, 8) (ram, 0x9bdd48, 8), (const, 0xa0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x425548 | 99 |
| expr_199 | ExprNode | (unique, 0x10000090, 8) (const, 0x8371e0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x425548 | 100 |
| expr_201 | ExprNode | (unique, 0x100000a0, 8) (const, 0x8386aa, 8) | — | — |
| stmt_202 | StmtNode | load | 0x42554c | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x42554c | 102 |
| expr_205 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x425554 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x425554 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_210 | StmtNode | call | 0x425558 | 105 |
| expr_211 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x425558 | 106 |
| expr_213 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xa8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x425558 | 107 |
| expr_215 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xa8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x425558 | 108 |
| expr_217 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xa8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x425558 | 109 |
| expr_219 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xa8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x425558 | 110 |
| expr_221 | ExprNode | (ram, 0x9bdd48, 8) (ram, 0x9bdd48, 8), (const, 0xa8, 4) | — | — |
| stmt_222 | StmtNode | load | 0x42555c | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x42555c | 112 |
| expr_225 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x42555c | 113 |
| expr_227 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x42555c | 114 |
| expr_229 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x42555c | 115 |
| expr_231 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x42555c | 116 |
| expr_233 | ExprNode | (ram, 0x9bdd48, 8) (ram, 0x9bdd48, 8), (ram, 0x9bdd48, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x42555c | 117 |
| expr_235 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | load | 0x42556c | 118 |
| expr_237 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x42556c | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_240 | StmtNode | call | 0x425578 | 120 |
| expr_241 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000118, 8) | — | — |
| stmt_242 | StmtNode | return | 0x425578 | 121 |
| expr_243 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x425578 | 122 |
| expr_245 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xbf, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x425578 | 123 |
| expr_247 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x425578 | 124 |
| expr_249 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xbf, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x425578 | 125 |
| expr_251 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x425578 | 126 |
| expr_253 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xbf, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x425578 | 127 |
| expr_255 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x425578 | 128 |
| expr_257 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xbf, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x425578 | 129 |
| expr_259 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x425578 | 130 |
| expr_261 | ExprNode | (ram, 0x9bdd48, 8) (ram, 0x9bdd48, 8), (const, 0xbf, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x425578 | 131 |
| expr_263 | ExprNode | (ram, 0x9bdd48, 8) (ram, 0x9bdd48, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x425578 | 132 |
| expr_265 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42544c | (unique, 0x31400, 1) = int_equal((ram, 0x9bdc90, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9bdc90, 8), (const, 0x0, 8) | inferred |
| 1 | 0x42544c | if ((unique, 0x31400, 1)) goto (ram, 0x4254e0, 1) |  | (ram, 0x4254e0, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x425450 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x425450 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1f, 4) | inferred |
| 4 | 0x425450 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x1f, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x1f, 4) | inferred |
| 5 | 0x425450 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x1f, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x425450 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x1f, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x425450 | (ram, 0x9bdd48, 8) = indirect((ram, 0x9bdd48, 8), (const, 0x1f, 4)) | (ram, 0x9bdd48, 8) | (ram, 0x9bdd48, 8), (const, 0x1f, 4) | inferred |
| 8 | 0x425478 | (register, 0x4000, 8) = (ram, 0x31cd30, 8)((register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdd08, 8), (ram, 0x9b60c0, 8)) | (register, 0x4000, 8) | (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram... | inferred |
| 9 | 0x425478 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2f, 4) | inferred |
| 10 | 0x425478 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x2f, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x2f, 4) | inferred |
| 11 | 0x425478 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x2f, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x2f, 4) | inferred |
| 12 | 0x425478 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x2f, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x2f, 4) | inferred |
| 13 | 0x425478 | (ram, 0x9bdd48, 8) = indirect((ram, 0x9bdd48, 8), (const, 0x2f, 4)) | (ram, 0x9bdd48, 8) | (ram, 0x9bdd48, 8), (const, 0x2f, 4) | inferred |
| 14 | 0x425484 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 15 | 0x425484 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x425490 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x425490 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa8, 8) | inferred |
| 18 | 0x425494 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x425494 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3b, 4) | inferred |
| 20 | 0x425494 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x3b, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x3b, 4) | inferred |
| 21 | 0x425494 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x3b, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x3b, 4) | inferred |
| 22 | 0x425494 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x3b, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x3b, 4) | inferred |
| 23 | 0x425494 | (ram, 0x9bdd48, 8) = indirect((ram, 0x9bdd48, 8), (const, 0x3b, 4)) | (ram, 0x9bdd48, 8) | (ram, 0x9bdd48, 8), (const, 0x3b, 4) | inferred |
| 24 | 0x42549c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 25 | 0x42549c | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4254a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x4254a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 28 | 0x4254a8 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x4254a8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x45, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x45, 4) | inferred |
| 30 | 0x4254a8 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x45, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x45, 4) | inferred |
| 31 | 0x4254a8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x45, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x45, 4) | inferred |
| 32 | 0x4254a8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x45, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x45, 4) | inferred |
| 33 | 0x4254a8 | (ram, 0x9bdd48, 8) = indirect((ram, 0x9bdd48, 8), (const, 0x45, 4)) | (ram, 0x9bdd48, 8) | (ram, 0x9bdd48, 8), (const, 0x45, 4) | inferred |
| 34 | 0x4254b0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 35 | 0x4254b0 | if ((unique, 0x31500, 1)) goto (ram, 0x4254e0, 1) |  | (ram, 0x4254e0, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x4254cc | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000080, 8), (unique, 0x10000098, 8), (const, 0xc8, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000080, 8), (uniq... | inferred |
| 37 | 0x4254cc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x5f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x5f, 4) | inferred |
| 38 | 0x4254cc | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x5f, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x5f, 4) | inferred |
| 39 | 0x4254cc | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x5f, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x5f, 4) | inferred |
| 40 | 0x4254cc | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x5f, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x5f, 4) | inferred |
| 41 | 0x4254cc | (ram, 0x9bdd48, 8) = indirect((ram, 0x9bdd48, 8), (const, 0x5f, 4)) | (ram, 0x9bdd48, 8) | (ram, 0x9bdd48, 8), (const, 0x5f, 4) | inferred |
| 42 | 0x4254cc | (unique, 0x10000080, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x10000080, 8) | (const, 0x8371e0, 8) | inferred |
| 43 | 0x4254cc | (unique, 0x10000098, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x10000098, 8) | (const, 0x8386aa, 8) | inferred |
| 44 | 0x4254d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 45 | 0x4254d0 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4254d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x4254d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 48 | 0x4254dc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x4254dc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x67, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x67, 4) | inferred |
| 50 | 0x4254dc | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x67, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x67, 4) | inferred |
| 51 | 0x4254dc | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x67, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x67, 4) | inferred |
| 52 | 0x4254dc | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x67, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x67, 4) | inferred |
| 53 | 0x4254dc | (ram, 0x9bdd48, 8) = indirect((ram, 0x9bdd48, 8), (const, 0x67, 4)) | (ram, 0x9bdd48, 8) | (ram, 0x9bdd48, 8), (const, 0x67, 4) | inferred |
| 54 | 0x4254e0 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 55 | 0x4254e0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x69, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x69, 4) | inferred |
| 56 | 0x4254e0 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 57 | 0x4254e0 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x69, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x69, 4) | inferred |
| 58 | 0x4254e0 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 59 | 0x4254e0 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x69, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x69, 4) | inferred |
| 60 | 0x4254e0 | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 61 | 0x4254e0 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x69, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x69, 4) | inferred |
| 62 | 0x4254e0 | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 63 | 0x4254e0 | (ram, 0x9bdd48, 8) = indirect((ram, 0x9bdd48, 8), (const, 0x69, 4)) | (ram, 0x9bdd48, 8) | (ram, 0x9bdd48, 8), (const, 0x69, 4) | inferred |
| 64 | 0x4254e0 | (ram, 0x9bdd48, 8) = phi((ram, 0x9bdd48, 8), (ram, 0x9bdd48, 8), (ram, 0x9bdd48, 8)) | (ram, 0x9bdd48, 8) | (ram, 0x9bdd48, 8), (ram, 0x9bdd48, 8), (ram, 0x9bdd48, 8) | inferred |
| 65 | 0x4254e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 66 | 0x4254e8 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4254f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x4254f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 69 | 0x4254f4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x4254f4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x72, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x72, 4) | inferred |
| 71 | 0x4254f4 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x72, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x72, 4) | inferred |
| 72 | 0x4254f4 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x72, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x72, 4) | inferred |
| 73 | 0x4254f4 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x72, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x72, 4) | inferred |
| 74 | 0x4254f4 | (ram, 0x9bdd48, 8) = indirect((ram, 0x9bdd48, 8), (const, 0x72, 4)) | (ram, 0x9bdd48, 8) | (ram, 0x9bdd48, 8), (const, 0x72, 4) | inferred |
| 75 | 0x425514 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdd48, 8), (register, 0x4000, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram... | inferred |
| 76 | 0x425514 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x7e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x7e, 4) | inferred |
| 77 | 0x425514 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x7e, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x7e, 4) | inferred |
| 78 | 0x425514 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x7e, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x7e, 4) | inferred |
| 79 | 0x425514 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x7e, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x7e, 4) | inferred |
| 80 | 0x425514 | (ram, 0x9bdd48, 8) = indirect((ram, 0x9bdd48, 8), (const, 0x7e, 4)) | (ram, 0x9bdd48, 8) | (ram, 0x9bdd48, 8), (const, 0x7e, 4) | inferred |
| 81 | 0x425518 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 82 | 0x425518 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x425520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x425520 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 85 | 0x425524 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x425524 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x86, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x86, 4) | inferred |
| 87 | 0x425524 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x86, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x86, 4) | inferred |
| 88 | 0x425524 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x86, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x86, 4) | inferred |
| 89 | 0x425524 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x86, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x86, 4) | inferred |
| 90 | 0x425524 | (ram, 0x9bdd48, 8) = indirect((ram, 0x9bdd48, 8), (const, 0x86, 4)) | (ram, 0x9bdd48, 8) | (ram, 0x9bdd48, 8), (const, 0x86, 4) | inferred |
| 91 | 0x42552c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 92 | 0x42552c | if ((unique, 0x31500, 1)) goto (ram, 0x42555c, 1) |  | (ram, 0x42555c, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x425548 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000090, 8), (unique, 0x100000a0, 8), (const, 0x26f, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000090, 8), (uniq... | inferred |
| 94 | 0x425548 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xa0, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xa0, 4) | inferred |
| 95 | 0x425548 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xa0, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xa0, 4) | inferred |
| 96 | 0x425548 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xa0, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xa0, 4) | inferred |
| 97 | 0x425548 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xa0, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xa0, 4) | inferred |
| 98 | 0x425548 | (ram, 0x9bdd48, 8) = indirect((ram, 0x9bdd48, 8), (const, 0xa0, 4)) | (ram, 0x9bdd48, 8) | (ram, 0x9bdd48, 8), (const, 0xa0, 4) | inferred |
| 99 | 0x425548 | (unique, 0x10000090, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x10000090, 8) | (const, 0x8371e0, 8) | inferred |
| 100 | 0x425548 | (unique, 0x100000a0, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x100000a0, 8) | (const, 0x8386aa, 8) | inferred |
| 101 | 0x42554c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 102 | 0x42554c | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x425554 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x425554 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 105 | 0x425558 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x425558 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xa8, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xa8, 4) | inferred |
| 107 | 0x425558 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xa8, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xa8, 4) | inferred |
| 108 | 0x425558 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xa8, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xa8, 4) | inferred |
| 109 | 0x425558 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xa8, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xa8, 4) | inferred |
| 110 | 0x425558 | (ram, 0x9bdd48, 8) = indirect((ram, 0x9bdd48, 8), (const, 0xa8, 4)) | (ram, 0x9bdd48, 8) | (ram, 0x9bdd48, 8), (const, 0xa8, 4) | inferred |
| 111 | 0x42555c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 112 | 0x42555c | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 113 | 0x42555c | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 114 | 0x42555c | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 115 | 0x42555c | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 116 | 0x42555c | (ram, 0x9bdd48, 8) = phi((ram, 0x9bdd48, 8), (ram, 0x9bdd48, 8)) | (ram, 0x9bdd48, 8) | (ram, 0x9bdd48, 8), (ram, 0x9bdd48, 8) | inferred |
| 117 | 0x42555c | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x42556c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x42556c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 120 | 0x425578 | (register, 0x4010, 8)((register, 0x4000, 8), (unique, 0x10000118, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000118, 8) | inferred |
| 121 | 0x425578 | return  |  | (const, 0x1, 4) | inferred |
| 122 | 0x425578 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xbf, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xbf, 4) | inferred |
| 123 | 0x425578 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 124 | 0x425578 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xbf, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xbf, 4) | inferred |
| 125 | 0x425578 | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 126 | 0x425578 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xbf, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xbf, 4) | inferred |
| 127 | 0x425578 | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 128 | 0x425578 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xbf, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xbf, 4) | inferred |
| 129 | 0x425578 | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |
| 130 | 0x425578 | (ram, 0x9bdd48, 8) = indirect((ram, 0x9bdd48, 8), (const, 0xbf, 4)) | (ram, 0x9bdd48, 8) | (ram, 0x9bdd48, 8), (const, 0xbf, 4) | inferred |
| 131 | 0x425578 | (ram, 0x9bdd48, 8) = copy((ram, 0x9bdd48, 8)) | (ram, 0x9bdd48, 8) | (ram, 0x9bdd48, 8) | inferred |
| 132 | 0x425578 | (unique, 0x10000118, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x42542c\n0x42544c"]
    BB1["Block 1\n0x425450\n0x4254b0"]
    BB2["Block 2\n0x4254b4\n0x4254dc"]
    BB3["Block 3\n0x4254e0\n0x42552c"]
    BB4["Block 4\n0x425530\n0x425558"]
    BB5["Block 5\n0x42555c\n0x425578"]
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
| 0 | 0x42542c | 0x42544c | 0 | 2 |
| 1 | 0x425450 | 0x4254b0 | 1 | 2 |
| 2 | 0x4254b4 | 0x4254dc | 1 | 1 |
| 3 | 0x4254e0 | 0x42552c | 3 | 2 |
| 4 | 0x425530 | 0x425558 | 1 | 1 |
| 5 | 0x42555c | 0x425578 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x42542c\n0x42544f"]
    BB1["Block 1\n0x425450\n0x4254b3"]
    BB2["Block 2\n0x4254b4\n0x4254df"]
    BB3["Block 3\n0x4254e0\n0x42552f"]
    BB4["Block 4\n0x425530\n0x42555b"]
    BB5["Block 5\n0x42555c\n0x42557b"]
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
| 0 | 0x42542c | 0x42544f | 9 |
| 1 | 0x425450 | 0x4254b3 | 25 |
| 2 | 0x4254b4 | 0x4254df | 11 |
| 3 | 0x4254e0 | 0x42552f | 20 |
| 4 | 0x425530 | 0x42555b | 11 |
| 5 | 0x42555c | 0x42557b | 8 |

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
| parameter | name | char * |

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
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    WarGameService_DeleteSnapshot["WarGameService_DeleteSnapshot"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_DeleteSnapshot -->|"call"| NVThreadGetCurrentJNIEnv_callee
    NewObject_callee["NewObject"]
    WarGameService_DeleteSnapshot -->|"call"| NewObject_callee
    None_callee[""]
    WarGameService_DeleteSnapshot --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_DeleteSnapshot --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_DeleteSnapshot -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_DeleteSnapshot --->|"indirect"| None_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_DeleteSnapshot -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    WarGameService_DeleteSnapshot --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    WarGameService_DeleteSnapshot -->|"call"| CallVoidMethod_callee
    None_callee[""]
    WarGameService_DeleteSnapshot --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_DeleteSnapshot -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_DeleteSnapshot --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_DeleteSnapshot --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x425450` | No | No |  |
| `NewObject` | `_JNIEnv` | `0x31cd30` | `0x425478` | No | Yes | NewObject |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x425494` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4254a8` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x4254cc` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4254dc` | Yes | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4254e0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4254f4` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x425514` | No | Yes | CallVoidMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x425524` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x425548` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x425558` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x425578` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d628` | — | — | INDIRECTION | No | Yes |
| `0x8a2998` | — | — | DATA | No | Yes |
| `0x425428` | LIB_GameServiceDeleteSnapshot | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | WarGameService_DeleteSnapshot | — | WRITE | Yes | Yes |
