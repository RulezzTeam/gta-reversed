# Function: `WarGameService_notifyAchievementsLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x434244` |
| **Signature** | `void WarGameService_notifyAchievementsLoaded(JNIEnv.conflict * env, jobject.conflict clazz, jobjectArray.conflict idsArray, jbooleanArray.conflict unlockStateArray, jintArray.conflict currentStepsArray, jintArray.conflict totalStepsArray)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 166 |
| **Body Range** | `0x434244` .. `0x4344db` |

## Function Metadata

**Comment:**

war_game_service.cpp:462
DWARF DIE: 250bed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x434244
 * Signature: void WarGameService_notifyAchievementsLoaded(JNIEnv.conflict * env, jobject.conflict clazz, jobjectArray.conflict idsArray, jbooleanArray.conflict unlockStateArray, jintArray.conflict currentStepsArray, jintArray.conflict totalStepsArray)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: AND_OnAchievementsLoaded @ 0x4244c8 | (global)
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: bool * | bool
 * TYPE: jint * | jint
 * TYPE: JNINativeInterface.conflict * | JNINativeInterface.conflict
 * TYPE: ulong | ulong
 * TYPE: char * * | char
 * TYPE: undefined8 * | undefined8
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: uint | uint
 * TYPE: typedef jobjectArray.conflict _jobjectArray * | typedef jobjectArray.conflict _jobjectArray
 * TYPE: typedef jbooleanArray.conflict _jbooleanArray * | typedef jbooleanArray.conflict _jbooleanArray
 * TYPE: typedef jintArray.conflict _jintArray * | typedef jintArray.conflict _jintArray
 */

/* war_game_service.cpp:462
   DWARF DIE: 250bed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarGameService_notifyAchievementsLoaded
               (JNIEnv_conflict *env,jobject_conflict clazz,jobjectArray_conflict idsArray,
               jbooleanArray_conflict unlockStateArray,jintArray_conflict currentStepsArray,
               jintArray_conflict totalStepsArray)

{
  undefined1[16] auVar1 [16];
  jboolean jVar2;
  uint count;
  char **ids;
  undefined8 *puVar3;
  jobject_conflict p_Var4;
  char *pcVar5;
  jobject_conflict p_Var6;
  bool *unlockState;
  jint *currentSteps;
  jint *totalSteps;
  JNINativeInterface_conflict *pJVar7;
  ulong uVar8;
  char **ppcVar9;
  undefined8 *puVar10;
  
                    /* Unresolved local var: int count@[???]
                       Unresolved local var: jboolean * unlockState@[???]
                       Unresolved local var: jint * currentSteps@[???]
                       Unresolved local var: jint * totalSteps@[???]
                       Unresolved local var: char * * ids@[???]
                       Unresolved local var: jstring.conflict * strings@[???] */
                    /* Begin: inline jsize GetArrayLength(_JNIEnv * this, jarray.conflict array) */
  count = (*env->functions->GetArrayLength)(env,(jarray_conflict)idsArray);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (long)(int)count;
  uVar8 = -(ulong)(count >> 0x1f) & 0xfffffff800000000 | (ulong)count << 3;
  if (SUB168(auVar1 * ZEXT816(8),8) != 0) {
    uVar8 = 0xffffffffffffffff;
  }
  ids = operator_new__(uVar8);
  puVar3 = operator_new__(uVar8);
  pJVar7 = env->functions;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int i@[???] */
  if (0 < (int)count) {
    uVar8 = 0;
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: jstring.conflict s@[???]
                       Begin: inline jobject.conflict GetObjectArrayElement(_JNIEnv * this,
                       jobjectArray.conflict array, jsize index) */
      p_Var4 = (*pJVar7->GetObjectArrayElement)(env,idsArray,(jsize)uVar8);
                    /* Begin: inline char * GetStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, jboolean * isCopy) */
      pcVar5 = (*env->functions->GetStringUTFChars)(env,(jstring_conflict)p_Var4,(jboolean *)0x0);
      ids[uVar8] = pcVar5;
                    /* Begin: inline jobject.conflict NewGlobalRef(_JNIEnv * this, jobject.conflict
                       obj) */
      p_Var6 = (*env->functions->NewGlobalRef)(env,p_Var4);
      puVar3[uVar8] = p_Var6;
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
      (*env->functions->DeleteLocalRef)(env,p_Var4);
      pJVar7 = env->functions;
      uVar8 = uVar8 + 1;
    } while (count != uVar8);
  }
                    /* Begin: inline jboolean * GetBooleanArrayElements(_JNIEnv * this,
                       jbooleanArray.conflict array, jboolean * isCopy) */
  unlockState = (bool *)(*pJVar7->GetBooleanArrayElements)(env,unlockStateArray,(jboolean *)0x0);
                    /* Begin: inline jint * GetIntArrayElements(_JNIEnv * this, jintArray.conflict
                       array, jboolean * isCopy) */
  currentSteps = (*env->functions->GetIntArrayElements)(env,currentStepsArray,(jboolean *)0x0);
                    /* Begin: inline jint * GetIntArrayElements(_JNIEnv * this, jintArray.conflict
                       array, jboolean * isCopy) */
  totalSteps = (*env->functions->GetIntArrayElements)(env,totalStepsArray,(jboolean *)0x0);
  AND_OnAchievementsLoaded(count,ids,unlockState,currentSteps,totalSteps);
                    /* Begin: inline void ReleaseBooleanArrayElements(_JNIEnv * this,
                       jbooleanArray.conflict array, jboolean * elems, jint mode) */
  (*env->functions->ReleaseBooleanArrayElements)(env,unlockStateArray,unlockState,2);
                    /* Begin: inline void ReleaseIntArrayElements(_JNIEnv * this, jintArray.conflict
                       array, jint * elems, jint mode) */
  (*env->functions->ReleaseIntArrayElements)(env,currentStepsArray,currentSteps,2);
                    /* Begin: inline void ReleaseIntArrayElements(_JNIEnv * this, jintArray.conflict
                       array, jint * elems, jint mode) */
  (*env->functions->ReleaseIntArrayElements)(env,totalStepsArray,totalSteps,2);
                    /* Begin: lexical_block_8
                       Unresolved local var: int i@[???] */
  if (0 < (int)count) {
    uVar8 = (ulong)count;
    ppcVar9 = ids;
    puVar10 = puVar3;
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
  operator_delete__(puVar3);
  operator_delete__(ids);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar2 = (*env->functions->ExceptionCheck)(env);
  if (jVar2 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x1f1);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
                    /* WARNING: Could not recover jumptable at 0x004344b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*env->functions->ExceptionDescribe)(env);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43426c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8)` | Load value from memory address |
| 1 | `0x43426c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43427c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x43427c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x558, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x434280` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000026d, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x434280` | **CAST** | `(unique, 0x1000026d, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 6 | `0x434284` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x434288` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000275, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x434288` | **CAST** | `(unique, 0x10000275, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 9 | `0x434290` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 10 | `0x434290` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x8, 8)` | Zero-extend integer to a larger bit-width |
| 11 | `0x434290` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 12 | `0x434290` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x434290` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x434290` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 15 | `0x434294` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Left bit shift |
| 16 | `0x434294` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000109, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x434294` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 18 | `0x434294` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 19 | `0x434294` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 20 | `0x434294` | **INT_RIGHT** | `(unique, 0x10000109, 4)` | `(register, 0x4000, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 21 | `0x434298` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x43429c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x43429c` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 24 | `0x43429c` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4048, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4342a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 26 | `0x4342b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 27 | `0x4342b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 28 | `0x4342b4` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4342c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000279, 4)` | Signed integer less-than (<) |
| 30 | `0x4342c0` | **CBRANCH** | `` | `(ram, 0x434340, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4342c0` | **CAST** | `(unique, 0x10000279, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 32 | `0x4342c4` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x4342c8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4342cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x4342cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4342cc` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4342cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4342dc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 8), ...` | Indirect (virtual/computed) function call |
| 39 | `0x4342dc` | **SUBPIECE** | `(unique, 0x1000011d, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x4342e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8)` | Load value from memory address |
| 41 | `0x4342e0` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4342f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x4342f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4342f8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000027d, 8)...` | Indirect (virtual/computed) function call |
| 45 | `0x4342f8` | **CAST** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 46 | `0x434300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 47 | `0x434300` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x434304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000175, 8)` | Load value from memory address |
| 49 | `0x434304` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x434310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x434310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x434314` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 53 | `0x434318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 54 | `0x434318` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x43431c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8)` | Load value from memory address |
| 56 | `0x43431c` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x434328` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x434328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x43432c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x434330` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8)` | Load value from memory address |
| 61 | `0x434330` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x434334` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 63 | `0x434338` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 64 | `0x43433c` | **CBRANCH** | `` | `(ram, 0x4342cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x434340` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x434340` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x434340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x434350` | **CALLIND** | `(unique, 0x10000285, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4018, 8), ...` | Indirect (virtual/computed) function call |
| 69 | `0x434350` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000285, 8)` | Type cast without changing bit representation |
| 70 | `0x434354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8)` | Load value from memory address |
| 71 | `0x434354` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x434364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x434364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5d8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x434370` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4020, 8), ...` | Indirect (virtual/computed) function call |
| 75 | `0x434374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8)` | Load value from memory address |
| 76 | `0x434374` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x434384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x434384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5d8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x434390` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4028, 8), ...` | Indirect (virtual/computed) function call |
| 80 | `0x4343ac` | **CALL** | `` | `(ram, 0x4244c8, 8), (register, 0x4000, 4), (register, 0x4000, 8), (re...` | Direct function call |
| 81 | `0x4343b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8)` | Load value from memory address |
| 82 | `0x4343b0` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4343c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x4343c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5f8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4343c8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4018, 8), ...` | Indirect (virtual/computed) function call |
| 86 | `0x4343cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8)` | Load value from memory address |
| 87 | `0x4343cc` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4343dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x4343dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x618, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4343e4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4020, 8), ...` | Indirect (virtual/computed) function call |
| 91 | `0x4343e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8)` | Load value from memory address |
| 92 | `0x4343e8` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4343f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x4343f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x618, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x434400` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4028, 8), ...` | Indirect (virtual/computed) function call |
| 96 | `0x434408` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000028d, 4)` | Signed integer less-than (<) |
| 97 | `0x434408` | **CBRANCH** | `` | `(ram, 0x43444c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 98 | `0x434408` | **CAST** | `(unique, 0x1000028d, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 99 | `0x43440c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x434414` | **COPY** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 101 | `0x434414` | **COPY** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 102 | `0x434418` | **LOAD** | `(unique, 0x10000291, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 103 | `0x434418` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x434418` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000024d, 8), (unique, 0x10000255, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x434418` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1000025d, 8), (unique, 0x10000265, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x434418` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000291, 8)` | Type cast without changing bit representation |
| 107 | `0x43441c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 108 | `0x43441c` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x434420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000205, 8)` | Load value from memory address |
| 110 | `0x434420` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x434428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x434428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x43442c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 114 | `0x434430` | **LOAD** | `(unique, 0x10000299, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 115 | `0x434430` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x434430` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000299, 8)` | Type cast without changing bit representation |
| 117 | `0x434434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8)` | Load value from memory address |
| 118 | `0x434434` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x43443c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x43443c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x434440` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 122 | `0x434444` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer subtraction |
| 123 | `0x434448` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x434448` | **CBRANCH** | `` | `(ram, 0x434418, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 125 | `0x434448` | **COPY** | `(unique, 0x10000255, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 126 | `0x434448` | **COPY** | `(unique, 0x10000265, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 127 | `0x434450` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x434458` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 129 | `0x43445c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8)` | Load value from memory address |
| 130 | `0x43445c` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x434464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x434464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x434468` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 134 | `0x434470` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 135 | `0x434470` | **CBRANCH** | `` | `(ram, 0x4344bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 136 | `0x43448c` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000012d, 8), (unique...` | Direct function call |
| 137 | `0x43448c` | **COPY** | `(unique, 0x1000012d, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 138 | `0x43448c` | **COPY** | `(unique, 0x10000135, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 139 | `0x434490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8)` | Load value from memory address |
| 140 | `0x434490` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4344a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x4344a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4344b8` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 144 | `0x4344b8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 145 | `0x4344d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| unlockState | (register, 0x4000, 8) | ? | — | 234 | 1420 | 1186 |
| currentSteps | (register, 0x4000, 8) | ? | — | 213 | 256 | 43 |
| totalSteps | (register, 0x4000, 8) | ? | — | 226 | 267 | 41 |
| pJVar7 | (register, 0x4040, 8) | ? | — | 918 | 1379 | 461 |
| pJVar7 | (register, 0x4040, 8) | ? | — | 917 | 1389 | 472 |
| pJVar7 | (register, 0x4040, 8) | ? | — | 107 | 918 | 811 |
| pJVar7 | (register, 0x4040, 8) | ? | — | 174 | 918 | 744 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 178 | 990 | 812 |
| uVar8 | (unique, 0x3d000, 8) | ? | — | 101 | 514 | 413 |
| uVar8 | (unique, 0x3d000, 8) | ? | — | 97 | 514 | 417 |
| uVar8 | (register, 0x4048, 8) | ? | — | 82 | 514 | 432 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 307 | 970 | 663 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 280 | 970 | 690 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 307 | 970 | 663 |
| uVar8 | (register, 0x40d8, 8) | ? | — | 178 | 1385 | 1207 |
| uVar8 | (register, 0x40d8, 8) | ? | — | 121 | 990 | 869 |
| ppcVar9 | (unique, 0x1000024d, 8) | ? | — | 983 | 1412 | 429 |
| ppcVar9 | (unique, 0x10000255, 8) | ? | — | 983 | 1413 | 430 |
| ppcVar9 | (register, 0x40b8, 8) | ? | — | 287 | 1400 | 1113 |
| puVar10 | (unique, 0x1000025d, 8) | ? | — | 985 | 1414 | 429 |
| puVar10 | (unique, 0x10000265, 8) | ? | — | 985 | 1415 | 430 |
| puVar10 | (register, 0x40c0, 8) | ? | — | 284 | 1403 | 1119 |
| auVar1 | (unique, 0x84a00, 16) | ? | — | 64 | 66 | 2 |
| env | (register, 0x4000, 8) | ? | — | 60 | 1408 | 1348 |
| clazz | (register, 0x4008, 8) | ? | — | — | — | — |
| jVar2 | (register, 0x4000, 1) | ? | — | 323 | 326 | 3 |
| count | (register, 0x4000, 4) | ? | — | 60 | 1421 | 1361 |
| idsArray | (register, 0x4010, 8) | ? | — | 130 | 1416 | 1286 |
| ids | (register, 0x4000, 8) | ? | — | 101 | 1412 | 1311 |
| unlockStateArray | (register, 0x4018, 8) | ? | — | 200 | 245 | 45 |
| currentStepsArray | (register, 0x4020, 8) | ? | — | 213 | 256 | 43 |
| puVar3 | (register, 0x4000, 8) | ? | — | 105 | 1414 | 1309 |
| p_Var4 | (register, 0x4000, 8) | ? | — | 130 | 1419 | 1289 |
| totalStepsArray | (register, 0x4028, 8) | ? | — | 226 | 267 | 41 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 141 | 148 | 7 |
| p_Var6 | (register, 0x4000, 8) | ? | — | 157 | 163 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| env | JNIEnv.conflict * | 1 |
| clazz | typedef jobject.conflict _jobject * | 1 |
| idsArray | typedef jobjectArray.conflict _jobjectArray * | 1 |
| unlockStateArray | typedef jbooleanArray.conflict _jbooleanArray * | 1 |
| currentStepsArray | typedef jintArray.conflict _jintArray * | 1 |
| totalStepsArray | typedef jintArray.conflict _jintArray * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pJVar7 | (register, 0x4040, 8) | 0x4342cc | PTRSUB@0x4342cc |
| pJVar7 | (register, 0x4040, 8) | 0x434340 | PTRSUB@0x434340 |
| uVar8 | (unique, 0x3d000, 8) | 0x43429c | CALL@0x4342a4, CALL@0x4342b0 |
| uVar8 | (register, 0x40b0, 8) | 0x434418 | INT_SUB@0x434444 |
| uVar8 | (register, 0x40d8, 8) | 0x4342cc | SUBPIECE@0x4342dc, PTRADD@0x434300, PTRADD@0x434318, INT_ADD@0x434334 |
| ppcVar9 | (register, 0x40b8, 8) | 0x434418 | PTRADD@0x43441c, LOAD@0x43441c |
| puVar10 | (register, 0x40c0, 8) | 0x434418 | LOAD@0x434418, PTRADD@0x434430, LOAD@0x434430 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 126

## Decompiler AST

Nodes: 304 | Edges: 303

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x434244 | — |
| block_1 | BlockNode | B1 | 0x43429c | — |
| block_2 | BlockNode | B2 | 0x43429c | — |
| block_3 | BlockNode | B3 | 0x4342c4 | — |
| block_4 | BlockNode | B4 | 0x4342cc | — |
| block_5 | BlockNode | B5 | 0x434340 | — |
| block_6 | BlockNode | B6 | 0x43440c | — |
| block_7 | BlockNode | B7 | 0x434418 | — |
| block_8 | BlockNode | B8 | 0x43444c | — |
| block_9 | BlockNode | B9 | 0x4344bc | — |
| block_10 | BlockNode | B10 | 0x434474 | — |
| stmt_0 | StmtNode | load | 0x43426c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43426c | 1 |
| expr_3 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x43427c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43427c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x558, 8) | — | — |
| stmt_8 | StmtNode | call | 0x434280 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x434280 | 5 |
| expr_11 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x434284 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x434288 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x10000275, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x434288 | 8 |
| expr_17 | ExprNode | (unique, 0x10000275, 4) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x434290 | 9 |
| expr_19 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x434290 | 10 |
| expr_21 | ExprNode | (unique, 0x84b00, 16) (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x434290 | 11 |
| expr_23 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_24 | StmtNode | assignment | 0x434290 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x434290 | 13 |
| expr_27 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x434290 | 14 |
| expr_29 | ExprNode | (unique, 0x84a00, 8) (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x434294 | 15 |
| expr_31 | ExprNode | (unique, 0x67500, 8) (register, 0x40b8, 8), (const, 0x3, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x434294 | 16 |
| expr_33 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000109, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x434294 | 17 |
| expr_35 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x434294 | 18 |
| expr_37 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x434294 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x434294 | 20 |
| expr_41 | ExprNode | (unique, 0x10000109, 4) (register, 0x4000, 4), (const, 0x1f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x434298 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x43429c | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x43429c | 23 |
| expr_47 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43429c | 24 |
| expr_49 | ExprNode | (unique, 0x3d000, 8) (register, 0x4048, 8), (unique, 0x3d000, 8) | — | — |
| stmt_50 | StmtNode | call | 0x4342a4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_52 | StmtNode | call | 0x4342b0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4342b4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4342b4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4342c0 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000279, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x4342c0 | 30 |
| expr_61 | ExprNode | None (ram, 0x434340, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4342c0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000279, 4) (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4342c4 | 32 |
| expr_65 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4342c8 | 33 |
| expr_67 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | load | 0x4342cc | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4342cc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4342cc | 36 |
| expr_73 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4342cc | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_76 | StmtNode | call | 0x4342dc | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_78 | StmtNode | assignment | 0x4342dc | 39 |
| expr_79 | ExprNode | (unique, 0x1000011d, 4) (register, 0x40d8, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | load | 0x4342e0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015d, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4342e0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4342f0 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4342f0 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_88 | StmtNode | call | 0x4342f8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_90 | StmtNode | assignment | 0x4342f8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | store | 0x434300 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x434300 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40d8, 8), (const, 0x8... | — | — |
| stmt_96 | StmtNode | load | 0x434304 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000175, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x434304 | 49 |
| expr_99 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x434310 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x434310 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x434314 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_106 | StmtNode | store | 0x434318 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x434318 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40d8, 8), (const, 0x8... | — | — |
| stmt_110 | StmtNode | load | 0x43431c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018d, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x43431c | 56 |
| expr_113 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x434328 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x434328 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x43432c | 59 |
| expr_119 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | load | 0x434330 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019d, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x434330 | 61 |
| expr_123 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x434334 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x434338 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x43433c | 64 |
| expr_129 | ExprNode | None (ram, 0x4342cc, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | load | 0x434340 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x434340 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x434340 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5b8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x434350 | 68 |
| expr_137 | ExprNode | (unique, 0x10000285, 8) (register, 0x4040, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_138 | StmtNode | assignment | 0x434350 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (unique, 0x10000285, 8) | — | — |
| stmt_140 | StmtNode | load | 0x434354 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ad, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x434354 | 71 |
| expr_143 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x434364 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x434364 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5d8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x434370 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_150 | StmtNode | load | 0x434374 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001bd, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x434374 | 76 |
| expr_153 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x434384 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x434384 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5d8, 8) | — | — |
| stmt_158 | StmtNode | call | 0x434390 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_160 | StmtNode | call | 0x4343ac | 80 |
| expr_161 | ExprNode | None (ram, 0x4244c8, 8), (register, 0x4000, 4), (register, 0x4000, 8), (regis... | — | — |
| stmt_162 | StmtNode | load | 0x4343b0 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001cd, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4343b0 | 82 |
| expr_165 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x4343c0 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4343c0 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5f8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x4343c8 | 85 |
| expr_171 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4018, 8), (re... | — | — |
| stmt_172 | StmtNode | load | 0x4343cc | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001dd, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4343cc | 87 |
| expr_175 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4343dc | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4343dc | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x618, 8) | — | — |
| stmt_180 | StmtNode | call | 0x4343e4 | 90 |
| expr_181 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4020, 8), (re... | — | — |
| stmt_182 | StmtNode | load | 0x4343e8 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ed, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4343e8 | 92 |
| expr_185 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4343f8 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4343f8 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x618, 8) | — | — |
| stmt_190 | StmtNode | call | 0x434400 | 95 |
| expr_191 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4028, 8), (re... | — | — |
| stmt_192 | StmtNode | assignment | 0x434408 | 96 |
| expr_193 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000028d, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x434408 | 97 |
| expr_195 | ExprNode | None (ram, 0x43444c, 1), (unique, 0x2400, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x434408 | 98 |
| expr_197 | ExprNode | (unique, 0x1000028d, 4) (register, 0x4000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x43440c | 99 |
| expr_199 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x434414 | 100 |
| expr_201 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x434414 | 101 |
| expr_203 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | load | 0x434418 | 102 |
| expr_205 | ExprNode | (unique, 0x10000291, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x434418 | 103 |
| expr_207 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x434418 | 104 |
| expr_209 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000024d, 8), (unique, 0x10000255, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x434418 | 105 |
| expr_211 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000025d, 8), (unique, 0x10000265, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x434418 | 106 |
| expr_213 | ExprNode | (register, 0x4008, 8) (unique, 0x10000291, 8) | — | — |
| stmt_214 | StmtNode | load | 0x43441c | 107 |
| expr_215 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x43441c | 108 |
| expr_217 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x434420 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000205, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x434420 | 110 |
| expr_221 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | load | 0x434428 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x434428 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x550, 8) | — | — |
| stmt_226 | StmtNode | call | 0x43442c | 113 |
| expr_227 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_228 | StmtNode | load | 0x434430 | 114 |
| expr_229 | ExprNode | (unique, 0x10000299, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x434430 | 115 |
| expr_231 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x434430 | 116 |
| expr_233 | ExprNode | (register, 0x4008, 8) (unique, 0x10000299, 8) | — | — |
| stmt_234 | StmtNode | load | 0x434434 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021d, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x434434 | 118 |
| expr_237 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | load | 0x43443c | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x43443c | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb0, 8) | — | — |
| stmt_242 | StmtNode | call | 0x434440 | 121 |
| expr_243 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x434444 | 122 |
| expr_245 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x434448 | 123 |
| expr_247 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x434448 | 124 |
| expr_249 | ExprNode | None (ram, 0x434418, 1), (unique, 0x31400, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x434448 | 125 |
| expr_251 | ExprNode | (unique, 0x10000255, 8) (register, 0x40b8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x434448 | 126 |
| expr_253 | ExprNode | (unique, 0x10000265, 8) (register, 0x40c0, 8) | — | — |
| stmt_254 | StmtNode | call | 0x434450 | 127 |
| expr_255 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | call | 0x434458 | 128 |
| expr_257 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | load | 0x43445c | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000022d, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x43445c | 130 |
| expr_261 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x434464 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x434464 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_266 | StmtNode | call | 0x434468 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x434470 | 134 |
| expr_269 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x434470 | 135 |
| expr_271 | ExprNode | None (ram, 0x4344bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_272 | StmtNode | call | 0x43448c | 136 |
| expr_273 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000012d, 8), (unique, 0... | — | — |
| stmt_274 | StmtNode | assignment | 0x43448c | 137 |
| expr_275 | ExprNode | (unique, 0x1000012d, 8) (const, 0x8371e0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x43448c | 138 |
| expr_277 | ExprNode | (unique, 0x10000135, 8) (const, 0x8386aa, 8) | — | — |
| stmt_278 | StmtNode | load | 0x434490 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023d, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x434490 | 140 |
| expr_281 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | load | 0x4344a0 | 141 |
| expr_283 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4344a0 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_286 | StmtNode | call | 0x4344b8 | 143 |
| expr_287 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | return | 0x4344b8 | 144 |
| expr_289 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | return | 0x4344d8 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43426c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013d, 8) | exact |
| 1 | 0x43426c | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x43427c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x43427c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x558, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x558, 8) | inferred |
| 4 | 0x434280 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000026d, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000026d, 8) | inferred |
| 5 | 0x434280 | (unique, 0x1000026d, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000026d, 8) | (register, 0x4010, 8) | inferred |
| 6 | 0x434284 | (register, 0x40b8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x434288 | (register, 0x4040, 8) = int_sext((unique, 0x10000275, 4)) | (register, 0x4040, 8) | (unique, 0x10000275, 4) | inferred |
| 8 | 0x434288 | (unique, 0x10000275, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000275, 4) | (register, 0x4000, 4) | inferred |
| 9 | 0x434290 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 10 | 0x434290 | (unique, 0x84b00, 16) = int_zext((const, 0x8, 8)) | (unique, 0x84b00, 16) | (const, 0x8, 8) | inferred |
| 11 | 0x434290 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 12 | 0x434290 | (register, 0x4040, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 13 | 0x434290 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x434290 | (unique, 0x84a00, 8) = copy((register, 0x4040, 8)) | (unique, 0x84a00, 8) | (register, 0x4040, 8) | inferred |
| 15 | 0x434294 | (unique, 0x67500, 8) = int_left((register, 0x40b8, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40b8, 8), (const, 0x3, 8) | inferred |
| 16 | 0x434294 | (unique, 0x67600, 8) = int_zext((unique, 0x10000109, 4)) | (unique, 0x67600, 8) | (unique, 0x10000109, 4) | inferred |
| 17 | 0x434294 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 18 | 0x434294 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 19 | 0x434294 | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 20 | 0x434294 | (unique, 0x10000109, 4) = int_right((register, 0x4000, 4), (const, 0x1f, 8)) | (unique, 0x10000109, 4) | (register, 0x4000, 4), (const, 0x1f, 8) | inferred |
| 21 | 0x434298 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x43429c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x43429c | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 24 | 0x43429c | (unique, 0x3d000, 8) = phi((register, 0x4048, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (register, 0x4048, 8), (unique, 0x3d000, 8) | inferred |
| 25 | 0x4342a4 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 26 | 0x4342b0 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 27 | 0x4342b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 28 | 0x4342b4 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4342c0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000279, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000279, 4) | inferred |
| 30 | 0x4342c0 | if ((unique, 0x2400, 1)) goto (ram, 0x434340, 1) |  | (ram, 0x434340, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x4342c0 | (unique, 0x10000279, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000279, 4) | (register, 0x4000, 4) | inferred |
| 32 | 0x4342c4 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x4342c8 | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 34 | 0x4342cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x4342cc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 36 | 0x4342cc | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x4342cc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 38 | 0x4342dc | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4010, 8), (unique, 0x1000011d, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 8)... | inferred |
| 39 | 0x4342dc | (unique, 0x1000011d, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (unique, 0x1000011d, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 40 | 0x4342e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015d, 8) | exact |
| 41 | 0x4342e0 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4342f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x4342f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 44 | 0x4342f8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000027d, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000027d, ... | inferred |
| 45 | 0x4342f8 | (unique, 0x1000027d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x434300 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 47 | 0x434300 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 48 | 0x434304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000175, 8) | exact |
| 49 | 0x434304 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x434310 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x434310 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa8, 8) | inferred |
| 52 | 0x434314 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x434318 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 54 | 0x434318 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 55 | 0x43431c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018d, 8) | exact |
| 56 | 0x43431c | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x434328 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x434328 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 59 | 0x43432c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x434330 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019d, 8) | exact |
| 61 | 0x434330 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x434334 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 63 | 0x434338 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x43433c | if ((register, 0x108, 1)) goto (ram, 0x4342cc, 1) |  | (ram, 0x4342cc, 1), (register, 0x108, 1) | inferred |
| 65 | 0x434340 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x434340 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 67 | 0x434340 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5b8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5b8, 8) | inferred |
| 68 | 0x434350 | (unique, 0x10000285, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4018, 8)... | inferred |
| 69 | 0x434350 | (register, 0x4000, 8) = cast((unique, 0x10000285, 8)) | (register, 0x4000, 8) | (unique, 0x10000285, 8) | inferred |
| 70 | 0x434354 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ad, 8) | exact |
| 71 | 0x434354 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x434364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x434364 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5d8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5d8, 8) | inferred |
| 74 | 0x434370 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4020, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4020, 8)... | inferred |
| 75 | 0x434374 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001bd, 8) | exact |
| 76 | 0x434374 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x434384 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x434384 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5d8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5d8, 8) | inferred |
| 79 | 0x434390 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4028, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4028, 8)... | inferred |
| 80 | 0x4343ac | (ram, 0x4244c8, 8)((register, 0x4000, 4), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x4244c8, 8), (register, 0x4000, 4), (register, 0x4000, 8), (... | inferred |
| 81 | 0x4343b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001cd, 8) | exact |
| 82 | 0x4343b0 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4343c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x4343c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5f8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5f8, 8) | inferred |
| 85 | 0x4343c8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4018, 8), (register, 0x4000, 8), (const, 0x2, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4018, 8)... | inferred |
| 86 | 0x4343cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001dd, 8) | exact |
| 87 | 0x4343cc | (unique, 0x100001dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4343dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x4343dc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x618, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x618, 8) | inferred |
| 90 | 0x4343e4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4020, 8), (register, 0x4000, 8), (const, 0x2, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4020, 8)... | inferred |
| 91 | 0x4343e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ed, 8) | exact |
| 92 | 0x4343e8 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4343f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x4343f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x618, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x618, 8) | inferred |
| 95 | 0x434400 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4028, 8), (register, 0x4000, 8), (const, 0x2, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4028, 8)... | inferred |
| 96 | 0x434408 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000028d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000028d, 4) | inferred |
| 97 | 0x434408 | if ((unique, 0x2400, 1)) goto (ram, 0x43444c, 1) |  | (ram, 0x43444c, 1), (unique, 0x2400, 1) | inferred |
| 98 | 0x434408 | (unique, 0x1000028d, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000028d, 4) | (register, 0x4000, 4) | inferred |
| 99 | 0x43440c | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 100 | 0x434414 | (unique, 0x1000024d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x434414 | (unique, 0x1000025d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x434418 | (unique, 0x10000291, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000291, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 103 | 0x434418 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 104 | 0x434418 | (register, 0x40b8, 8) = phi((unique, 0x1000024d, 8), (unique, 0x10000255, 8)) | (register, 0x40b8, 8) | (unique, 0x1000024d, 8), (unique, 0x10000255, 8) | inferred |
| 105 | 0x434418 | (register, 0x40c0, 8) = phi((unique, 0x1000025d, 8), (unique, 0x10000265, 8)) | (register, 0x40c0, 8) | (unique, 0x1000025d, 8), (unique, 0x10000265, 8) | inferred |
| 106 | 0x434418 | (register, 0x4008, 8) = cast((unique, 0x10000291, 8)) | (register, 0x4008, 8) | (unique, 0x10000291, 8) | inferred |
| 107 | 0x43441c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 108 | 0x43441c | (register, 0x40b8, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 109 | 0x434420 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000205, 8) | exact |
| 110 | 0x434420 | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x434428 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x434428 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x550, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x550, 8) | inferred |
| 113 | 0x43442c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 114 | 0x434430 | (unique, 0x10000299, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000299, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 115 | 0x434430 | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 116 | 0x434430 | (register, 0x4008, 8) = cast((unique, 0x10000299, 8)) | (register, 0x4008, 8) | (unique, 0x10000299, 8) | inferred |
| 117 | 0x434434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021d, 8) | exact |
| 118 | 0x434434 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x43443c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x43443c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb0, 8) | inferred |
| 121 | 0x434440 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 122 | 0x434444 | (register, 0x40b0, 8) = (register, 0x40b0, 8) - (const, 0x1, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 123 | 0x434448 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 124 | 0x434448 | if ((unique, 0x31400, 1)) goto (ram, 0x434418, 1) |  | (ram, 0x434418, 1), (unique, 0x31400, 1) | inferred |
| 125 | 0x434448 | (unique, 0x10000255, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000255, 8) | (register, 0x40b8, 8) | inferred |
| 126 | 0x434448 | (unique, 0x10000265, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000265, 8) | (register, 0x40c0, 8) | inferred |
| 127 | 0x434450 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x434458 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x43445c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022d, 8) | exact |
| 130 | 0x43445c | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x434464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x434464 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 133 | 0x434468 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x434470 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 135 | 0x434470 | if ((unique, 0x31500, 1)) goto (ram, 0x4344bc, 1) |  | (ram, 0x4344bc, 1), (unique, 0x31500, 1) | inferred |
| 136 | 0x43448c | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000012d, 8), (unique, 0x10000135, 8), (const, 0x1f1, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000012d, 8), (uniq... | inferred |
| 137 | 0x43448c | (unique, 0x1000012d, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000012d, 8) | (const, 0x8371e0, 8) | inferred |
| 138 | 0x43448c | (unique, 0x10000135, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x10000135, 8) | (const, 0x8386aa, 8) | inferred |
| 139 | 0x434490 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023d, 8) | exact |
| 140 | 0x434490 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4344a0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x4344a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 143 | 0x4344b8 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x4344b8 | return  |  | (const, 0x1, 4) | inferred |
| 145 | 0x4344d8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x434244\n0x43429c"]
    BB1["Block 1\n0x43429c\n0x43429c"]
    BB2["Block 2\n0x43429c\n0x4342c0"]
    BB3["Block 3\n0x4342c4\n0x4342c8"]
    BB4["Block 4\n0x4342cc\n0x43433c"]
    BB5["Block 5\n0x434340\n0x434408"]
    BB6["Block 6\n0x43440c\n0x434414"]
    BB7["Block 7\n0x434418\n0x434448"]
    BB8["Block 8\n0x43444c\n0x434470"]
    BB9["Block 9\n0x4344bc\n0x4344d8"]
    BB10["Block 10\n0x434474\n0x4344b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x434244 | 0x43429c | 0 | 2 |
| 1 | 0x43429c | 0x43429c | 1 | 1 |
| 2 | 0x43429c | 0x4342c0 | 2 | 2 |
| 3 | 0x4342c4 | 0x4342c8 | 1 | 1 |
| 4 | 0x4342cc | 0x43433c | 2 | 2 |
| 5 | 0x434340 | 0x434408 | 2 | 2 |
| 6 | 0x43440c | 0x434414 | 1 | 1 |
| 7 | 0x434418 | 0x434448 | 2 | 2 |
| 8 | 0x43444c | 0x434470 | 2 | 2 |
| 9 | 0x4344bc | 0x4344d8 | 1 | 0 |
| 10 | 0x434474 | 0x4344b8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x434244\n0x4342c3"]
    BB1["Block 1\n0x4342c4\n0x4342cb"]
    BB2["Block 2\n0x4342cc\n0x43433f"]
    BB3["Block 3\n0x434340\n0x43440b"]
    BB4["Block 4\n0x43440c\n0x434417"]
    BB5["Block 5\n0x434418\n0x43444b"]
    BB6["Block 6\n0x43444c\n0x434473"]
    BB7["Block 7\n0x434474\n0x4344bb"]
    BB8["Block 8\n0x4344bc\n0x4344db"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x434244 | 0x4342c3 | 32 |
| 1 | 0x4342c4 | 0x4342cb | 2 |
| 2 | 0x4342cc | 0x43433f | 29 |
| 3 | 0x434340 | 0x43440b | 51 |
| 4 | 0x43440c | 0x434417 | 3 |
| 5 | 0x434418 | 0x43444b | 13 |
| 6 | 0x43444c | 0x434473 | 10 |
| 7 | 0x434474 | 0x4344bb | 18 |
| 8 | 0x4344bc | 0x4344db | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | env | JNIEnv.conflict * |
| parameter | clazz | typedef jobject.conflict _jobject * |
| parameter | idsArray | typedef jobjectArray.conflict _jobjec... |
| parameter | unlockStateArray | typedef jbooleanArray.conflict _jbool... |
| parameter | currentStepsArray | typedef jintArray.conflict _jintArray * |
| parameter | totalStepsArray | typedef jintArray.conflict _jintArray * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x4244c8, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WarGameService_notifyAchievementsLoaded["WarGameService_notifyAchievementsLoaded"]
    None_callee[""]
    WarGameService_notifyAchievementsLoaded --->|"indirect"| None_callee
    operator_new___callee["operator.new[]"]
    WarGameService_notifyAchievementsLoaded -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    WarGameService_notifyAchievementsLoaded -->|"call"| operator_new___callee
    None_callee[""]
    WarGameService_notifyAchievementsLoaded --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyAchievementsLoaded --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyAchievementsLoaded --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyAchievementsLoaded --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyAchievementsLoaded --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyAchievementsLoaded --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyAchievementsLoaded --->|"indirect"| None_callee
    AND_OnAchievementsLoaded_callee["AND_OnAchievementsLoaded"]
    WarGameService_notifyAchievementsLoaded -->|"call"| AND_OnAchievementsLoaded_callee
    None_callee[""]
    WarGameService_notifyAchievementsLoaded --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyAchievementsLoaded --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyAchievementsLoaded --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyAchievementsLoaded --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyAchievementsLoaded --->|"indirect"| None_callee
    operator_delete___callee["operator.delete[]"]
    WarGameService_notifyAchievementsLoaded -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    WarGameService_notifyAchievementsLoaded -->|"call"| operator_delete___callee
    None_callee[""]
    WarGameService_notifyAchievementsLoaded --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_notifyAchievementsLoaded -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_notifyAchievementsLoaded --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434280` | Yes | No |  |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x4342a4` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x4342b0` | No | Yes | operator.new[] |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4342dc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4342f8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434314` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43432c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434350` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434370` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434390` | Yes | No |  |
| `AND_OnAchievementsLoaded` | `—` | `0x4244c8` | `0x4343ac` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4343c8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4343e4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434400` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43442c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434440` | Yes | No |  |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x434450` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x434458` | No | Yes | operator.delete[] |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434468` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x43448c` | No | Yes | __android_log_print |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x4344b8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dd10` | — | — | INDIRECTION | No | Yes |
| `0x8a4778` | — | — | DATA | No | Yes |
