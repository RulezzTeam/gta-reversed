# Function: `WarGameService_SaveScreenshot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x425dd8` |
| **Signature** | `void WarGameService_SaveScreenshot(uchar * screenshot, int screenshotLength)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x425dd8` .. `0x425f53` |

## Function Metadata

**Comment:**

war_game_service.cpp:704
DWARF DIE: 24312d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x425dd8
 * Signature: void WarGameService_SaveScreenshot(uchar * screenshot, int screenshotLength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: NewObject @ 0x31cd30 | _JNIEnv
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jbyteArray.conflict _jbyteArray * | typedef jbyteArray.conflict _jbyteArray
 * TYPE: uchar * | uchar
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: int | int
 */

/* war_game_service.cpp:704
   DWARF DIE: 24312d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarGameService_SaveScreenshot(uchar *screenshot,int screenshotLength)

{
  jboolean jVar1;
  JNIEnv_conflict *pJVar2;
  jbyteArray_conflict p_Var3;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jbyteArray.conflict ssBuffer@[???] */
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
                    /* Begin: inline jbyteArray.conflict NewByteArray(_JNIEnv * this, jsize length)
                        */
  p_Var3 = (*pJVar2->functions->NewByteArray)(pJVar2,screenshotLength);
                    /* Begin: inline void SetByteArrayRegion(_JNIEnv * this, jbyteArray.conflict
                       array, jsize start, jsize len, jbyte * buf) */
  (*pJVar2->functions->SetByteArrayRegion)(pJVar2,p_Var3,0,screenshotLength,(jbyte *)screenshot);
  _JNIEnv::CallVoidMethod(pJVar2,s_warGameService,s_saveScreenshot,p_Var3);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar1 = (*pJVar2->functions->ExceptionCheck)(pJVar2);
  if (jVar1 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x2c9);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
    (*pJVar2->functions->ExceptionDescribe)(pJVar2);
  }
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
                    /* WARNING: Could not recover jumptable at 0x00425f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pJVar2->functions->DeleteLocalRef)(pJVar2,(jobject_conflict)p_Var3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x425e00` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9bdc90, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x425e00` | **CBRANCH** | `` | `(ram, 0x425e94, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x425e04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x425e04` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x425e04` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x425e04` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x425e04` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x425e04` | **INDIRECT** | `(ram, 0x9bdd58, 8)` | `(ram, 0x9bdd58, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x425e2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, ...` | Direct function call |
| 9 | `0x425e2c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x425e2c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x425e2c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x425e2c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x425e2c` | **INDIRECT** | `(ram, 0x9bdd58, 8)` | `(ram, 0x9bdd58, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x425e38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 15 | `0x425e38` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x425e44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x425e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x425e48` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x425e48` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x425e48` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x425e48` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x425e48` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x425e48` | **INDIRECT** | `(ram, 0x9bdd58, 8)` | `(ram, 0x9bdd58, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x425e50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 25 | `0x425e50` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x425e58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x425e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x425e5c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x425e5c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x425e5c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x425e5c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x425e5c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x425e5c` | **INDIRECT** | `(ram, 0x9bdd58, 8)` | `(ram, 0x9bdd58, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x425e64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x425e64` | **CBRANCH** | `` | `(ram, 0x425e94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x425e80` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000008d, 8), (unique...` | Direct function call |
| 37 | `0x425e80` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x425e80` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x425e80` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x425e80` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x425e80` | **INDIRECT** | `(ram, 0x9bdd58, 8)` | `(ram, 0x9bdd58, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x425e80` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 43 | `0x425e80` | **COPY** | `(unique, 0x100000a5, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 44 | `0x425e84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 45 | `0x425e84` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x425e8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x425e8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x425e90` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x425e90` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x425e90` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x425e90` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x425e90` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x425e90` | **INDIRECT** | `(ram, 0x9bdd58, 8)` | `(ram, 0x9bdd58, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x425e94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 55 | `0x425e94` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x425e94` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x425e94` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x425e94` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x425e94` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x425e94` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x425e94` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x425e94` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x425e94` | **INDIRECT** | `(ram, 0x9bdd58, 8)` | `(ram, 0x9bdd58, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x425e94` | **MULTIEQUAL** | `(ram, 0x9bdd58, 8)` | `(ram, 0x9bdd58, 8), (ram, 0x9bdd58, 8), (ram, 0x9bdd58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x425e9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 66 | `0x425e9c` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x425ea4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x425ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x580, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x425ea8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Indirect (virtual/computed) function call |
| 70 | `0x425ea8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x425ea8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x425ea8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x425ea8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x425ea8` | **INDIRECT** | `(ram, 0x9bdd58, 8)` | `(ram, 0x9bdd58, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x425eac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 76 | `0x425eac` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x425ebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x425ebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x680, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x425ecc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 80 | `0x425ecc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x425ecc` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x425ecc` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x425ecc` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x425ecc` | **INDIRECT** | `(ram, 0x9bdd58, 8)` | `(ram, 0x9bdd58, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x425ecc` | **CAST** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 86 | `0x425ee8` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, ...` | Direct function call |
| 87 | `0x425ee8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x425ee8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x425ee8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x425ee8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x425ee8` | **INDIRECT** | `(ram, 0x9bdd58, 8)` | `(ram, 0x9bdd58, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x425eec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 93 | `0x425eec` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x425ef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x425ef4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x425ef8` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 97 | `0x425ef8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x425ef8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x425ef8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x425ef8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x425ef8` | **INDIRECT** | `(ram, 0x9bdd58, 8)` | `(ram, 0x9bdd58, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x425f00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 103 | `0x425f00` | **CBRANCH** | `` | `(ram, 0x425f30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 104 | `0x425f1c` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000009d, 8), (unique...` | Direct function call |
| 105 | `0x425f1c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x425f1c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x425f1c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x425f1c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x425f1c` | **INDIRECT** | `(ram, 0x9bdd58, 8)` | `(ram, 0x9bdd58, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x425f1c` | **COPY** | `(unique, 0x1000009d, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 111 | `0x425f1c` | **COPY** | `(unique, 0x100000ad, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 112 | `0x425f20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 113 | `0x425f20` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x425f28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x425f28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x425f2c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 117 | `0x425f2c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x425f2c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x425f2c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x425f2c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x425f2c` | **INDIRECT** | `(ram, 0x9bdd58, 8)` | `(ram, 0x9bdd58, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x425f30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 123 | `0x425f30` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x425f30` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x425f30` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x425f30` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x425f30` | **MULTIEQUAL** | `(ram, 0x9bdd58, 8)` | `(ram, 0x9bdd58, 8), (ram, 0x9bdd58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x425f30` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x425f40` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x425f40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x425f50` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x1000013d, 8)` | Indirect (virtual/computed) function call |
| 132 | `0x425f50` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 133 | `0x425f50` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x425f50` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 135 | `0x425f50` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x425f50` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 137 | `0x425f50` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x425f50` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 139 | `0x425f50` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x425f50` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |
| 141 | `0x425f50` | **INDIRECT** | `(ram, 0x9bdd58, 8)` | `(ram, 0x9bdd58, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x425f50` | **COPY** | `(ram, 0x9bdd58, 8)` | `(ram, 0x9bdd58, 8)` | Direct copy/assignment of a value |
| 143 | `0x425f50` | **CAST** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pJVar2 | (register, 0x4000, 8) | ? | — | 38 | 699 | 661 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 112 | 709 | 597 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 121 | 712 | 591 |
| screenshot | (register, 0x4000, 8) | ? | — | 711 | 711 | 0 |
| jVar1 | (register, 0x4000, 1) | ? | — | 76 | 79 | 3 |
| jVar1 | (register, 0x4000, 1) | ? | — | 154 | 157 | 3 |
| screenshotLength | (register, 0x4008, 4) | ? | — | 121 | 135 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| screenshot | uchar * | 1 |
| screenshotLength | int | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 31

## Decompiler AST

Nodes: 295 | Edges: 294

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x425dd8 | — |
| block_1 | BlockNode | B1 | 0x425e04 | — |
| block_2 | BlockNode | B2 | 0x425e68 | — |
| block_3 | BlockNode | B3 | 0x425e94 | — |
| block_4 | BlockNode | B4 | 0x425f04 | — |
| block_5 | BlockNode | B5 | 0x425f30 | — |
| stmt_0 | StmtNode | assignment | 0x425e00 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x9bdc90, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x425e00 | 1 |
| expr_3 | ExprNode | None (ram, 0x425e94, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x425e04 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x425e04 | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x425e04 | 4 |
| expr_9 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x425e04 | 5 |
| expr_11 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x425e04 | 6 |
| expr_13 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x425e04 | 7 |
| expr_15 | ExprNode | (ram, 0x9bdd58, 8) (ram, 0x9bdd58, 8), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | call | 0x425e2c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc... | — | — |
| stmt_18 | StmtNode | assignment | 0x425e2c | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x425e2c | 10 |
| expr_21 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x425e2c | 11 |
| expr_23 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x425e2c | 12 |
| expr_25 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x425e2c | 13 |
| expr_27 | ExprNode | (ram, 0x9bdd58, 8) (ram, 0x9bdd58, 8), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | load | 0x425e38 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x425e38 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x425e44 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x425e44 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x425e48 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x425e48 | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x42, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x425e48 | 20 |
| expr_41 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x425e48 | 21 |
| expr_43 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x425e48 | 22 |
| expr_45 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x425e48 | 23 |
| expr_47 | ExprNode | (ram, 0x9bdd58, 8) (ram, 0x9bdd58, 8), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | load | 0x425e50 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x425e50 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x425e58 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x425e58 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_56 | StmtNode | call | 0x425e5c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x425e5c | 29 |
| expr_59 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x4c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x425e5c | 30 |
| expr_61 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x4c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x425e5c | 31 |
| expr_63 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x4c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x425e5c | 32 |
| expr_65 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x4c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x425e5c | 33 |
| expr_67 | ExprNode | (ram, 0x9bdd58, 8) (ram, 0x9bdd58, 8), (const, 0x4c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x425e64 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x425e64 | 35 |
| expr_71 | ExprNode | None (ram, 0x425e94, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x425e80 | 36 |
| expr_73 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000008d, 8), (unique, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x425e80 | 37 |
| expr_75 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x66, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x425e80 | 38 |
| expr_77 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x66, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x425e80 | 39 |
| expr_79 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x66, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x425e80 | 40 |
| expr_81 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x66, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x425e80 | 41 |
| expr_83 | ExprNode | (ram, 0x9bdd58, 8) (ram, 0x9bdd58, 8), (const, 0x66, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x425e80 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008d, 8) (const, 0x8371e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x425e80 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a5, 8) (const, 0x8386aa, 8) | — | — |
| stmt_88 | StmtNode | load | 0x425e84 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x425e84 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x425e8c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x425e8c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_96 | StmtNode | call | 0x425e90 | 48 |
| expr_97 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x425e90 | 49 |
| expr_99 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x425e90 | 50 |
| expr_101 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x6e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x425e90 | 51 |
| expr_103 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x6e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x425e90 | 52 |
| expr_105 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x6e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x425e90 | 53 |
| expr_107 | ExprNode | (ram, 0x9bdd58, 8) (ram, 0x9bdd58, 8), (const, 0x6e, 4) | — | — |
| stmt_108 | StmtNode | call | 0x425e94 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x425e94 | 55 |
| expr_111 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x70, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x425e94 | 56 |
| expr_113 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x425e94 | 57 |
| expr_115 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x70, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x425e94 | 58 |
| expr_117 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x425e94 | 59 |
| expr_119 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x70, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x425e94 | 60 |
| expr_121 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x425e94 | 61 |
| expr_123 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x70, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x425e94 | 62 |
| expr_125 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x425e94 | 63 |
| expr_127 | ExprNode | (ram, 0x9bdd58, 8) (ram, 0x9bdd58, 8), (const, 0x70, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x425e94 | 64 |
| expr_129 | ExprNode | (ram, 0x9bdd58, 8) (ram, 0x9bdd58, 8), (ram, 0x9bdd58, 8), (ram, 0x9bdd58, 8) | — | — |
| stmt_130 | StmtNode | load | 0x425e9c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x425e9c | 66 |
| expr_133 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x425ea4 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x425ea4 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x580, 8) | — | — |
| stmt_138 | StmtNode | call | 0x425ea8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_140 | StmtNode | assignment | 0x425ea8 | 70 |
| expr_141 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x79, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x425ea8 | 71 |
| expr_143 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x79, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x425ea8 | 72 |
| expr_145 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x79, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x425ea8 | 73 |
| expr_147 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x79, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x425ea8 | 74 |
| expr_149 | ExprNode | (ram, 0x9bdd58, 8) (ram, 0x9bdd58, 8), (const, 0x79, 4) | — | — |
| stmt_150 | StmtNode | load | 0x425eac | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x425eac | 76 |
| expr_153 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x425ebc | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x425ebc | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x680, 8) | — | — |
| stmt_158 | StmtNode | call | 0x425ecc | 79 |
| expr_159 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co... | — | — |
| stmt_160 | StmtNode | assignment | 0x425ecc | 80 |
| expr_161 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x87, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x425ecc | 81 |
| expr_163 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x87, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x425ecc | 82 |
| expr_165 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x87, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x425ecc | 83 |
| expr_167 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x87, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x425ecc | 84 |
| expr_169 | ExprNode | (ram, 0x9bdd58, 8) (ram, 0x9bdd58, 8), (const, 0x87, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x425ecc | 85 |
| expr_171 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | call | 0x425ee8 | 86 |
| expr_173 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9... | — | — |
| stmt_174 | StmtNode | assignment | 0x425ee8 | 87 |
| expr_175 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x92, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x425ee8 | 88 |
| expr_177 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x92, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x425ee8 | 89 |
| expr_179 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x92, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x425ee8 | 90 |
| expr_181 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x92, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x425ee8 | 91 |
| expr_183 | ExprNode | (ram, 0x9bdd58, 8) (ram, 0x9bdd58, 8), (const, 0x92, 4) | — | — |
| stmt_184 | StmtNode | load | 0x425eec | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x425eec | 93 |
| expr_187 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x425ef4 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x425ef4 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_192 | StmtNode | call | 0x425ef8 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x425ef8 | 97 |
| expr_195 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x9a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x425ef8 | 98 |
| expr_197 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x9a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x425ef8 | 99 |
| expr_199 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x9a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x425ef8 | 100 |
| expr_201 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x9a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x425ef8 | 101 |
| expr_203 | ExprNode | (ram, 0x9bdd58, 8) (ram, 0x9bdd58, 8), (const, 0x9a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x425f00 | 102 |
| expr_205 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x425f00 | 103 |
| expr_207 | ExprNode | None (ram, 0x425f30, 1), (unique, 0x31500, 1) | — | — |
| stmt_208 | StmtNode | call | 0x425f1c | 104 |
| expr_209 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000009d, 8), (unique, 0... | — | — |
| stmt_210 | StmtNode | assignment | 0x425f1c | 105 |
| expr_211 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xb4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x425f1c | 106 |
| expr_213 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xb4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x425f1c | 107 |
| expr_215 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xb4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x425f1c | 108 |
| expr_217 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xb4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x425f1c | 109 |
| expr_219 | ExprNode | (ram, 0x9bdd58, 8) (ram, 0x9bdd58, 8), (const, 0xb4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x425f1c | 110 |
| expr_221 | ExprNode | (unique, 0x1000009d, 8) (const, 0x8371e0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x425f1c | 111 |
| expr_223 | ExprNode | (unique, 0x100000ad, 8) (const, 0x8386aa, 8) | — | — |
| stmt_224 | StmtNode | load | 0x425f20 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x425f20 | 113 |
| expr_227 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | load | 0x425f28 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x425f28 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_232 | StmtNode | call | 0x425f2c | 116 |
| expr_233 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x425f2c | 117 |
| expr_235 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xbc, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x425f2c | 118 |
| expr_237 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xbc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x425f2c | 119 |
| expr_239 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xbc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x425f2c | 120 |
| expr_241 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xbc, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x425f2c | 121 |
| expr_243 | ExprNode | (ram, 0x9bdd58, 8) (ram, 0x9bdd58, 8), (const, 0xbc, 4) | — | — |
| stmt_244 | StmtNode | load | 0x425f30 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x425f30 | 123 |
| expr_247 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x425f30 | 124 |
| expr_249 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x425f30 | 125 |
| expr_251 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x425f30 | 126 |
| expr_253 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x425f30 | 127 |
| expr_255 | ExprNode | (ram, 0x9bdd58, 8) (ram, 0x9bdd58, 8), (ram, 0x9bdd58, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x425f30 | 128 |
| expr_257 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | load | 0x425f40 | 129 |
| expr_259 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x425f40 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_262 | StmtNode | call | 0x425f50 | 131 |
| expr_263 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x1000013d, 8) | — | — |
| stmt_264 | StmtNode | return | 0x425f50 | 132 |
| expr_265 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x425f50 | 133 |
| expr_267 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xd9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x425f50 | 134 |
| expr_269 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x425f50 | 135 |
| expr_271 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xd9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x425f50 | 136 |
| expr_273 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x425f50 | 137 |
| expr_275 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xd9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x425f50 | 138 |
| expr_277 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x425f50 | 139 |
| expr_279 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xd9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x425f50 | 140 |
| expr_281 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x425f50 | 141 |
| expr_283 | ExprNode | (ram, 0x9bdd58, 8) (ram, 0x9bdd58, 8), (const, 0xd9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x425f50 | 142 |
| expr_285 | ExprNode | (ram, 0x9bdd58, 8) (ram, 0x9bdd58, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x425f50 | 143 |
| expr_287 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x425e00 | (unique, 0x31400, 1) = int_equal((ram, 0x9bdc90, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9bdc90, 8), (const, 0x0, 8) | inferred |
| 1 | 0x425e00 | if ((unique, 0x31400, 1)) goto (ram, 0x425e94, 1) |  | (ram, 0x425e94, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x425e04 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x425e04 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x26, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x26, 4) | inferred |
| 4 | 0x425e04 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x26, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x26, 4) | inferred |
| 5 | 0x425e04 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x26, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x26, 4) | inferred |
| 6 | 0x425e04 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x26, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x26, 4) | inferred |
| 7 | 0x425e04 | (ram, 0x9bdd58, 8) = indirect((ram, 0x9bdd58, 8), (const, 0x26, 4)) | (ram, 0x9bdd58, 8) | (ram, 0x9bdd58, 8), (const, 0x26, 4) | inferred |
| 8 | 0x425e2c | (register, 0x4000, 8) = (ram, 0x31cd30, 8)((register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdd08, 8), (ram, 0x9b60c0, 8)) | (register, 0x4000, 8) | (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram... | inferred |
| 9 | 0x425e2c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x36, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x36, 4) | inferred |
| 10 | 0x425e2c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x36, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x36, 4) | inferred |
| 11 | 0x425e2c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x36, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x36, 4) | inferred |
| 12 | 0x425e2c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x36, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x36, 4) | inferred |
| 13 | 0x425e2c | (ram, 0x9bdd58, 8) = indirect((ram, 0x9bdd58, 8), (const, 0x36, 4)) | (ram, 0x9bdd58, 8) | (ram, 0x9bdd58, 8), (const, 0x36, 4) | inferred |
| 14 | 0x425e38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 15 | 0x425e38 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x425e44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x425e44 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa8, 8) | inferred |
| 18 | 0x425e48 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x425e48 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x42, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x42, 4) | inferred |
| 20 | 0x425e48 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x42, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x42, 4) | inferred |
| 21 | 0x425e48 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x42, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x42, 4) | inferred |
| 22 | 0x425e48 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x42, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x42, 4) | inferred |
| 23 | 0x425e48 | (ram, 0x9bdd58, 8) = indirect((ram, 0x9bdd58, 8), (const, 0x42, 4)) | (ram, 0x9bdd58, 8) | (ram, 0x9bdd58, 8), (const, 0x42, 4) | inferred |
| 24 | 0x425e50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 25 | 0x425e50 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x425e58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x425e58 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 28 | 0x425e5c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x425e5c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x4c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x4c, 4) | inferred |
| 30 | 0x425e5c | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x4c, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x4c, 4) | inferred |
| 31 | 0x425e5c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x4c, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x4c, 4) | inferred |
| 32 | 0x425e5c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x4c, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x4c, 4) | inferred |
| 33 | 0x425e5c | (ram, 0x9bdd58, 8) = indirect((ram, 0x9bdd58, 8), (const, 0x4c, 4)) | (ram, 0x9bdd58, 8) | (ram, 0x9bdd58, 8), (const, 0x4c, 4) | inferred |
| 34 | 0x425e64 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 35 | 0x425e64 | if ((unique, 0x31500, 1)) goto (ram, 0x425e94, 1) |  | (ram, 0x425e94, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x425e80 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000008d, 8), (unique, 0x100000a5, 8), (const, 0xc8, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000008d, 8), (uniq... | inferred |
| 37 | 0x425e80 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x66, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x66, 4) | inferred |
| 38 | 0x425e80 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x66, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x66, 4) | inferred |
| 39 | 0x425e80 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x66, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x66, 4) | inferred |
| 40 | 0x425e80 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x66, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x66, 4) | inferred |
| 41 | 0x425e80 | (ram, 0x9bdd58, 8) = indirect((ram, 0x9bdd58, 8), (const, 0x66, 4)) | (ram, 0x9bdd58, 8) | (ram, 0x9bdd58, 8), (const, 0x66, 4) | inferred |
| 42 | 0x425e80 | (unique, 0x1000008d, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000008d, 8) | (const, 0x8371e0, 8) | inferred |
| 43 | 0x425e80 | (unique, 0x100000a5, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x100000a5, 8) | (const, 0x8386aa, 8) | inferred |
| 44 | 0x425e84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 45 | 0x425e84 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x425e8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x425e8c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 48 | 0x425e90 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x425e90 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6e, 4) | inferred |
| 50 | 0x425e90 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x6e, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x6e, 4) | inferred |
| 51 | 0x425e90 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x6e, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x6e, 4) | inferred |
| 52 | 0x425e90 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x6e, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x6e, 4) | inferred |
| 53 | 0x425e90 | (ram, 0x9bdd58, 8) = indirect((ram, 0x9bdd58, 8), (const, 0x6e, 4)) | (ram, 0x9bdd58, 8) | (ram, 0x9bdd58, 8), (const, 0x6e, 4) | inferred |
| 54 | 0x425e94 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 55 | 0x425e94 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x70, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x70, 4) | inferred |
| 56 | 0x425e94 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 57 | 0x425e94 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x70, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x70, 4) | inferred |
| 58 | 0x425e94 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 59 | 0x425e94 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x70, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x70, 4) | inferred |
| 60 | 0x425e94 | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 61 | 0x425e94 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x70, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x70, 4) | inferred |
| 62 | 0x425e94 | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 63 | 0x425e94 | (ram, 0x9bdd58, 8) = indirect((ram, 0x9bdd58, 8), (const, 0x70, 4)) | (ram, 0x9bdd58, 8) | (ram, 0x9bdd58, 8), (const, 0x70, 4) | inferred |
| 64 | 0x425e94 | (ram, 0x9bdd58, 8) = phi((ram, 0x9bdd58, 8), (ram, 0x9bdd58, 8), (ram, 0x9bdd58, 8)) | (ram, 0x9bdd58, 8) | (ram, 0x9bdd58, 8), (ram, 0x9bdd58, 8), (ram, 0x9bdd58, 8) | inferred |
| 65 | 0x425e9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 66 | 0x425e9c | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x425ea4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x425ea4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x580, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x580, 8) | inferred |
| 69 | 0x425ea8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 70 | 0x425ea8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x79, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x79, 4) | inferred |
| 71 | 0x425ea8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x79, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x79, 4) | inferred |
| 72 | 0x425ea8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x79, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x79, 4) | inferred |
| 73 | 0x425ea8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x79, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x79, 4) | inferred |
| 74 | 0x425ea8 | (ram, 0x9bdd58, 8) = indirect((ram, 0x9bdd58, 8), (const, 0x79, 4)) | (ram, 0x9bdd58, 8) | (ram, 0x9bdd58, 8), (const, 0x79, 4) | inferred |
| 75 | 0x425eac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 76 | 0x425eac | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x425ebc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x425ebc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x680, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x680, 8) | inferred |
| 79 | 0x425ecc | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 4), (unique, 0x10000135, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 80 | 0x425ecc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x87, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x87, 4) | inferred |
| 81 | 0x425ecc | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x87, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x87, 4) | inferred |
| 82 | 0x425ecc | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x87, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x87, 4) | inferred |
| 83 | 0x425ecc | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x87, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x87, 4) | inferred |
| 84 | 0x425ecc | (ram, 0x9bdd58, 8) = indirect((ram, 0x9bdd58, 8), (const, 0x87, 4)) | (ram, 0x9bdd58, 8) | (ram, 0x9bdd58, 8), (const, 0x87, 4) | inferred |
| 85 | 0x425ecc | (unique, 0x10000135, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x425ee8 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdd58, 8), (register, 0x4000, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram... | inferred |
| 87 | 0x425ee8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x92, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x92, 4) | inferred |
| 88 | 0x425ee8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x92, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x92, 4) | inferred |
| 89 | 0x425ee8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x92, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x92, 4) | inferred |
| 90 | 0x425ee8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x92, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x92, 4) | inferred |
| 91 | 0x425ee8 | (ram, 0x9bdd58, 8) = indirect((ram, 0x9bdd58, 8), (const, 0x92, 4)) | (ram, 0x9bdd58, 8) | (ram, 0x9bdd58, 8), (const, 0x92, 4) | inferred |
| 92 | 0x425eec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 93 | 0x425eec | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x425ef4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x425ef4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 96 | 0x425ef8 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x425ef8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x9a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x9a, 4) | inferred |
| 98 | 0x425ef8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x9a, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x9a, 4) | inferred |
| 99 | 0x425ef8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x9a, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x9a, 4) | inferred |
| 100 | 0x425ef8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x9a, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x9a, 4) | inferred |
| 101 | 0x425ef8 | (ram, 0x9bdd58, 8) = indirect((ram, 0x9bdd58, 8), (const, 0x9a, 4)) | (ram, 0x9bdd58, 8) | (ram, 0x9bdd58, 8), (const, 0x9a, 4) | inferred |
| 102 | 0x425f00 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 103 | 0x425f00 | if ((unique, 0x31500, 1)) goto (ram, 0x425f30, 1) |  | (ram, 0x425f30, 1), (unique, 0x31500, 1) | inferred |
| 104 | 0x425f1c | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000009d, 8), (unique, 0x100000ad, 8), (const, 0x2c9, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000009d, 8), (uniq... | inferred |
| 105 | 0x425f1c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xb4, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xb4, 4) | inferred |
| 106 | 0x425f1c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xb4, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xb4, 4) | inferred |
| 107 | 0x425f1c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xb4, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xb4, 4) | inferred |
| 108 | 0x425f1c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xb4, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xb4, 4) | inferred |
| 109 | 0x425f1c | (ram, 0x9bdd58, 8) = indirect((ram, 0x9bdd58, 8), (const, 0xb4, 4)) | (ram, 0x9bdd58, 8) | (ram, 0x9bdd58, 8), (const, 0xb4, 4) | inferred |
| 110 | 0x425f1c | (unique, 0x1000009d, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000009d, 8) | (const, 0x8371e0, 8) | inferred |
| 111 | 0x425f1c | (unique, 0x100000ad, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x100000ad, 8) | (const, 0x8386aa, 8) | inferred |
| 112 | 0x425f20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 113 | 0x425f20 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x425f28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x425f28 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 116 | 0x425f2c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x425f2c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xbc, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xbc, 4) | inferred |
| 118 | 0x425f2c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xbc, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xbc, 4) | inferred |
| 119 | 0x425f2c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xbc, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xbc, 4) | inferred |
| 120 | 0x425f2c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xbc, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xbc, 4) | inferred |
| 121 | 0x425f2c | (ram, 0x9bdd58, 8) = indirect((ram, 0x9bdd58, 8), (const, 0xbc, 4)) | (ram, 0x9bdd58, 8) | (ram, 0x9bdd58, 8), (const, 0xbc, 4) | inferred |
| 122 | 0x425f30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 123 | 0x425f30 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 124 | 0x425f30 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 125 | 0x425f30 | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 126 | 0x425f30 | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 127 | 0x425f30 | (ram, 0x9bdd58, 8) = phi((ram, 0x9bdd58, 8), (ram, 0x9bdd58, 8)) | (ram, 0x9bdd58, 8) | (ram, 0x9bdd58, 8), (ram, 0x9bdd58, 8) | inferred |
| 128 | 0x425f30 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x425f40 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x425f40 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 131 | 0x425f50 | (register, 0x4010, 8)((register, 0x4000, 8), (unique, 0x1000013d, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x1000013d, 8) | inferred |
| 132 | 0x425f50 | return  |  | (const, 0x1, 4) | inferred |
| 133 | 0x425f50 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xd9, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xd9, 4) | inferred |
| 134 | 0x425f50 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 135 | 0x425f50 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xd9, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xd9, 4) | inferred |
| 136 | 0x425f50 | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 137 | 0x425f50 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xd9, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xd9, 4) | inferred |
| 138 | 0x425f50 | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 139 | 0x425f50 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xd9, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xd9, 4) | inferred |
| 140 | 0x425f50 | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |
| 141 | 0x425f50 | (ram, 0x9bdd58, 8) = indirect((ram, 0x9bdd58, 8), (const, 0xd9, 4)) | (ram, 0x9bdd58, 8) | (ram, 0x9bdd58, 8), (const, 0xd9, 4) | inferred |
| 142 | 0x425f50 | (ram, 0x9bdd58, 8) = copy((ram, 0x9bdd58, 8)) | (ram, 0x9bdd58, 8) | (ram, 0x9bdd58, 8) | inferred |
| 143 | 0x425f50 | (unique, 0x1000013d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x425dd8\n0x425e00"]
    BB1["Block 1\n0x425e04\n0x425e64"]
    BB2["Block 2\n0x425e68\n0x425e90"]
    BB3["Block 3\n0x425e94\n0x425f00"]
    BB4["Block 4\n0x425f04\n0x425f2c"]
    BB5["Block 5\n0x425f30\n0x425f50"]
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
| 0 | 0x425dd8 | 0x425e00 | 0 | 2 |
| 1 | 0x425e04 | 0x425e64 | 1 | 2 |
| 2 | 0x425e68 | 0x425e90 | 1 | 1 |
| 3 | 0x425e94 | 0x425f00 | 3 | 2 |
| 4 | 0x425f04 | 0x425f2c | 1 | 1 |
| 5 | 0x425f30 | 0x425f50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x425dd8\n0x425e03"]
    BB1["Block 1\n0x425e04\n0x425e67"]
    BB2["Block 2\n0x425e68\n0x425e93"]
    BB3["Block 3\n0x425e94\n0x425f03"]
    BB4["Block 4\n0x425f04\n0x425f2f"]
    BB5["Block 5\n0x425f30\n0x425f53"]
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
| 0 | 0x425dd8 | 0x425e03 | 11 |
| 1 | 0x425e04 | 0x425e67 | 25 |
| 2 | 0x425e68 | 0x425e93 | 11 |
| 3 | 0x425e94 | 0x425f03 | 28 |
| 4 | 0x425f04 | 0x425f2f | 11 |
| 5 | 0x425f30 | 0x425f53 | 9 |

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
| parameter | screenshot | uchar * |
| parameter | screenshotLength | int |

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
    WarGameService_SaveScreenshot["WarGameService_SaveScreenshot"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_SaveScreenshot -->|"call"| NVThreadGetCurrentJNIEnv_callee
    NewObject_callee["NewObject"]
    WarGameService_SaveScreenshot -->|"call"| NewObject_callee
    None_callee[""]
    WarGameService_SaveScreenshot --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_SaveScreenshot --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_SaveScreenshot -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_SaveScreenshot --->|"indirect"| None_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_SaveScreenshot -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    WarGameService_SaveScreenshot --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_SaveScreenshot --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    WarGameService_SaveScreenshot -->|"call"| CallVoidMethod_callee
    None_callee[""]
    WarGameService_SaveScreenshot --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_SaveScreenshot -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_SaveScreenshot --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_SaveScreenshot --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x425e04` | No | No |  |
| `NewObject` | `_JNIEnv` | `0x31cd30` | `0x425e2c` | No | Yes | NewObject |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x425e48` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x425e5c` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x425e80` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x425e90` | Yes | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x425e94` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x425ea8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x425ecc` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x425ee8` | No | Yes | CallVoidMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x425ef8` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x425f1c` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x425f2c` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x425f50` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d690` | — | — | INDIRECTION | No | Yes |
| `0x8a2b60` | — | — | DATA | No | Yes |
| `0x425dd4` | LIB_ScreenshotSetData | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | WarGameService_SaveScreenshot | — | WRITE | Yes | Yes |
