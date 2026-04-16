# Function: `WarGameService_notifyStateLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43468c` |
| **Signature** | `void WarGameService_notifyStateLoaded(JNIEnv.conflict * env, jobject.conflict clazz, jint status, jint key, jbyteArray.conflict data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x43468c` .. `0x4347c7` |

## Function Metadata

**Comment:**

war_game_service.cpp:525
DWARF DIE: 2512d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43468c
 * Signature: void WarGameService_notifyStateLoaded(JNIEnv.conflict * env, jobject.conflict clazz, jint status, jint key, jbyteArray.conflict data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: typedef jint int32_t | typedef jint int32_t
 * TYPE: typedef jbyteArray.conflict _jbyteArray * | typedef jbyteArray.conflict _jbyteArray
 * TYPE: typedef jsize jint | typedef jsize jint
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: uchar * | uchar
 */

/* war_game_service.cpp:525
   DWARF DIE: 2512d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarGameService_notifyStateLoaded
               (JNIEnv_conflict *env,jobject_conflict clazz,jint status,jint key,
               jbyteArray_conflict data)

{
  jboolean jVar1;
  jsize jVar2;
  uchar *puVar3;
  size_t sVar4;
  
                    /* Unresolved local var: int size@[???]
                       Unresolved local var: uchar * buffer@[???] */
  if (data == (jbyteArray_conflict)0x0) {
    sVar4 = 0;
    puVar3 = (uchar *)0x0;
  }
  else {
                    /* Begin: inline jsize GetArrayLength(_JNIEnv * this, jarray.conflict array) */
    jVar2 = (*env->functions->GetArrayLength)(env,(jarray_conflict)data);
    sVar4 = (size_t)jVar2;
    puVar3 = operator_new__(sVar4);
                    /* Begin: inline void GetByteArrayRegion(_JNIEnv * this, jbyteArray.conflict
                       array, jsize start, jsize len, jbyte * buf) */
    (*env->functions->GetByteArrayRegion)(env,data,0,jVar2,(jbyte *)puVar3);
  }
                    /* Begin: inline void AND_OnStateLoaded(LIB_CloudLoadResultStatus status, uchar
                       * data, int numBytes) */
  if (status == 0) {
                    /* Begin: inline void OS_MutexObtain(OSMutex onMutex)
                       Begin: inline void Obtain(ANDMutex * this) */
    pthread_mutex_lock(gameServiceMutex);
    if ((s_isPendingLoadCompleteNotification == '\x01') && (s_loadedData.data != (uchar *)0x0)) {
      operator_delete__(s_loadedData.data);
    }
    s_loadedData.status = CLRS_SUCCESS;
    s_loadedData.key = 0;
    s_isPendingLoadCompleteNotification = '\x01';
    s_loadedData.data = puVar3;
    s_loadedData.dataLength = sVar4;
    pthread_mutex_unlock(gameServiceMutex);
  }
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar1 = (*env->functions->ExceptionCheck)(env);
  if (jVar1 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x21b);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
                    /* WARNING: Could not recover jumptable at 0x004347b0. Too many branches */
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
| 0 | `0x4346ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x4346ac` | **CBRANCH** | `` | `(ram, 0x434700, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4346b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 3 | `0x4346b0` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4346bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4346bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x558, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4346c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000101, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x4346c0` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4346c0` | **INDIRECT** | `(ram, 0x9b4fc0, 8)` | `(ram, 0x9b4fc0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4346c0` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4346c0` | **INDIRECT** | `(ram, 0x9b4fd0, 8)` | `(ram, 0x9b4fd0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4346c0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4346c0` | **CAST** | `(unique, 0x10000101, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 13 | `0x4346c8` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x4346d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 15 | `0x4346d0` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4346d0` | **INDIRECT** | `(ram, 0x9b4fc0, 8)` | `(ram, 0x9b4fc0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4346d0` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4346d0` | **INDIRECT** | `(ram, 0x9b4fd0, 8)` | `(ram, 0x9b4fd0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4346d0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4346d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 21 | `0x4346d4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4346e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x4346e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4346f4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4020, 8), ...` | Indirect (virtual/computed) function call |
| 25 | `0x4346f4` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4346f4` | **INDIRECT** | `(ram, 0x9b4fc0, 8)` | `(ram, 0x9b4fc0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4346f4` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4346f4` | **INDIRECT** | `(ram, 0x9b4fd0, 8)` | `(ram, 0x9b4fd0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4346f4` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4346f4` | **CAST** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x434700` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x434704` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x434708` | **INT_EQUAL** | `(unique, 0x100000cc, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x434708` | **CBRANCH** | `` | `(ram, 0x434760, 1), (unique, 0x100000cc, 1)` | Conditional branch based on boolean condition |
| 35 | `0x434708` | **MULTIEQUAL** | `(unique, 0x100000bc, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x434708` | **MULTIEQUAL** | `(unique, 0x100000c4, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x434708` | **MULTIEQUAL** | `(unique, 0x100000cd, 8)` | `(ram, 0x9b4fd0, 8), (ram, 0x9b4fd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x434708` | **MULTIEQUAL** | `(unique, 0x100000d5, 8)` | `(ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x434708` | **MULTIEQUAL** | `(unique, 0x100000dd, 8)` | `(ram, 0x9b4fc0, 8), (ram, 0x9b4fc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x434708` | **MULTIEQUAL** | `(unique, 0x100000e5, 1)` | `(ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x434708` | **MULTIEQUAL** | `(unique, 0x100000e6, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x434718` | **CALL** | `` | `(ram, 0x326d00, 8), (unique, 0x100000e6, 8)` | Direct function call |
| 43 | `0x434718` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(unique, 0x100000e5, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x434718` | **INDIRECT** | `(ram, 0x9b4fc0, 8)` | `(unique, 0x100000dd, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x434718` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(unique, 0x100000d5, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x434718` | **INDIRECT** | `(ram, 0x9b4fd0, 8)` | `(unique, 0x100000cd, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x434718` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(unique, 0x100000e6, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x434724` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 49 | `0x434728` | **CBRANCH** | `` | `(ram, 0x434740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x434738` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4fc8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x434738` | **CBRANCH** | `` | `(ram, 0x434740, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x43473c` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0x9b4fc8, 8)` | Direct function call |
| 53 | `0x43473c` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x43473c` | **INDIRECT** | `(ram, 0x9b4fc0, 8)` | `(ram, 0x9b4fc0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x43473c` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x43473c` | **INDIRECT** | `(ram, 0x9b4fd0, 8)` | `(ram, 0x9b4fd0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x43473c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x434740` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x43474c` | **PIECE** | `(ram, 0x9b4fc0, 8)` | `(ram, 0x9b4fc4, 4), (ram, 0x9b4fc0, 4)` | Concatenate two values into a larger one |
| 60 | `0x43474c` | **COPY** | `(ram, 0x9b4fc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x43474c` | **COPY** | `(ram, 0x9b4fc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x434758` | **COPY** | `(ram, 0x9b4fbc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 63 | `0x43475c` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 64 | `0x43475c` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x43475c` | **INDIRECT** | `(ram, 0x9b4fc0, 8)` | `(ram, 0x9b4fc0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x43475c` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(unique, 0x100000f1, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x43475c` | **INDIRECT** | `(ram, 0x9b4fd0, 8)` | `(unique, 0x100000f9, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x43475c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x43475c` | **COPY** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000c4, 8)` | Direct copy/assignment of a value |
| 70 | `0x43475c` | **COPY** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000bc, 8)` | Direct copy/assignment of a value |
| 71 | `0x434760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 72 | `0x434760` | **MULTIEQUAL** | `(ram, 0x9b4fbc, 1)` | `(unique, 0x100000e5, 1), (ram, 0x9b4fbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x434760` | **MULTIEQUAL** | `(ram, 0x9b4fc0, 8)` | `(unique, 0x100000dd, 8), (ram, 0x9b4fc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x434760` | **MULTIEQUAL** | `(ram, 0x9b4fc8, 8)` | `(unique, 0x100000d5, 8), (ram, 0x9b4fc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x434760` | **MULTIEQUAL** | `(ram, 0x9b4fd0, 8)` | `(unique, 0x100000cd, 8), (ram, 0x9b4fd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x434760` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(unique, 0x100000e6, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x434760` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x434768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x434768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x43476c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 81 | `0x43476c` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x43476c` | **INDIRECT** | `(ram, 0x9b4fc0, 8)` | `(ram, 0x9b4fc0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x43476c` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x43476c` | **INDIRECT** | `(ram, 0x9b4fd0, 8)` | `(ram, 0x9b4fd0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x43476c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x434774` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x434774` | **CBRANCH** | `` | `(ram, 0x4347b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x434790` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000006c, 8), (unique...` | Direct function call |
| 89 | `0x434790` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x434790` | **INDIRECT** | `(ram, 0x9b4fc0, 8)` | `(ram, 0x9b4fc0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x434790` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x434790` | **INDIRECT** | `(ram, 0x9b4fd0, 8)` | `(ram, 0x9b4fd0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x434790` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x434790` | **COPY** | `(unique, 0x1000006c, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 95 | `0x434790` | **COPY** | `(unique, 0x10000074, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 96 | `0x434794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 97 | `0x434794` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4347a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x4347a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4347b0` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 101 | `0x4347b0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 102 | `0x4347b0` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4347b0` | **COPY** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1)` | Direct copy/assignment of a value |
| 104 | `0x4347b0` | **INDIRECT** | `(ram, 0x9b4fc0, 8)` | `(ram, 0x9b4fc0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4347b0` | **COPY** | `(ram, 0x9b4fc0, 8)` | `(ram, 0x9b4fc0, 8)` | Direct copy/assignment of a value |
| 106 | `0x4347b0` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4347b0` | **COPY** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8)` | Direct copy/assignment of a value |
| 108 | `0x4347b0` | **INDIRECT** | `(ram, 0x9b4fd0, 8)` | `(ram, 0x9b4fd0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4347b0` | **COPY** | `(ram, 0x9b4fd0, 8)` | `(ram, 0x9b4fd0, 8)` | Direct copy/assignment of a value |
| 110 | `0x4347b0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4347b0` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 112 | `0x4347c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x4347c4` | **COPY** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1)` | Direct copy/assignment of a value |
| 114 | `0x4347c4` | **COPY** | `(ram, 0x9b4fc0, 8)` | `(ram, 0x9b4fc0, 8)` | Direct copy/assignment of a value |
| 115 | `0x4347c4` | **COPY** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8)` | Direct copy/assignment of a value |
| 116 | `0x4347c4` | **COPY** | `(ram, 0x9b4fd0, 8)` | `(ram, 0x9b4fd0, 8)` | Direct copy/assignment of a value |
| 117 | `0x4347c4` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| env | (register, 0x4000, 8) | ? | — | 44 | 679 | 635 |
| clazz | (register, 0x4008, 8) | ? | — | — | — | — |
| status | (register, 0x4010, 4) | ? | — | 224 | 224 | 0 |
| key | (register, 0x4018, 4) | ? | — | — | — | — |
| data | (register, 0x4020, 8) | ? | — | 34 | 697 | 663 |
| jVar2 | (register, 0x4000, 4) | ? | — | 44 | 63 | 19 |
| jVar1 | (register, 0x4000, 1) | ? | — | 136 | 139 | 3 |
| sVar4 | (unique, 0x100000bc, 8) | ? | — | 681 | 696 | 15 |
| sVar4 | (register, 0x40a0, 8) | ? | — | 222 | 681 | 459 |
| sVar4 | (register, 0x40a0, 8) | ? | — | 46 | 681 | 635 |
| puVar3 | (unique, 0x100000c4, 8) | ? | — | 682 | 695 | 13 |
| puVar3 | (register, 0x4000, 8) | ? | — | 49 | 698 | 649 |
| puVar3 | (register, 0x40a8, 8) | ? | — | 223 | 682 | 459 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| env | JNIEnv.conflict * | 1 |
| clazz | typedef jobject.conflict _jobject * | 1 |
| status | typedef jint int32_t | 1 |
| key | typedef jint int32_t | 1 |
| data | typedef jbyteArray.conflict _jbyteArray * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar4 | (unique, 0x100000bc, 8) | 0x434708 | COPY@0x43475c |
| puVar3 | (unique, 0x100000c4, 8) | 0x434708 | COPY@0x43475c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 31

## Decompiler AST

Nodes: 248 | Edges: 247

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43468c | — |
| block_1 | BlockNode | B1 | 0x434700 | — |
| block_2 | BlockNode | B2 | 0x4346b0 | — |
| block_3 | BlockNode | B3 | 0x434708 | — |
| block_4 | BlockNode | B4 | 0x43470c | — |
| block_5 | BlockNode | B5 | 0x43472c | — |
| block_6 | BlockNode | B6 | 0x43473c | — |
| block_7 | BlockNode | B7 | 0x434740 | — |
| block_8 | BlockNode | B8 | 0x434760 | — |
| block_9 | BlockNode | B9 | 0x4347b4 | — |
| block_10 | BlockNode | B10 | 0x434778 | — |
| stmt_0 | StmtNode | assignment | 0x4346ac | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4346ac | 1 |
| expr_3 | ExprNode | None (ram, 0x434700, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x4346b0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4346b0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4346bc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4346bc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x558, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4346c0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_14 | StmtNode | assignment | 0x4346c0 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0x2c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4346c0 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4fc0, 8) (ram, 0x9b4fc0, 8), (const, 0x2c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4346c0 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (const, 0x2c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4346c0 | 10 |
| expr_21 | ExprNode | (ram, 0x9b4fd0, 8) (ram, 0x9b4fd0, 8), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4346c0 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4346c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000101, 8) (register, 0x4020, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4346c8 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | call | 0x4346d0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4346d0 | 15 |
| expr_31 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4346d0 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4fc0, 8) (ram, 0x9b4fc0, 8), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4346d0 | 17 |
| expr_35 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (const, 0x31, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4346d0 | 18 |
| expr_37 | ExprNode | (ram, 0x9b4fd0, 8) (ram, 0x9b4fd0, 8), (const, 0x31, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4346d0 | 19 |
| expr_39 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x31, 4) | — | — |
| stmt_40 | StmtNode | load | 0x4346d4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4346d4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4346e4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4346e4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x640, 8) | — | — |
| stmt_48 | StmtNode | call | 0x4346f4 | 24 |
| expr_49 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4020, 8), (co... | — | — |
| stmt_50 | StmtNode | assignment | 0x4346f4 | 25 |
| expr_51 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0x3f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4346f4 | 26 |
| expr_53 | ExprNode | (ram, 0x9b4fc0, 8) (ram, 0x9b4fc0, 8), (const, 0x3f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4346f4 | 27 |
| expr_55 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (const, 0x3f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4346f4 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4fd0, 8) (ram, 0x9b4fd0, 8), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4346f4 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x3f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4346f4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x434700 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x434704 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x434708 | 33 |
| expr_67 | ExprNode | (unique, 0x100000cc, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x434708 | 34 |
| expr_69 | ExprNode | None (ram, 0x434760, 1), (unique, 0x100000cc, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x434708 | 35 |
| expr_71 | ExprNode | (unique, 0x100000bc, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x434708 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c4, 8) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x434708 | 37 |
| expr_75 | ExprNode | (unique, 0x100000cd, 8) (ram, 0x9b4fd0, 8), (ram, 0x9b4fd0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x434708 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d5, 8) (ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x434708 | 39 |
| expr_79 | ExprNode | (unique, 0x100000dd, 8) (ram, 0x9b4fc0, 8), (ram, 0x9b4fc0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x434708 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e5, 1) (ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x434708 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e6, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_84 | StmtNode | call | 0x434718 | 42 |
| expr_85 | ExprNode | None (ram, 0x326d00, 8), (unique, 0x100000e6, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x434718 | 43 |
| expr_87 | ExprNode | (ram, 0x9b4fbc, 1) (unique, 0x100000e5, 1), (const, 0x49, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x434718 | 44 |
| expr_89 | ExprNode | (ram, 0x9b4fc0, 8) (unique, 0x100000dd, 8), (const, 0x49, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x434718 | 45 |
| expr_91 | ExprNode | (ram, 0x9b4fc8, 8) (unique, 0x100000d5, 8), (const, 0x49, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x434718 | 46 |
| expr_93 | ExprNode | (ram, 0x9b4fd0, 8) (unique, 0x100000cd, 8), (const, 0x49, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x434718 | 47 |
| expr_95 | ExprNode | (ram, 0x9b4f88, 8) (unique, 0x100000e6, 8), (const, 0x49, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x434724 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (ram, 0x9b4fbc, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x434728 | 49 |
| expr_99 | ExprNode | None (ram, 0x434740, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x434738 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b4fc8, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x434738 | 51 |
| expr_103 | ExprNode | None (ram, 0x434740, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | call | 0x43473c | 52 |
| expr_105 | ExprNode | None (ram, 0x31de60, 8), (ram, 0x9b4fc8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x43473c | 53 |
| expr_107 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0x67, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x43473c | 54 |
| expr_109 | ExprNode | (ram, 0x9b4fc0, 8) (ram, 0x9b4fc0, 8), (const, 0x67, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x43473c | 55 |
| expr_111 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (const, 0x67, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x43473c | 56 |
| expr_113 | ExprNode | (ram, 0x9b4fd0, 8) (ram, 0x9b4fd0, 8), (const, 0x67, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x43473c | 57 |
| expr_115 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x67, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x434740 | 58 |
| expr_117 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x43474c | 59 |
| expr_119 | ExprNode | (ram, 0x9b4fc0, 8) (ram, 0x9b4fc4, 4), (ram, 0x9b4fc0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x43474c | 60 |
| expr_121 | ExprNode | (ram, 0x9b4fc0, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x43474c | 61 |
| expr_123 | ExprNode | (ram, 0x9b4fc4, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x434758 | 62 |
| expr_125 | ExprNode | (ram, 0x9b4fbc, 1) (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | call | 0x43475c | 63 |
| expr_127 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x43475c | 64 |
| expr_129 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0x80, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x43475c | 65 |
| expr_131 | ExprNode | (ram, 0x9b4fc0, 8) (ram, 0x9b4fc0, 8), (const, 0x80, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x43475c | 66 |
| expr_133 | ExprNode | (ram, 0x9b4fc8, 8) (unique, 0x100000f1, 8), (const, 0x80, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x43475c | 67 |
| expr_135 | ExprNode | (ram, 0x9b4fd0, 8) (unique, 0x100000f9, 8), (const, 0x80, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x43475c | 68 |
| expr_137 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x80, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x43475c | 69 |
| expr_139 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x43475c | 70 |
| expr_141 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_142 | StmtNode | load | 0x434760 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x434760 | 72 |
| expr_145 | ExprNode | (ram, 0x9b4fbc, 1) (unique, 0x100000e5, 1), (ram, 0x9b4fbc, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x434760 | 73 |
| expr_147 | ExprNode | (ram, 0x9b4fc0, 8) (unique, 0x100000dd, 8), (ram, 0x9b4fc0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x434760 | 74 |
| expr_149 | ExprNode | (ram, 0x9b4fc8, 8) (unique, 0x100000d5, 8), (ram, 0x9b4fc8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x434760 | 75 |
| expr_151 | ExprNode | (ram, 0x9b4fd0, 8) (unique, 0x100000cd, 8), (ram, 0x9b4fd0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x434760 | 76 |
| expr_153 | ExprNode | (ram, 0x9b4f88, 8) (unique, 0x100000e6, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x434760 | 77 |
| expr_155 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x434768 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x434768 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_160 | StmtNode | call | 0x43476c | 80 |
| expr_161 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x43476c | 81 |
| expr_163 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0x88, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x43476c | 82 |
| expr_165 | ExprNode | (ram, 0x9b4fc0, 8) (ram, 0x9b4fc0, 8), (const, 0x88, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x43476c | 83 |
| expr_167 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (const, 0x88, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x43476c | 84 |
| expr_169 | ExprNode | (ram, 0x9b4fd0, 8) (ram, 0x9b4fd0, 8), (const, 0x88, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x43476c | 85 |
| expr_171 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x88, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x434774 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x434774 | 87 |
| expr_175 | ExprNode | None (ram, 0x4347b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | call | 0x434790 | 88 |
| expr_177 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000006c, 8), (unique, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x434790 | 89 |
| expr_179 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0xa2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x434790 | 90 |
| expr_181 | ExprNode | (ram, 0x9b4fc0, 8) (ram, 0x9b4fc0, 8), (const, 0xa2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x434790 | 91 |
| expr_183 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (const, 0xa2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x434790 | 92 |
| expr_185 | ExprNode | (ram, 0x9b4fd0, 8) (ram, 0x9b4fd0, 8), (const, 0xa2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x434790 | 93 |
| expr_187 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xa2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x434790 | 94 |
| expr_189 | ExprNode | (unique, 0x1000006c, 8) (const, 0x8371e0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x434790 | 95 |
| expr_191 | ExprNode | (unique, 0x10000074, 8) (const, 0x8386aa, 8) | — | — |
| stmt_192 | StmtNode | load | 0x434794 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x434794 | 97 |
| expr_195 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4347a4 | 98 |
| expr_197 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4347a4 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_200 | StmtNode | call | 0x4347b0 | 100 |
| expr_201 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | return | 0x4347b0 | 101 |
| expr_203 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4347b0 | 102 |
| expr_205 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0xc2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4347b0 | 103 |
| expr_207 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4347b0 | 104 |
| expr_209 | ExprNode | (ram, 0x9b4fc0, 8) (ram, 0x9b4fc0, 8), (const, 0xc2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4347b0 | 105 |
| expr_211 | ExprNode | (ram, 0x9b4fc0, 8) (ram, 0x9b4fc0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4347b0 | 106 |
| expr_213 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (const, 0xc2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4347b0 | 107 |
| expr_215 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4347b0 | 108 |
| expr_217 | ExprNode | (ram, 0x9b4fd0, 8) (ram, 0x9b4fd0, 8), (const, 0xc2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4347b0 | 109 |
| expr_219 | ExprNode | (ram, 0x9b4fd0, 8) (ram, 0x9b4fd0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4347b0 | 110 |
| expr_221 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xc2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4347b0 | 111 |
| expr_223 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |
| stmt_224 | StmtNode | return | 0x4347c4 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4347c4 | 113 |
| expr_227 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4347c4 | 114 |
| expr_229 | ExprNode | (ram, 0x9b4fc0, 8) (ram, 0x9b4fc0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4347c4 | 115 |
| expr_231 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4347c4 | 116 |
| expr_233 | ExprNode | (ram, 0x9b4fd0, 8) (ram, 0x9b4fd0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4347c4 | 117 |
| expr_235 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4346ac | (unique, 0x31600, 1) = int_equal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4346ac | if ((unique, 0x31600, 1)) goto (ram, 0x434700, 1) |  | (ram, 0x434700, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x4346b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 3 | 0x4346b0 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4346bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4346bc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x558, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x558, 8) | inferred |
| 6 | 0x4346c0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000101, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000101, 8) | inferred |
| 7 | 0x4346c0 | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x2c, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x2c, 4) | inferred |
| 8 | 0x4346c0 | (ram, 0x9b4fc0, 8) = indirect((ram, 0x9b4fc0, 8), (const, 0x2c, 4)) | (ram, 0x9b4fc0, 8) | (ram, 0x9b4fc0, 8), (const, 0x2c, 4) | inferred |
| 9 | 0x4346c0 | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0x2c, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0x2c, 4) | inferred |
| 10 | 0x4346c0 | (ram, 0x9b4fd0, 8) = indirect((ram, 0x9b4fd0, 8), (const, 0x2c, 4)) | (ram, 0x9b4fd0, 8) | (ram, 0x9b4fd0, 8), (const, 0x2c, 4) | inferred |
| 11 | 0x4346c0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x2c, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x2c, 4) | inferred |
| 12 | 0x4346c0 | (unique, 0x10000101, 8) = cast((register, 0x4020, 8)) | (unique, 0x10000101, 8) | (register, 0x4020, 8) | inferred |
| 13 | 0x4346c8 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 14 | 0x4346d0 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x40a0, 8) | inferred |
| 15 | 0x4346d0 | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x31, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x31, 4) | inferred |
| 16 | 0x4346d0 | (ram, 0x9b4fc0, 8) = indirect((ram, 0x9b4fc0, 8), (const, 0x31, 4)) | (ram, 0x9b4fc0, 8) | (ram, 0x9b4fc0, 8), (const, 0x31, 4) | inferred |
| 17 | 0x4346d0 | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0x31, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0x31, 4) | inferred |
| 18 | 0x4346d0 | (ram, 0x9b4fd0, 8) = indirect((ram, 0x9b4fd0, 8), (const, 0x31, 4)) | (ram, 0x9b4fd0, 8) | (ram, 0x9b4fd0, 8), (const, 0x31, 4) | inferred |
| 19 | 0x4346d0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x31, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x31, 4) | inferred |
| 20 | 0x4346d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 21 | 0x4346d4 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4346e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x4346e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x640, 8) | inferred |
| 24 | 0x4346f4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4020, 8), (const, 0x0, 4), (register, 0x4000, 4), (unique, 0x10000109, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4020, 8)... | inferred |
| 25 | 0x4346f4 | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x3f, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x3f, 4) | inferred |
| 26 | 0x4346f4 | (ram, 0x9b4fc0, 8) = indirect((ram, 0x9b4fc0, 8), (const, 0x3f, 4)) | (ram, 0x9b4fc0, 8) | (ram, 0x9b4fc0, 8), (const, 0x3f, 4) | inferred |
| 27 | 0x4346f4 | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0x3f, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0x3f, 4) | inferred |
| 28 | 0x4346f4 | (ram, 0x9b4fd0, 8) = indirect((ram, 0x9b4fd0, 8), (const, 0x3f, 4)) | (ram, 0x9b4fd0, 8) | (ram, 0x9b4fd0, 8), (const, 0x3f, 4) | inferred |
| 29 | 0x4346f4 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x3f, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x3f, 4) | inferred |
| 30 | 0x4346f4 | (unique, 0x10000109, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x434700 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x434704 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x434708 | (unique, 0x100000cc, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x100000cc, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 34 | 0x434708 | if ((unique, 0x100000cc, 1)) goto (ram, 0x434760, 1) |  | (ram, 0x434760, 1), (unique, 0x100000cc, 1) | inferred |
| 35 | 0x434708 | (unique, 0x100000bc, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x100000bc, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 36 | 0x434708 | (unique, 0x100000c4, 8) = phi((register, 0x40a8, 8), (register, 0x4000, 8)) | (unique, 0x100000c4, 8) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x434708 | (unique, 0x100000cd, 8) = phi((ram, 0x9b4fd0, 8), (ram, 0x9b4fd0, 8)) | (unique, 0x100000cd, 8) | (ram, 0x9b4fd0, 8), (ram, 0x9b4fd0, 8) | inferred |
| 38 | 0x434708 | (unique, 0x100000d5, 8) = phi((ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8)) | (unique, 0x100000d5, 8) | (ram, 0x9b4fc8, 8), (ram, 0x9b4fc8, 8) | inferred |
| 39 | 0x434708 | (unique, 0x100000dd, 8) = phi((ram, 0x9b4fc0, 8), (ram, 0x9b4fc0, 8)) | (unique, 0x100000dd, 8) | (ram, 0x9b4fc0, 8), (ram, 0x9b4fc0, 8) | inferred |
| 40 | 0x434708 | (unique, 0x100000e5, 1) = phi((ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1)) | (unique, 0x100000e5, 1) | (ram, 0x9b4fbc, 1), (ram, 0x9b4fbc, 1) | inferred |
| 41 | 0x434708 | (unique, 0x100000e6, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (unique, 0x100000e6, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 42 | 0x434718 | (ram, 0x326d00, 8)((unique, 0x100000e6, 8)) |  | (ram, 0x326d00, 8), (unique, 0x100000e6, 8) | inferred |
| 43 | 0x434718 | (ram, 0x9b4fbc, 1) = indirect((unique, 0x100000e5, 1), (const, 0x49, 4)) | (ram, 0x9b4fbc, 1) | (unique, 0x100000e5, 1), (const, 0x49, 4) | inferred |
| 44 | 0x434718 | (ram, 0x9b4fc0, 8) = indirect((unique, 0x100000dd, 8), (const, 0x49, 4)) | (ram, 0x9b4fc0, 8) | (unique, 0x100000dd, 8), (const, 0x49, 4) | inferred |
| 45 | 0x434718 | (ram, 0x9b4fc8, 8) = indirect((unique, 0x100000d5, 8), (const, 0x49, 4)) | (ram, 0x9b4fc8, 8) | (unique, 0x100000d5, 8), (const, 0x49, 4) | inferred |
| 46 | 0x434718 | (ram, 0x9b4fd0, 8) = indirect((unique, 0x100000cd, 8), (const, 0x49, 4)) | (ram, 0x9b4fd0, 8) | (unique, 0x100000cd, 8), (const, 0x49, 4) | inferred |
| 47 | 0x434718 | (ram, 0x9b4f88, 8) = indirect((unique, 0x100000e6, 8), (const, 0x49, 4)) | (ram, 0x9b4f88, 8) | (unique, 0x100000e6, 8), (const, 0x49, 4) | inferred |
| 48 | 0x434724 | (register, 0x108, 1) = int_equal((ram, 0x9b4fbc, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9b4fbc, 1), (const, 0x1, 1) | inferred |
| 49 | 0x434728 | if ((register, 0x108, 1)) goto (ram, 0x434740, 1) |  | (ram, 0x434740, 1), (register, 0x108, 1) | inferred |
| 50 | 0x434738 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b4fc8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4fc8, 8), (const, 0x0, 8) | inferred |
| 51 | 0x434738 | if ((unique, 0x31600, 1)) goto (ram, 0x434740, 1) |  | (ram, 0x434740, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x43473c | (ram, 0x31de60, 8)((ram, 0x9b4fc8, 8)) |  | (ram, 0x31de60, 8), (ram, 0x9b4fc8, 8) | inferred |
| 53 | 0x43473c | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x67, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x67, 4) | inferred |
| 54 | 0x43473c | (ram, 0x9b4fc0, 8) = indirect((ram, 0x9b4fc0, 8), (const, 0x67, 4)) | (ram, 0x9b4fc0, 8) | (ram, 0x9b4fc0, 8), (const, 0x67, 4) | inferred |
| 55 | 0x43473c | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0x67, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0x67, 4) | inferred |
| 56 | 0x43473c | (ram, 0x9b4fd0, 8) = indirect((ram, 0x9b4fd0, 8), (const, 0x67, 4)) | (ram, 0x9b4fd0, 8) | (ram, 0x9b4fd0, 8), (const, 0x67, 4) | inferred |
| 57 | 0x43473c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x67, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x67, 4) | inferred |
| 58 | 0x434740 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 59 | 0x43474c | (ram, 0x9b4fc0, 8) = piece((ram, 0x9b4fc4, 4), (ram, 0x9b4fc0, 4)) | (ram, 0x9b4fc0, 8) | (ram, 0x9b4fc4, 4), (ram, 0x9b4fc0, 4) | inferred |
| 60 | 0x43474c | (ram, 0x9b4fc0, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4fc0, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x43474c | (ram, 0x9b4fc4, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4fc4, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x434758 | (ram, 0x9b4fbc, 1) = copy((const, 0x1, 1)) | (ram, 0x9b4fbc, 1) | (const, 0x1, 1) | inferred |
| 63 | 0x43475c | (ram, 0x31c990, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | inferred |
| 64 | 0x43475c | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x80, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x80, 4) | inferred |
| 65 | 0x43475c | (ram, 0x9b4fc0, 8) = indirect((ram, 0x9b4fc0, 8), (const, 0x80, 4)) | (ram, 0x9b4fc0, 8) | (ram, 0x9b4fc0, 8), (const, 0x80, 4) | inferred |
| 66 | 0x43475c | (ram, 0x9b4fc8, 8) = indirect((unique, 0x100000f1, 8), (const, 0x80, 4)) | (ram, 0x9b4fc8, 8) | (unique, 0x100000f1, 8), (const, 0x80, 4) | inferred |
| 67 | 0x43475c | (ram, 0x9b4fd0, 8) = indirect((unique, 0x100000f9, 8), (const, 0x80, 4)) | (ram, 0x9b4fd0, 8) | (unique, 0x100000f9, 8), (const, 0x80, 4) | inferred |
| 68 | 0x43475c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x80, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x80, 4) | inferred |
| 69 | 0x43475c | (unique, 0x100000f1, 8) = copy((unique, 0x100000c4, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000c4, 8) | inferred |
| 70 | 0x43475c | (unique, 0x100000f9, 8) = copy((unique, 0x100000bc, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000bc, 8) | inferred |
| 71 | 0x434760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 72 | 0x434760 | (ram, 0x9b4fbc, 1) = phi((unique, 0x100000e5, 1), (ram, 0x9b4fbc, 1)) | (ram, 0x9b4fbc, 1) | (unique, 0x100000e5, 1), (ram, 0x9b4fbc, 1) | inferred |
| 73 | 0x434760 | (ram, 0x9b4fc0, 8) = phi((unique, 0x100000dd, 8), (ram, 0x9b4fc0, 8)) | (ram, 0x9b4fc0, 8) | (unique, 0x100000dd, 8), (ram, 0x9b4fc0, 8) | inferred |
| 74 | 0x434760 | (ram, 0x9b4fc8, 8) = phi((unique, 0x100000d5, 8), (ram, 0x9b4fc8, 8)) | (ram, 0x9b4fc8, 8) | (unique, 0x100000d5, 8), (ram, 0x9b4fc8, 8) | inferred |
| 75 | 0x434760 | (ram, 0x9b4fd0, 8) = phi((unique, 0x100000cd, 8), (ram, 0x9b4fd0, 8)) | (ram, 0x9b4fd0, 8) | (unique, 0x100000cd, 8), (ram, 0x9b4fd0, 8) | inferred |
| 76 | 0x434760 | (ram, 0x9b4f88, 8) = phi((unique, 0x100000e6, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (unique, 0x100000e6, 8), (ram, 0x9b4f88, 8) | inferred |
| 77 | 0x434760 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x434768 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x434768 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 80 | 0x43476c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x43476c | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x88, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x88, 4) | inferred |
| 82 | 0x43476c | (ram, 0x9b4fc0, 8) = indirect((ram, 0x9b4fc0, 8), (const, 0x88, 4)) | (ram, 0x9b4fc0, 8) | (ram, 0x9b4fc0, 8), (const, 0x88, 4) | inferred |
| 83 | 0x43476c | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0x88, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0x88, 4) | inferred |
| 84 | 0x43476c | (ram, 0x9b4fd0, 8) = indirect((ram, 0x9b4fd0, 8), (const, 0x88, 4)) | (ram, 0x9b4fd0, 8) | (ram, 0x9b4fd0, 8), (const, 0x88, 4) | inferred |
| 85 | 0x43476c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x88, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x88, 4) | inferred |
| 86 | 0x434774 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 87 | 0x434774 | if ((unique, 0x31500, 1)) goto (ram, 0x4347b4, 1) |  | (ram, 0x4347b4, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x434790 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000006c, 8), (unique, 0x10000074, 8), (const, 0x21b, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000006c, 8), (uniq... | inferred |
| 89 | 0x434790 | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0xa2, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0xa2, 4) | inferred |
| 90 | 0x434790 | (ram, 0x9b4fc0, 8) = indirect((ram, 0x9b4fc0, 8), (const, 0xa2, 4)) | (ram, 0x9b4fc0, 8) | (ram, 0x9b4fc0, 8), (const, 0xa2, 4) | inferred |
| 91 | 0x434790 | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0xa2, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0xa2, 4) | inferred |
| 92 | 0x434790 | (ram, 0x9b4fd0, 8) = indirect((ram, 0x9b4fd0, 8), (const, 0xa2, 4)) | (ram, 0x9b4fd0, 8) | (ram, 0x9b4fd0, 8), (const, 0xa2, 4) | inferred |
| 93 | 0x434790 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xa2, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xa2, 4) | inferred |
| 94 | 0x434790 | (unique, 0x1000006c, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000006c, 8) | (const, 0x8371e0, 8) | inferred |
| 95 | 0x434790 | (unique, 0x10000074, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x10000074, 8) | (const, 0x8386aa, 8) | inferred |
| 96 | 0x434794 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 97 | 0x434794 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4347a4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x4347a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 100 | 0x4347b0 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x4347b0 | return  |  | (const, 0x1, 4) | inferred |
| 102 | 0x4347b0 | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0xc2, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0xc2, 4) | inferred |
| 103 | 0x4347b0 | (ram, 0x9b4fbc, 1) = copy((ram, 0x9b4fbc, 1)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1) | inferred |
| 104 | 0x4347b0 | (ram, 0x9b4fc0, 8) = indirect((ram, 0x9b4fc0, 8), (const, 0xc2, 4)) | (ram, 0x9b4fc0, 8) | (ram, 0x9b4fc0, 8), (const, 0xc2, 4) | inferred |
| 105 | 0x4347b0 | (ram, 0x9b4fc0, 8) = copy((ram, 0x9b4fc0, 8)) | (ram, 0x9b4fc0, 8) | (ram, 0x9b4fc0, 8) | inferred |
| 106 | 0x4347b0 | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0xc2, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0xc2, 4) | inferred |
| 107 | 0x4347b0 | (ram, 0x9b4fc8, 8) = copy((ram, 0x9b4fc8, 8)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8) | inferred |
| 108 | 0x4347b0 | (ram, 0x9b4fd0, 8) = indirect((ram, 0x9b4fd0, 8), (const, 0xc2, 4)) | (ram, 0x9b4fd0, 8) | (ram, 0x9b4fd0, 8), (const, 0xc2, 4) | inferred |
| 109 | 0x4347b0 | (ram, 0x9b4fd0, 8) = copy((ram, 0x9b4fd0, 8)) | (ram, 0x9b4fd0, 8) | (ram, 0x9b4fd0, 8) | inferred |
| 110 | 0x4347b0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xc2, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xc2, 4) | inferred |
| 111 | 0x4347b0 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |
| 112 | 0x4347c4 | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x4347c4 | (ram, 0x9b4fbc, 1) = copy((ram, 0x9b4fbc, 1)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1) | inferred |
| 114 | 0x4347c4 | (ram, 0x9b4fc0, 8) = copy((ram, 0x9b4fc0, 8)) | (ram, 0x9b4fc0, 8) | (ram, 0x9b4fc0, 8) | inferred |
| 115 | 0x4347c4 | (ram, 0x9b4fc8, 8) = copy((ram, 0x9b4fc8, 8)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8) | inferred |
| 116 | 0x4347c4 | (ram, 0x9b4fd0, 8) = copy((ram, 0x9b4fd0, 8)) | (ram, 0x9b4fd0, 8) | (ram, 0x9b4fd0, 8) | inferred |
| 117 | 0x4347c4 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x43468c\n0x4346ac"]
    BB1["Block 1\n0x434700\n0x434708"]
    BB2["Block 2\n0x4346b0\n0x4346f8"]
    BB3["Block 3\n0x434708\n0x434708"]
    BB4["Block 4\n0x43470c\n0x434728"]
    BB5["Block 5\n0x43472c\n0x434738"]
    BB6["Block 6\n0x43473c\n0x43473c"]
    BB7["Block 7\n0x434740\n0x43475c"]
    BB8["Block 8\n0x434760\n0x434774"]
    BB9["Block 9\n0x4347b4\n0x4347c4"]
    BB10["Block 10\n0x434778\n0x4347b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43468c | 0x4346ac | 0 | 2 |
| 1 | 0x434700 | 0x434708 | 1 | 1 |
| 2 | 0x4346b0 | 0x4346f8 | 1 | 1 |
| 3 | 0x434708 | 0x434708 | 2 | 2 |
| 4 | 0x43470c | 0x434728 | 1 | 2 |
| 5 | 0x43472c | 0x434738 | 1 | 2 |
| 6 | 0x43473c | 0x43473c | 1 | 1 |
| 7 | 0x434740 | 0x43475c | 3 | 1 |
| 8 | 0x434760 | 0x434774 | 2 | 2 |
| 9 | 0x4347b4 | 0x4347c4 | 1 | 0 |
| 10 | 0x434778 | 0x4347b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x43468c\n0x4346af"]
    BB1["Block 1\n0x4346b0\n0x4346fb"]
    BB2["Block 2\n0x4346fc\n0x4346ff"]
    BB3["Block 3\n0x434700\n0x43470b"]
    BB4["Block 4\n0x43470c\n0x43472b"]
    BB5["Block 5\n0x43472c\n0x43473b"]
    BB6["Block 6\n0x43473c\n0x43473f"]
    BB7["Block 7\n0x434740\n0x43475f"]
    BB8["Block 8\n0x434760\n0x434777"]
    BB9["Block 9\n0x434778\n0x4347b3"]
    BB10["Block 10\n0x4347b4\n0x4347c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43468c | 0x4346af | 9 |
| 1 | 0x4346b0 | 0x4346fb | 19 |
| 2 | 0x4346fc | 0x4346ff | 1 |
| 3 | 0x434700 | 0x43470b | 3 |
| 4 | 0x43470c | 0x43472b | 8 |
| 5 | 0x43472c | 0x43473b | 4 |
| 6 | 0x43473c | 0x43473f | 1 |
| 7 | 0x434740 | 0x43475f | 8 |
| 8 | 0x434760 | 0x434777 | 6 |
| 9 | 0x434778 | 0x4347b3 | 15 |
| 10 | 0x4347b4 | 0x4347c7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | env | JNIEnv.conflict * |
| parameter | clazz | typedef jobject.conflict _jobject * |
| parameter | status | typedef jint int32_t |
| parameter | key | typedef jint int32_t |
| parameter | data | typedef jbyteArray.conflict _jbyteArr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WarGameService_notifyStateLoaded["WarGameService_notifyStateLoaded"]
    None_callee[""]
    WarGameService_notifyStateLoaded --->|"indirect"| None_callee
    operator_new___callee["operator.new[]"]
    WarGameService_notifyStateLoaded -->|"call"| operator_new___callee
    None_callee[""]
    WarGameService_notifyStateLoaded --->|"indirect"| None_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    WarGameService_notifyStateLoaded -->|"call"| pthread_mutex_lock_callee
    operator_delete___callee["operator.delete[]"]
    WarGameService_notifyStateLoaded -->|"call"| operator_delete___callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    WarGameService_notifyStateLoaded -->|"call"| pthread_mutex_unlock_callee
    None_callee[""]
    WarGameService_notifyStateLoaded --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_notifyStateLoaded -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_notifyStateLoaded --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4346c0` | Yes | No |  |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x4346d0` | No | Yes | operator.new[] |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4346f4` | Yes | No |  |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x434718` | No | Yes | pthread_mutex_lock |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x43473c` | No | Yes | operator.delete[] |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x43475c` | No | Yes | pthread_mutex_unlock |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43476c` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x434790` | No | Yes | __android_log_print |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x4347b0` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dd20` | — | — | INDIRECTION | No | Yes |
| `0x8a47d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | WarGameService_notifyStateLoaded | — | WRITE | Yes | Yes |
