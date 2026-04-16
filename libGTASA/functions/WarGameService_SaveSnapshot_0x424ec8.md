# Function: `WarGameService_SaveSnapshot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x424ec8` |
| **Signature** | `void WarGameService_SaveSnapshot(char * name, char * description, uchar * data, int dataLength, int playedMS)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x424ec8` .. `0x4250bb` |

## Function Metadata

**Comment:**

war_game_service.cpp:587
DWARF DIE: 241df5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x424ec8
 * Signature: void WarGameService_SaveSnapshot(char * name, char * description, uchar * data, int dataLength, int playedMS)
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
 * TYPE: uchar * | uchar
 * TYPE: int | int
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: typedef jbyteArray.conflict _jbyteArray * | typedef jbyteArray.conflict _jbyteArray
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* war_game_service.cpp:587
   DWARF DIE: 241df5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarGameService_SaveSnapshot
               (char *name,char *description,uchar *data,int dataLength,int playedMS)

{
  jboolean jVar1;
  JNIEnv_conflict *pJVar2;
  jstring_conflict p_Var3;
  jstring_conflict p_Var4;
  jbyteArray_conflict p_Var5;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict nameString@[???]
                       Unresolved local var: jstring.conflict descriptionString@[???]
                       Unresolved local var: jbyteArray.conflict buffer@[???]
                       Unresolved local var: jlong jplayedMS@[???] */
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
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var4 = (*pJVar2->functions->NewStringUTF)(pJVar2,description);
                    /* Begin: inline jbyteArray.conflict NewByteArray(_JNIEnv * this, jsize length)
                        */
  p_Var5 = (*pJVar2->functions->NewByteArray)(pJVar2,dataLength);
                    /* Begin: inline void SetByteArrayRegion(_JNIEnv * this, jbyteArray.conflict
                       array, jsize start, jsize len, jbyte * buf) */
  (*pJVar2->functions->SetByteArrayRegion)(pJVar2,p_Var5,0,dataLength,(jbyte *)data);
  _JNIEnv::CallVoidMethod
            (pJVar2,s_warGameService,s_saveSnapshot,p_Var3,p_Var4,p_Var5,(long)playedMS);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar1 = (*pJVar2->functions->ExceptionCheck)(pJVar2);
  if (jVar1 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",599);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
    (*pJVar2->functions->ExceptionDescribe)(pJVar2);
  }
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*pJVar2->functions->DeleteLocalRef)(pJVar2,(jobject_conflict)p_Var5);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*pJVar2->functions->DeleteLocalRef)(pJVar2,(jobject_conflict)p_Var3);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
                    /* WARNING: Could not recover jumptable at 0x004250b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pJVar2->functions->DeleteLocalRef)(pJVar2,(jobject_conflict)p_Var4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x424f00` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9bdc90, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x424f00` | **CBRANCH** | `` | `(ram, 0x424f94, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x424f04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x424f04` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x424f04` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x424f04` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x424f04` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x424f04` | **INDIRECT** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x424f2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, ...` | Direct function call |
| 9 | `0x424f2c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x424f2c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x424f2c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x424f2c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x424f2c` | **INDIRECT** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x424f38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 15 | `0x424f38` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x424f44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x424f44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x424f48` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x424f48` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x424f48` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x424f48` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x424f48` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x424f48` | **INDIRECT** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x424f50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 25 | `0x424f50` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x424f58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x424f58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x424f5c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x424f5c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x424f5c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x424f5c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x424f5c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x424f5c` | **INDIRECT** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x424f64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x424f64` | **CBRANCH** | `` | `(ram, 0x424f94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x424f80` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000b1, 8), (unique...` | Direct function call |
| 37 | `0x424f80` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x424f80` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x424f80` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x424f80` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x424f80` | **INDIRECT** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x424f80` | **COPY** | `(unique, 0x100000b1, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 43 | `0x424f80` | **COPY** | `(unique, 0x100000c9, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 44 | `0x424f84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 45 | `0x424f84` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x424f8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x424f8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x424f90` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x424f90` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x424f90` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x424f90` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x424f90` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x424f90` | **INDIRECT** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x424f94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 55 | `0x424f94` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x424f94` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x424f94` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x424f94` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x424f94` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x424f94` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x424f94` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x424f94` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x424f94` | **INDIRECT** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x424f94` | **MULTIEQUAL** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8), (ram, 0x9bdd40, 8), (ram, 0x9bdd40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x424f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 66 | `0x424f9c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x424fa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x424fa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x424fa8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x424fa8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x424fa8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x424fa8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x424fa8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x424fa8` | **INDIRECT** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x424fac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 76 | `0x424fac` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x424fbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x424fbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x424fc0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 80 | `0x424fc0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x424fc0` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x424fc0` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x424fc0` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x424fc0` | **INDIRECT** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x424fc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 86 | `0x424fc4` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x424fd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x424fd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x580, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x424fd8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4018, 4)` | Indirect (virtual/computed) function call |
| 90 | `0x424fd8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x424fd8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x424fd8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x424fd8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x424fd8` | **INDIRECT** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x424fdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 96 | `0x424fdc` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x424fec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x424fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x680, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x424ffc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 100 | `0x424ffc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x424ffc` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x424ffc` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x424ffc` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x424ffc` | **INDIRECT** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x424ffc` | **CAST** | `(unique, 0x10000199, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 106 | `0x42500c` | **INT_SEXT** | `(register, 0x4030, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x425024` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, ...` | Direct function call |
| 108 | `0x425024` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x425024` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x425024` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x425024` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x425024` | **INDIRECT** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x425028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 114 | `0x425028` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x425030` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x425030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x425034` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 118 | `0x425034` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x425034` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x425034` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x425034` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x425034` | **INDIRECT** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x42503c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 124 | `0x42503c` | **CBRANCH** | `` | `(ram, 0x42506c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x425058` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000c1, 8), (unique...` | Direct function call |
| 126 | `0x425058` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x425058` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x425058` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x425058` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x425058` | **INDIRECT** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x425058` | **COPY** | `(unique, 0x100000c1, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 132 | `0x425058` | **COPY** | `(unique, 0x100000d1, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 133 | `0x42505c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 134 | `0x42505c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x425064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x425064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x425068` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 138 | `0x425068` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x425068` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x425068` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x425068` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x425068` | **INDIRECT** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x42506c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000169, 8)` | Load value from memory address |
| 144 | `0x42506c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x42506c` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x42506c` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x42506c` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x42506c` | **MULTIEQUAL** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8), (ram, 0x9bdd40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x42506c` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x425078` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x425078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x42507c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100001a1, 8)` | Indirect (virtual/computed) function call |
| 153 | `0x42507c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x42507c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x42507c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x42507c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x42507c` | **INDIRECT** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x42507c` | **CAST** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 159 | `0x425080` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 160 | `0x425080` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x42508c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x42508c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x425090` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100001a9, 8)` | Indirect (virtual/computed) function call |
| 164 | `0x425090` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x425090` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x425090` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x425090` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x425090` | **INDIRECT** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x425090` | **CAST** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 170 | `0x425094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 171 | `0x425094` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4250a4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x4250a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4250b8` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x100001b1, 8)` | Indirect (virtual/computed) function call |
| 175 | `0x4250b8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 176 | `0x4250b8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4250b8` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 178 | `0x4250b8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4250b8` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 180 | `0x4250b8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4250b8` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 182 | `0x4250b8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4250b8` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |
| 184 | `0x4250b8` | **INDIRECT** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4250b8` | **COPY** | `(ram, 0x9bdd40, 8)` | `(ram, 0x9bdd40, 8)` | Direct copy/assignment of a value |
| 186 | `0x4250b8` | **CAST** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| description | (register, 0x4008, 8) | ? | — | 143 | 143 | 0 |
| data | (register, 0x4010, 8) | ? | — | 995 | 995 | 0 |
| dataLength | (register, 0x4018, 4) | ? | — | 153 | 167 | 14 |
| playedMS | (register, 0x4020, 4) | ? | — | 173 | 173 | 0 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 133 | 997 | 864 |
| p_Var4 | (register, 0x4000, 8) | ? | — | 143 | 998 | 855 |
| p_Var5 | (register, 0x4000, 8) | ? | — | 153 | 996 | 843 |
| jVar1 | (register, 0x4000, 1) | ? | — | 88 | 91 | 3 |
| jVar1 | (register, 0x4000, 1) | ? | — | 189 | 192 | 3 |
| name | (register, 0x4000, 8) | ? | — | 133 | 133 | 0 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 50 | 975 | 925 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 124 | 993 | 869 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| description | char * | 1 |
| data | uchar * | 1 |
| dataLength | int | 1 |
| playedMS | int | 1 |
| name | char * | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 48

## Decompiler AST

Nodes: 381 | Edges: 380

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x424ec8 | — |
| block_1 | BlockNode | B1 | 0x424f04 | — |
| block_2 | BlockNode | B2 | 0x424f68 | — |
| block_3 | BlockNode | B3 | 0x424f94 | — |
| block_4 | BlockNode | B4 | 0x425040 | — |
| block_5 | BlockNode | B5 | 0x42506c | — |
| stmt_0 | StmtNode | assignment | 0x424f00 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x9bdc90, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x424f00 | 1 |
| expr_3 | ExprNode | None (ram, 0x424f94, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x424f04 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x424f04 | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x32, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x424f04 | 4 |
| expr_9 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x32, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x424f04 | 5 |
| expr_11 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x32, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x424f04 | 6 |
| expr_13 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x424f04 | 7 |
| expr_15 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | call | 0x424f2c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc... | — | — |
| stmt_18 | StmtNode | assignment | 0x424f2c | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x42, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x424f2c | 10 |
| expr_21 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x42, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x424f2c | 11 |
| expr_23 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x42, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x424f2c | 12 |
| expr_25 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x42, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x424f2c | 13 |
| expr_27 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8), (const, 0x42, 4) | — | — |
| stmt_28 | StmtNode | load | 0x424f38 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x424f38 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x424f44 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x424f44 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x424f48 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x424f48 | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x4e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x424f48 | 20 |
| expr_41 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x4e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x424f48 | 21 |
| expr_43 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x424f48 | 22 |
| expr_45 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x424f48 | 23 |
| expr_47 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8), (const, 0x4e, 4) | — | — |
| stmt_48 | StmtNode | load | 0x424f50 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x424f50 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x424f58 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x424f58 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_56 | StmtNode | call | 0x424f5c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x424f5c | 29 |
| expr_59 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x58, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x424f5c | 30 |
| expr_61 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x58, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x424f5c | 31 |
| expr_63 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x424f5c | 32 |
| expr_65 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x58, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x424f5c | 33 |
| expr_67 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8), (const, 0x58, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x424f64 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x424f64 | 35 |
| expr_71 | ExprNode | None (ram, 0x424f94, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x424f80 | 36 |
| expr_73 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000b1, 8), (unique, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x424f80 | 37 |
| expr_75 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x72, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x424f80 | 38 |
| expr_77 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x72, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x424f80 | 39 |
| expr_79 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x72, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x424f80 | 40 |
| expr_81 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x72, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x424f80 | 41 |
| expr_83 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8), (const, 0x72, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x424f80 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b1, 8) (const, 0x8371e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x424f80 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c9, 8) (const, 0x8386aa, 8) | — | — |
| stmt_88 | StmtNode | load | 0x424f84 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x424f84 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x424f8c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x424f8c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_96 | StmtNode | call | 0x424f90 | 48 |
| expr_97 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x424f90 | 49 |
| expr_99 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x7a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x424f90 | 50 |
| expr_101 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x7a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x424f90 | 51 |
| expr_103 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x7a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x424f90 | 52 |
| expr_105 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x7a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x424f90 | 53 |
| expr_107 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8), (const, 0x7a, 4) | — | — |
| stmt_108 | StmtNode | call | 0x424f94 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x424f94 | 55 |
| expr_111 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x7c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x424f94 | 56 |
| expr_113 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x424f94 | 57 |
| expr_115 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x7c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x424f94 | 58 |
| expr_117 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x424f94 | 59 |
| expr_119 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x7c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x424f94 | 60 |
| expr_121 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x424f94 | 61 |
| expr_123 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x7c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x424f94 | 62 |
| expr_125 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x424f94 | 63 |
| expr_127 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8), (const, 0x7c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x424f94 | 64 |
| expr_129 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8), (ram, 0x9bdd40, 8), (ram, 0x9bdd40, 8) | — | — |
| stmt_130 | StmtNode | load | 0x424f9c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x424f9c | 66 |
| expr_133 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x424fa4 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x424fa4 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_138 | StmtNode | call | 0x424fa8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_140 | StmtNode | assignment | 0x424fa8 | 70 |
| expr_141 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x85, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x424fa8 | 71 |
| expr_143 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x85, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x424fa8 | 72 |
| expr_145 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x85, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x424fa8 | 73 |
| expr_147 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x85, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x424fa8 | 74 |
| expr_149 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8), (const, 0x85, 4) | — | — |
| stmt_150 | StmtNode | load | 0x424fac | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x424fac | 76 |
| expr_153 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x424fbc | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x424fbc | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_158 | StmtNode | call | 0x424fc0 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_160 | StmtNode | assignment | 0x424fc0 | 80 |
| expr_161 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x8f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x424fc0 | 81 |
| expr_163 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x8f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x424fc0 | 82 |
| expr_165 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x8f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x424fc0 | 83 |
| expr_167 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x8f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x424fc0 | 84 |
| expr_169 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8), (const, 0x8f, 4) | — | — |
| stmt_170 | StmtNode | load | 0x424fc4 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x424fc4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x424fd4 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x424fd4 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x580, 8) | — | — |
| stmt_178 | StmtNode | call | 0x424fd8 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_180 | StmtNode | assignment | 0x424fd8 | 90 |
| expr_181 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x99, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x424fd8 | 91 |
| expr_183 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x99, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x424fd8 | 92 |
| expr_185 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x99, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x424fd8 | 93 |
| expr_187 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x99, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x424fd8 | 94 |
| expr_189 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8), (const, 0x99, 4) | — | — |
| stmt_190 | StmtNode | load | 0x424fdc | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x424fdc | 96 |
| expr_193 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | load | 0x424fec | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x424fec | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x680, 8) | — | — |
| stmt_198 | StmtNode | call | 0x424ffc | 99 |
| expr_199 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co... | — | — |
| stmt_200 | StmtNode | assignment | 0x424ffc | 100 |
| expr_201 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xa7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x424ffc | 101 |
| expr_203 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xa7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x424ffc | 102 |
| expr_205 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xa7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x424ffc | 103 |
| expr_207 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xa7, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x424ffc | 104 |
| expr_209 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8), (const, 0xa7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x424ffc | 105 |
| expr_211 | ExprNode | (unique, 0x10000199, 8) (register, 0x4010, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x42500c | 106 |
| expr_213 | ExprNode | (register, 0x4030, 8) (register, 0x4020, 4) | — | — |
| stmt_214 | StmtNode | call | 0x425024 | 107 |
| expr_215 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9... | — | — |
| stmt_216 | StmtNode | assignment | 0x425024 | 108 |
| expr_217 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xb5, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x425024 | 109 |
| expr_219 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xb5, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x425024 | 110 |
| expr_221 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xb5, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x425024 | 111 |
| expr_223 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xb5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x425024 | 112 |
| expr_225 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8), (const, 0xb5, 4) | — | — |
| stmt_226 | StmtNode | load | 0x425028 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x425028 | 114 |
| expr_229 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x425030 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x425030 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_234 | StmtNode | call | 0x425034 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x425034 | 118 |
| expr_237 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xbd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x425034 | 119 |
| expr_239 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xbd, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x425034 | 120 |
| expr_241 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xbd, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x425034 | 121 |
| expr_243 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xbd, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x425034 | 122 |
| expr_245 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8), (const, 0xbd, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x42503c | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x42503c | 124 |
| expr_249 | ExprNode | None (ram, 0x42506c, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | call | 0x425058 | 125 |
| expr_251 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000c1, 8), (unique, 0... | — | — |
| stmt_252 | StmtNode | assignment | 0x425058 | 126 |
| expr_253 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xd7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x425058 | 127 |
| expr_255 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xd7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x425058 | 128 |
| expr_257 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xd7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x425058 | 129 |
| expr_259 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xd7, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x425058 | 130 |
| expr_261 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8), (const, 0xd7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x425058 | 131 |
| expr_263 | ExprNode | (unique, 0x100000c1, 8) (const, 0x8371e0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x425058 | 132 |
| expr_265 | ExprNode | (unique, 0x100000d1, 8) (const, 0x8386aa, 8) | — | — |
| stmt_266 | StmtNode | load | 0x42505c | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x42505c | 134 |
| expr_269 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | load | 0x425064 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x425064 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_274 | StmtNode | call | 0x425068 | 137 |
| expr_275 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x425068 | 138 |
| expr_277 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xdf, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x425068 | 139 |
| expr_279 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xdf, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x425068 | 140 |
| expr_281 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xdf, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x425068 | 141 |
| expr_283 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xdf, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x425068 | 142 |
| expr_285 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8), (const, 0xdf, 4) | — | — |
| stmt_286 | StmtNode | load | 0x42506c | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000169, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x42506c | 144 |
| expr_289 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x42506c | 145 |
| expr_291 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x42506c | 146 |
| expr_293 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x42506c | 147 |
| expr_295 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x42506c | 148 |
| expr_297 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8), (ram, 0x9bdd40, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x42506c | 149 |
| expr_299 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x425078 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x425078 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_304 | StmtNode | call | 0x42507c | 152 |
| expr_305 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100001a1, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x42507c | 153 |
| expr_307 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xe8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x42507c | 154 |
| expr_309 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xe8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x42507c | 155 |
| expr_311 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xe8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x42507c | 156 |
| expr_313 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xe8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x42507c | 157 |
| expr_315 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8), (const, 0xe8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x42507c | 158 |
| expr_317 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | load | 0x425080 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x425080 | 160 |
| expr_321 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | load | 0x42508c | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x42508c | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_326 | StmtNode | call | 0x425090 | 163 |
| expr_327 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100001a9, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x425090 | 164 |
| expr_329 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xf1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x425090 | 165 |
| expr_331 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xf1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x425090 | 166 |
| expr_333 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0xf1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x425090 | 167 |
| expr_335 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0xf1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x425090 | 168 |
| expr_337 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8), (const, 0xf1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x425090 | 169 |
| expr_339 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | load | 0x425094 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x425094 | 171 |
| expr_343 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | load | 0x4250a4 | 172 |
| expr_345 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4250a4 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_348 | StmtNode | call | 0x4250b8 | 174 |
| expr_349 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x100001b1, 8) | — | — |
| stmt_350 | StmtNode | return | 0x4250b8 | 175 |
| expr_351 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4250b8 | 176 |
| expr_353 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x118, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4250b8 | 177 |
| expr_355 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4250b8 | 178 |
| expr_357 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x118, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4250b8 | 179 |
| expr_359 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4250b8 | 180 |
| expr_361 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x118, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4250b8 | 181 |
| expr_363 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4250b8 | 182 |
| expr_365 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x118, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4250b8 | 183 |
| expr_367 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4250b8 | 184 |
| expr_369 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8), (const, 0x118, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4250b8 | 185 |
| expr_371 | ExprNode | (ram, 0x9bdd40, 8) (ram, 0x9bdd40, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4250b8 | 186 |
| expr_373 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x424f00 | (unique, 0x31400, 1) = int_equal((ram, 0x9bdc90, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9bdc90, 8), (const, 0x0, 8) | inferred |
| 1 | 0x424f00 | if ((unique, 0x31400, 1)) goto (ram, 0x424f94, 1) |  | (ram, 0x424f94, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x424f04 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x424f04 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x32, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x32, 4) | inferred |
| 4 | 0x424f04 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x32, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x32, 4) | inferred |
| 5 | 0x424f04 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x32, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x32, 4) | inferred |
| 6 | 0x424f04 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x32, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x32, 4) | inferred |
| 7 | 0x424f04 | (ram, 0x9bdd40, 8) = indirect((ram, 0x9bdd40, 8), (const, 0x32, 4)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8), (const, 0x32, 4) | inferred |
| 8 | 0x424f2c | (register, 0x4000, 8) = (ram, 0x31cd30, 8)((register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdd08, 8), (ram, 0x9b60c0, 8)) | (register, 0x4000, 8) | (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram... | inferred |
| 9 | 0x424f2c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x42, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x42, 4) | inferred |
| 10 | 0x424f2c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x42, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x42, 4) | inferred |
| 11 | 0x424f2c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x42, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x42, 4) | inferred |
| 12 | 0x424f2c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x42, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x42, 4) | inferred |
| 13 | 0x424f2c | (ram, 0x9bdd40, 8) = indirect((ram, 0x9bdd40, 8), (const, 0x42, 4)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8), (const, 0x42, 4) | inferred |
| 14 | 0x424f38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 15 | 0x424f38 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x424f44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x424f44 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa8, 8) | inferred |
| 18 | 0x424f48 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x424f48 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x4e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x4e, 4) | inferred |
| 20 | 0x424f48 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x4e, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x4e, 4) | inferred |
| 21 | 0x424f48 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x4e, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x4e, 4) | inferred |
| 22 | 0x424f48 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x4e, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x4e, 4) | inferred |
| 23 | 0x424f48 | (ram, 0x9bdd40, 8) = indirect((ram, 0x9bdd40, 8), (const, 0x4e, 4)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8), (const, 0x4e, 4) | inferred |
| 24 | 0x424f50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 25 | 0x424f50 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x424f58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x424f58 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 28 | 0x424f5c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x424f5c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x58, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x58, 4) | inferred |
| 30 | 0x424f5c | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x58, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x58, 4) | inferred |
| 31 | 0x424f5c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x58, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x58, 4) | inferred |
| 32 | 0x424f5c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x58, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x58, 4) | inferred |
| 33 | 0x424f5c | (ram, 0x9bdd40, 8) = indirect((ram, 0x9bdd40, 8), (const, 0x58, 4)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8), (const, 0x58, 4) | inferred |
| 34 | 0x424f64 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 35 | 0x424f64 | if ((unique, 0x31500, 1)) goto (ram, 0x424f94, 1) |  | (ram, 0x424f94, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x424f80 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x100000b1, 8), (unique, 0x100000c9, 8), (const, 0xc8, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000b1, 8), (uniq... | inferred |
| 37 | 0x424f80 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x72, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x72, 4) | inferred |
| 38 | 0x424f80 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x72, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x72, 4) | inferred |
| 39 | 0x424f80 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x72, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x72, 4) | inferred |
| 40 | 0x424f80 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x72, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x72, 4) | inferred |
| 41 | 0x424f80 | (ram, 0x9bdd40, 8) = indirect((ram, 0x9bdd40, 8), (const, 0x72, 4)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8), (const, 0x72, 4) | inferred |
| 42 | 0x424f80 | (unique, 0x100000b1, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x100000b1, 8) | (const, 0x8371e0, 8) | inferred |
| 43 | 0x424f80 | (unique, 0x100000c9, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x100000c9, 8) | (const, 0x8386aa, 8) | inferred |
| 44 | 0x424f84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 45 | 0x424f84 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x424f8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x424f8c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 48 | 0x424f90 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x424f90 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x7a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x7a, 4) | inferred |
| 50 | 0x424f90 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x7a, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x7a, 4) | inferred |
| 51 | 0x424f90 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x7a, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x7a, 4) | inferred |
| 52 | 0x424f90 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x7a, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x7a, 4) | inferred |
| 53 | 0x424f90 | (ram, 0x9bdd40, 8) = indirect((ram, 0x9bdd40, 8), (const, 0x7a, 4)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8), (const, 0x7a, 4) | inferred |
| 54 | 0x424f94 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 55 | 0x424f94 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x7c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x7c, 4) | inferred |
| 56 | 0x424f94 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 57 | 0x424f94 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x7c, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x7c, 4) | inferred |
| 58 | 0x424f94 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 59 | 0x424f94 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x7c, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x7c, 4) | inferred |
| 60 | 0x424f94 | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 61 | 0x424f94 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x7c, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x7c, 4) | inferred |
| 62 | 0x424f94 | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 63 | 0x424f94 | (ram, 0x9bdd40, 8) = indirect((ram, 0x9bdd40, 8), (const, 0x7c, 4)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8), (const, 0x7c, 4) | inferred |
| 64 | 0x424f94 | (ram, 0x9bdd40, 8) = phi((ram, 0x9bdd40, 8), (ram, 0x9bdd40, 8), (ram, 0x9bdd40, 8)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8), (ram, 0x9bdd40, 8), (ram, 0x9bdd40, 8) | inferred |
| 65 | 0x424f9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 66 | 0x424f9c | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x424fa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x424fa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 69 | 0x424fa8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x424fa8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x85, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x85, 4) | inferred |
| 71 | 0x424fa8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x85, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x85, 4) | inferred |
| 72 | 0x424fa8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x85, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x85, 4) | inferred |
| 73 | 0x424fa8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x85, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x85, 4) | inferred |
| 74 | 0x424fa8 | (ram, 0x9bdd40, 8) = indirect((ram, 0x9bdd40, 8), (const, 0x85, 4)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8), (const, 0x85, 4) | inferred |
| 75 | 0x424fac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 76 | 0x424fac | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x424fbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x424fbc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 79 | 0x424fc0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 80 | 0x424fc0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x8f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x8f, 4) | inferred |
| 81 | 0x424fc0 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x8f, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x8f, 4) | inferred |
| 82 | 0x424fc0 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x8f, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x8f, 4) | inferred |
| 83 | 0x424fc0 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x8f, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x8f, 4) | inferred |
| 84 | 0x424fc0 | (ram, 0x9bdd40, 8) = indirect((ram, 0x9bdd40, 8), (const, 0x8f, 4)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8), (const, 0x8f, 4) | inferred |
| 85 | 0x424fc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 86 | 0x424fc4 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x424fd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x424fd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x580, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x580, 8) | inferred |
| 89 | 0x424fd8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4018, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4018, 4) | inferred |
| 90 | 0x424fd8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x99, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x99, 4) | inferred |
| 91 | 0x424fd8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x99, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x99, 4) | inferred |
| 92 | 0x424fd8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x99, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x99, 4) | inferred |
| 93 | 0x424fd8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x99, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x99, 4) | inferred |
| 94 | 0x424fd8 | (ram, 0x9bdd40, 8) = indirect((ram, 0x9bdd40, 8), (const, 0x99, 4)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8), (const, 0x99, 4) | inferred |
| 95 | 0x424fdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 96 | 0x424fdc | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x424fec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x424fec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x680, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x680, 8) | inferred |
| 99 | 0x424ffc | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0x4018, 4), (unique, 0x10000199, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 100 | 0x424ffc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xa7, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xa7, 4) | inferred |
| 101 | 0x424ffc | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xa7, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xa7, 4) | inferred |
| 102 | 0x424ffc | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xa7, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xa7, 4) | inferred |
| 103 | 0x424ffc | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xa7, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xa7, 4) | inferred |
| 104 | 0x424ffc | (ram, 0x9bdd40, 8) = indirect((ram, 0x9bdd40, 8), (const, 0xa7, 4)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8), (const, 0xa7, 4) | inferred |
| 105 | 0x424ffc | (unique, 0x10000199, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000199, 8) | (register, 0x4010, 8) | inferred |
| 106 | 0x42500c | (register, 0x4030, 8) = int_sext((register, 0x4020, 4)) | (register, 0x4030, 8) | (register, 0x4020, 4) | inferred |
| 107 | 0x425024 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdd40, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4030, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram... | inferred |
| 108 | 0x425024 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xb5, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xb5, 4) | inferred |
| 109 | 0x425024 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xb5, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xb5, 4) | inferred |
| 110 | 0x425024 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xb5, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xb5, 4) | inferred |
| 111 | 0x425024 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xb5, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xb5, 4) | inferred |
| 112 | 0x425024 | (ram, 0x9bdd40, 8) = indirect((ram, 0x9bdd40, 8), (const, 0xb5, 4)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8), (const, 0xb5, 4) | inferred |
| 113 | 0x425028 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 114 | 0x425028 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x425030 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x425030 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 117 | 0x425034 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x425034 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xbd, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xbd, 4) | inferred |
| 119 | 0x425034 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xbd, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xbd, 4) | inferred |
| 120 | 0x425034 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xbd, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xbd, 4) | inferred |
| 121 | 0x425034 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xbd, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xbd, 4) | inferred |
| 122 | 0x425034 | (ram, 0x9bdd40, 8) = indirect((ram, 0x9bdd40, 8), (const, 0xbd, 4)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8), (const, 0xbd, 4) | inferred |
| 123 | 0x42503c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 124 | 0x42503c | if ((unique, 0x31500, 1)) goto (ram, 0x42506c, 1) |  | (ram, 0x42506c, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x425058 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x100000c1, 8), (unique, 0x100000d1, 8), (const, 0x257, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000c1, 8), (uniq... | inferred |
| 126 | 0x425058 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xd7, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xd7, 4) | inferred |
| 127 | 0x425058 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xd7, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xd7, 4) | inferred |
| 128 | 0x425058 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xd7, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xd7, 4) | inferred |
| 129 | 0x425058 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xd7, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xd7, 4) | inferred |
| 130 | 0x425058 | (ram, 0x9bdd40, 8) = indirect((ram, 0x9bdd40, 8), (const, 0xd7, 4)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8), (const, 0xd7, 4) | inferred |
| 131 | 0x425058 | (unique, 0x100000c1, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x100000c1, 8) | (const, 0x8371e0, 8) | inferred |
| 132 | 0x425058 | (unique, 0x100000d1, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x100000d1, 8) | (const, 0x8386aa, 8) | inferred |
| 133 | 0x42505c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 134 | 0x42505c | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x425064 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x425064 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 137 | 0x425068 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x425068 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xdf, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xdf, 4) | inferred |
| 139 | 0x425068 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xdf, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xdf, 4) | inferred |
| 140 | 0x425068 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xdf, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xdf, 4) | inferred |
| 141 | 0x425068 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xdf, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xdf, 4) | inferred |
| 142 | 0x425068 | (ram, 0x9bdd40, 8) = indirect((ram, 0x9bdd40, 8), (const, 0xdf, 4)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8), (const, 0xdf, 4) | inferred |
| 143 | 0x42506c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000169, 8) | exact |
| 144 | 0x42506c | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 145 | 0x42506c | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 146 | 0x42506c | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 147 | 0x42506c | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 148 | 0x42506c | (ram, 0x9bdd40, 8) = phi((ram, 0x9bdd40, 8), (ram, 0x9bdd40, 8)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8), (ram, 0x9bdd40, 8) | inferred |
| 149 | 0x42506c | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x425078 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x425078 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 152 | 0x42507c | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100001a1, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100001a1, 8) | inferred |
| 153 | 0x42507c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xe8, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xe8, 4) | inferred |
| 154 | 0x42507c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xe8, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xe8, 4) | inferred |
| 155 | 0x42507c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xe8, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xe8, 4) | inferred |
| 156 | 0x42507c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xe8, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xe8, 4) | inferred |
| 157 | 0x42507c | (ram, 0x9bdd40, 8) = indirect((ram, 0x9bdd40, 8), (const, 0xe8, 4)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8), (const, 0xe8, 4) | inferred |
| 158 | 0x42507c | (unique, 0x100001a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8) | inferred |
| 159 | 0x425080 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 160 | 0x425080 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x42508c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x42508c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 163 | 0x425090 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100001a9, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100001a9, 8) | inferred |
| 164 | 0x425090 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xf1, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xf1, 4) | inferred |
| 165 | 0x425090 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xf1, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xf1, 4) | inferred |
| 166 | 0x425090 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0xf1, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0xf1, 4) | inferred |
| 167 | 0x425090 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0xf1, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0xf1, 4) | inferred |
| 168 | 0x425090 | (ram, 0x9bdd40, 8) = indirect((ram, 0x9bdd40, 8), (const, 0xf1, 4)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8), (const, 0xf1, 4) | inferred |
| 169 | 0x425090 | (unique, 0x100001a9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8) | inferred |
| 170 | 0x425094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 171 | 0x425094 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4250a4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x4250a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 174 | 0x4250b8 | (register, 0x4010, 8)((register, 0x4000, 8), (unique, 0x100001b1, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x100001b1, 8) | inferred |
| 175 | 0x4250b8 | return  |  | (const, 0x1, 4) | inferred |
| 176 | 0x4250b8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x118, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x118, 4) | inferred |
| 177 | 0x4250b8 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 178 | 0x4250b8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x118, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x118, 4) | inferred |
| 179 | 0x4250b8 | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 180 | 0x4250b8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x118, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x118, 4) | inferred |
| 181 | 0x4250b8 | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 182 | 0x4250b8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x118, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x118, 4) | inferred |
| 183 | 0x4250b8 | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |
| 184 | 0x4250b8 | (ram, 0x9bdd40, 8) = indirect((ram, 0x9bdd40, 8), (const, 0x118, 4)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8), (const, 0x118, 4) | inferred |
| 185 | 0x4250b8 | (ram, 0x9bdd40, 8) = copy((ram, 0x9bdd40, 8)) | (ram, 0x9bdd40, 8) | (ram, 0x9bdd40, 8) | inferred |
| 186 | 0x4250b8 | (unique, 0x100001b1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x424ec8\n0x424f00"]
    BB1["Block 1\n0x424f04\n0x424f64"]
    BB2["Block 2\n0x424f68\n0x424f90"]
    BB3["Block 3\n0x424f94\n0x42503c"]
    BB4["Block 4\n0x425040\n0x425068"]
    BB5["Block 5\n0x42506c\n0x4250b8"]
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
| 0 | 0x424ec8 | 0x424f00 | 0 | 2 |
| 1 | 0x424f04 | 0x424f64 | 1 | 2 |
| 2 | 0x424f68 | 0x424f90 | 1 | 1 |
| 3 | 0x424f94 | 0x42503c | 3 | 2 |
| 4 | 0x425040 | 0x425068 | 1 | 1 |
| 5 | 0x42506c | 0x4250b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x424ec8\n0x424f03"]
    BB1["Block 1\n0x424f04\n0x424f67"]
    BB2["Block 2\n0x424f68\n0x424f93"]
    BB3["Block 3\n0x424f94\n0x42503f"]
    BB4["Block 4\n0x425040\n0x42506b"]
    BB5["Block 5\n0x42506c\n0x4250bb"]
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
| 0 | 0x424ec8 | 0x424f03 | 15 |
| 1 | 0x424f04 | 0x424f67 | 25 |
| 2 | 0x424f68 | 0x424f93 | 11 |
| 3 | 0x424f94 | 0x42503f | 43 |
| 4 | 0x425040 | 0x42506b | 11 |
| 5 | 0x42506c | 0x4250bb | 20 |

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
| parameter | description | char * |
| parameter | data | uchar * |
| parameter | dataLength | int |
| parameter | playedMS | int |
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
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    WarGameService_SaveSnapshot["WarGameService_SaveSnapshot"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_SaveSnapshot -->|"call"| NVThreadGetCurrentJNIEnv_callee
    NewObject_callee["NewObject"]
    WarGameService_SaveSnapshot -->|"call"| NewObject_callee
    None_callee[""]
    WarGameService_SaveSnapshot --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_SaveSnapshot --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_SaveSnapshot -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_SaveSnapshot --->|"indirect"| None_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_SaveSnapshot -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    WarGameService_SaveSnapshot --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_SaveSnapshot --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_SaveSnapshot --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_SaveSnapshot --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    WarGameService_SaveSnapshot -->|"call"| CallVoidMethod_callee
    None_callee[""]
    WarGameService_SaveSnapshot --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_SaveSnapshot -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_SaveSnapshot --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_SaveSnapshot --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_SaveSnapshot --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_SaveSnapshot --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x424f04` | No | No |  |
| `NewObject` | `_JNIEnv` | `0x31cd30` | `0x424f2c` | No | Yes | NewObject |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x424f48` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x424f5c` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x424f80` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x424f90` | Yes | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x424f94` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x424fa8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x424fc0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x424fd8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x424ffc` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x425024` | No | Yes | CallVoidMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x425034` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x425058` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x425068` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42507c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x425090` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x4250b8` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d5e8` | — | — | INDIRECTION | No | Yes |
| `0x8a28a8` | — | — | DATA | No | Yes |
| `0x424ec4` | LIB_GameServiceSaveSnapshot | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | WarGameService_SaveSnapshot | — | WRITE | Yes | Yes |
