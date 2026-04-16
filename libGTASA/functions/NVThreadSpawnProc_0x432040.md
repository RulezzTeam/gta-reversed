# Function: `NVThreadSpawnProc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x432040` |
| **Signature** | `void * NVThreadSpawnProc(void * arg)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x432040` .. `0x432187` |

## Function Metadata

**Comment:**

nv_thread.cpp:84
DWARF DIE: 24ddc3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x432040
 * Signature: void * NVThreadSpawnProc(void * arg)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: pthread_getspecific @ 0x329160 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallStaticObjectMethod @ 0x31b1d0 | _JNIEnv
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (unique, 0x48700, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: undefined * | undefined
 * TYPE: void * | void
 * TYPE: undefined8 | undefined8
 * TYPE: typedef jmethodID _jmethodID * | typedef jmethodID _jmethodID
 * TYPE: typedef jclass.conflict _jclass * | typedef jclass.conflict _jclass
 * TYPE: _JNIEnv * | _JNIEnv
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 */

/* nv_thread.cpp:84
   DWARF DIE: 24ddc3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * NVThreadSpawnProc(void *arg)

{
  undefined8 uVar1;
  code *pcVar2;
  _JNIEnv *this;
  jclass_conflict clazz;
  jmethodID methodID;
  jmethodID methodID_00;
  jobject_conflict obj;
  jstring_conflict p_Var3;
  void *pvVar4;
  
                    /* Unresolved local var: NVThreadInitStruct * init@[???]
                       Unresolved local var: void * data@[???]
                       Unresolved local var: _func_void_ptr_void_ptr * start_routine@[???]
                       Unresolved local var: void * ret@[???] */
  uVar1 = *(undefined8 *)arg;
  pcVar2 = *(code **)((long)arg + 8);
  NVThreadGetCurrentJNIEnv();
  if (*(char *)((long)arg + 0x10) != '\0') {
                    /* Begin: lexical_block_0
                       Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jclass.conflict cls@[???]
                       Unresolved local var: jmethodID method1@[???]
                       Unresolved local var: jmethodID method2@[???]
                       Unresolved local var: jobject.conflict thread@[???]
                       Unresolved local var: jstring.conflict nameString@[???] */
    this = pthread_getspecific(s_jniEnvKey);
                    /* Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
    clazz = (*this->functions->FindClass)(this,"java/lang/Thread");
                    /* Begin: inline jmethodID GetStaticMethodID(_JNIEnv * this, jclass.conflict
                       clazz, char * name, char * sig) */
    methodID = (*this->functions->GetStaticMethodID)
                         (this,clazz,"currentThread","()Ljava/lang/Thread;");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
    methodID_00 = (*this->functions->GetMethodID)(this,clazz,"setName","(Ljava/lang/String;)V");
    obj = _JNIEnv::CallStaticObjectMethod(this,clazz,methodID);
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
    p_Var3 = (*this->functions->NewStringUTF)(this,(char *)((long)arg + 0x10));
    _JNIEnv::CallVoidMethod(this,obj,methodID_00,p_Var3);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
    (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var3);
  }
  free(arg);
  pvVar4 = (void *)(*pcVar2)(uVar1);
  if (s_vm != (JavaVM_conflict *)0x0) {
                    /* Begin: inline jint DetachCurrentThread(_JavaVM * this) */
    (*s_vm->functions->DetachCurrentThread)(s_vm);
  }
  return pvVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43205c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 1 | `0x43205c` | **INT_ADD** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (const, 0x8, 8)` | Integer addition |
| 2 | `0x43205c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x43205c` | **CAST** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x43205c` | **CAST** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x43205c` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 6 | `0x432060` | **CALL** | `` | `(ram, 0x41df10, 8)` | Direct function call |
| 7 | `0x432060` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x432060` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x432068` | **INT_ADD** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010e, 8), (const, 0x10, 8)` | Integer addition |
| 10 | `0x432068` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 11 | `0x432068` | **CAST** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x432068` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 13 | `0x43206c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x43206c` | **CBRANCH** | `` | `(ram, 0x43213c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x432078` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329160, 8), (ram, 0x9bd528, 4)` | Direct function call |
| 16 | `0x432078` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x432078` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x432080` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 19 | `0x432080` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x43208c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x43208c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x432090` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000076, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x432090` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x432090` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x432090` | **COPY** | `(unique, 0x10000076, 8)` | `(const, 0x838ee0, 8)` | Direct copy/assignment of a value |
| 26 | `0x432094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 27 | `0x432094` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4320a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x4320a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4320b8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 31 | `0x4320b8` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4320b8` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4320b8` | **COPY** | `(unique, 0x1000007e, 8)` | `(const, 0x838ef1, 8)` | Direct copy/assignment of a value |
| 34 | `0x4320b8` | **COPY** | `(unique, 0x10000086, 8)` | `(const, 0x838eff, 8)` | Direct copy/assignment of a value |
| 35 | `0x4320bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 36 | `0x4320bc` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4320cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x4320cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4320e0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 40 | `0x4320e0` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4320e0` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4320e0` | **COPY** | `(unique, 0x1000006e, 8)` | `(const, 0x8382d9, 8)` | Direct copy/assignment of a value |
| 43 | `0x4320e0` | **COPY** | `(unique, 0x1000008e, 8)` | `(const, 0x838f14, 8)` | Direct copy/assignment of a value |
| 44 | `0x4320f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b1d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 45 | `0x4320f4` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4320f4` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4320f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 48 | `0x4320f8` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x432108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x432108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x43210c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 52 | `0x43210c` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x43210c` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x432124` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 55 | `0x432124` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x432124` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x432128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 58 | `0x432128` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x432134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x432134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x432138` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000011e, 8)` | Indirect (virtual/computed) function call |
| 62 | `0x432138` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x432138` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x432138` | **CAST** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 65 | `0x43213c` | **MULTIEQUAL** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (ram, 0x9bd520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x43213c` | **MULTIEQUAL** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (ram, 0x9bd528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x432140` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x432140` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x432140` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x432148` | **CALLIND** | `(unique, 0x10000126, 8)` | `(unique, 0x48700, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 71 | `0x432148` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x432148` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x432148` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000126, 8)` | Type cast without changing bit representation |
| 74 | `0x432158` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9bd520, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x432158` | **CBRANCH** | `` | `(ram, 0x43216c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x43215c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 77 | `0x43215c` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(ram, 0x9bd520, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x432164` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x432164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x432168` | **CALLIND** | `` | `(register, 0x4048, 8), (ram, 0x9bd520, 8)` | Indirect (virtual/computed) function call |
| 81 | `0x432168` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x432168` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x43216c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 84 | `0x43216c` | **MULTIEQUAL** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (ram, 0x9bd520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x43216c` | **MULTIEQUAL** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (ram, 0x9bd528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x432184` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 87 | `0x432184` | **COPY** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8)` | Direct copy/assignment of a value |
| 88 | `0x432184` | **COPY** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar2 | (unique, 0x48700, 8) | ? | — | 41 | 164 | 123 |
| arg | (register, 0x4000, 8) | ? | — | 160 | 598 | 438 |
| uVar1 | (unique, 0x48400, 8) | ? | — | 39 | 164 | 125 |
| methodID_00 | (register, 0x4000, 8) | ? | — | 125 | 148 | 23 |
| methodID | (register, 0x4000, 8) | ? | — | 99 | 131 | 32 |
| clazz | (register, 0x4000, 8) | ? | — | 73 | 131 | 58 |
| this | (register, 0x4000, 8) | ? | — | 57 | 591 | 534 |
| pvVar4 | (register, 0x4000, 8) | ? | — | 179 | 601 | 422 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 141 | 600 | 459 |
| obj | (register, 0x4000, 8) | ? | — | 131 | 148 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| arg | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| arg | void * | (register, 0x4000, 8) |
| methodID_00 | typedef jmethodID _jmethodID * | (register, 0x4000, 8) |
| methodID | typedef jmethodID _jmethodID * | (register, 0x4000, 8) |
| clazz | typedef jclass.conflict _jclass * | (register, 0x4000, 8) |
| this | _JNIEnv * | (register, 0x4000, 8) |
| pvVar4 | void * | (register, 0x4000, 8) |
| p_Var3 | typedef jstring.conflict _jstring * | (register, 0x4000, 8) |
| obj | typedef jobject.conflict _jobject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 36

## Decompiler AST

Nodes: 184 | Edges: 183

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x432040 | — |
| block_1 | BlockNode | B1 | 0x432070 | — |
| block_2 | BlockNode | B2 | 0x43213c | — |
| block_3 | BlockNode | B3 | 0x43215c | — |
| block_4 | BlockNode | B4 | 0x43216c | — |
| stmt_0 | StmtNode | load | 0x43205c | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43205c | 1 |
| expr_3 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000fe, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x43205c | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43205c | 3 |
| expr_7 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43205c | 4 |
| expr_9 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43205c | 5 |
| expr_11 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000106, 8) | — | — |
| stmt_12 | StmtNode | call | 0x432060 | 6 |
| expr_13 | ExprNode | None (ram, 0x41df10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x432060 | 7 |
| expr_15 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x432060 | 8 |
| expr_17 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x432068 | 9 |
| expr_19 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010e, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | load | 0x432068 | 10 |
| expr_21 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x432068 | 11 |
| expr_23 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x432068 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000116, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43206c | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x43206c | 14 |
| expr_29 | ExprNode | None (ram, 0x43213c, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x432078 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x329160, 8), (ram, 0x9bd528, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x432078 | 16 |
| expr_33 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x39, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x432078 | 17 |
| expr_35 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0x39, 4) | — | — |
| stmt_36 | StmtNode | load | 0x432080 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x432080 | 19 |
| expr_39 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x43208c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43208c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | call | 0x432090 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_46 | StmtNode | assignment | 0x432090 | 23 |
| expr_47 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x49, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x432090 | 24 |
| expr_49 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x432090 | 25 |
| expr_51 | ExprNode | (unique, 0x10000076, 8) (const, 0x838ee0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x432094 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x432094 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4320a4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4320a4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x388, 8) | — | — |
| stmt_60 | StmtNode | call | 0x4320b8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x4320b8 | 31 |
| expr_63 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x63, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4320b8 | 32 |
| expr_65 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0x63, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4320b8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007e, 8) (const, 0x838ef1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4320b8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000086, 8) (const, 0x838eff, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4320bc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4320bc | 36 |
| expr_73 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4320cc | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4320cc | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_78 | StmtNode | call | 0x4320e0 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_80 | StmtNode | assignment | 0x4320e0 | 40 |
| expr_81 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x7d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4320e0 | 41 |
| expr_83 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0x7d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4320e0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000006e, 8) (const, 0x8382d9, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4320e0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000008e, 8) (const, 0x838f14, 8) | — | — |
| stmt_88 | StmtNode | call | 0x4320f4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x31b1d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x4320f4 | 45 |
| expr_91 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x83, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4320f4 | 46 |
| expr_93 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0x83, 4) | — | — |
| stmt_94 | StmtNode | load | 0x4320f8 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4320f8 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x432108 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x432108 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_102 | StmtNode | call | 0x43210c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_104 | StmtNode | assignment | 0x43210c | 52 |
| expr_105 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x8d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x43210c | 53 |
| expr_107 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0x8d, 4) | — | — |
| stmt_108 | StmtNode | call | 0x432124 | 54 |
| expr_109 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_110 | StmtNode | assignment | 0x432124 | 55 |
| expr_111 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x94, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x432124 | 56 |
| expr_113 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0x94, 4) | — | — |
| stmt_114 | StmtNode | load | 0x432128 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x432128 | 58 |
| expr_117 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x432134 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x432134 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x432138 | 61 |
| expr_123 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000011e, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x432138 | 62 |
| expr_125 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x9d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x432138 | 63 |
| expr_127 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0x9d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x432138 | 64 |
| expr_129 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x43213c | 65 |
| expr_131 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (ram, 0x9bd520, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x43213c | 66 |
| expr_133 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (ram, 0x9bd528, 4) | — | — |
| stmt_134 | StmtNode | call | 0x432140 | 67 |
| expr_135 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x432140 | 68 |
| expr_137 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0xa0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x432140 | 69 |
| expr_139 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0xa0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x432148 | 70 |
| expr_141 | ExprNode | (unique, 0x10000126, 8) (unique, 0x48700, 8), (unique, 0x48400, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x432148 | 71 |
| expr_143 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0xa4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x432148 | 72 |
| expr_145 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0xa4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x432148 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (unique, 0x10000126, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x432158 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (ram, 0x9bd520, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x432158 | 75 |
| expr_151 | ExprNode | None (ram, 0x43216c, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | load | 0x43215c | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x43215c | 77 |
| expr_155 | ExprNode | (unique, 0x100000e6, 8) (ram, 0x9bd520, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x432164 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x432164 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_160 | StmtNode | call | 0x432168 | 80 |
| expr_161 | ExprNode | None (register, 0x4048, 8), (ram, 0x9bd520, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x432168 | 81 |
| expr_163 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0xb2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x432168 | 82 |
| expr_165 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0xb2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x43216c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x43216c | 84 |
| expr_169 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (ram, 0x9bd520, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x43216c | 85 |
| expr_171 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (ram, 0x9bd528, 4) | — | — |
| stmt_172 | StmtNode | return | 0x432184 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x432184 | 87 |
| expr_175 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x432184 | 88 |
| expr_177 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43205c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 1 | 0x43205c | (unique, 0x10000106, 8) = (unique, 0x100000fe, 8) + (const, 0x8, 8) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (const, 0x8, 8) | exact |
| 2 | 0x43205c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x43205c | (unique, 0x100000f6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x43205c | (unique, 0x100000fe, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x43205c | (unique, 0x48500, 8) = cast((unique, 0x10000106, 8)) | (unique, 0x48500, 8) | (unique, 0x10000106, 8) | inferred |
| 6 | 0x432060 | (ram, 0x41df10, 8)() |  | (ram, 0x41df10, 8) | inferred |
| 7 | 0x432060 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x2d, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x2d, 4) | inferred |
| 8 | 0x432060 | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0x2d, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0x2d, 4) | inferred |
| 9 | 0x432068 | (unique, 0x10000116, 8) = (unique, 0x1000010e, 8) + (const, 0x10, 8) | (unique, 0x10000116, 8) | (unique, 0x1000010e, 8), (const, 0x10, 8) | exact |
| 10 | 0x432068 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 11 | 0x432068 | (unique, 0x1000010e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x432068 | (register, 0x40a8, 8) = cast((unique, 0x10000116, 8)) | (register, 0x40a8, 8) | (unique, 0x10000116, 8) | inferred |
| 13 | 0x43206c | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 14 | 0x43206c | if ((unique, 0x31500, 1)) goto (ram, 0x43213c, 1) |  | (ram, 0x43213c, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x432078 | (register, 0x4000, 8) = (ram, 0x329160, 8)((ram, 0x9bd528, 4)) | (register, 0x4000, 8) | (ram, 0x329160, 8), (ram, 0x9bd528, 4) | inferred |
| 16 | 0x432078 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x39, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x39, 4) | inferred |
| 17 | 0x432078 | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0x39, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0x39, 4) | inferred |
| 18 | 0x432080 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 19 | 0x432080 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x43208c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x43208c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 22 | 0x432090 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000076, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000076, 8) | inferred |
| 23 | 0x432090 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x49, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x49, 4) | inferred |
| 24 | 0x432090 | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0x49, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0x49, 4) | inferred |
| 25 | 0x432090 | (unique, 0x10000076, 8) = copy((const, 0x838ee0, 8)) | (unique, 0x10000076, 8) | (const, 0x838ee0, 8) | inferred |
| 26 | 0x432094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 27 | 0x432094 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4320a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x4320a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x388, 8) | inferred |
| 30 | 0x4320b8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x1000007e, 8), (unique, 0x10000086, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 31 | 0x4320b8 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x63, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x63, 4) | inferred |
| 32 | 0x4320b8 | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0x63, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0x63, 4) | inferred |
| 33 | 0x4320b8 | (unique, 0x1000007e, 8) = copy((const, 0x838ef1, 8)) | (unique, 0x1000007e, 8) | (const, 0x838ef1, 8) | inferred |
| 34 | 0x4320b8 | (unique, 0x10000086, 8) = copy((const, 0x838eff, 8)) | (unique, 0x10000086, 8) | (const, 0x838eff, 8) | inferred |
| 35 | 0x4320bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 36 | 0x4320bc | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4320cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x4320cc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 39 | 0x4320e0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x1000008e, 8), (unique, 0x1000006e, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 40 | 0x4320e0 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x7d, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x7d, 4) | inferred |
| 41 | 0x4320e0 | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0x7d, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0x7d, 4) | inferred |
| 42 | 0x4320e0 | (unique, 0x1000006e, 8) = copy((const, 0x8382d9, 8)) | (unique, 0x1000006e, 8) | (const, 0x8382d9, 8) | inferred |
| 43 | 0x4320e0 | (unique, 0x1000008e, 8) = copy((const, 0x838f14, 8)) | (unique, 0x1000008e, 8) | (const, 0x838f14, 8) | inferred |
| 44 | 0x4320f4 | (register, 0x4000, 8) = (ram, 0x31b1d0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31b1d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 45 | 0x4320f4 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x83, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x83, 4) | inferred |
| 46 | 0x4320f4 | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0x83, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0x83, 4) | inferred |
| 47 | 0x4320f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 48 | 0x4320f8 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x432108 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x432108 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 51 | 0x43210c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 52 | 0x43210c | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x8d, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x8d, 4) | inferred |
| 53 | 0x43210c | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0x8d, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0x8d, 4) | inferred |
| 54 | 0x432124 | (ram, 0x323610, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 55 | 0x432124 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x94, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x94, 4) | inferred |
| 56 | 0x432124 | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0x94, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0x94, 4) | inferred |
| 57 | 0x432128 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 58 | 0x432128 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x432134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x432134 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 61 | 0x432138 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000011e, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000011e, 8) | inferred |
| 62 | 0x432138 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x9d, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x9d, 4) | inferred |
| 63 | 0x432138 | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0x9d, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0x9d, 4) | inferred |
| 64 | 0x432138 | (unique, 0x1000011e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x43213c | (ram, 0x9bd520, 8) = phi((ram, 0x9bd520, 8), (ram, 0x9bd520, 8)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (ram, 0x9bd520, 8) | inferred |
| 66 | 0x43213c | (ram, 0x9bd528, 4) = phi((ram, 0x9bd528, 4), (ram, 0x9bd528, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (ram, 0x9bd528, 4) | inferred |
| 67 | 0x432140 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x432140 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0xa0, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0xa0, 4) | inferred |
| 69 | 0x432140 | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0xa0, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0xa0, 4) | inferred |
| 70 | 0x432148 | (unique, 0x10000126, 8) = (unique, 0x48700, 8)((unique, 0x48400, 8)) | (unique, 0x10000126, 8) | (unique, 0x48700, 8), (unique, 0x48400, 8) | inferred |
| 71 | 0x432148 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0xa4, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0xa4, 4) | inferred |
| 72 | 0x432148 | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0xa4, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0xa4, 4) | inferred |
| 73 | 0x432148 | (register, 0x4000, 8) = cast((unique, 0x10000126, 8)) | (register, 0x4000, 8) | (unique, 0x10000126, 8) | inferred |
| 74 | 0x432158 | (unique, 0x31600, 1) = int_notequal((ram, 0x9bd520, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9bd520, 8), (const, 0x0, 8) | inferred |
| 75 | 0x432158 | if ((unique, 0x31600, 1)) goto (ram, 0x43216c, 1) |  | (ram, 0x43216c, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x43215c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 77 | 0x43215c | (unique, 0x100000e6, 8) = ptrsub((ram, 0x9bd520, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (ram, 0x9bd520, 8), (const, 0x0, 8) | inferred |
| 78 | 0x432164 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x432164 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 80 | 0x432168 | (register, 0x4048, 8)((ram, 0x9bd520, 8)) |  | (register, 0x4048, 8), (ram, 0x9bd520, 8) | inferred |
| 81 | 0x432168 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0xb2, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0xb2, 4) | inferred |
| 82 | 0x432168 | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0xb2, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0xb2, 4) | inferred |
| 83 | 0x43216c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x43216c | (ram, 0x9bd520, 8) = phi((ram, 0x9bd520, 8), (ram, 0x9bd520, 8)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (ram, 0x9bd520, 8) | inferred |
| 85 | 0x43216c | (ram, 0x9bd528, 4) = phi((ram, 0x9bd528, 4), (ram, 0x9bd528, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (ram, 0x9bd528, 4) | inferred |
| 86 | 0x432184 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x432184 | (ram, 0x9bd520, 8) = copy((ram, 0x9bd520, 8)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8) | inferred |
| 88 | 0x432184 | (ram, 0x9bd528, 4) = copy((ram, 0x9bd528, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x432040\n0x43206c"]
    BB1["Block 1\n0x432070\n0x432138"]
    BB2["Block 2\n0x43213c\n0x432158"]
    BB3["Block 3\n0x43215c\n0x432168"]
    BB4["Block 4\n0x43216c\n0x432184"]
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
| 0 | 0x432040 | 0x43206c | 0 | 2 |
| 1 | 0x432070 | 0x432138 | 1 | 1 |
| 2 | 0x43213c | 0x432158 | 2 | 2 |
| 3 | 0x43215c | 0x432168 | 1 | 1 |
| 4 | 0x43216c | 0x432184 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x432040\n0x43206f"]
    BB1["Block 1\n0x432070\n0x43213b"]
    BB2["Block 2\n0x43213c\n0x43215b"]
    BB3["Block 3\n0x43215c\n0x43216b"]
    BB4["Block 4\n0x43216c\n0x432187"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x432040 | 0x43206f | 12 |
| 1 | 0x432070 | 0x43213b | 51 |
| 2 | 0x43213c | 0x43215b | 8 |
| 3 | 0x43215c | 0x43216b | 4 |
| 4 | 0x43216c | 0x432187 | 7 |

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
| parameter | arg | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x329160, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b1d0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (unique, 0x48700, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NVThreadSpawnProc["NVThreadSpawnProc"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    NVThreadSpawnProc -->|"call"| NVThreadGetCurrentJNIEnv_callee
    pthread_getspecific_callee["pthread_getspecific"]
    NVThreadSpawnProc -->|"call"| pthread_getspecific_callee
    None_callee[""]
    NVThreadSpawnProc --->|"indirect"| None_callee
    None_callee[""]
    NVThreadSpawnProc --->|"indirect"| None_callee
    None_callee[""]
    NVThreadSpawnProc --->|"indirect"| None_callee
    CallStaticObjectMethod_callee["CallStaticObjectMethod"]
    NVThreadSpawnProc -->|"call"| CallStaticObjectMethod_callee
    None_callee[""]
    NVThreadSpawnProc --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    NVThreadSpawnProc -->|"call"| CallVoidMethod_callee
    None_callee[""]
    NVThreadSpawnProc --->|"indirect"| None_callee
    free_callee["free"]
    NVThreadSpawnProc -->|"call"| free_callee
    None_callee[""]
    NVThreadSpawnProc --->|"indirect"| None_callee
    None_callee[""]
    NVThreadSpawnProc --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x432060` | No | No |  |
| `pthread_getspecific` | `<EXTERNAL>` | `0x329160` | `0x432078` | No | Yes | pthread_getspecific |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432090` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4320b8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4320e0` | Yes | No |  |
| `CallStaticObjectMethod` | `_JNIEnv` | `0x31b1d0` | `0x4320f4` | No | Yes | CallStaticObjectMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43210c` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x432124` | No | Yes | CallVoidMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432138` | Yes | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x432140` | No | Yes | free |
| `(unique, 0x48700, 8)` | `—` | `(unique, 0x48700, 8)` | `0x432148` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x432168` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86db88` | — | — | INDIRECTION | No | Yes |
| `0x8a40f0` | — | — | DATA | No | Yes |
| `0x421cf0` | OS_ThreadLaunch | — | PARAM | No | Yes |
| `0x421d9c` | NVThreadSpawnJNIThread | — | PARAM | No | Yes |
| `0x42a448` | NVEventJNIInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | NVThreadSpawnProc | — | WRITE | Yes | Yes |
