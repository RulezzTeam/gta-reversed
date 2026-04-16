# Function: `WarGameService_SaveToCloud`

| Property | Value |
| -------- | ----- |
| **Address** | `0x424b64` |
| **Signature** | `void WarGameService_SaveToCloud(uchar * data, int sizeInBytes)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x424b64` .. `0x424cf3` |

## Function Metadata

**Comment:**

war_game_service.cpp:424
DWARF DIE: 241927
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x424b64
 * Signature: void WarGameService_SaveToCloud(uchar * data, int sizeInBytes)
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
 * TYPE: uchar * | uchar
 * TYPE: int | int
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jbyteArray.conflict _jbyteArray * | typedef jbyteArray.conflict _jbyteArray
 */

/* war_game_service.cpp:424
   DWARF DIE: 241927
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarGameService_SaveToCloud(uchar *data,int sizeInBytes)

{
  jboolean jVar1;
  JNIEnv_conflict *pJVar2;
  jbyteArray_conflict p_Var3;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jbyteArray.conflict buffer@[???] */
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
  p_Var3 = (*pJVar2->functions->NewByteArray)(pJVar2,sizeInBytes);
                    /* Begin: inline void SetByteArrayRegion(_JNIEnv * this, jbyteArray.conflict
                       array, jsize start, jsize len, jbyte * buf) */
  (*pJVar2->functions->SetByteArrayRegion)(pJVar2,p_Var3,0,sizeInBytes,(jbyte *)data);
  _JNIEnv::CallVoidMethod(pJVar2,s_warGameService,s_saveToCloud,p_Var3);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*pJVar2->functions->DeleteLocalRef)(pJVar2,(jobject_conflict)p_Var3);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar1 = (*pJVar2->functions->ExceptionCheck)(pJVar2);
  if (jVar1 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x1b2);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
                    /* WARNING: Could not recover jumptable at 0x00424cdc. Too many branches */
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
| 0 | `0x424b8c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9bdc90, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x424b8c` | **CBRANCH** | `` | `(ram, 0x424c20, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x424b90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x424b90` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x424b90` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x424b90` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x424b90` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x424b90` | **INDIRECT** | `(ram, 0x9bdd18, 8)` | `(ram, 0x9bdd18, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x424bb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, ...` | Direct function call |
| 9 | `0x424bb8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x424bb8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x424bb8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x424bb8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x424bb8` | **INDIRECT** | `(ram, 0x9bdd18, 8)` | `(ram, 0x9bdd18, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x424bc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 15 | `0x424bc4` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x424bd0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x424bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x424bd4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x424bd4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x424bd4` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x424bd4` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x424bd4` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x424bd4` | **INDIRECT** | `(ram, 0x9bdd18, 8)` | `(ram, 0x9bdd18, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x424bdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 25 | `0x424bdc` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x424be4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x424be4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x424be8` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x424be8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x424be8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x424be8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x424be8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x424be8` | **INDIRECT** | `(ram, 0x9bdd18, 8)` | `(ram, 0x9bdd18, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x424bf0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x424bf0` | **CBRANCH** | `` | `(ram, 0x424c20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x424c0c` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000008d, 8), (unique...` | Direct function call |
| 37 | `0x424c0c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x424c0c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x424c0c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x424c0c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x424c0c` | **INDIRECT** | `(ram, 0x9bdd18, 8)` | `(ram, 0x9bdd18, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x424c0c` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 43 | `0x424c0c` | **COPY** | `(unique, 0x100000a5, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 44 | `0x424c10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 45 | `0x424c10` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x424c18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x424c18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x424c1c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x424c1c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x424c1c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x424c1c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x424c1c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x424c1c` | **INDIRECT** | `(ram, 0x9bdd18, 8)` | `(ram, 0x9bdd18, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x424c20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 55 | `0x424c20` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x424c20` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x424c20` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x424c20` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x424c20` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x424c20` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x424c20` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x424c20` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x424c20` | **INDIRECT** | `(ram, 0x9bdd18, 8)` | `(ram, 0x9bdd18, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x424c20` | **MULTIEQUAL** | `(ram, 0x9bdd18, 8)` | `(ram, 0x9bdd18, 8), (ram, 0x9bdd18, 8), (ram, 0x9bdd18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x424c28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 66 | `0x424c28` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x424c30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x424c30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x580, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x424c34` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Indirect (virtual/computed) function call |
| 70 | `0x424c34` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x424c34` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x424c34` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x424c34` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x424c34` | **INDIRECT** | `(ram, 0x9bdd18, 8)` | `(ram, 0x9bdd18, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x424c38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 76 | `0x424c38` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x424c48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x424c48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x680, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x424c58` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 80 | `0x424c58` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x424c58` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x424c58` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x424c58` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x424c58` | **INDIRECT** | `(ram, 0x9bdd18, 8)` | `(ram, 0x9bdd18, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x424c58` | **CAST** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 86 | `0x424c74` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, ...` | Direct function call |
| 87 | `0x424c74` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x424c74` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x424c74` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x424c74` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x424c74` | **INDIRECT** | `(ram, 0x9bdd18, 8)` | `(ram, 0x9bdd18, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x424c78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 93 | `0x424c78` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x424c84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x424c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x424c88` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000013d, 8)` | Indirect (virtual/computed) function call |
| 97 | `0x424c88` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x424c88` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x424c88` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x424c88` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x424c88` | **INDIRECT** | `(ram, 0x9bdd18, 8)` | `(ram, 0x9bdd18, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x424c88` | **CAST** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 103 | `0x424c8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 104 | `0x424c8c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x424c94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x424c94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x424c98` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 108 | `0x424c98` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x424c98` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x424c98` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x424c98` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x424c98` | **INDIRECT** | `(ram, 0x9bdd18, 8)` | `(ram, 0x9bdd18, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x424ca0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 114 | `0x424ca0` | **CBRANCH** | `` | `(ram, 0x424ce0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x424cbc` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000009d, 8), (unique...` | Direct function call |
| 116 | `0x424cbc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x424cbc` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x424cbc` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x424cbc` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x424cbc` | **INDIRECT** | `(ram, 0x9bdd18, 8)` | `(ram, 0x9bdd18, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x424cbc` | **COPY** | `(unique, 0x1000009d, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 122 | `0x424cbc` | **COPY** | `(unique, 0x100000ad, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 123 | `0x424cc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 124 | `0x424cc0` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x424cd0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x424cd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x424cdc` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 128 | `0x424cdc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 129 | `0x424cdc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x424cdc` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 131 | `0x424cdc` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x424cdc` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 133 | `0x424cdc` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x424cdc` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 135 | `0x424cdc` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x424cdc` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |
| 137 | `0x424cdc` | **INDIRECT** | `(ram, 0x9bdd18, 8)` | `(ram, 0x9bdd18, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x424cdc` | **COPY** | `(ram, 0x9bdd18, 8)` | `(ram, 0x9bdd18, 8)` | Direct copy/assignment of a value |
| 139 | `0x424cf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 140 | `0x424cf0` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 141 | `0x424cf0` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 142 | `0x424cf0` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 143 | `0x424cf0` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |
| 144 | `0x424cf0` | **COPY** | `(ram, 0x9bdd18, 8)` | `(ram, 0x9bdd18, 8)` | Direct copy/assignment of a value |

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
| jVar1 | (register, 0x4000, 1) | ? | — | 76 | 79 | 3 |
| jVar1 | (register, 0x4000, 1) | ? | — | 163 | 166 | 3 |
| data | (register, 0x4000, 8) | ? | — | 707 | 707 | 0 |
| sizeInBytes | (register, 0x4008, 4) | ? | — | 121 | 135 | 14 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 38 | 695 | 657 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 112 | 705 | 593 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 121 | 708 | 587 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | uchar * | 1 |
| sizeInBytes | int | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 31

## Decompiler AST

Nodes: 297 | Edges: 296

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x424b64 | — |
| block_1 | BlockNode | B1 | 0x424b90 | — |
| block_2 | BlockNode | B2 | 0x424bf4 | — |
| block_3 | BlockNode | B3 | 0x424c20 | — |
| block_4 | BlockNode | B4 | 0x424ce0 | — |
| block_5 | BlockNode | B5 | 0x424ca4 | — |
| stmt_0 | StmtNode | assignment | 0x424b8c | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x9bdc90, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x424b8c | 1 |
| expr_3 | ExprNode | None (ram, 0x424c20, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x424b90 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x424b90 | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x424b90 | 4 |
| expr_9 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x424b90 | 5 |
| expr_11 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x424b90 | 6 |
| expr_13 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x424b90 | 7 |
| expr_15 | ExprNode | (ram, 0x9bdd18, 8) (ram, 0x9bdd18, 8), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | call | 0x424bb8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc... | — | — |
| stmt_18 | StmtNode | assignment | 0x424bb8 | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x424bb8 | 10 |
| expr_21 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x424bb8 | 11 |
| expr_23 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x424bb8 | 12 |
| expr_25 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x424bb8 | 13 |
| expr_27 | ExprNode | (ram, 0x9bdd18, 8) (ram, 0x9bdd18, 8), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | load | 0x424bc4 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x424bc4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x424bd0 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x424bd0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x424bd4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x424bd4 | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x42, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x424bd4 | 20 |
| expr_41 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x424bd4 | 21 |
| expr_43 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x424bd4 | 22 |
| expr_45 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x424bd4 | 23 |
| expr_47 | ExprNode | (ram, 0x9bdd18, 8) (ram, 0x9bdd18, 8), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | load | 0x424bdc | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x424bdc | 25 |
| expr_51 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x424be4 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x424be4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_56 | StmtNode | call | 0x424be8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x424be8 | 29 |
| expr_59 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x4c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x424be8 | 30 |
| expr_61 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x4c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x424be8 | 31 |
| expr_63 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x4c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x424be8 | 32 |
| expr_65 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x4c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x424be8 | 33 |
| expr_67 | ExprNode | (ram, 0x9bdd18, 8) (ram, 0x9bdd18, 8), (const, 0x4c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x424bf0 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x424bf0 | 35 |
| expr_71 | ExprNode | None (ram, 0x424c20, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x424c0c | 36 |
| expr_73 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000008d, 8), (unique, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x424c0c | 37 |
| expr_75 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x66, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x424c0c | 38 |
| expr_77 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x66, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x424c0c | 39 |
| expr_79 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x66, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x424c0c | 40 |
| expr_81 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x66, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x424c0c | 41 |
| expr_83 | ExprNode | (ram, 0x9bdd18, 8) (ram, 0x9bdd18, 8), (const, 0x66, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x424c0c | 42 |
| expr_85 | ExprNode | (unique, 0x1000008d, 8) (const, 0x8371e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x424c0c | 43 |
| expr_87 | ExprNode | (unique, 0x100000a5, 8) (const, 0x8386aa, 8) | — | — |
| stmt_88 | StmtNode | load | 0x424c10 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x424c10 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x424c18 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x424c18 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_96 | StmtNode | call | 0x424c1c | 48 |
| expr_97 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x424c1c | 49 |
| expr_99 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x424c1c | 50 |
| expr_101 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x6e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x424c1c | 51 |
| expr_103 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x6e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x424c1c | 52 |
| expr_105 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x6e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x424c1c | 53 |
| expr_107 | ExprNode | (ram, 0x9bdd18, 8) (ram, 0x9bdd18, 8), (const, 0x6e, 4) | — | — |
| stmt_108 | StmtNode | call | 0x424c20 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x424c20 | 55 |
| expr_111 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x70, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x424c20 | 56 |
| expr_113 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x424c20 | 57 |
| expr_115 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x70, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x424c20 | 58 |
| expr_117 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x424c20 | 59 |
| expr_119 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x70, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x424c20 | 60 |
| expr_121 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x424c20 | 61 |
| expr_123 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x70, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x424c20 | 62 |
| expr_125 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x424c20 | 63 |
| expr_127 | ExprNode | (ram, 0x9bdd18, 8) (ram, 0x9bdd18, 8), (const, 0x70, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x424c20 | 64 |
| expr_129 | ExprNode | (ram, 0x9bdd18, 8) (ram, 0x9bdd18, 8), (ram, 0x9bdd18, 8), (ram, 0x9bdd18, 8) | — | — |
| stmt_130 | StmtNode | load | 0x424c28 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x424c28 | 66 |
| expr_133 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x424c30 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x424c30 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x580, 8) | — | — |
| stmt_138 | StmtNode | call | 0x424c34 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_140 | StmtNode | assignment | 0x424c34 | 70 |
| expr_141 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x79, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x424c34 | 71 |
| expr_143 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x79, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x424c34 | 72 |
| expr_145 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x79, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x424c34 | 73 |
| expr_147 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x79, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x424c34 | 74 |
| expr_149 | ExprNode | (ram, 0x9bdd18, 8) (ram, 0x9bdd18, 8), (const, 0x79, 4) | — | — |
| stmt_150 | StmtNode | load | 0x424c38 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x424c38 | 76 |
| expr_153 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x424c48 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x424c48 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x680, 8) | — | — |
| stmt_158 | StmtNode | call | 0x424c58 | 79 |
| expr_159 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co... | — | — |
| stmt_160 | StmtNode | assignment | 0x424c58 | 80 |
| expr_161 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x87, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x424c58 | 81 |
| expr_163 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x87, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x424c58 | 82 |
| expr_165 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x87, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x424c58 | 83 |
| expr_167 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x87, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x424c58 | 84 |
| expr_169 | ExprNode | (ram, 0x9bdd18, 8) (ram, 0x9bdd18, 8), (const, 0x87, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x424c58 | 85 |
| expr_171 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | call | 0x424c74 | 86 |
| expr_173 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9... | — | — |
| stmt_174 | StmtNode | assignment | 0x424c74 | 87 |
| expr_175 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x92, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x424c74 | 88 |
| expr_177 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x92, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x424c74 | 89 |
| expr_179 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x92, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x424c74 | 90 |
| expr_181 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x92, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x424c74 | 91 |
| expr_183 | ExprNode | (ram, 0x9bdd18, 8) (ram, 0x9bdd18, 8), (const, 0x92, 4) | — | — |
| stmt_184 | StmtNode | load | 0x424c78 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x424c78 | 93 |
| expr_187 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x424c84 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x424c84 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_192 | StmtNode | call | 0x424c88 | 96 |
| expr_193 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000013d, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x424c88 | 97 |
| expr_195 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x9b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x424c88 | 98 |
| expr_197 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x9b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x424c88 | 99 |
| expr_199 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x9b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x424c88 | 100 |
| expr_201 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x9b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x424c88 | 101 |
| expr_203 | ExprNode | (ram, 0x9bdd18, 8) (ram, 0x9bdd18, 8), (const, 0x9b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x424c88 | 102 |
| expr_205 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | load | 0x424c8c | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x424c8c | 104 |
| expr_209 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x424c94 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x424c94 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_214 | StmtNode | call | 0x424c98 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x424c98 | 108 |
| expr_217 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xa3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x424c98 | 109 |
| expr_219 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xa3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x424c98 | 110 |
| expr_221 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xa3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x424c98 | 111 |
| expr_223 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xa3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x424c98 | 112 |
| expr_225 | ExprNode | (ram, 0x9bdd18, 8) (ram, 0x9bdd18, 8), (const, 0xa3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x424ca0 | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x424ca0 | 114 |
| expr_229 | ExprNode | None (ram, 0x424ce0, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | call | 0x424cbc | 115 |
| expr_231 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000009d, 8), (unique, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x424cbc | 116 |
| expr_233 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xbd, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x424cbc | 117 |
| expr_235 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xbd, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x424cbc | 118 |
| expr_237 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xbd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x424cbc | 119 |
| expr_239 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xbd, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x424cbc | 120 |
| expr_241 | ExprNode | (ram, 0x9bdd18, 8) (ram, 0x9bdd18, 8), (const, 0xbd, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x424cbc | 121 |
| expr_243 | ExprNode | (unique, 0x1000009d, 8) (const, 0x8371e0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x424cbc | 122 |
| expr_245 | ExprNode | (unique, 0x100000ad, 8) (const, 0x8386aa, 8) | — | — |
| stmt_246 | StmtNode | load | 0x424cc0 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x424cc0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | load | 0x424cd0 | 125 |
| expr_251 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x424cd0 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_254 | StmtNode | call | 0x424cdc | 127 |
| expr_255 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | return | 0x424cdc | 128 |
| expr_257 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x424cdc | 129 |
| expr_259 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xd9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x424cdc | 130 |
| expr_261 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x424cdc | 131 |
| expr_263 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xd9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x424cdc | 132 |
| expr_265 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x424cdc | 133 |
| expr_267 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xd9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x424cdc | 134 |
| expr_269 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x424cdc | 135 |
| expr_271 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xd9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x424cdc | 136 |
| expr_273 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x424cdc | 137 |
| expr_275 | ExprNode | (ram, 0x9bdd18, 8) (ram, 0x9bdd18, 8), (const, 0xd9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x424cdc | 138 |
| expr_277 | ExprNode | (ram, 0x9bdd18, 8) (ram, 0x9bdd18, 8) | — | — |
| stmt_278 | StmtNode | return | 0x424cf0 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x424cf0 | 140 |
| expr_281 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x424cf0 | 141 |
| expr_283 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x424cf0 | 142 |
| expr_285 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x424cf0 | 143 |
| expr_287 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x424cf0 | 144 |
| expr_289 | ExprNode | (ram, 0x9bdd18, 8) (ram, 0x9bdd18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x424b8c | (unique, 0x31400, 1) = int_equal((ram, 0x9bdc90, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9bdc90, 8), (const, 0x0, 8) | inferred |
| 1 | 0x424b8c | if ((unique, 0x31400, 1)) goto (ram, 0x424c20, 1) |  | (ram, 0x424c20, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x424b90 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x424b90 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x26, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x26, 4) | inferred |
| 4 | 0x424b90 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x26, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x26, 4) | inferred |
| 5 | 0x424b90 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x26, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x26, 4) | inferred |
| 6 | 0x424b90 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x26, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x26, 4) | inferred |
| 7 | 0x424b90 | (ram, 0x9bdd18, 8) = indirect((ram, 0x9bdd18, 8), (const, 0x26, 4)) | (ram, 0x9bdd18, 8) | (ram, 0x9bdd18, 8), (const, 0x26, 4) | inferred |
| 8 | 0x424bb8 | (register, 0x4000, 8) = (ram, 0x31cd30, 8)((register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdd08, 8), (ram, 0x9b60c0, 8)) | (register, 0x4000, 8) | (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram... | inferred |
| 9 | 0x424bb8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x36, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x36, 4) | inferred |
| 10 | 0x424bb8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x36, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x36, 4) | inferred |
| 11 | 0x424bb8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x36, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x36, 4) | inferred |
| 12 | 0x424bb8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x36, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x36, 4) | inferred |
| 13 | 0x424bb8 | (ram, 0x9bdd18, 8) = indirect((ram, 0x9bdd18, 8), (const, 0x36, 4)) | (ram, 0x9bdd18, 8) | (ram, 0x9bdd18, 8), (const, 0x36, 4) | inferred |
| 14 | 0x424bc4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 15 | 0x424bc4 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x424bd0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x424bd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa8, 8) | inferred |
| 18 | 0x424bd4 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x424bd4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x42, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x42, 4) | inferred |
| 20 | 0x424bd4 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x42, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x42, 4) | inferred |
| 21 | 0x424bd4 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x42, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x42, 4) | inferred |
| 22 | 0x424bd4 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x42, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x42, 4) | inferred |
| 23 | 0x424bd4 | (ram, 0x9bdd18, 8) = indirect((ram, 0x9bdd18, 8), (const, 0x42, 4)) | (ram, 0x9bdd18, 8) | (ram, 0x9bdd18, 8), (const, 0x42, 4) | inferred |
| 24 | 0x424bdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 25 | 0x424bdc | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x424be4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x424be4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 28 | 0x424be8 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x424be8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x4c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x4c, 4) | inferred |
| 30 | 0x424be8 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x4c, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x4c, 4) | inferred |
| 31 | 0x424be8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x4c, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x4c, 4) | inferred |
| 32 | 0x424be8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x4c, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x4c, 4) | inferred |
| 33 | 0x424be8 | (ram, 0x9bdd18, 8) = indirect((ram, 0x9bdd18, 8), (const, 0x4c, 4)) | (ram, 0x9bdd18, 8) | (ram, 0x9bdd18, 8), (const, 0x4c, 4) | inferred |
| 34 | 0x424bf0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 35 | 0x424bf0 | if ((unique, 0x31500, 1)) goto (ram, 0x424c20, 1) |  | (ram, 0x424c20, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x424c0c | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000008d, 8), (unique, 0x100000a5, 8), (const, 0xc8, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000008d, 8), (uniq... | inferred |
| 37 | 0x424c0c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x66, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x66, 4) | inferred |
| 38 | 0x424c0c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x66, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x66, 4) | inferred |
| 39 | 0x424c0c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x66, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x66, 4) | inferred |
| 40 | 0x424c0c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x66, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x66, 4) | inferred |
| 41 | 0x424c0c | (ram, 0x9bdd18, 8) = indirect((ram, 0x9bdd18, 8), (const, 0x66, 4)) | (ram, 0x9bdd18, 8) | (ram, 0x9bdd18, 8), (const, 0x66, 4) | inferred |
| 42 | 0x424c0c | (unique, 0x1000008d, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000008d, 8) | (const, 0x8371e0, 8) | inferred |
| 43 | 0x424c0c | (unique, 0x100000a5, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x100000a5, 8) | (const, 0x8386aa, 8) | inferred |
| 44 | 0x424c10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 45 | 0x424c10 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x424c18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x424c18 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 48 | 0x424c1c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x424c1c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6e, 4) | inferred |
| 50 | 0x424c1c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x6e, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x6e, 4) | inferred |
| 51 | 0x424c1c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x6e, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x6e, 4) | inferred |
| 52 | 0x424c1c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x6e, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x6e, 4) | inferred |
| 53 | 0x424c1c | (ram, 0x9bdd18, 8) = indirect((ram, 0x9bdd18, 8), (const, 0x6e, 4)) | (ram, 0x9bdd18, 8) | (ram, 0x9bdd18, 8), (const, 0x6e, 4) | inferred |
| 54 | 0x424c20 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 55 | 0x424c20 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x70, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x70, 4) | inferred |
| 56 | 0x424c20 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 57 | 0x424c20 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x70, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x70, 4) | inferred |
| 58 | 0x424c20 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 59 | 0x424c20 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x70, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x70, 4) | inferred |
| 60 | 0x424c20 | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 61 | 0x424c20 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x70, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x70, 4) | inferred |
| 62 | 0x424c20 | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 63 | 0x424c20 | (ram, 0x9bdd18, 8) = indirect((ram, 0x9bdd18, 8), (const, 0x70, 4)) | (ram, 0x9bdd18, 8) | (ram, 0x9bdd18, 8), (const, 0x70, 4) | inferred |
| 64 | 0x424c20 | (ram, 0x9bdd18, 8) = phi((ram, 0x9bdd18, 8), (ram, 0x9bdd18, 8), (ram, 0x9bdd18, 8)) | (ram, 0x9bdd18, 8) | (ram, 0x9bdd18, 8), (ram, 0x9bdd18, 8), (ram, 0x9bdd18, 8) | inferred |
| 65 | 0x424c28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 66 | 0x424c28 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x424c30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x424c30 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x580, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x580, 8) | inferred |
| 69 | 0x424c34 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 70 | 0x424c34 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x79, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x79, 4) | inferred |
| 71 | 0x424c34 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x79, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x79, 4) | inferred |
| 72 | 0x424c34 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x79, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x79, 4) | inferred |
| 73 | 0x424c34 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x79, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x79, 4) | inferred |
| 74 | 0x424c34 | (ram, 0x9bdd18, 8) = indirect((ram, 0x9bdd18, 8), (const, 0x79, 4)) | (ram, 0x9bdd18, 8) | (ram, 0x9bdd18, 8), (const, 0x79, 4) | inferred |
| 75 | 0x424c38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 76 | 0x424c38 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x424c48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x424c48 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x680, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x680, 8) | inferred |
| 79 | 0x424c58 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 4), (unique, 0x10000135, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 80 | 0x424c58 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x87, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x87, 4) | inferred |
| 81 | 0x424c58 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x87, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x87, 4) | inferred |
| 82 | 0x424c58 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x87, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x87, 4) | inferred |
| 83 | 0x424c58 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x87, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x87, 4) | inferred |
| 84 | 0x424c58 | (ram, 0x9bdd18, 8) = indirect((ram, 0x9bdd18, 8), (const, 0x87, 4)) | (ram, 0x9bdd18, 8) | (ram, 0x9bdd18, 8), (const, 0x87, 4) | inferred |
| 85 | 0x424c58 | (unique, 0x10000135, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x424c74 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdd18, 8), (register, 0x4000, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram... | inferred |
| 87 | 0x424c74 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x92, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x92, 4) | inferred |
| 88 | 0x424c74 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x92, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x92, 4) | inferred |
| 89 | 0x424c74 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x92, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x92, 4) | inferred |
| 90 | 0x424c74 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x92, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x92, 4) | inferred |
| 91 | 0x424c74 | (ram, 0x9bdd18, 8) = indirect((ram, 0x9bdd18, 8), (const, 0x92, 4)) | (ram, 0x9bdd18, 8) | (ram, 0x9bdd18, 8), (const, 0x92, 4) | inferred |
| 92 | 0x424c78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 93 | 0x424c78 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x424c84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x424c84 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 96 | 0x424c88 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000013d, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000013d, 8) | inferred |
| 97 | 0x424c88 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x9b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x9b, 4) | inferred |
| 98 | 0x424c88 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x9b, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x9b, 4) | inferred |
| 99 | 0x424c88 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x9b, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x9b, 4) | inferred |
| 100 | 0x424c88 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x9b, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x9b, 4) | inferred |
| 101 | 0x424c88 | (ram, 0x9bdd18, 8) = indirect((ram, 0x9bdd18, 8), (const, 0x9b, 4)) | (ram, 0x9bdd18, 8) | (ram, 0x9bdd18, 8), (const, 0x9b, 4) | inferred |
| 102 | 0x424c88 | (unique, 0x1000013d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x424c8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 104 | 0x424c8c | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x424c94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x424c94 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 107 | 0x424c98 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x424c98 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xa3, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xa3, 4) | inferred |
| 109 | 0x424c98 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xa3, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xa3, 4) | inferred |
| 110 | 0x424c98 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xa3, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xa3, 4) | inferred |
| 111 | 0x424c98 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xa3, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xa3, 4) | inferred |
| 112 | 0x424c98 | (ram, 0x9bdd18, 8) = indirect((ram, 0x9bdd18, 8), (const, 0xa3, 4)) | (ram, 0x9bdd18, 8) | (ram, 0x9bdd18, 8), (const, 0xa3, 4) | inferred |
| 113 | 0x424ca0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 114 | 0x424ca0 | if ((unique, 0x31500, 1)) goto (ram, 0x424ce0, 1) |  | (ram, 0x424ce0, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x424cbc | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000009d, 8), (unique, 0x100000ad, 8), (const, 0x1b2, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000009d, 8), (uniq... | inferred |
| 116 | 0x424cbc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xbd, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xbd, 4) | inferred |
| 117 | 0x424cbc | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xbd, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xbd, 4) | inferred |
| 118 | 0x424cbc | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xbd, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xbd, 4) | inferred |
| 119 | 0x424cbc | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xbd, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xbd, 4) | inferred |
| 120 | 0x424cbc | (ram, 0x9bdd18, 8) = indirect((ram, 0x9bdd18, 8), (const, 0xbd, 4)) | (ram, 0x9bdd18, 8) | (ram, 0x9bdd18, 8), (const, 0xbd, 4) | inferred |
| 121 | 0x424cbc | (unique, 0x1000009d, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000009d, 8) | (const, 0x8371e0, 8) | inferred |
| 122 | 0x424cbc | (unique, 0x100000ad, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x100000ad, 8) | (const, 0x8386aa, 8) | inferred |
| 123 | 0x424cc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 124 | 0x424cc0 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x424cd0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x424cd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 127 | 0x424cdc | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x424cdc | return  |  | (const, 0x1, 4) | inferred |
| 129 | 0x424cdc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xd9, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xd9, 4) | inferred |
| 130 | 0x424cdc | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 131 | 0x424cdc | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xd9, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xd9, 4) | inferred |
| 132 | 0x424cdc | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 133 | 0x424cdc | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xd9, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xd9, 4) | inferred |
| 134 | 0x424cdc | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 135 | 0x424cdc | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xd9, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xd9, 4) | inferred |
| 136 | 0x424cdc | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |
| 137 | 0x424cdc | (ram, 0x9bdd18, 8) = indirect((ram, 0x9bdd18, 8), (const, 0xd9, 4)) | (ram, 0x9bdd18, 8) | (ram, 0x9bdd18, 8), (const, 0xd9, 4) | inferred |
| 138 | 0x424cdc | (ram, 0x9bdd18, 8) = copy((ram, 0x9bdd18, 8)) | (ram, 0x9bdd18, 8) | (ram, 0x9bdd18, 8) | inferred |
| 139 | 0x424cf0 | return  |  | (const, 0x0, 8) | inferred |
| 140 | 0x424cf0 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 141 | 0x424cf0 | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 142 | 0x424cf0 | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 143 | 0x424cf0 | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |
| 144 | 0x424cf0 | (ram, 0x9bdd18, 8) = copy((ram, 0x9bdd18, 8)) | (ram, 0x9bdd18, 8) | (ram, 0x9bdd18, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x424b64\n0x424b8c"]
    BB1["Block 1\n0x424b90\n0x424bf0"]
    BB2["Block 2\n0x424bf4\n0x424c1c"]
    BB3["Block 3\n0x424c20\n0x424ca0"]
    BB4["Block 4\n0x424ce0\n0x424cf0"]
    BB5["Block 5\n0x424ca4\n0x424cdc"]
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
| 0 | 0x424b64 | 0x424b8c | 0 | 2 |
| 1 | 0x424b90 | 0x424bf0 | 1 | 2 |
| 2 | 0x424bf4 | 0x424c1c | 1 | 1 |
| 3 | 0x424c20 | 0x424ca0 | 3 | 2 |
| 4 | 0x424ce0 | 0x424cf0 | 1 | 0 |
| 5 | 0x424ca4 | 0x424cdc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x424b64\n0x424b8f"]
    BB1["Block 1\n0x424b90\n0x424bf3"]
    BB2["Block 2\n0x424bf4\n0x424c1f"]
    BB3["Block 3\n0x424c20\n0x424ca3"]
    BB4["Block 4\n0x424ca4\n0x424cdf"]
    BB5["Block 5\n0x424ce0\n0x424cf3"]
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
| 0 | 0x424b64 | 0x424b8f | 11 |
| 1 | 0x424b90 | 0x424bf3 | 25 |
| 2 | 0x424bf4 | 0x424c1f | 11 |
| 3 | 0x424c20 | 0x424ca3 | 33 |
| 4 | 0x424ca4 | 0x424cdf | 15 |
| 5 | 0x424ce0 | 0x424cf3 | 5 |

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
| parameter | data | uchar * |
| parameter | sizeInBytes | int |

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
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WarGameService_SaveToCloud["WarGameService_SaveToCloud"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_SaveToCloud -->|"call"| NVThreadGetCurrentJNIEnv_callee
    NewObject_callee["NewObject"]
    WarGameService_SaveToCloud -->|"call"| NewObject_callee
    None_callee[""]
    WarGameService_SaveToCloud --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_SaveToCloud --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_SaveToCloud -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_SaveToCloud --->|"indirect"| None_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_SaveToCloud -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    WarGameService_SaveToCloud --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_SaveToCloud --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    WarGameService_SaveToCloud -->|"call"| CallVoidMethod_callee
    None_callee[""]
    WarGameService_SaveToCloud --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_SaveToCloud --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_SaveToCloud -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_SaveToCloud --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x424b90` | No | No |  |
| `NewObject` | `_JNIEnv` | `0x31cd30` | `0x424bb8` | No | Yes | NewObject |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x424bd4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x424be8` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x424c0c` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x424c1c` | Yes | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x424c20` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x424c34` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x424c58` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x424c74` | No | Yes | CallVoidMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x424c88` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x424c98` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x424cbc` | No | Yes | __android_log_print |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x424cdc` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d5a8` | — | — | INDIRECTION | No | Yes |
| `0x8a27c0` | — | — | DATA | No | Yes |
| `0x424b60` | LIB_GameServiceSaveToCloud | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | WarGameService_SaveToCloud | — | WRITE | Yes | Yes |
