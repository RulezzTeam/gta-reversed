# Function: `WarGameService_notifyStateConflict`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4344dc` |
| **Signature** | `void WarGameService_notifyStateConflict(JNIEnv.conflict * env, jobject.conflict clazz, jint key, jstring.conflict versionString, jbyteArray.conflict localData, jbyteArray.conflict remoteData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x4344dc` .. `0x43468b` |

## Function Metadata

**Comment:**

war_game_service.cpp:500
DWARF DIE: 251013
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4344dc
 * Signature: void WarGameService_notifyStateConflict(JNIEnv.conflict * env, jobject.conflict clazz, jint key, jstring.conflict versionString, jbyteArray.conflict localData, jbyteArray.conflict remoteData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: ? @ (ram, 0x9b4fb0, 8) | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * TYPE: uchar * | uchar
 * TYPE: typedef jbyteArray.conflict _jbyteArray * | typedef jbyteArray.conflict _jbyteArray
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jsize jint | typedef jsize jint
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: typedef jint int32_t | typedef jint int32_t
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: int | int
 */

/* war_game_service.cpp:500
   DWARF DIE: 251013
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarGameService_notifyStateConflict
               (JNIEnv_conflict *env,jobject_conflict clazz,jint key,jstring_conflict versionString,
               jbyteArray_conflict localData,jbyteArray_conflict remoteData)

{
  jboolean jVar1;
  jsize jVar2;
  jsize jVar3;
  uchar *puVar4;
  uchar *puVar5;
  jbyteArray_conflict p_Var6;
  int local_5c;
  uchar *local_58;
  
                    /* Unresolved local var: int localSize@[???]
                       Unresolved local var: int remoteSize@[???]
                       Unresolved local var: uchar * local@[???]
                       Unresolved local var: uchar * remote@[???]
                       Unresolved local var: int resultSize@[???]
                       Unresolved local var: uchar * result@[???] */
                    /* Begin: inline jsize GetArrayLength(_JNIEnv * this, jarray.conflict array) */
  jVar2 = (*env->functions->GetArrayLength)(env,(jarray_conflict)localData);
                    /* Begin: inline jsize GetArrayLength(_JNIEnv * this, jarray.conflict array) */
  jVar3 = (*env->functions->GetArrayLength)(env,(jarray_conflict)remoteData);
  puVar4 = operator_new__((long)jVar2);
  puVar5 = operator_new__((long)jVar3);
                    /* Begin: inline void GetByteArrayRegion(_JNIEnv * this, jbyteArray.conflict
                       array, jsize start, jsize len, jbyte * buf) */
  (*env->functions->GetByteArrayRegion)(env,localData,0,jVar2,(jbyte *)puVar4);
                    /* Begin: inline void GetByteArrayRegion(_JNIEnv * this, jbyteArray.conflict
                       array, jsize start, jsize len, jbyte * buf) */
  (*env->functions->GetByteArrayRegion)(env,remoteData,0,jVar3,(jbyte *)puVar5);
                    /* Begin: inline void AND_OnStateConflict(uchar * local, int localNumBytes,
                       uchar * remote, int remoteNumBytes, uchar * * result, int * resultNumBytes)
                        */
  (*s_conflictHandler)(puVar4,jVar2,puVar5,jVar3,&local_58,&local_5c);
  if (local_5c != 0) {
                    /* Begin: lexical_block_5
                       Unresolved local var: jbyteArray.conflict buffer@[???]
                       Begin: inline jbyteArray.conflict NewByteArray(_JNIEnv * this, jsize length)
                        */
    p_Var6 = (*env->functions->NewByteArray)(env,local_5c);
                    /* Begin: inline void SetByteArrayRegion(_JNIEnv * this, jbyteArray.conflict
                       array, jsize start, jsize len, jbyte * buf) */
    (*env->functions->SetByteArrayRegion)(env,p_Var6,0,local_5c,(jbyte *)local_58);
    _JNIEnv::CallVoidMethod(env,s_warGameService,s_resolveState,versionString,p_Var6);
  }
  operator_delete__(puVar4);
  operator_delete__(puVar5);
  free(local_58);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar1 = (*env->functions->ExceptionCheck)(env);
  if (jVar1 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x20a);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
    (*env->functions->ExceptionDescribe)(env);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4344fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 1 | `0x4344fc` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43450c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x43450c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x558, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x434514` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000142, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x434514` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x434514` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x434514` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x434514` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x434514` | **INDIRECT** | `(ram, 0x9bdd10, 8)` | `(ram, 0x9bdd10, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x434514` | **CAST** | `(unique, 0x10000142, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 11 | `0x434518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 12 | `0x434518` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x434528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x434528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x558, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x43452c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000014a, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x43452c` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x43452c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x43452c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x43452c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x43452c` | **INDIRECT** | `(ram, 0x9bdd10, 8)` | `(ram, 0x9bdd10, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x43452c` | **CAST** | `(unique, 0x1000014a, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 22 | `0x434534` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x434538` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x434538` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x434538` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x434538` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x434538` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x434538` | **INDIRECT** | `(ram, 0x9bdd10, 8)` | `(ram, 0x9bdd10, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x434540` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x434544` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x434544` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x434544` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x434544` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x434544` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x434544` | **INDIRECT** | `(ram, 0x9bdd10, 8)` | `(ram, 0x9bdd10, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x434548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8)` | Load value from memory address |
| 37 | `0x434548` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x434558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x434558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x434568` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4020, 8), ...` | Indirect (virtual/computed) function call |
| 41 | `0x434568` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x434568` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x434568` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x434568` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x434568` | **INDIRECT** | `(ram, 0x9bdd10, 8)` | `(ram, 0x9bdd10, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x434568` | **CAST** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x43456c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8)` | Load value from memory address |
| 48 | `0x43456c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x43457c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x43457c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x434588` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4028, 8), ...` | Indirect (virtual/computed) function call |
| 52 | `0x434588` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x434588` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x434588` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x434588` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x434588` | **INDIRECT** | `(ram, 0x9bdd10, 8)` | `(ram, 0x9bdd10, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x434588` | **CAST** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 58 | `0x434594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x434598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4345ac` | **CALLIND** | `` | `(ram, 0x9b4fb0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (re...` | Indirect (virtual/computed) function call |
| 61 | `0x4345ac` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4345ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4345ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4345ac` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4345ac` | **INDIRECT** | `(ram, 0x9bdd10, 8)` | `(ram, 0x9bdd10, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4345b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x4345b4` | **CBRANCH** | `` | `(ram, 0x434614, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4345b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 69 | `0x4345b8` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4345c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x4345c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x580, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4345c4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (stack, 0xfffffffffffff...` | Indirect (virtual/computed) function call |
| 73 | `0x4345c4` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4345c4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4345c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4345c4` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4345c4` | **INDIRECT** | `(ram, 0x9bdd10, 8)` | `(ram, 0x9bdd10, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4345c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 79 | `0x4345c8` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4345d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x4345d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x680, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4345e8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 83 | `0x4345e8` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4345e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4345e8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4345e8` | **INDIRECT** | `(ram, 0x9bdd10, 8)` | `(ram, 0x9bdd10, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4345e8` | **CAST** | `(unique, 0x10000162, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Type cast without changing bit representation |
| 88 | `0x434610` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, ...` | Direct function call |
| 89 | `0x434610` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x434610` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x434610` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x434610` | **INDIRECT** | `(ram, 0x9bdd10, 8)` | `(ram, 0x9bdd10, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x434614` | **MULTIEQUAL** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x434614` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x434614` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x434614` | **MULTIEQUAL** | `(ram, 0x9bdd10, 8)` | `(ram, 0x9bdd10, 8), (ram, 0x9bdd10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x434618` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 98 | `0x434618` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x434618` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x434618` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x434618` | **INDIRECT** | `(ram, 0x9bdd10, 8)` | `(ram, 0x9bdd10, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x434620` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 103 | `0x434620` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x434620` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x434620` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x434620` | **INDIRECT** | `(ram, 0x9bdd10, 8)` | `(ram, 0x9bdd10, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x434628` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffffa8, 8)` | Direct function call |
| 108 | `0x434628` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x434628` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x434628` | **INDIRECT** | `(ram, 0x9bdd10, 8)` | `(ram, 0x9bdd10, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x43462c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 112 | `0x43462c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x434634` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x434634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x434638` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 116 | `0x434638` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x434638` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x434638` | **INDIRECT** | `(ram, 0x9bdd10, 8)` | `(ram, 0x9bdd10, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x434640` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 120 | `0x434640` | **CBRANCH** | `` | `(ram, 0x434670, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 121 | `0x43465c` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000a2, 8), (unique...` | Direct function call |
| 122 | `0x43465c` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x43465c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x43465c` | **INDIRECT** | `(ram, 0x9bdd10, 8)` | `(ram, 0x9bdd10, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x43465c` | **COPY** | `(unique, 0x100000a2, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 126 | `0x43465c` | **COPY** | `(unique, 0x100000aa, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 127 | `0x434660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 128 | `0x434660` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x434668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x434668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x43466c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 132 | `0x43466c` | **INDIRECT** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x43466c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x43466c` | **INDIRECT** | `(ram, 0x9bdd10, 8)` | `(ram, 0x9bdd10, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x434670` | **MULTIEQUAL** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x434670` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x434670` | **MULTIEQUAL** | `(ram, 0x9bdd10, 8)` | `(ram, 0x9bdd10, 8), (ram, 0x9bdd10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x434688` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 139 | `0x434688` | **COPY** | `(ram, 0x9b4fb0, 8)` | `(ram, 0x9b4fb0, 8)` | Direct copy/assignment of a value |
| 140 | `0x434688` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 141 | `0x434688` | **COPY** | `(ram, 0x9bdd10, 8)` | `(ram, 0x9bdd10, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar5 | (register, 0x4000, 8) | ? | — | 67 | 877 | 810 |
| p_Var6 | (register, 0x4000, 8) | ? | — | 131 | 163 | 32 |
| env | (register, 0x4000, 8) | ? | — | 49 | 872 | 823 |
| jVar3 | (register, 0x4000, 4) | ? | — | 59 | 118 | 59 |
| clazz | (register, 0x4008, 8) | ? | — | — | — | — |
| puVar4 | (register, 0x4000, 8) | ? | — | 63 | 876 | 813 |
| jVar1 | (register, 0x4000, 1) | ? | — | 181 | 184 | 3 |
| key | (register, 0x4010, 4) | ? | — | — | — | — |
| jVar2 | (register, 0x4000, 4) | ? | — | 49 | 118 | 69 |
| versionString | (register, 0x4018, 8) | ? | — | 163 | 163 | 0 |
| localData | (register, 0x4020, 8) | ? | — | 81 | 874 | 793 |
| remoteData | (register, 0x4028, 8) | ? | — | 94 | 875 | 781 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 615 | 615 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 615 | 616 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 616 | 617 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 617 | 618 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 618 | 619 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 619 | 620 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 620 | 621 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 621 | 632 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 622 | 878 | 256 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 623 | 624 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 624 | 632 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 625 | 632 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 625 | 626 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 173 | 626 | 453 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 597 | 597 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 597 | 598 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 598 | 599 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 599 | 600 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 600 | 601 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 601 | 602 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 602 | 603 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 122 | 604 | 482 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 148 | 604 | 456 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| env | JNIEnv.conflict * | 1 |
| clazz | typedef jobject.conflict _jobject * | 1 |
| key | typedef jint int32_t | 1 |
| versionString | typedef jstring.conflict _jstring * | 1 |
| localData | typedef jbyteArray.conflict _jbyteArray * | 1 |
| remoteData | typedef jbyteArray.conflict _jbyteArray * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x434614 | INDIRECT@0x434618 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 91

## Decompiler AST

Nodes: 290 | Edges: 289

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4344dc | — |
| block_1 | BlockNode | B1 | 0x4345b8 | — |
| block_2 | BlockNode | B2 | 0x434614 | — |
| block_3 | BlockNode | B3 | 0x434644 | — |
| block_4 | BlockNode | B4 | 0x434670 | — |
| stmt_0 | StmtNode | load | 0x4344fc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4344fc | 1 |
| expr_3 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x43450c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43450c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x558, 8) | — | — |
| stmt_8 | StmtNode | call | 0x434514 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x434514 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x31, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x434514 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x31, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x434514 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x31, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x434514 | 8 |
| expr_17 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x434514 | 9 |
| expr_19 | ExprNode | (ram, 0x9bdd10, 8) (ram, 0x9bdd10, 8), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x434514 | 10 |
| expr_21 | ExprNode | (unique, 0x10000142, 8) (register, 0x4020, 8) | — | — |
| stmt_22 | StmtNode | load | 0x434518 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x434518 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x434528 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x434528 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x558, 8) | — | — |
| stmt_30 | StmtNode | call | 0x43452c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_32 | StmtNode | assignment | 0x43452c | 16 |
| expr_33 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x3b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x43452c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x3b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x43452c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x43452c | 19 |
| expr_39 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x43452c | 20 |
| expr_41 | ExprNode | (ram, 0x9bdd10, 8) (ram, 0x9bdd10, 8), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x43452c | 21 |
| expr_43 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4028, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x434534 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | call | 0x434538 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x434538 | 24 |
| expr_49 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x3f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x434538 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x3f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x434538 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x3f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x434538 | 27 |
| expr_55 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x3f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x434538 | 28 |
| expr_57 | ExprNode | (ram, 0x9bdd10, 8) (ram, 0x9bdd10, 8), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x434540 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | call | 0x434544 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x434544 | 31 |
| expr_63 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x43, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x434544 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x43, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x434544 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x43, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x434544 | 34 |
| expr_69 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x43, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x434544 | 35 |
| expr_71 | ExprNode | (ram, 0x9bdd10, 8) (ram, 0x9bdd10, 8), (const, 0x43, 4) | — | — |
| stmt_72 | StmtNode | load | 0x434548 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x434548 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x434558 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x434558 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x640, 8) | — | — |
| stmt_80 | StmtNode | call | 0x434568 | 40 |
| expr_81 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4020, 8), (co... | — | — |
| stmt_82 | StmtNode | assignment | 0x434568 | 41 |
| expr_83 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x51, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x434568 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x51, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x434568 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x51, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x434568 | 44 |
| expr_89 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x51, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x434568 | 45 |
| expr_91 | ExprNode | (ram, 0x9bdd10, 8) (ram, 0x9bdd10, 8), (const, 0x51, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x434568 | 46 |
| expr_93 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | load | 0x43456c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e2, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x43456c | 48 |
| expr_97 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x43457c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x43457c | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x640, 8) | — | — |
| stmt_102 | StmtNode | call | 0x434588 | 51 |
| expr_103 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4028, 8), (co... | — | — |
| stmt_104 | StmtNode | assignment | 0x434588 | 52 |
| expr_105 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x5e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x434588 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x5e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x434588 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x434588 | 55 |
| expr_111 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x5e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x434588 | 56 |
| expr_113 | ExprNode | (ram, 0x9bdd10, 8) (ram, 0x9bdd10, 8), (const, 0x5e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x434588 | 57 |
| expr_115 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x434594 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x434598 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_120 | StmtNode | call | 0x4345ac | 60 |
| expr_121 | ExprNode | None (ram, 0x9b4fb0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (regis... | — | — |
| stmt_122 | StmtNode | assignment | 0x4345ac | 61 |
| expr_123 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x76, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4345ac | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x76, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4345ac | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x76, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4345ac | 64 |
| expr_129 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x76, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4345ac | 65 |
| expr_131 | ExprNode | (ram, 0x9bdd10, 8) (ram, 0x9bdd10, 8), (const, 0x76, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4345b4 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffa4, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x4345b4 | 67 |
| expr_135 | ExprNode | None (ram, 0x434614, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | load | 0x4345b8 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000102, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4345b8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x4345c0 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4345c0 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x580, 8) | — | — |
| stmt_144 | StmtNode | call | 0x4345c4 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (stack, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x4345c4 | 73 |
| expr_147 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x83, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4345c4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x83, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4345c4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x83, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4345c4 | 76 |
| expr_153 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x83, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4345c4 | 77 |
| expr_155 | ExprNode | (ram, 0x9bdd10, 8) (ram, 0x9bdd10, 8), (const, 0x83, 4) | — | — |
| stmt_156 | StmtNode | load | 0x4345c8 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4345c8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | load | 0x4345d8 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4345d8 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x680, 8) | — | — |
| stmt_164 | StmtNode | call | 0x4345e8 | 82 |
| expr_165 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co... | — | — |
| stmt_166 | StmtNode | assignment | 0x4345e8 | 83 |
| expr_167 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0x94, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4345e8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x94, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4345e8 | 85 |
| expr_171 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x94, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4345e8 | 86 |
| expr_173 | ExprNode | (ram, 0x9bdd10, 8) (ram, 0x9bdd10, 8), (const, 0x94, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4345e8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000162, 8) (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_176 | StmtNode | call | 0x434610 | 88 |
| expr_177 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9... | — | — |
| stmt_178 | StmtNode | assignment | 0x434610 | 89 |
| expr_179 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0xa3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x434610 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x434610 | 91 |
| expr_183 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xa3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x434610 | 92 |
| expr_185 | ExprNode | (ram, 0x9bdd10, 8) (ram, 0x9bdd10, 8), (const, 0xa3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x434614 | 93 |
| expr_187 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x434614 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x434614 | 95 |
| expr_191 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x434614 | 96 |
| expr_193 | ExprNode | (ram, 0x9bdd10, 8) (ram, 0x9bdd10, 8), (ram, 0x9bdd10, 8) | — | — |
| stmt_194 | StmtNode | call | 0x434618 | 97 |
| expr_195 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x434618 | 98 |
| expr_197 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0xa6, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x434618 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x434618 | 100 |
| expr_201 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xa6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x434618 | 101 |
| expr_203 | ExprNode | (ram, 0x9bdd10, 8) (ram, 0x9bdd10, 8), (const, 0xa6, 4) | — | — |
| stmt_204 | StmtNode | call | 0x434620 | 102 |
| expr_205 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x434620 | 103 |
| expr_207 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0xa9, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x434620 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa9, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x434620 | 105 |
| expr_211 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xa9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x434620 | 106 |
| expr_213 | ExprNode | (ram, 0x9bdd10, 8) (ram, 0x9bdd10, 8), (const, 0xa9, 4) | — | — |
| stmt_214 | StmtNode | call | 0x434628 | 107 |
| expr_215 | ExprNode | None (ram, 0x32dd10, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x434628 | 108 |
| expr_217 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0xad, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x434628 | 109 |
| expr_219 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xad, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x434628 | 110 |
| expr_221 | ExprNode | (ram, 0x9bdd10, 8) (ram, 0x9bdd10, 8), (const, 0xad, 4) | — | — |
| stmt_222 | StmtNode | load | 0x43462c | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x43462c | 112 |
| expr_225 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x434634 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x434634 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_230 | StmtNode | call | 0x434638 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x434638 | 116 |
| expr_233 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0xb5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x434638 | 117 |
| expr_235 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xb5, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x434638 | 118 |
| expr_237 | ExprNode | (ram, 0x9bdd10, 8) (ram, 0x9bdd10, 8), (const, 0xb5, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x434640 | 119 |
| expr_239 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x434640 | 120 |
| expr_241 | ExprNode | None (ram, 0x434670, 1), (unique, 0x31500, 1) | — | — |
| stmt_242 | StmtNode | call | 0x43465c | 121 |
| expr_243 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000a2, 8), (unique, 0... | — | — |
| stmt_244 | StmtNode | assignment | 0x43465c | 122 |
| expr_245 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0xcf, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x43465c | 123 |
| expr_247 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xcf, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x43465c | 124 |
| expr_249 | ExprNode | (ram, 0x9bdd10, 8) (ram, 0x9bdd10, 8), (const, 0xcf, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x43465c | 125 |
| expr_251 | ExprNode | (unique, 0x100000a2, 8) (const, 0x8371e0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x43465c | 126 |
| expr_253 | ExprNode | (unique, 0x100000aa, 8) (const, 0x8386aa, 8) | — | — |
| stmt_254 | StmtNode | load | 0x434660 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000132, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x434660 | 128 |
| expr_257 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | load | 0x434668 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x434668 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_262 | StmtNode | call | 0x43466c | 131 |
| expr_263 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x43466c | 132 |
| expr_265 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (const, 0xd7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x43466c | 133 |
| expr_267 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0xd7, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x43466c | 134 |
| expr_269 | ExprNode | (ram, 0x9bdd10, 8) (ram, 0x9bdd10, 8), (const, 0xd7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x434670 | 135 |
| expr_271 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x434670 | 136 |
| expr_273 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x434670 | 137 |
| expr_275 | ExprNode | (ram, 0x9bdd10, 8) (ram, 0x9bdd10, 8), (ram, 0x9bdd10, 8) | — | — |
| stmt_276 | StmtNode | return | 0x434688 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x434688 | 139 |
| expr_279 | ExprNode | (ram, 0x9b4fb0, 8) (ram, 0x9b4fb0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x434688 | 140 |
| expr_281 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x434688 | 141 |
| expr_283 | ExprNode | (ram, 0x9bdd10, 8) (ram, 0x9bdd10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4344fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 1 | 0x4344fc | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x43450c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x43450c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x558, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x558, 8) | inferred |
| 4 | 0x434514 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000142, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000142, 8) | inferred |
| 5 | 0x434514 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x31, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x31, 4) | inferred |
| 6 | 0x434514 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x31, 4) | inferred |
| 7 | 0x434514 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x31, 4) | inferred |
| 8 | 0x434514 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x31, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x31, 4) | inferred |
| 9 | 0x434514 | (ram, 0x9bdd10, 8) = indirect((ram, 0x9bdd10, 8), (const, 0x31, 4)) | (ram, 0x9bdd10, 8) | (ram, 0x9bdd10, 8), (const, 0x31, 4) | inferred |
| 10 | 0x434514 | (unique, 0x10000142, 8) = cast((register, 0x4020, 8)) | (unique, 0x10000142, 8) | (register, 0x4020, 8) | inferred |
| 11 | 0x434518 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 12 | 0x434518 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x434528 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x434528 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x558, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x558, 8) | inferred |
| 15 | 0x43452c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000014a, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000014a, 8) | inferred |
| 16 | 0x43452c | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x3b, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x3b, 4) | inferred |
| 17 | 0x43452c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3b, 4) | inferred |
| 18 | 0x43452c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x3b, 4) | inferred |
| 19 | 0x43452c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x3b, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x3b, 4) | inferred |
| 20 | 0x43452c | (ram, 0x9bdd10, 8) = indirect((ram, 0x9bdd10, 8), (const, 0x3b, 4)) | (ram, 0x9bdd10, 8) | (ram, 0x9bdd10, 8), (const, 0x3b, 4) | inferred |
| 21 | 0x43452c | (unique, 0x1000014a, 8) = cast((register, 0x4028, 8)) | (unique, 0x1000014a, 8) | (register, 0x4028, 8) | inferred |
| 22 | 0x434534 | (register, 0x4000, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 23 | 0x434538 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x434538 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x3f, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x3f, 4) | inferred |
| 25 | 0x434538 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3f, 4) | inferred |
| 26 | 0x434538 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x3f, 4) | inferred |
| 27 | 0x434538 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x3f, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x3f, 4) | inferred |
| 28 | 0x434538 | (ram, 0x9bdd10, 8) = indirect((ram, 0x9bdd10, 8), (const, 0x3f, 4)) | (ram, 0x9bdd10, 8) | (ram, 0x9bdd10, 8), (const, 0x3f, 4) | inferred |
| 29 | 0x434540 | (register, 0x4000, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 30 | 0x434544 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x434544 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x43, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x43, 4) | inferred |
| 32 | 0x434544 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x43, 4) | inferred |
| 33 | 0x434544 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x43, 4) | inferred |
| 34 | 0x434544 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x43, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x43, 4) | inferred |
| 35 | 0x434544 | (ram, 0x9bdd10, 8) = indirect((ram, 0x9bdd10, 8), (const, 0x43, 4)) | (ram, 0x9bdd10, 8) | (ram, 0x9bdd10, 8), (const, 0x43, 4) | inferred |
| 36 | 0x434548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d2, 8) | exact |
| 37 | 0x434548 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x434558 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x434558 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x640, 8) | inferred |
| 40 | 0x434568 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4020, 8), (const, 0x0, 4), (register, 0x4000, 4), (unique, 0x10000152, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4020, 8)... | inferred |
| 41 | 0x434568 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x51, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x51, 4) | inferred |
| 42 | 0x434568 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x51, 4) | inferred |
| 43 | 0x434568 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x51, 4) | inferred |
| 44 | 0x434568 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x51, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x51, 4) | inferred |
| 45 | 0x434568 | (ram, 0x9bdd10, 8) = indirect((ram, 0x9bdd10, 8), (const, 0x51, 4)) | (ram, 0x9bdd10, 8) | (ram, 0x9bdd10, 8), (const, 0x51, 4) | inferred |
| 46 | 0x434568 | (unique, 0x10000152, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x43456c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e2, 8) | exact |
| 48 | 0x43456c | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x43457c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x43457c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x640, 8) | inferred |
| 51 | 0x434588 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4028, 8), (const, 0x0, 4), (register, 0x4000, 4), (unique, 0x1000015a, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4028, 8)... | inferred |
| 52 | 0x434588 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x5e, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x5e, 4) | inferred |
| 53 | 0x434588 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x5e, 4) | inferred |
| 54 | 0x434588 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5e, 4) | inferred |
| 55 | 0x434588 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x5e, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x5e, 4) | inferred |
| 56 | 0x434588 | (ram, 0x9bdd10, 8) = indirect((ram, 0x9bdd10, 8), (const, 0x5e, 4)) | (ram, 0x9bdd10, 8) | (ram, 0x9bdd10, 8), (const, 0x5e, 4) | inferred |
| 57 | 0x434588 | (unique, 0x1000015a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x434594 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 59 | 0x434598 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 60 | 0x4345ac | (ram, 0x9b4fb0, 8)((register, 0x4000, 8), (register, 0x4000, 4), (register, 0x4000, 8), (register, 0x4000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x9b4fb0, 8), (register, 0x4000, 8), (register, 0x4000, 4), (... | inferred |
| 61 | 0x4345ac | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x76, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x76, 4) | inferred |
| 62 | 0x4345ac | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x76, 4) | inferred |
| 63 | 0x4345ac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x76, 4) | inferred |
| 64 | 0x4345ac | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x76, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x76, 4) | inferred |
| 65 | 0x4345ac | (ram, 0x9bdd10, 8) = indirect((ram, 0x9bdd10, 8), (const, 0x76, 4)) | (ram, 0x9bdd10, 8) | (ram, 0x9bdd10, 8), (const, 0x76, 4) | inferred |
| 66 | 0x4345b4 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffa4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffa4, 4), (const, 0x0, 4) | inferred |
| 67 | 0x4345b4 | if ((unique, 0x31500, 1)) goto (ram, 0x434614, 1) |  | (ram, 0x434614, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x4345b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 69 | 0x4345b8 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4345c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x4345c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x580, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x580, 8) | inferred |
| 72 | 0x4345c4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffa4, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (stack, 0xfffffffffff... | inferred |
| 73 | 0x4345c4 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x83, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x83, 4) | inferred |
| 74 | 0x4345c4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x83, 4) | inferred |
| 75 | 0x4345c4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x83, 4) | inferred |
| 76 | 0x4345c4 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x83, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x83, 4) | inferred |
| 77 | 0x4345c4 | (ram, 0x9bdd10, 8) = indirect((ram, 0x9bdd10, 8), (const, 0x83, 4)) | (ram, 0x9bdd10, 8) | (ram, 0x9bdd10, 8), (const, 0x83, 4) | inferred |
| 78 | 0x4345c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 79 | 0x4345c8 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4345d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x4345d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x680, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x680, 8) | inferred |
| 82 | 0x4345e8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 4), (stack, 0xffffffffffffffa4, 4), (unique, 0x10000162, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 83 | 0x4345e8 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0x94, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0x94, 4) | inferred |
| 84 | 0x4345e8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x94, 4) | inferred |
| 85 | 0x4345e8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x94, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x94, 4) | inferred |
| 86 | 0x4345e8 | (ram, 0x9bdd10, 8) = indirect((ram, 0x9bdd10, 8), (const, 0x94, 4)) | (ram, 0x9bdd10, 8) | (ram, 0x9bdd10, 8), (const, 0x94, 4) | inferred |
| 87 | 0x4345e8 | (unique, 0x10000162, 8) = cast((stack, 0xffffffffffffffa8, 8)) | (unique, 0x10000162, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 88 | 0x434610 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram, 0x9bdd10, 8), (register, 0x4018, 8), (register, 0x4000, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdc90, 8), (ram... | inferred |
| 89 | 0x434610 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0xa3, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0xa3, 4) | inferred |
| 90 | 0x434610 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa3, 4) | inferred |
| 91 | 0x434610 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xa3, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xa3, 4) | inferred |
| 92 | 0x434610 | (ram, 0x9bdd10, 8) = indirect((ram, 0x9bdd10, 8), (const, 0xa3, 4)) | (ram, 0x9bdd10, 8) | (ram, 0x9bdd10, 8), (const, 0xa3, 4) | inferred |
| 93 | 0x434614 | (ram, 0x9b4fb0, 8) = phi((ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8) | inferred |
| 94 | 0x434614 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 95 | 0x434614 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 96 | 0x434614 | (ram, 0x9bdd10, 8) = phi((ram, 0x9bdd10, 8), (ram, 0x9bdd10, 8)) | (ram, 0x9bdd10, 8) | (ram, 0x9bdd10, 8), (ram, 0x9bdd10, 8) | inferred |
| 97 | 0x434618 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x434618 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0xa6, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0xa6, 4) | inferred |
| 99 | 0x434618 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa6, 4) | inferred |
| 100 | 0x434618 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xa6, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xa6, 4) | inferred |
| 101 | 0x434618 | (ram, 0x9bdd10, 8) = indirect((ram, 0x9bdd10, 8), (const, 0xa6, 4)) | (ram, 0x9bdd10, 8) | (ram, 0x9bdd10, 8), (const, 0xa6, 4) | inferred |
| 102 | 0x434620 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x434620 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0xa9, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0xa9, 4) | inferred |
| 104 | 0x434620 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa9, 4) | inferred |
| 105 | 0x434620 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xa9, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xa9, 4) | inferred |
| 106 | 0x434620 | (ram, 0x9bdd10, 8) = indirect((ram, 0x9bdd10, 8), (const, 0xa9, 4)) | (ram, 0x9bdd10, 8) | (ram, 0x9bdd10, 8), (const, 0xa9, 4) | inferred |
| 107 | 0x434628 | (ram, 0x32dd10, 8)((stack, 0xffffffffffffffa8, 8)) |  | (ram, 0x32dd10, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 108 | 0x434628 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0xad, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0xad, 4) | inferred |
| 109 | 0x434628 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xad, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xad, 4) | inferred |
| 110 | 0x434628 | (ram, 0x9bdd10, 8) = indirect((ram, 0x9bdd10, 8), (const, 0xad, 4)) | (ram, 0x9bdd10, 8) | (ram, 0x9bdd10, 8), (const, 0xad, 4) | inferred |
| 111 | 0x43462c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 112 | 0x43462c | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x434634 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x434634 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 115 | 0x434638 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x434638 | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0xb5, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0xb5, 4) | inferred |
| 117 | 0x434638 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xb5, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xb5, 4) | inferred |
| 118 | 0x434638 | (ram, 0x9bdd10, 8) = indirect((ram, 0x9bdd10, 8), (const, 0xb5, 4)) | (ram, 0x9bdd10, 8) | (ram, 0x9bdd10, 8), (const, 0xb5, 4) | inferred |
| 119 | 0x434640 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 120 | 0x434640 | if ((unique, 0x31500, 1)) goto (ram, 0x434670, 1) |  | (ram, 0x434670, 1), (unique, 0x31500, 1) | inferred |
| 121 | 0x43465c | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x100000a2, 8), (unique, 0x100000aa, 8), (const, 0x20a, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000a2, 8), (uniq... | inferred |
| 122 | 0x43465c | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0xcf, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0xcf, 4) | inferred |
| 123 | 0x43465c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xcf, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xcf, 4) | inferred |
| 124 | 0x43465c | (ram, 0x9bdd10, 8) = indirect((ram, 0x9bdd10, 8), (const, 0xcf, 4)) | (ram, 0x9bdd10, 8) | (ram, 0x9bdd10, 8), (const, 0xcf, 4) | inferred |
| 125 | 0x43465c | (unique, 0x100000a2, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x100000a2, 8) | (const, 0x8371e0, 8) | inferred |
| 126 | 0x43465c | (unique, 0x100000aa, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x100000aa, 8) | (const, 0x8386aa, 8) | inferred |
| 127 | 0x434660 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 128 | 0x434660 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x434668 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x434668 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 131 | 0x43466c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x43466c | (ram, 0x9b4fb0, 8) = indirect((ram, 0x9b4fb0, 8), (const, 0xd7, 4)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (const, 0xd7, 4) | inferred |
| 133 | 0x43466c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0xd7, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0xd7, 4) | inferred |
| 134 | 0x43466c | (ram, 0x9bdd10, 8) = indirect((ram, 0x9bdd10, 8), (const, 0xd7, 4)) | (ram, 0x9bdd10, 8) | (ram, 0x9bdd10, 8), (const, 0xd7, 4) | inferred |
| 135 | 0x434670 | (ram, 0x9b4fb0, 8) = phi((ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8), (ram, 0x9b4fb0, 8) | inferred |
| 136 | 0x434670 | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 137 | 0x434670 | (ram, 0x9bdd10, 8) = phi((ram, 0x9bdd10, 8), (ram, 0x9bdd10, 8)) | (ram, 0x9bdd10, 8) | (ram, 0x9bdd10, 8), (ram, 0x9bdd10, 8) | inferred |
| 138 | 0x434688 | return  |  | (const, 0x0, 8) | inferred |
| 139 | 0x434688 | (ram, 0x9b4fb0, 8) = copy((ram, 0x9b4fb0, 8)) | (ram, 0x9b4fb0, 8) | (ram, 0x9b4fb0, 8) | inferred |
| 140 | 0x434688 | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 141 | 0x434688 | (ram, 0x9bdd10, 8) = copy((ram, 0x9bdd10, 8)) | (ram, 0x9bdd10, 8) | (ram, 0x9bdd10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4344dc\n0x4345b4"]
    BB1["Block 1\n0x4345b8\n0x434610"]
    BB2["Block 2\n0x434614\n0x434640"]
    BB3["Block 3\n0x434644\n0x43466c"]
    BB4["Block 4\n0x434670\n0x434688"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4344dc | 0x4345b4 | 0 | 2 |
| 1 | 0x4345b8 | 0x434610 | 1 | 1 |
| 2 | 0x434614 | 0x434640 | 2 | 2 |
| 3 | 0x434644 | 0x43466c | 1 | 1 |
| 4 | 0x434670 | 0x434688 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4344dc\n0x4345b7"]
    BB1["Block 1\n0x4345b8\n0x434613"]
    BB2["Block 2\n0x434614\n0x434643"]
    BB3["Block 3\n0x434644\n0x43466f"]
    BB4["Block 4\n0x434670\n0x43468b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4344dc | 0x4345b7 | 55 |
| 1 | 0x4345b8 | 0x434613 | 23 |
| 2 | 0x434614 | 0x434643 | 12 |
| 3 | 0x434644 | 0x43466f | 11 |
| 4 | 0x434670 | 0x43468b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | env | JNIEnv.conflict * |
| parameter | clazz | typedef jobject.conflict _jobject * |
| parameter | key | typedef jint int32_t |
| parameter | versionString | typedef jstring.conflict _jstring * |
| parameter | localData | typedef jbyteArray.conflict _jbyteArr... |
| parameter | remoteData | typedef jbyteArray.conflict _jbyteArr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x9b4fb0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WarGameService_notifyStateConflict["WarGameService_notifyStateConflict"]
    None_callee[""]
    WarGameService_notifyStateConflict --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyStateConflict --->|"indirect"| None_callee
    operator_new___callee["operator.new[]"]
    WarGameService_notifyStateConflict -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    WarGameService_notifyStateConflict -->|"call"| operator_new___callee
    None_callee[""]
    WarGameService_notifyStateConflict --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyStateConflict --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyStateConflict --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyStateConflict --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_notifyStateConflict --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    WarGameService_notifyStateConflict -->|"call"| CallVoidMethod_callee
    operator_delete___callee["operator.delete[]"]
    WarGameService_notifyStateConflict -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    WarGameService_notifyStateConflict -->|"call"| operator_delete___callee
    free_callee["free"]
    WarGameService_notifyStateConflict -->|"call"| free_callee
    None_callee[""]
    WarGameService_notifyStateConflict --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_notifyStateConflict -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_notifyStateConflict --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434514` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43452c` | Yes | No |  |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x434538` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x434544` | No | Yes | operator.new[] |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434568` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434588` | Yes | No |  |
| `(ram, 0x9b4fb0, 8)` | `—` | `(ram, 0x9b4fb0, 8)` | `0x4345ac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4345c4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4345e8` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x434610` | No | Yes | CallVoidMethod |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x434618` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x434620` | No | Yes | operator.delete[] |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x434628` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434638` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x43465c` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43466c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dd18` | — | — | INDIRECTION | No | Yes |
| `0x8a47a8` | — | — | DATA | No | Yes |
