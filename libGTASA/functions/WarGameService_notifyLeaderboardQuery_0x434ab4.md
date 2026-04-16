# Function: `WarGameService_notifyLeaderboardQuery`

| Property | Value |
| -------- | ----- |
| **Address** | `0x434ab4` |
| **Signature** | `void WarGameService_notifyLeaderboardQuery(JNIEnv.conflict * env, jobject.conflict clazz, jint queryId, jfloatArray.conflict scores, jobjectArray.conflict stringArray)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 146 |
| **Body Range** | `0x434ab4` .. `0x434cfb` |

## Function Metadata

**Comment:**

war_game_service.cpp:668
DWARF DIE: 251990
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x434ab4
 * Signature: void WarGameService_notifyLeaderboardQuery(JNIEnv.conflict * env, jobject.conflict clazz, jint queryId, jfloatArray.conflict scores, jobjectArray.conflict stringArray)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: AND_OnLeaderboardQuery @ 0x425798 | (global)
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: undefined8 * | undefined8
 * TYPE: char * * | char
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: ulong | ulong
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jint int32_t | typedef jint int32_t
 * TYPE: typedef jfloatArray.conflict _jfloatArray * | typedef jfloatArray.conflict _jfloatArray
 * TYPE: typedef jobjectArray.conflict _jobjectArray * | typedef jobjectArray.conflict _jobjectArray
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: jfloat * | jfloat
 * TYPE: uint | uint
 */

/* war_game_service.cpp:668
   DWARF DIE: 251990
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarGameService_notifyLeaderboardQuery
               (JNIEnv_conflict *env,jobject_conflict clazz,jint queryId,jfloatArray_conflict scores
               ,jobjectArray_conflict stringArray)

{
  undefined1[16] auVar1 [16];
  jboolean jVar2;
  uint count;
  jfloat *scores_00;
  char **names;
  undefined8 *puVar3;
  jobject_conflict p_Var4;
  char *pcVar5;
  jobject_conflict p_Var6;
  ulong uVar7;
  ulong uVar8;
  char **ppcVar9;
  undefined8 *puVar10;
  
                    /* Unresolved local var: float * myScores@[???]
                       Unresolved local var: int stringCount@[???]
                       Unresolved local var: char * * names@[???]
                       Unresolved local var: jstring.conflict * strings@[???] */
                    /* Begin: inline jfloat * GetFloatArrayElements(_JNIEnv * this,
                       jfloatArray.conflict array, jboolean * isCopy) */
  scores_00 = (*env->functions->GetFloatArrayElements)(env,scores,(jboolean *)0x0);
                    /* Begin: inline jsize GetArrayLength(_JNIEnv * this, jarray.conflict array) */
  count = (*env->functions->GetArrayLength)(env,(jarray_conflict)stringArray);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (long)(int)count;
  uVar7 = -(ulong)(count >> 0x1f) & 0xfffffff800000000 | (ulong)count << 3;
  if (SUB168(auVar1 * ZEXT816(8),8) != 0) {
    uVar7 = 0xffffffffffffffff;
  }
  uVar8 = (ulong)count;
  names = operator_new__(uVar7);
  puVar3 = operator_new__(uVar7);
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int i@[???] */
  if ((int)count < 1) {
    AND_OnLeaderboardQuery(queryId,count,scores_00,names);
  }
  else {
    uVar7 = 0;
    do {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: jstring.conflict s@[???]
                       Begin: inline jobject.conflict GetObjectArrayElement(_JNIEnv * this,
                       jobjectArray.conflict array, jsize index) */
      p_Var4 = (*env->functions->GetObjectArrayElement)(env,stringArray,(jsize)uVar7);
                    /* Begin: inline char * GetStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, jboolean * isCopy) */
      pcVar5 = (*env->functions->GetStringUTFChars)(env,(jstring_conflict)p_Var4,(jboolean *)0x0);
      names[uVar7] = pcVar5;
                    /* Begin: inline jobject.conflict NewGlobalRef(_JNIEnv * this, jobject.conflict
                       obj) */
      p_Var6 = (*env->functions->NewGlobalRef)(env,p_Var4);
      puVar3[uVar7] = p_Var6;
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
      (*env->functions->DeleteLocalRef)(env,p_Var4);
      uVar7 = uVar7 + 1;
    } while (uVar8 != uVar7);
    AND_OnLeaderboardQuery(queryId,count,scores_00,names);
                    /* Begin: lexical_block_3
                       Unresolved local var: int i@[???] */
    ppcVar9 = names;
    puVar10 = puVar3;
    if (0 < (int)count) {
      do {
                    /* Begin: inline void ReleaseStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, char * utf) */
        (*env->functions->ReleaseStringUTFChars)(env,(jstring_conflict)*puVar10,*ppcVar9);
                    /* Begin: inline void DeleteGlobalRef(_JNIEnv * this, jobject.conflict
                       globalRef) */
        (*env->functions->DeleteGlobalRef)(env,(jobject_conflict)*puVar10);
        uVar8 = uVar8 - 1;
        ppcVar9 = ppcVar9 + 1;
        puVar10 = puVar10 + 1;
      } while (uVar8 != 0);
    }
  }
  operator_delete__(puVar3);
  operator_delete__(names);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar2 = (*env->functions->ExceptionCheck)(env);
  if (jVar2 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x2b8);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
    (*env->functions->ExceptionDescribe)(env);
  }
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar2 = (*env->functions->ExceptionCheck)(env);
  if (jVar2 == '\0') {
    return;
  }
  __android_log_print(3,"OSWrapper","JNI Exception (line %d):",700);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
                    /* WARNING: Could not recover jumptable at 0x00434cdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*env->functions->ExceptionDescribe)(env);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x434ad4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 1 | `0x434ad4` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x434ae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x434ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x434aec` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4018, 8), ...` | Indirect (virtual/computed) function call |
| 5 | `0x434af0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 6 | `0x434af0` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x434b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x434b00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x558, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x434b04` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000231, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x434b04` | **CAST** | `(unique, 0x10000231, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 11 | `0x434b08` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x434b0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000239, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x434b0c` | **CAST** | `(unique, 0x10000239, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 14 | `0x434b14` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 15 | `0x434b14` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x8, 8)` | Zero-extend integer to a larger bit-width |
| 16 | `0x434b14` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 17 | `0x434b14` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x434b14` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x434b14` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 20 | `0x434b18` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8)` | Left bit shift |
| 21 | `0x434b18` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100000f0, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x434b18` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 23 | `0x434b18` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 24 | `0x434b18` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 25 | `0x434b18` | **INT_RIGHT** | `(unique, 0x100000f0, 4)` | `(register, 0x4000, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 26 | `0x434b1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x434b20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x434b20` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 29 | `0x434b20` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4048, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x434b28` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x434b2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 32 | `0x434b38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 33 | `0x434b44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000023d, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 34 | `0x434b44` | **CBRANCH** | `` | `(ram, 0x434c1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x434b44` | **CAST** | `(unique, 0x1000023d, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 36 | `0x434b48` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x434b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 38 | `0x434b4c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x434b4c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x434b5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x434b5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x434b60` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4020, 8), ...` | Indirect (virtual/computed) function call |
| 43 | `0x434b60` | **SUBPIECE** | `(unique, 0x100000f8, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x434b64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 45 | `0x434b64` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x434b74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x434b74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x434b7c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000241, 8)...` | Indirect (virtual/computed) function call |
| 49 | `0x434b7c` | **CAST** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 50 | `0x434b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 51 | `0x434b84` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x434b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000178, 8)` | Load value from memory address |
| 53 | `0x434b88` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x434b94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x434b94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x434b98` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x434b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 58 | `0x434b9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x434ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000190, 8)` | Load value from memory address |
| 60 | `0x434ba0` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x434bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x434bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x434bb0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 64 | `0x434bb4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x434bb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 66 | `0x434bbc` | **CBRANCH** | `` | `(ram, 0x434b4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x434bd0` | **CALL** | `` | `(ram, 0x425798, 8), (register, 0x4010, 4), (register, 0x4000, 4), (re...` | Direct function call |
| 68 | `0x434bd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000249, 4)` | Signed integer less-than (<) |
| 69 | `0x434bd8` | **CBRANCH** | `` | `(ram, 0x434c30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 70 | `0x434bd8` | **COPY** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 71 | `0x434bd8` | **COPY** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 72 | `0x434bd8` | **CAST** | `(unique, 0x10000249, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 73 | `0x434be4` | **LOAD** | `(unique, 0x1000024d, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 74 | `0x434be4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x434be4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000211, 8), (unique, 0x10000219, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x434be4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000221, 8), (unique, 0x10000229, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x434be4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000024d, 8)` | Type cast without changing bit representation |
| 78 | `0x434be8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 79 | `0x434be8` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x434bec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 81 | `0x434bec` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x434bf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x434bf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x434bf8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 85 | `0x434bfc` | **LOAD** | `(unique, 0x10000255, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 86 | `0x434bfc` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x434bfc` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000255, 8)` | Type cast without changing bit representation |
| 88 | `0x434c00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8)` | Load value from memory address |
| 89 | `0x434c00` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x434c08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x434c08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x434c0c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 93 | `0x434c10` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer subtraction |
| 94 | `0x434c14` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x434c14` | **CBRANCH** | `` | `(ram, 0x434be4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 96 | `0x434c14` | **COPY** | `(unique, 0x10000211, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 97 | `0x434c14` | **COPY** | `(unique, 0x10000221, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 98 | `0x434c2c` | **CALL** | `` | `(ram, 0x425798, 8), (register, 0x4010, 4), (register, 0x4000, 4), (re...` | Direct function call |
| 99 | `0x434c34` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 100 | `0x434c3c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 101 | `0x434c40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 102 | `0x434c40` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x434c48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x434c48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x434c4c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 106 | `0x434c54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 107 | `0x434c54` | **CBRANCH** | `` | `(ram, 0x434c84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 108 | `0x434c70` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000108, 8), (unique...` | Direct function call |
| 109 | `0x434c70` | **COPY** | `(unique, 0x10000108, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 110 | `0x434c70` | **COPY** | `(unique, 0x10000120, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 111 | `0x434c74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8)` | Load value from memory address |
| 112 | `0x434c74` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x434c7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x434c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x434c80` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 116 | `0x434c84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8)` | Load value from memory address |
| 117 | `0x434c84` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x434c8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x434c8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x434c90` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 121 | `0x434c98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 122 | `0x434c98` | **CBRANCH** | `` | `(ram, 0x434ce0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 123 | `0x434cb4` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000118, 8), (unique...` | Direct function call |
| 124 | `0x434cb4` | **COPY** | `(unique, 0x10000118, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 125 | `0x434cb4` | **COPY** | `(unique, 0x10000128, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 126 | `0x434cb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000200, 8)` | Load value from memory address |
| 127 | `0x434cb8` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x434cc8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x434cc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x434cdc` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 131 | `0x434cdc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 132 | `0x434cf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar3 | (register, 0x4000, 8) | ? | — | 110 | 1292 | 1182 |
| names | (register, 0x4000, 8) | ? | — | 106 | 1290 | 1184 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 145 | 152 | 7 |
| p_Var4 | (register, 0x4000, 8) | ? | — | 134 | 1296 | 1162 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 180 | 928 | 748 |
| uVar7 | (unique, 0x3d000, 8) | ? | — | 106 | 488 | 382 |
| uVar7 | (unique, 0x3d000, 8) | ? | — | 101 | 488 | 387 |
| uVar7 | (register, 0x4048, 8) | ? | — | 86 | 488 | 402 |
| uVar7 | (register, 0x40d0, 8) | ? | — | 180 | 1269 | 1089 |
| uVar7 | (register, 0x40d0, 8) | ? | — | 124 | 928 | 804 |
| p_Var6 | (register, 0x4000, 8) | ? | — | 161 | 167 | 6 |
| ppcVar9 | (unique, 0x10000211, 8) | ? | — | 923 | 1289 | 366 |
| ppcVar9 | (unique, 0x10000219, 8) | ? | — | 923 | 1290 | 367 |
| ppcVar9 | (register, 0x40b8, 8) | ? | — | 219 | 1272 | 1053 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 239 | 914 | 675 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 239 | 914 | 675 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 104 | 914 | 810 |
| puVar10 | (unique, 0x10000221, 8) | ? | — | 925 | 1291 | 366 |
| puVar10 | (unique, 0x10000229, 8) | ? | — | 925 | 1292 | 367 |
| puVar10 | (register, 0x40c0, 8) | ? | — | 216 | 1275 | 1059 |
| env | (register, 0x4000, 8) | ? | — | 54 | 1284 | 1230 |
| clazz | (register, 0x4008, 8) | ? | — | — | — | — |
| queryId | (register, 0x4010, 4) | ? | — | 200 | 413 | 213 |
| scores | (register, 0x4018, 8) | ? | — | 54 | 54 | 0 |
| stringArray | (register, 0x4020, 8) | ? | — | 134 | 1293 | 1159 |
| jVar2 | (register, 0x4000, 1) | ? | — | 256 | 259 | 3 |
| jVar2 | (register, 0x4000, 1) | ? | — | 298 | 301 | 3 |
| auVar1 | (unique, 0x84a00, 16) | ? | — | 68 | 70 | 2 |
| scores_00 | (register, 0x4000, 8) | ? | — | 54 | 413 | 359 |
| count | (register, 0x4000, 4) | ? | — | 64 | 1297 | 1233 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| env | JNIEnv.conflict * | 1 |
| clazz | typedef jobject.conflict _jobject * | 1 |
| queryId | typedef jint int32_t | 1 |
| scores | typedef jfloatArray.conflict _jfloatArray * | 1 |
| stringArray | typedef jobjectArray.conflict _jobjectArray * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (unique, 0x3d000, 8) | 0x434b20 | CALL@0x434b2c, CALL@0x434b38 |
| uVar7 | (register, 0x40d0, 8) | 0x434b4c | SUBPIECE@0x434b60, PTRADD@0x434b84, PTRADD@0x434b9c, INT_ADD@0x434bb4 |
| ppcVar9 | (register, 0x40b8, 8) | 0x434be4 | PTRADD@0x434be8, LOAD@0x434be8 |
| uVar8 | (register, 0x40a0, 8) | 0x434be4 | INT_SUB@0x434c10 |
| puVar10 | (register, 0x40c0, 8) | 0x434be4 | LOAD@0x434be4, PTRADD@0x434bfc, LOAD@0x434bfc |

### SSA Def-Use Graph

Nodes: 30 | Edges: 105

## Decompiler AST

Nodes: 280 | Edges: 279

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x434ab4 | — |
| block_1 | BlockNode | B1 | 0x434b20 | — |
| block_2 | BlockNode | B2 | 0x434b20 | — |
| block_3 | BlockNode | B3 | 0x434c1c | — |
| block_4 | BlockNode | B4 | 0x434b48 | — |
| block_5 | BlockNode | B5 | 0x434b4c | — |
| block_6 | BlockNode | B6 | 0x434bc0 | — |
| block_7 | BlockNode | B7 | 0x434be4 | — |
| block_8 | BlockNode | B8 | 0x434c30 | — |
| block_9 | BlockNode | B9 | 0x434c58 | — |
| block_10 | BlockNode | B10 | 0x434c84 | — |
| block_11 | BlockNode | B11 | 0x434c9c | — |
| block_12 | BlockNode | B12 | 0x434ce0 | — |
| stmt_0 | StmtNode | load | 0x434ad4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x434ad4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x434ae4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x434ae4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5e8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x434aec | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_10 | StmtNode | load | 0x434af0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x434af0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x434b00 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x434b00 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x558, 8) | — | — |
| stmt_18 | StmtNode | call | 0x434b04 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_20 | StmtNode | assignment | 0x434b04 | 10 |
| expr_21 | ExprNode | (unique, 0x10000231, 8) (register, 0x4020, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x434b08 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x434b0c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x10000239, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x434b0c | 13 |
| expr_27 | ExprNode | (unique, 0x10000239, 4) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x434b14 | 14 |
| expr_29 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x434b14 | 15 |
| expr_31 | ExprNode | (unique, 0x84b00, 16) (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x434b14 | 16 |
| expr_33 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_34 | StmtNode | assignment | 0x434b14 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x434b14 | 18 |
| expr_37 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x434b14 | 19 |
| expr_39 | ExprNode | (unique, 0x84a00, 8) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x434b18 | 20 |
| expr_41 | ExprNode | (unique, 0x67500, 8) (register, 0x40b0, 8), (const, 0x3, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x434b18 | 21 |
| expr_43 | ExprNode | (unique, 0x67600, 8) (unique, 0x100000f0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x434b18 | 22 |
| expr_45 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x434b18 | 23 |
| expr_47 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x434b18 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x434b18 | 25 |
| expr_51 | ExprNode | (unique, 0x100000f0, 4) (register, 0x4000, 4), (const, 0x1f, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x434b1c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x434b20 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x434b20 | 28 |
| expr_57 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x434b20 | 29 |
| expr_59 | ExprNode | (unique, 0x3d000, 8) (register, 0x4048, 8), (unique, 0x3d000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x434b28 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | call | 0x434b2c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_64 | StmtNode | call | 0x434b38 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x434b44 | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000023d, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x434b44 | 34 |
| expr_69 | ExprNode | None (ram, 0x434c1c, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x434b44 | 35 |
| expr_71 | ExprNode | (unique, 0x1000023d, 4) (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x434b48 | 36 |
| expr_73 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x434b4c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x434b4c | 38 |
| expr_77 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x434b4c | 39 |
| expr_79 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x434b5c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x434b5c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_84 | StmtNode | call | 0x434b60 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_86 | StmtNode | assignment | 0x434b60 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f8, 4) (register, 0x40d0, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | load | 0x434b64 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x434b64 | 45 |
| expr_91 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x434b74 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x434b74 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_96 | StmtNode | call | 0x434b7c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_98 | StmtNode | assignment | 0x434b7c | 49 |
| expr_99 | ExprNode | (unique, 0x10000241, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | store | 0x434b84 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x434b84 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x8... | — | — |
| stmt_104 | StmtNode | load | 0x434b88 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000178, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x434b88 | 53 |
| expr_107 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x434b94 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x434b94 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x434b98 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_114 | StmtNode | store | 0x434b9c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x434b9c | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x8... | — | — |
| stmt_118 | StmtNode | load | 0x434ba0 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000190, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x434ba0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x434bac | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x434bac | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_126 | StmtNode | call | 0x434bb0 | 63 |
| expr_127 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x434bb4 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x434bb8 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x434bbc | 66 |
| expr_133 | ExprNode | None (ram, 0x434b4c, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | call | 0x434bd0 | 67 |
| expr_135 | ExprNode | None (ram, 0x425798, 8), (register, 0x4010, 4), (register, 0x4000, 4), (regis... | — | — |
| stmt_136 | StmtNode | assignment | 0x434bd8 | 68 |
| expr_137 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000249, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x434bd8 | 69 |
| expr_139 | ExprNode | None (ram, 0x434c30, 1), (unique, 0x2400, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x434bd8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x434bd8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x434bd8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000249, 4) (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | load | 0x434be4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000024d, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x434be4 | 74 |
| expr_149 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x434be4 | 75 |
| expr_151 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000211, 8), (unique, 0x10000219, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x434be4 | 76 |
| expr_153 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000221, 8), (unique, 0x10000229, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x434be4 | 77 |
| expr_155 | ExprNode | (register, 0x4008, 8) (unique, 0x1000024d, 8) | — | — |
| stmt_156 | StmtNode | load | 0x434be8 | 78 |
| expr_157 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x434be8 | 79 |
| expr_159 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | load | 0x434bec | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x434bec | 81 |
| expr_163 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x434bf4 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x434bf4 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x550, 8) | — | — |
| stmt_168 | StmtNode | call | 0x434bf8 | 84 |
| expr_169 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_170 | StmtNode | load | 0x434bfc | 85 |
| expr_171 | ExprNode | (unique, 0x10000255, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x434bfc | 86 |
| expr_173 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x434bfc | 87 |
| expr_175 | ExprNode | (register, 0x4008, 8) (unique, 0x10000255, 8) | — | — |
| stmt_176 | StmtNode | load | 0x434c00 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x434c00 | 89 |
| expr_179 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x434c08 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x434c08 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb0, 8) | — | — |
| stmt_184 | StmtNode | call | 0x434c0c | 92 |
| expr_185 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x434c10 | 93 |
| expr_187 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x434c14 | 94 |
| expr_189 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x434c14 | 95 |
| expr_191 | ExprNode | None (ram, 0x434be4, 1), (unique, 0x31400, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x434c14 | 96 |
| expr_193 | ExprNode | (unique, 0x10000211, 8) (register, 0x40b8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x434c14 | 97 |
| expr_195 | ExprNode | (unique, 0x10000221, 8) (register, 0x40c0, 8) | — | — |
| stmt_196 | StmtNode | call | 0x434c2c | 98 |
| expr_197 | ExprNode | None (ram, 0x425798, 8), (register, 0x4010, 4), (register, 0x4000, 4), (regis... | — | — |
| stmt_198 | StmtNode | call | 0x434c34 | 99 |
| expr_199 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | call | 0x434c3c | 100 |
| expr_201 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | load | 0x434c40 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x434c40 | 102 |
| expr_205 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x434c48 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x434c48 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_210 | StmtNode | call | 0x434c4c | 105 |
| expr_211 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x434c54 | 106 |
| expr_213 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x434c54 | 107 |
| expr_215 | ExprNode | None (ram, 0x434c84, 1), (unique, 0x31500, 1) | — | — |
| stmt_216 | StmtNode | call | 0x434c70 | 108 |
| expr_217 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000108, 8), (unique, 0... | — | — |
| stmt_218 | StmtNode | assignment | 0x434c70 | 109 |
| expr_219 | ExprNode | (unique, 0x10000108, 8) (const, 0x8371e0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x434c70 | 110 |
| expr_221 | ExprNode | (unique, 0x10000120, 8) (const, 0x8386aa, 8) | — | — |
| stmt_222 | StmtNode | load | 0x434c74 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x434c74 | 112 |
| expr_225 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x434c7c | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x434c7c | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_230 | StmtNode | call | 0x434c80 | 115 |
| expr_231 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | load | 0x434c84 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x434c84 | 117 |
| expr_235 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | load | 0x434c8c | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x434c8c | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_240 | StmtNode | call | 0x434c90 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x434c98 | 121 |
| expr_243 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x434c98 | 122 |
| expr_245 | ExprNode | None (ram, 0x434ce0, 1), (unique, 0x31500, 1) | — | — |
| stmt_246 | StmtNode | call | 0x434cb4 | 123 |
| expr_247 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000118, 8), (unique, 0... | — | — |
| stmt_248 | StmtNode | assignment | 0x434cb4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000118, 8) (const, 0x8371e0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x434cb4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000128, 8) (const, 0x8386aa, 8) | — | — |
| stmt_252 | StmtNode | load | 0x434cb8 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x434cb8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | load | 0x434cc8 | 128 |
| expr_257 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x434cc8 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_260 | StmtNode | call | 0x434cdc | 130 |
| expr_261 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | return | 0x434cdc | 131 |
| expr_263 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | return | 0x434cf8 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x434ad4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 1 | 0x434ad4 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x434ae4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x434ae4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5e8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5e8, 8) | inferred |
| 4 | 0x434aec | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4018, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4018, 8)... | inferred |
| 5 | 0x434af0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 6 | 0x434af0 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x434b00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x434b00 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x558, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x558, 8) | inferred |
| 9 | 0x434b04 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000231, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000231, 8) | inferred |
| 10 | 0x434b04 | (unique, 0x10000231, 8) = cast((register, 0x4020, 8)) | (unique, 0x10000231, 8) | (register, 0x4020, 8) | inferred |
| 11 | 0x434b08 | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x434b0c | (register, 0x4040, 8) = int_sext((unique, 0x10000239, 4)) | (register, 0x4040, 8) | (unique, 0x10000239, 4) | inferred |
| 13 | 0x434b0c | (unique, 0x10000239, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000239, 4) | (register, 0x4000, 4) | inferred |
| 14 | 0x434b14 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 15 | 0x434b14 | (unique, 0x84b00, 16) = int_zext((const, 0x8, 8)) | (unique, 0x84b00, 16) | (const, 0x8, 8) | inferred |
| 16 | 0x434b14 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 17 | 0x434b14 | (register, 0x4040, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 18 | 0x434b14 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x434b14 | (unique, 0x84a00, 8) = copy((register, 0x4040, 8)) | (unique, 0x84a00, 8) | (register, 0x4040, 8) | inferred |
| 20 | 0x434b18 | (unique, 0x67500, 8) = int_left((register, 0x40b0, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40b0, 8), (const, 0x3, 8) | inferred |
| 21 | 0x434b18 | (unique, 0x67600, 8) = int_zext((unique, 0x100000f0, 4)) | (unique, 0x67600, 8) | (unique, 0x100000f0, 4) | inferred |
| 22 | 0x434b18 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 23 | 0x434b18 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 24 | 0x434b18 | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 25 | 0x434b18 | (unique, 0x100000f0, 4) = int_right((register, 0x4000, 4), (const, 0x1f, 8)) | (unique, 0x100000f0, 4) | (register, 0x4000, 4), (const, 0x1f, 8) | inferred |
| 26 | 0x434b1c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x434b20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x434b20 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 29 | 0x434b20 | (unique, 0x3d000, 8) = phi((register, 0x4048, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (register, 0x4048, 8), (unique, 0x3d000, 8) | inferred |
| 30 | 0x434b28 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 31 | 0x434b2c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 32 | 0x434b38 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 33 | 0x434b44 | (unique, 0x2400, 1) = int_sless((unique, 0x1000023d, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x1000023d, 4), (const, 0x1, 4) | inferred |
| 34 | 0x434b44 | if ((unique, 0x2400, 1)) goto (ram, 0x434c1c, 1) |  | (ram, 0x434c1c, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x434b44 | (unique, 0x1000023d, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000023d, 4) | (register, 0x4000, 4) | inferred |
| 36 | 0x434b48 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x434b4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 38 | 0x434b4c | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x434b4c | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x434b5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x434b5c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 42 | 0x434b60 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4020, 8), (unique, 0x100000f8, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4020, 8)... | inferred |
| 43 | 0x434b60 | (unique, 0x100000f8, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (unique, 0x100000f8, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 44 | 0x434b64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 45 | 0x434b64 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x434b74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x434b74 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 48 | 0x434b7c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000241, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000241, ... | inferred |
| 49 | 0x434b7c | (unique, 0x10000241, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000241, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x434b84 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 51 | 0x434b84 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 52 | 0x434b88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000178, 8) | exact |
| 53 | 0x434b88 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x434b94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x434b94 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa8, 8) | inferred |
| 56 | 0x434b98 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x434b9c | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 58 | 0x434b9c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 59 | 0x434ba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000190, 8) | exact |
| 60 | 0x434ba0 | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x434bac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x434bac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 63 | 0x434bb0 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x434bb4 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 65 | 0x434bb8 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x434bbc | if ((register, 0x108, 1)) goto (ram, 0x434b4c, 1) |  | (ram, 0x434b4c, 1), (register, 0x108, 1) | inferred |
| 67 | 0x434bd0 | (ram, 0x425798, 8)((register, 0x4010, 4), (register, 0x4000, 4), (register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x425798, 8), (register, 0x4010, 4), (register, 0x4000, 4), (... | inferred |
| 68 | 0x434bd8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000249, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000249, 4) | inferred |
| 69 | 0x434bd8 | if ((unique, 0x2400, 1)) goto (ram, 0x434c30, 1) |  | (ram, 0x434c30, 1), (unique, 0x2400, 1) | inferred |
| 70 | 0x434bd8 | (unique, 0x10000219, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x434bd8 | (unique, 0x10000229, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x434bd8 | (unique, 0x10000249, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000249, 4) | (register, 0x4000, 4) | inferred |
| 73 | 0x434be4 | (unique, 0x1000024d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000024d, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 74 | 0x434be4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 75 | 0x434be4 | (register, 0x40b8, 8) = phi((unique, 0x10000211, 8), (unique, 0x10000219, 8)) | (register, 0x40b8, 8) | (unique, 0x10000211, 8), (unique, 0x10000219, 8) | inferred |
| 76 | 0x434be4 | (register, 0x40c0, 8) = phi((unique, 0x10000221, 8), (unique, 0x10000229, 8)) | (register, 0x40c0, 8) | (unique, 0x10000221, 8), (unique, 0x10000229, 8) | inferred |
| 77 | 0x434be4 | (register, 0x4008, 8) = cast((unique, 0x1000024d, 8)) | (register, 0x4008, 8) | (unique, 0x1000024d, 8) | inferred |
| 78 | 0x434be8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 79 | 0x434be8 | (register, 0x40b8, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 80 | 0x434bec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 81 | 0x434bec | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x434bf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x434bf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x550, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x550, 8) | inferred |
| 84 | 0x434bf8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 85 | 0x434bfc | (unique, 0x10000255, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000255, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 86 | 0x434bfc | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 87 | 0x434bfc | (register, 0x4008, 8) = cast((unique, 0x10000255, 8)) | (register, 0x4008, 8) | (unique, 0x10000255, 8) | inferred |
| 88 | 0x434c00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c0, 8) | exact |
| 89 | 0x434c00 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x434c08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x434c08 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb0, 8) | inferred |
| 92 | 0x434c0c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 93 | 0x434c10 | (register, 0x40a0, 8) = (register, 0x40a0, 8) - (const, 0x1, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 94 | 0x434c14 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 95 | 0x434c14 | if ((unique, 0x31400, 1)) goto (ram, 0x434be4, 1) |  | (ram, 0x434be4, 1), (unique, 0x31400, 1) | inferred |
| 96 | 0x434c14 | (unique, 0x10000211, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000211, 8) | (register, 0x40b8, 8) | inferred |
| 97 | 0x434c14 | (unique, 0x10000221, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000221, 8) | (register, 0x40c0, 8) | inferred |
| 98 | 0x434c2c | (ram, 0x425798, 8)((register, 0x4010, 4), (register, 0x4000, 4), (register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x425798, 8), (register, 0x4010, 4), (register, 0x4000, 4), (... | inferred |
| 99 | 0x434c34 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x434c3c | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x434c40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 102 | 0x434c40 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x434c48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x434c48 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 105 | 0x434c4c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x434c54 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 107 | 0x434c54 | if ((unique, 0x31500, 1)) goto (ram, 0x434c84, 1) |  | (ram, 0x434c84, 1), (unique, 0x31500, 1) | inferred |
| 108 | 0x434c70 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000108, 8), (unique, 0x10000120, 8), (const, 0x2b8, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000108, 8), (uniq... | inferred |
| 109 | 0x434c70 | (unique, 0x10000108, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x10000108, 8) | (const, 0x8371e0, 8) | inferred |
| 110 | 0x434c70 | (unique, 0x10000120, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x10000120, 8) | (const, 0x8386aa, 8) | inferred |
| 111 | 0x434c74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e0, 8) | exact |
| 112 | 0x434c74 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x434c7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x434c7c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 115 | 0x434c80 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x434c84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f0, 8) | exact |
| 117 | 0x434c84 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x434c8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x434c8c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 120 | 0x434c90 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x434c98 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 122 | 0x434c98 | if ((unique, 0x31500, 1)) goto (ram, 0x434ce0, 1) |  | (ram, 0x434ce0, 1), (unique, 0x31500, 1) | inferred |
| 123 | 0x434cb4 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000118, 8), (unique, 0x10000128, 8), (const, 0x2bc, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000118, 8), (uniq... | inferred |
| 124 | 0x434cb4 | (unique, 0x10000118, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x10000118, 8) | (const, 0x8371e0, 8) | inferred |
| 125 | 0x434cb4 | (unique, 0x10000128, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x10000128, 8) | (const, 0x8386aa, 8) | inferred |
| 126 | 0x434cb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000200, 8) | exact |
| 127 | 0x434cb8 | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x434cc8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x434cc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 130 | 0x434cdc | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x434cdc | return  |  | (const, 0x1, 4) | inferred |
| 132 | 0x434cf8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x434ab4\n0x434b20"]
    BB1["Block 1\n0x434b20\n0x434b20"]
    BB2["Block 2\n0x434b20\n0x434b44"]
    BB3["Block 3\n0x434c1c\n0x434c2c"]
    BB4["Block 4\n0x434b48\n0x434b48"]
    BB5["Block 5\n0x434b4c\n0x434bbc"]
    BB6["Block 6\n0x434bc0\n0x434bd8"]
    BB7["Block 7\n0x434be4\n0x434c14"]
    BB8["Block 8\n0x434c30\n0x434c54"]
    BB9["Block 9\n0x434c58\n0x434c80"]
    BB10["Block 10\n0x434c84\n0x434c98"]
    BB11["Block 11\n0x434c9c\n0x434cdc"]
    BB12["Block 12\n0x434ce0\n0x434cf8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x434ab4 | 0x434b20 | 0 | 2 |
| 1 | 0x434b20 | 0x434b20 | 1 | 1 |
| 2 | 0x434b20 | 0x434b44 | 2 | 2 |
| 3 | 0x434c1c | 0x434c2c | 1 | 1 |
| 4 | 0x434b48 | 0x434b48 | 1 | 1 |
| 5 | 0x434b4c | 0x434bbc | 2 | 2 |
| 6 | 0x434bc0 | 0x434bd8 | 1 | 2 |
| 7 | 0x434be4 | 0x434c14 | 2 | 2 |
| 8 | 0x434c30 | 0x434c54 | 3 | 2 |
| 9 | 0x434c58 | 0x434c80 | 1 | 1 |
| 10 | 0x434c84 | 0x434c98 | 2 | 2 |
| 11 | 0x434c9c | 0x434cdc | 1 | 0 |
| 12 | 0x434ce0 | 0x434cf8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x434ab4\n0x434b47"]
    BB1["Block 1\n0x434b48\n0x434b4b"]
    BB2["Block 2\n0x434b4c\n0x434bbf"]
    BB3["Block 3\n0x434bc0\n0x434bdb"]
    BB4["Block 4\n0x434bdc\n0x434be3"]
    BB5["Block 5\n0x434be4\n0x434c17"]
    BB6["Block 6\n0x434c18\n0x434c1b"]
    BB7["Block 7\n0x434c1c\n0x434c2f"]
    BB8["Block 8\n0x434c30\n0x434c57"]
    BB9["Block 9\n0x434c58\n0x434c83"]
    BB10["Block 10\n0x434c84\n0x434c9b"]
    BB11["Block 11\n0x434c9c\n0x434cdf"]
    BB12["Block 12\n0x434ce0\n0x434cfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x434ab4 | 0x434b47 | 37 |
| 1 | 0x434b48 | 0x434b4b | 1 |
| 2 | 0x434b4c | 0x434bbf | 29 |
| 3 | 0x434bc0 | 0x434bdb | 7 |
| 4 | 0x434bdc | 0x434be3 | 2 |
| 5 | 0x434be4 | 0x434c17 | 13 |
| 6 | 0x434c18 | 0x434c1b | 1 |
| 7 | 0x434c1c | 0x434c2f | 5 |
| 8 | 0x434c30 | 0x434c57 | 10 |
| 9 | 0x434c58 | 0x434c83 | 11 |
| 10 | 0x434c84 | 0x434c9b | 6 |
| 11 | 0x434c9c | 0x434cdf | 17 |
| 12 | 0x434ce0 | 0x434cfb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | env | JNIEnv.conflict * |
| parameter | clazz | typedef jobject.conflict _jobject * |
| parameter | queryId | typedef jint int32_t |
| parameter | scores | typedef jfloatArray.conflict _jfloatA... |
| parameter | stringArray | typedef jobjectArray.conflict _jobjec... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x425798, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x425798, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WarGameService_notifyLeaderboardQuery["WarGameService_notifyLeaderboardQuery"]
    None_callee[""]
    WarGameService_notifyLeaderboardQuery --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyLeaderboardQuery --->|"indirect"| None_callee
    operator_new___callee["operator.new[]"]
    WarGameService_notifyLeaderboardQuery -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    WarGameService_notifyLeaderboardQuery -->|"call"| operator_new___callee
    None_callee[""]
    WarGameService_notifyLeaderboardQuery --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyLeaderboardQuery --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyLeaderboardQuery --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyLeaderboardQuery --->|"indirect"| None_callee
    AND_OnLeaderboardQuery_callee["AND_OnLeaderboardQuery"]
    WarGameService_notifyLeaderboardQuery -->|"call"| AND_OnLeaderboardQuery_callee
    None_callee[""]
    WarGameService_notifyLeaderboardQuery --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyLeaderboardQuery --->|"indirect"| None_callee
    AND_OnLeaderboardQuery_callee["AND_OnLeaderboardQuery"]
    WarGameService_notifyLeaderboardQuery -->|"call"| AND_OnLeaderboardQuery_callee
    operator_delete___callee["operator.delete[]"]
    WarGameService_notifyLeaderboardQuery -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    WarGameService_notifyLeaderboardQuery -->|"call"| operator_delete___callee
    None_callee[""]
    WarGameService_notifyLeaderboardQuery --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_notifyLeaderboardQuery -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_notifyLeaderboardQuery --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyLeaderboardQuery --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_notifyLeaderboardQuery -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_notifyLeaderboardQuery --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434aec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434b04` | Yes | No |  |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x434b2c` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x434b38` | No | Yes | operator.new[] |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434b60` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434b7c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434b98` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434bb0` | Yes | No |  |
| `AND_OnLeaderboardQuery` | `—` | `0x425798` | `0x434bd0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434bf8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434c0c` | Yes | No |  |
| `AND_OnLeaderboardQuery` | `—` | `0x425798` | `0x434c2c` | No | No |  |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x434c34` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x434c3c` | No | Yes | operator.delete[] |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434c4c` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x434c70` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434c80` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434c90` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x434cb4` | No | Yes | __android_log_print |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x434cdc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dd48` | — | — | INDIRECTION | No | Yes |
| `0x8a4888` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | WarGameService_notifyLeaderboardQuery | — | WRITE | Yes | Yes |
