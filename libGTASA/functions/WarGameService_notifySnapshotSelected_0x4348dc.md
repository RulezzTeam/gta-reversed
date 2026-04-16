# Function: `WarGameService_notifySnapshotSelected`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4348dc` |
| **Signature** | `void WarGameService_notifySnapshotSelected(JNIEnv.conflict * env, jobject.conflict clazz, jbyteArray.conflict data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x4348dc` .. `0x434a17` |

## Function Metadata

**Comment:**

war_game_service.cpp:642
DWARF DIE: 25168f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4348dc
 * Signature: void WarGameService_notifySnapshotSelected(JNIEnv.conflict * env, jobject.conflict clazz, jbyteArray.conflict data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: typedef jbyteArray.conflict _jbyteArray * | typedef jbyteArray.conflict _jbyteArray
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: uchar * | uchar
 * TYPE: typedef jsize jint | typedef jsize jint
 */

/* war_game_service.cpp:642
   DWARF DIE: 25168f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarGameService_notifySnapshotSelected
               (JNIEnv_conflict *env,jobject_conflict clazz,jbyteArray_conflict data)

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
                    /* Begin: inline void AND_OnSnapshotSelected(uchar * data, int numBytes) */
                    /* Begin: inline void OS_MutexObtain(OSMutex onMutex)
                       Begin: inline void Obtain(ANDMutex * this) */
  pthread_mutex_lock(gameServiceMutex);
  if ((s_isPendingSnapshotSelectedNotification == '\x01') && (s_snapshotData.data != (uchar *)0x0))
  {
    operator_delete__(s_snapshotData.data);
  }
  s_snapshotData.success = puVar3 != (uchar *)0x0;
  s_snapshotData.dataLength = 0;
  if (s_snapshotData.success) {
    s_snapshotData.dataLength = sVar4;
  }
  s_isPendingSnapshotSelectedNotification = 1;
  s_snapshotData.data = puVar3;
  pthread_mutex_unlock(gameServiceMutex);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar1 = (*env->functions->ExceptionCheck)(env);
  if (jVar1 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x290);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
                    /* WARNING: Could not recover jumptable at 0x00434a00. Too many branches */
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
| 0 | `0x4348f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x4348f8` | **CBRANCH** | `` | `(ram, 0x434948, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4348fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 3 | `0x4348fc` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x434908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x434908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x558, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x43490c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000dd, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x43490c` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x43490c` | **INDIRECT** | `(ram, 0x9b4fe0, 1)` | `(ram, 0x9b4fe0, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x43490c` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x43490c` | **INDIRECT** | `(ram, 0x9b4ff0, 8)` | `(ram, 0x9b4ff0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x43490c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x43490c` | **CAST** | `(unique, 0x100000dd, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 13 | `0x434914` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x43491c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 15 | `0x43491c` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x43491c` | **INDIRECT** | `(ram, 0x9b4fe0, 1)` | `(ram, 0x9b4fe0, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x43491c` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x43491c` | **INDIRECT** | `(ram, 0x9b4ff0, 8)` | `(ram, 0x9b4ff0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x43491c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x434920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 21 | `0x434920` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x434930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x434930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x434940` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 8), ...` | Indirect (virtual/computed) function call |
| 25 | `0x434940` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x434940` | **INDIRECT** | `(ram, 0x9b4fe0, 1)` | `(ram, 0x9b4fe0, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x434940` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x434940` | **INDIRECT** | `(ram, 0x9b4ff0, 8)` | `(ram, 0x9b4ff0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x434940` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x434940` | **CAST** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x434944` | **BRANCH** | `` | `(ram, 0x434950, 1)` | Unconditional jump to target address |
| 32 | `0x434948` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x43494c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x434950` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x434950` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x434950` | **MULTIEQUAL** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x434950` | **MULTIEQUAL** | `(ram, 0x9b4fe0, 1)` | `(ram, 0x9b4fe0, 1), (ram, 0x9b4fe0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x434950` | **MULTIEQUAL** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x434950` | **MULTIEQUAL** | `(ram, 0x9b4ff0, 8)` | `(ram, 0x9b4ff0, 8), (ram, 0x9b4ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x434950` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x43495c` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 42 | `0x43495c` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x43495c` | **INDIRECT** | `(ram, 0x9b4fe0, 1)` | `(ram, 0x9b4fe0, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x43495c` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x43495c` | **INDIRECT** | `(ram, 0x9b4ff0, 8)` | `(ram, 0x9b4ff0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x43495c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x434968` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 48 | `0x43496c` | **CBRANCH** | `` | `(ram, 0x434984, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x43497c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4fe8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x43497c` | **CBRANCH** | `` | `(ram, 0x434984, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x434980` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0x9b4fe8, 8)` | Direct function call |
| 52 | `0x434980` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x434980` | **INDIRECT** | `(ram, 0x9b4fe0, 1)` | `(ram, 0x9b4fe0, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x434980` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x434980` | **INDIRECT** | `(ram, 0x9b4ff0, 8)` | `(ram, 0x9b4ff0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x434980` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x434984` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x434988` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x434998` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x434998` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x434998` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000c5, 8), (unique, 0x100000cd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x434998` | **COPY** | `(unique, 0x100000c5, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 63 | `0x434998` | **COPY** | `(unique, 0x100000cd, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 64 | `0x4349a8` | **COPY** | `(ram, 0x9b4fd9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 65 | `0x4349ac` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 66 | `0x4349ac` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4349ac` | **INDIRECT** | `(ram, 0x9b4fe0, 1)` | `(register, 0x108, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4349ac` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(unique, 0x100000d5, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4349ac` | **INDIRECT** | `(ram, 0x9b4ff0, 8)` | `(unique, 0x3b500, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4349ac` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4349ac` | **COPY** | `(unique, 0x100000d5, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 72 | `0x4349b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 73 | `0x4349b0` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4349b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x4349b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4349bc` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 77 | `0x4349bc` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4349bc` | **INDIRECT** | `(ram, 0x9b4fe0, 1)` | `(ram, 0x9b4fe0, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4349bc` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4349bc` | **INDIRECT** | `(ram, 0x9b4ff0, 8)` | `(ram, 0x9b4ff0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4349bc` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4349c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 83 | `0x4349c4` | **CBRANCH** | `` | `(ram, 0x434a04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4349e0` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000075, 8), (unique...` | Direct function call |
| 85 | `0x4349e0` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4349e0` | **INDIRECT** | `(ram, 0x9b4fe0, 1)` | `(ram, 0x9b4fe0, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4349e0` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4349e0` | **INDIRECT** | `(ram, 0x9b4ff0, 8)` | `(ram, 0x9b4ff0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4349e0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4349e0` | **COPY** | `(unique, 0x10000075, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 91 | `0x4349e0` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 92 | `0x4349e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 93 | `0x4349e4` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4349f4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x4349f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x434a00` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 97 | `0x434a00` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 98 | `0x434a00` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x434a00` | **COPY** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1)` | Direct copy/assignment of a value |
| 100 | `0x434a00` | **INDIRECT** | `(ram, 0x9b4fe0, 1)` | `(ram, 0x9b4fe0, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x434a00` | **COPY** | `(ram, 0x9b4fe0, 1)` | `(ram, 0x9b4fe0, 1)` | Direct copy/assignment of a value |
| 102 | `0x434a00` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x434a00` | **COPY** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8)` | Direct copy/assignment of a value |
| 104 | `0x434a00` | **INDIRECT** | `(ram, 0x9b4ff0, 8)` | `(ram, 0x9b4ff0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x434a00` | **COPY** | `(ram, 0x9b4ff0, 8)` | `(ram, 0x9b4ff0, 8)` | Direct copy/assignment of a value |
| 106 | `0x434a00` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x434a00` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 108 | `0x434a14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 109 | `0x434a14` | **COPY** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1)` | Direct copy/assignment of a value |
| 110 | `0x434a14` | **COPY** | `(ram, 0x9b4fe0, 1)` | `(ram, 0x9b4fe0, 1)` | Direct copy/assignment of a value |
| 111 | `0x434a14` | **COPY** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8)` | Direct copy/assignment of a value |
| 112 | `0x434a14` | **COPY** | `(ram, 0x9b4ff0, 8)` | `(ram, 0x9b4ff0, 8)` | Direct copy/assignment of a value |
| 113 | `0x434a14` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |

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
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| jVar1 | (register, 0x4000, 1) | ? | — | 147 | 150 | 3 |
| env | (register, 0x4000, 8) | ? | — | 40 | 636 | 596 |
| clazz | (register, 0x4008, 8) | ? | — | — | — | — |
| data | (register, 0x4010, 8) | ? | — | 30 | 641 | 611 |
| sVar4 | (register, 0x40a0, 8) | ? | — | 458 | 639 | 181 |
| sVar4 | (register, 0x40a0, 8) | ? | — | 42 | 458 | 416 |
| sVar4 | (register, 0x40a0, 8) | ? | — | 225 | 458 | 233 |
| puVar3 | (register, 0x4000, 8) | ? | — | 45 | 642 | 597 |
| puVar3 | (register, 0x40a8, 8) | ? | — | 105 | 640 | 535 |
| puVar3 | (register, 0x40a8, 8) | ? | — | 226 | 459 | 233 |
| jVar2 | (register, 0x4000, 4) | ? | — | 40 | 59 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| env | JNIEnv.conflict * | 1 |
| clazz | typedef jobject.conflict _jobject * | 1 |
| data | typedef jbyteArray.conflict _jbyteArray * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar4 | (register, 0x40a0, 8) | 0x434950 | COPY@0x434998 |
| puVar3 | (register, 0x40a8, 8) | 0x434950 | INT_NOTEQUAL@0x434988, COPY@0x4349ac |

### SSA Def-Use Graph

Nodes: 11 | Edges: 31

## Decompiler AST

Nodes: 240 | Edges: 239

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4348dc | — |
| block_1 | BlockNode | B1 | 0x434948 | — |
| block_2 | BlockNode | B2 | 0x4348fc | — |
| block_3 | BlockNode | B3 | 0x434950 | — |
| block_4 | BlockNode | B4 | 0x434970 | — |
| block_5 | BlockNode | B5 | 0x434980 | — |
| block_6 | BlockNode | B6 | 0x434984 | — |
| block_7 | BlockNode | B7 | 0x434998 | — |
| block_8 | BlockNode | B8 | 0x434998 | — |
| block_9 | BlockNode | B9 | 0x434a04 | — |
| block_10 | BlockNode | B10 | 0x4349c8 | — |
| stmt_0 | StmtNode | assignment | 0x4348f8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4348f8 | 1 |
| expr_3 | ExprNode | None (ram, 0x434948, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x4348fc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4348fc | 3 |
| expr_7 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x434908 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x434908 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x558, 8) | — | — |
| stmt_12 | StmtNode | call | 0x43490c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_14 | StmtNode | assignment | 0x43490c | 7 |
| expr_15 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0x28, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x43490c | 8 |
| expr_17 | ExprNode | (ram, 0x9b4fe0, 1) (ram, 0x9b4fe0, 1), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x43490c | 9 |
| expr_19 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x43490c | 10 |
| expr_21 | ExprNode | (ram, 0x9b4ff0, 8) (ram, 0x9b4ff0, 8), (const, 0x28, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x43490c | 11 |
| expr_23 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x28, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x43490c | 12 |
| expr_25 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x434914 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | call | 0x43491c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43491c | 15 |
| expr_31 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x43491c | 16 |
| expr_33 | ExprNode | (ram, 0x9b4fe0, 1) (ram, 0x9b4fe0, 1), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x43491c | 17 |
| expr_35 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x43491c | 18 |
| expr_37 | ExprNode | (ram, 0x9b4ff0, 8) (ram, 0x9b4ff0, 8), (const, 0x2d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x43491c | 19 |
| expr_39 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x2d, 4) | — | — |
| stmt_40 | StmtNode | load | 0x434920 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x434920 | 21 |
| expr_43 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x434930 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x434930 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x640, 8) | — | — |
| stmt_48 | StmtNode | call | 0x434940 | 24 |
| expr_49 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 8), (co... | — | — |
| stmt_50 | StmtNode | assignment | 0x434940 | 25 |
| expr_51 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0x3b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x434940 | 26 |
| expr_53 | ExprNode | (ram, 0x9b4fe0, 1) (ram, 0x9b4fe0, 1), (const, 0x3b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x434940 | 27 |
| expr_55 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (const, 0x3b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x434940 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4ff0, 8) (ram, 0x9b4ff0, 8), (const, 0x3b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x434940 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x3b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x434940 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x434944 | 31 |
| expr_63 | ExprNode | None (ram, 0x434950, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x434948 | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x43494c | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x434950 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x434950 | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x434950 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x434950 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4fe0, 1) (ram, 0x9b4fe0, 1), (ram, 0x9b4fe0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x434950 | 38 |
| expr_77 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x434950 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4ff0, 8) (ram, 0x9b4ff0, 8), (ram, 0x9b4ff0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x434950 | 40 |
| expr_81 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_82 | StmtNode | call | 0x43495c | 41 |
| expr_83 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x43495c | 42 |
| expr_85 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0x43, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x43495c | 43 |
| expr_87 | ExprNode | (ram, 0x9b4fe0, 1) (ram, 0x9b4fe0, 1), (const, 0x43, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x43495c | 44 |
| expr_89 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (const, 0x43, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x43495c | 45 |
| expr_91 | ExprNode | (ram, 0x9b4ff0, 8) (ram, 0x9b4ff0, 8), (const, 0x43, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x43495c | 46 |
| expr_93 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x43, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x434968 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (ram, 0x9b4fd9, 1), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x43496c | 48 |
| expr_97 | ExprNode | None (ram, 0x434984, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x43497c | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b4fe8, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x43497c | 50 |
| expr_101 | ExprNode | None (ram, 0x434984, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x434980 | 51 |
| expr_103 | ExprNode | None (ram, 0x31de60, 8), (ram, 0x9b4fe8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x434980 | 52 |
| expr_105 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0x61, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x434980 | 53 |
| expr_107 | ExprNode | (ram, 0x9b4fe0, 1) (ram, 0x9b4fe0, 1), (const, 0x61, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x434980 | 54 |
| expr_109 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (const, 0x61, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x434980 | 55 |
| expr_111 | ExprNode | (ram, 0x9b4ff0, 8) (ram, 0x9b4ff0, 8), (const, 0x61, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x434980 | 56 |
| expr_113 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x61, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x434984 | 57 |
| expr_115 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x434988 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x434998 | 59 |
| expr_119 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x434998 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x434998 | 61 |
| expr_123 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000c5, 8), (unique, 0x100000cd, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x434998 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x3b500, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x434998 | 63 |
| expr_127 | ExprNode | (unique, 0x100000cd, 8) (register, 0x40a0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4349a8 | 64 |
| expr_129 | ExprNode | (ram, 0x9b4fd9, 1) (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | call | 0x4349ac | 65 |
| expr_131 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4349ac | 66 |
| expr_133 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0x8b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4349ac | 67 |
| expr_135 | ExprNode | (ram, 0x9b4fe0, 1) (register, 0x108, 1), (const, 0x8b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4349ac | 68 |
| expr_137 | ExprNode | (ram, 0x9b4fe8, 8) (unique, 0x100000d5, 8), (const, 0x8b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4349ac | 69 |
| expr_139 | ExprNode | (ram, 0x9b4ff0, 8) (unique, 0x3b500, 8), (const, 0x8b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4349ac | 70 |
| expr_141 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x8b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4349ac | 71 |
| expr_143 | ExprNode | (unique, 0x100000d5, 8) (register, 0x40a8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x4349b0 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4349b0 | 73 |
| expr_147 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x4349b8 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4349b8 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_152 | StmtNode | call | 0x4349bc | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4349bc | 77 |
| expr_155 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0x93, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4349bc | 78 |
| expr_157 | ExprNode | (ram, 0x9b4fe0, 1) (ram, 0x9b4fe0, 1), (const, 0x93, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4349bc | 79 |
| expr_159 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (const, 0x93, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4349bc | 80 |
| expr_161 | ExprNode | (ram, 0x9b4ff0, 8) (ram, 0x9b4ff0, 8), (const, 0x93, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4349bc | 81 |
| expr_163 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x93, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4349c4 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x4349c4 | 83 |
| expr_167 | ExprNode | None (ram, 0x434a04, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | call | 0x4349e0 | 84 |
| expr_169 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000075, 8), (unique, 0... | — | — |
| stmt_170 | StmtNode | assignment | 0x4349e0 | 85 |
| expr_171 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0xad, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4349e0 | 86 |
| expr_173 | ExprNode | (ram, 0x9b4fe0, 1) (ram, 0x9b4fe0, 1), (const, 0xad, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4349e0 | 87 |
| expr_175 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (const, 0xad, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4349e0 | 88 |
| expr_177 | ExprNode | (ram, 0x9b4ff0, 8) (ram, 0x9b4ff0, 8), (const, 0xad, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4349e0 | 89 |
| expr_179 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xad, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4349e0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000075, 8) (const, 0x8371e0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4349e0 | 91 |
| expr_183 | ExprNode | (unique, 0x1000007d, 8) (const, 0x8386aa, 8) | — | — |
| stmt_184 | StmtNode | load | 0x4349e4 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4349e4 | 93 |
| expr_187 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x4349f4 | 94 |
| expr_189 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4349f4 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_192 | StmtNode | call | 0x434a00 | 96 |
| expr_193 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | return | 0x434a00 | 97 |
| expr_195 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x434a00 | 98 |
| expr_197 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0xc9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x434a00 | 99 |
| expr_199 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x434a00 | 100 |
| expr_201 | ExprNode | (ram, 0x9b4fe0, 1) (ram, 0x9b4fe0, 1), (const, 0xc9, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x434a00 | 101 |
| expr_203 | ExprNode | (ram, 0x9b4fe0, 1) (ram, 0x9b4fe0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x434a00 | 102 |
| expr_205 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (const, 0xc9, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x434a00 | 103 |
| expr_207 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x434a00 | 104 |
| expr_209 | ExprNode | (ram, 0x9b4ff0, 8) (ram, 0x9b4ff0, 8), (const, 0xc9, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x434a00 | 105 |
| expr_211 | ExprNode | (ram, 0x9b4ff0, 8) (ram, 0x9b4ff0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x434a00 | 106 |
| expr_213 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xc9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x434a00 | 107 |
| expr_215 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |
| stmt_216 | StmtNode | return | 0x434a14 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x434a14 | 109 |
| expr_219 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x434a14 | 110 |
| expr_221 | ExprNode | (ram, 0x9b4fe0, 1) (ram, 0x9b4fe0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x434a14 | 111 |
| expr_223 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x434a14 | 112 |
| expr_225 | ExprNode | (ram, 0x9b4ff0, 8) (ram, 0x9b4ff0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x434a14 | 113 |
| expr_227 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4348f8 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4348f8 | if ((unique, 0x31600, 1)) goto (ram, 0x434948, 1) |  | (ram, 0x434948, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x4348fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 3 | 0x4348fc | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x434908 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x434908 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x558, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x558, 8) | inferred |
| 6 | 0x43490c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000dd, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000dd, 8) | inferred |
| 7 | 0x43490c | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x28, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x28, 4) | inferred |
| 8 | 0x43490c | (ram, 0x9b4fe0, 1) = indirect((ram, 0x9b4fe0, 1), (const, 0x28, 4)) | (ram, 0x9b4fe0, 1) | (ram, 0x9b4fe0, 1), (const, 0x28, 4) | inferred |
| 9 | 0x43490c | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x28, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x28, 4) | inferred |
| 10 | 0x43490c | (ram, 0x9b4ff0, 8) = indirect((ram, 0x9b4ff0, 8), (const, 0x28, 4)) | (ram, 0x9b4ff0, 8) | (ram, 0x9b4ff0, 8), (const, 0x28, 4) | inferred |
| 11 | 0x43490c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x28, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x28, 4) | inferred |
| 12 | 0x43490c | (unique, 0x100000dd, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000dd, 8) | (register, 0x4010, 8) | inferred |
| 13 | 0x434914 | (register, 0x40a0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 14 | 0x43491c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x40a0, 8) | inferred |
| 15 | 0x43491c | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x2d, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x2d, 4) | inferred |
| 16 | 0x43491c | (ram, 0x9b4fe0, 1) = indirect((ram, 0x9b4fe0, 1), (const, 0x2d, 4)) | (ram, 0x9b4fe0, 1) | (ram, 0x9b4fe0, 1), (const, 0x2d, 4) | inferred |
| 17 | 0x43491c | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x2d, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x2d, 4) | inferred |
| 18 | 0x43491c | (ram, 0x9b4ff0, 8) = indirect((ram, 0x9b4ff0, 8), (const, 0x2d, 4)) | (ram, 0x9b4ff0, 8) | (ram, 0x9b4ff0, 8), (const, 0x2d, 4) | inferred |
| 19 | 0x43491c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x2d, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x2d, 4) | inferred |
| 20 | 0x434920 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 21 | 0x434920 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x434930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x434930 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x640, 8) | inferred |
| 24 | 0x434940 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4010, 8), (const, 0x0, 4), (register, 0x4000, 4), (unique, 0x100000e5, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 8)... | inferred |
| 25 | 0x434940 | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x3b, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x3b, 4) | inferred |
| 26 | 0x434940 | (ram, 0x9b4fe0, 1) = indirect((ram, 0x9b4fe0, 1), (const, 0x3b, 4)) | (ram, 0x9b4fe0, 1) | (ram, 0x9b4fe0, 1), (const, 0x3b, 4) | inferred |
| 27 | 0x434940 | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x3b, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x3b, 4) | inferred |
| 28 | 0x434940 | (ram, 0x9b4ff0, 8) = indirect((ram, 0x9b4ff0, 8), (const, 0x3b, 4)) | (ram, 0x9b4ff0, 8) | (ram, 0x9b4ff0, 8), (const, 0x3b, 4) | inferred |
| 29 | 0x434940 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x3b, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x3b, 4) | inferred |
| 30 | 0x434940 | (unique, 0x100000e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x434944 | branch((ram, 0x434950, 1)) |  | (ram, 0x434950, 1) | inferred |
| 32 | 0x434948 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x43494c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x434950 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 35 | 0x434950 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 36 | 0x434950 | (ram, 0x9b4fd9, 1) = phi((ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (ram, 0x9b4fd9, 1) | inferred |
| 37 | 0x434950 | (ram, 0x9b4fe0, 1) = phi((ram, 0x9b4fe0, 1), (ram, 0x9b4fe0, 1)) | (ram, 0x9b4fe0, 1) | (ram, 0x9b4fe0, 1), (ram, 0x9b4fe0, 1) | inferred |
| 38 | 0x434950 | (ram, 0x9b4fe8, 8) = phi((ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (ram, 0x9b4fe8, 8) | inferred |
| 39 | 0x434950 | (ram, 0x9b4ff0, 8) = phi((ram, 0x9b4ff0, 8), (ram, 0x9b4ff0, 8)) | (ram, 0x9b4ff0, 8) | (ram, 0x9b4ff0, 8), (ram, 0x9b4ff0, 8) | inferred |
| 40 | 0x434950 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 41 | 0x43495c | (ram, 0x326d00, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | inferred |
| 42 | 0x43495c | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x43, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x43, 4) | inferred |
| 43 | 0x43495c | (ram, 0x9b4fe0, 1) = indirect((ram, 0x9b4fe0, 1), (const, 0x43, 4)) | (ram, 0x9b4fe0, 1) | (ram, 0x9b4fe0, 1), (const, 0x43, 4) | inferred |
| 44 | 0x43495c | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x43, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x43, 4) | inferred |
| 45 | 0x43495c | (ram, 0x9b4ff0, 8) = indirect((ram, 0x9b4ff0, 8), (const, 0x43, 4)) | (ram, 0x9b4ff0, 8) | (ram, 0x9b4ff0, 8), (const, 0x43, 4) | inferred |
| 46 | 0x43495c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x43, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x43, 4) | inferred |
| 47 | 0x434968 | (register, 0x108, 1) = int_equal((ram, 0x9b4fd9, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9b4fd9, 1), (const, 0x1, 1) | inferred |
| 48 | 0x43496c | if ((register, 0x108, 1)) goto (ram, 0x434984, 1) |  | (ram, 0x434984, 1), (register, 0x108, 1) | inferred |
| 49 | 0x43497c | (unique, 0x31600, 1) = int_notequal((ram, 0x9b4fe8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4fe8, 8), (const, 0x0, 8) | inferred |
| 50 | 0x43497c | if ((unique, 0x31600, 1)) goto (ram, 0x434984, 1) |  | (ram, 0x434984, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x434980 | (ram, 0x31de60, 8)((ram, 0x9b4fe8, 8)) |  | (ram, 0x31de60, 8), (ram, 0x9b4fe8, 8) | inferred |
| 52 | 0x434980 | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x61, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x61, 4) | inferred |
| 53 | 0x434980 | (ram, 0x9b4fe0, 1) = indirect((ram, 0x9b4fe0, 1), (const, 0x61, 4)) | (ram, 0x9b4fe0, 1) | (ram, 0x9b4fe0, 1), (const, 0x61, 4) | inferred |
| 54 | 0x434980 | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x61, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x61, 4) | inferred |
| 55 | 0x434980 | (ram, 0x9b4ff0, 8) = indirect((ram, 0x9b4ff0, 8), (const, 0x61, 4)) | (ram, 0x9b4ff0, 8) | (ram, 0x9b4ff0, 8), (const, 0x61, 4) | inferred |
| 56 | 0x434980 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x61, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x61, 4) | inferred |
| 57 | 0x434984 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 58 | 0x434988 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 59 | 0x434998 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x434998 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 61 | 0x434998 | (unique, 0x3b500, 8) = phi((unique, 0x100000c5, 8), (unique, 0x100000cd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000c5, 8), (unique, 0x100000cd, 8) | inferred |
| 62 | 0x434998 | (unique, 0x100000c5, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100000c5, 8) | (unique, 0x3b500, 8) | inferred |
| 63 | 0x434998 | (unique, 0x100000cd, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000cd, 8) | (register, 0x40a0, 8) | inferred |
| 64 | 0x4349a8 | (ram, 0x9b4fd9, 1) = copy((const, 0x1, 1)) | (ram, 0x9b4fd9, 1) | (const, 0x1, 1) | inferred |
| 65 | 0x4349ac | (ram, 0x31c990, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | inferred |
| 66 | 0x4349ac | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x8b, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x8b, 4) | inferred |
| 67 | 0x4349ac | (ram, 0x9b4fe0, 1) = indirect((register, 0x108, 1), (const, 0x8b, 4)) | (ram, 0x9b4fe0, 1) | (register, 0x108, 1), (const, 0x8b, 4) | inferred |
| 68 | 0x4349ac | (ram, 0x9b4fe8, 8) = indirect((unique, 0x100000d5, 8), (const, 0x8b, 4)) | (ram, 0x9b4fe8, 8) | (unique, 0x100000d5, 8), (const, 0x8b, 4) | inferred |
| 69 | 0x4349ac | (ram, 0x9b4ff0, 8) = indirect((unique, 0x3b500, 8), (const, 0x8b, 4)) | (ram, 0x9b4ff0, 8) | (unique, 0x3b500, 8), (const, 0x8b, 4) | inferred |
| 70 | 0x4349ac | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x8b, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x8b, 4) | inferred |
| 71 | 0x4349ac | (unique, 0x100000d5, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100000d5, 8) | (register, 0x40a8, 8) | inferred |
| 72 | 0x4349b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 73 | 0x4349b0 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4349b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x4349b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 76 | 0x4349bc | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x4349bc | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x93, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x93, 4) | inferred |
| 78 | 0x4349bc | (ram, 0x9b4fe0, 1) = indirect((ram, 0x9b4fe0, 1), (const, 0x93, 4)) | (ram, 0x9b4fe0, 1) | (ram, 0x9b4fe0, 1), (const, 0x93, 4) | inferred |
| 79 | 0x4349bc | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x93, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x93, 4) | inferred |
| 80 | 0x4349bc | (ram, 0x9b4ff0, 8) = indirect((ram, 0x9b4ff0, 8), (const, 0x93, 4)) | (ram, 0x9b4ff0, 8) | (ram, 0x9b4ff0, 8), (const, 0x93, 4) | inferred |
| 81 | 0x4349bc | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x93, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x93, 4) | inferred |
| 82 | 0x4349c4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 83 | 0x4349c4 | if ((unique, 0x31500, 1)) goto (ram, 0x434a04, 1) |  | (ram, 0x434a04, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x4349e0 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000075, 8), (unique, 0x1000007d, 8), (const, 0x290, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000075, 8), (uniq... | inferred |
| 85 | 0x4349e0 | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0xad, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0xad, 4) | inferred |
| 86 | 0x4349e0 | (ram, 0x9b4fe0, 1) = indirect((ram, 0x9b4fe0, 1), (const, 0xad, 4)) | (ram, 0x9b4fe0, 1) | (ram, 0x9b4fe0, 1), (const, 0xad, 4) | inferred |
| 87 | 0x4349e0 | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0xad, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0xad, 4) | inferred |
| 88 | 0x4349e0 | (ram, 0x9b4ff0, 8) = indirect((ram, 0x9b4ff0, 8), (const, 0xad, 4)) | (ram, 0x9b4ff0, 8) | (ram, 0x9b4ff0, 8), (const, 0xad, 4) | inferred |
| 89 | 0x4349e0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xad, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xad, 4) | inferred |
| 90 | 0x4349e0 | (unique, 0x10000075, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x10000075, 8) | (const, 0x8371e0, 8) | inferred |
| 91 | 0x4349e0 | (unique, 0x1000007d, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x1000007d, 8) | (const, 0x8386aa, 8) | inferred |
| 92 | 0x4349e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 93 | 0x4349e4 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4349f4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x4349f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 96 | 0x434a00 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x434a00 | return  |  | (const, 0x1, 4) | inferred |
| 98 | 0x434a00 | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0xc9, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0xc9, 4) | inferred |
| 99 | 0x434a00 | (ram, 0x9b4fd9, 1) = copy((ram, 0x9b4fd9, 1)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1) | inferred |
| 100 | 0x434a00 | (ram, 0x9b4fe0, 1) = indirect((ram, 0x9b4fe0, 1), (const, 0xc9, 4)) | (ram, 0x9b4fe0, 1) | (ram, 0x9b4fe0, 1), (const, 0xc9, 4) | inferred |
| 101 | 0x434a00 | (ram, 0x9b4fe0, 1) = copy((ram, 0x9b4fe0, 1)) | (ram, 0x9b4fe0, 1) | (ram, 0x9b4fe0, 1) | inferred |
| 102 | 0x434a00 | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0xc9, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0xc9, 4) | inferred |
| 103 | 0x434a00 | (ram, 0x9b4fe8, 8) = copy((ram, 0x9b4fe8, 8)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8) | inferred |
| 104 | 0x434a00 | (ram, 0x9b4ff0, 8) = indirect((ram, 0x9b4ff0, 8), (const, 0xc9, 4)) | (ram, 0x9b4ff0, 8) | (ram, 0x9b4ff0, 8), (const, 0xc9, 4) | inferred |
| 105 | 0x434a00 | (ram, 0x9b4ff0, 8) = copy((ram, 0x9b4ff0, 8)) | (ram, 0x9b4ff0, 8) | (ram, 0x9b4ff0, 8) | inferred |
| 106 | 0x434a00 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xc9, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xc9, 4) | inferred |
| 107 | 0x434a00 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |
| 108 | 0x434a14 | return  |  | (const, 0x0, 8) | inferred |
| 109 | 0x434a14 | (ram, 0x9b4fd9, 1) = copy((ram, 0x9b4fd9, 1)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1) | inferred |
| 110 | 0x434a14 | (ram, 0x9b4fe0, 1) = copy((ram, 0x9b4fe0, 1)) | (ram, 0x9b4fe0, 1) | (ram, 0x9b4fe0, 1) | inferred |
| 111 | 0x434a14 | (ram, 0x9b4fe8, 8) = copy((ram, 0x9b4fe8, 8)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8) | inferred |
| 112 | 0x434a14 | (ram, 0x9b4ff0, 8) = copy((ram, 0x9b4ff0, 8)) | (ram, 0x9b4ff0, 8) | (ram, 0x9b4ff0, 8) | inferred |
| 113 | 0x434a14 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |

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
    BB0["Block 0\n0x4348dc\n0x4348f8"]
    BB1["Block 1\n0x434948\n0x43494c"]
    BB2["Block 2\n0x4348fc\n0x434944"]
    BB3["Block 3\n0x434950\n0x43496c"]
    BB4["Block 4\n0x434970\n0x43497c"]
    BB5["Block 5\n0x434980\n0x434980"]
    BB6["Block 6\n0x434984\n0x434998"]
    BB7["Block 7\n0x434998\n0x434998"]
    BB8["Block 8\n0x434998\n0x4349c4"]
    BB9["Block 9\n0x434a04\n0x434a14"]
    BB10["Block 10\n0x4349c8\n0x434a00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4348dc | 0x4348f8 | 0 | 2 |
| 1 | 0x434948 | 0x43494c | 1 | 1 |
| 2 | 0x4348fc | 0x434944 | 1 | 1 |
| 3 | 0x434950 | 0x43496c | 2 | 2 |
| 4 | 0x434970 | 0x43497c | 1 | 2 |
| 5 | 0x434980 | 0x434980 | 1 | 1 |
| 6 | 0x434984 | 0x434998 | 3 | 2 |
| 7 | 0x434998 | 0x434998 | 1 | 1 |
| 8 | 0x434998 | 0x4349c4 | 2 | 2 |
| 9 | 0x434a04 | 0x434a14 | 1 | 0 |
| 10 | 0x4349c8 | 0x434a00 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4348dc\n0x4348fb"]
    BB1["Block 1\n0x4348fc\n0x434947"]
    BB2["Block 2\n0x434948\n0x43494f"]
    BB3["Block 3\n0x434950\n0x43496f"]
    BB4["Block 4\n0x434970\n0x43497f"]
    BB5["Block 5\n0x434980\n0x434983"]
    BB6["Block 6\n0x434984\n0x4349c7"]
    BB7["Block 7\n0x4349c8\n0x434a03"]
    BB8["Block 8\n0x434a04\n0x434a17"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4348dc | 0x4348fb | 8 |
| 1 | 0x4348fc | 0x434947 | 19 |
| 2 | 0x434948 | 0x43494f | 2 |
| 3 | 0x434950 | 0x43496f | 8 |
| 4 | 0x434970 | 0x43497f | 4 |
| 5 | 0x434980 | 0x434983 | 1 |
| 6 | 0x434984 | 0x4349c7 | 17 |
| 7 | 0x4349c8 | 0x434a03 | 15 |
| 8 | 0x434a04 | 0x434a17 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | env | JNIEnv.conflict * |
| parameter | clazz | typedef jobject.conflict _jobject * |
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
    WarGameService_notifySnapshotSelected["WarGameService_notifySnapshotSelected"]
    None_callee[""]
    WarGameService_notifySnapshotSelected --->|"indirect"| None_callee
    operator_new___callee["operator.new[]"]
    WarGameService_notifySnapshotSelected -->|"call"| operator_new___callee
    None_callee[""]
    WarGameService_notifySnapshotSelected --->|"indirect"| None_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    WarGameService_notifySnapshotSelected -->|"call"| pthread_mutex_lock_callee
    operator_delete___callee["operator.delete[]"]
    WarGameService_notifySnapshotSelected -->|"call"| operator_delete___callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    WarGameService_notifySnapshotSelected -->|"call"| pthread_mutex_unlock_callee
    None_callee[""]
    WarGameService_notifySnapshotSelected --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_notifySnapshotSelected -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_notifySnapshotSelected --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43490c` | Yes | No |  |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x43491c` | No | Yes | operator.new[] |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434940` | Yes | No |  |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x43495c` | No | Yes | pthread_mutex_lock |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x434980` | No | Yes | operator.delete[] |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x4349ac` | No | Yes | pthread_mutex_unlock |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4349bc` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x4349e0` | No | Yes | __android_log_print |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x434a00` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dd38` | — | — | INDIRECTION | No | Yes |
| `0x8a4840` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | WarGameService_notifySnapshotSelected | — | WRITE | Yes | Yes |
