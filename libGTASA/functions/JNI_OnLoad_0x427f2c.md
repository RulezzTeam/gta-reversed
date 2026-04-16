# Function: `JNI_OnLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x427f2c` |
| **Signature** | `jint JNI_OnLoad(JavaVM.conflict * vm, void * reserved)` |
| **Return Type** | `typedef jint int32_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 166 |
| **Body Range** | `0x427f2c` .. `0x4281c3` |

## Function Metadata

**Comment:**

nv_event.cpp:1174
DWARF DIE: 24607d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x427f2c
 * Signature: jint JNI_OnLoad(JavaVM.conflict * vm, void * reserved)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: sigemptyset @ 0x325dd0 | <EXTERNAL>
 * CALLEE: sigaction @ 0x325b00 | <EXTERNAL>
 * TYPE: long * | long
 * TYPE: JavaVM.conflict * | JavaVM.conflict
 * TYPE: void * | void
 * TYPE: sigaction * | sigaction
 * TYPE: typedef jint int32_t | typedef jint int32_t
 * TYPE: undefined8 | undefined8
 */

/* nv_event.cpp:1174
   DWARF DIE: 24607d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

jint JNI_OnLoad(JavaVM_conflict *vm,void *reserved)

{
  jint jVar1;
  undefined8 uVar2;
  sigaction *__act;
  jint jVar3;
  undefined1[312] auStack_170 [312];
  long *local_38;
  
                    /* Unresolved local var: JNINativeMethod[13] methods@[DW_OP_breg31(sp): 0]
                       Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jclass.conflict k@[???]
                       Unresolved local var: sigaction * handler@[???] */
                    /* Begin: inline void NVThreadInit(JavaVM.conflict * vm) */
  jVar3 = 0x10004;
  s_vm = vm;
  globalVM = vm;
  __android_log_print(3,"NVEvent","JNI_OnLoad called");
                    /* Begin: inline jint GetEnv(_JavaVM * this, void * * env, jint version) */
  jVar1 = (*vm->functions->GetEnv)(vm,&local_38,0x10004);
  if (jVar1 == 0) {
    memcpy(auStack_170,&PTR_DAT_00924be8,0x138);
                    /* Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
    uVar2 = (**(code **)(*local_38 + 0x30))(local_38,"com/nvidia/devtech/NvEventQueueActivity");
                    /* Begin: inline jint RegisterNatives(_JNIEnv * this, jclass.conflict clazz,
                       JNINativeMethod * methods, jint nMethods) */
    (**(code **)(*local_38 + 0x6b8))(local_38,uVar2,auStack_170,0xd);
    __android_log_print(3,"NVEvent","RegisterNatives %d",0xd);
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
    s_initEGL = (jmethodID)
                (**(code **)(*local_38 + 0x108))(local_38,uVar2,"InitEGLAndGLES2",&DAT_008377c0);
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
    s_finish = (jmethodID)(**(code **)(*local_38 + 0x108))(local_38,uVar2,"finish",&DAT_00836799);
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
    s_swap = (jmethodID)(**(code **)(*local_38 + 0x108))(local_38,uVar2,"swapBuffers",&DAT_0083724b)
    ;
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
    s_makeCurrent =
         (jmethodID)(**(code **)(*local_38 + 0x108))(local_38,uVar2,"makeCurrent",&DAT_0083724b);
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
    s_unMakeCurrent =
         (jmethodID)(**(code **)(*local_38 + 0x108))(local_38,uVar2,"unMakeCurrent",&DAT_0083724b);
    __act = malloc(0x20);
    (__act->sa_mask).__val[0] = (ulong)android_sigaction;
    sigemptyset((sigset_t *)((__act->sa_mask).__val + 1));
    *(undefined4 *)&__act->__sigaction_handler = 4;
    sigaction(4,__act,(sigaction *)(old_sa + 4));
    sigaction(6,__act,(sigaction *)(old_sa + 6));
    sigaction(7,__act,(sigaction *)(old_sa + 7));
    sigaction(8,__act,(sigaction *)(old_sa + 8));
    sigaction(0xb,__act,(sigaction *)(old_sa + 0xb));
    sigaction(0x10,__act,(sigaction *)(old_sa + 0x10));
    sigaction(0xd,__act,(sigaction *)(old_sa + 0xd));
  }
  else {
    __android_log_print(3,"NVEvent","Failed to get the environment using GetEnv()");
    jVar3 = -1;
  }
  return jVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x427f2c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x427f2c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x427f68` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x10004, 4)` | Direct copy/assignment of a value |
| 3 | `0x427f74` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000f9, 8), (unique...` | Direct function call |
| 4 | `0x427f74` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x427f74` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x427f74` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x427f74` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x427f74` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x427f74` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(unique, 0x10000281, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x427f74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x427f74` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(unique, 0x10000289, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x427f74` | **COPY** | `(unique, 0x100000f9, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 13 | `0x427f74` | **COPY** | `(unique, 0x10000111, 8)` | `(const, 0x837601, 8)` | Direct copy/assignment of a value |
| 14 | `0x427f74` | **COPY** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x427f74` | **COPY** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 16 | `0x427f78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8)` | Load value from memory address |
| 17 | `0x427f78` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x427f80` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x427f88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x427f88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x427f90` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 22 | `0x427f90` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x427f90` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x427f90` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x427f90` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x427f90` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x427f90` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x427f90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x427f90` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x427f94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x427f94` | **CBRANCH** | `` | `(ram, 0x427fb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x427fac` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000101, 8), (unique...` | Direct function call |
| 33 | `0x427fac` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x427fac` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x427fac` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x427fac` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x427fac` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x427fac` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x427fac` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x427fac` | **COPY** | `(unique, 0x10000101, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 41 | `0x427fac` | **COPY** | `(unique, 0x10000119, 8)` | `(const, 0x837613, 8)` | Direct copy/assignment of a value |
| 42 | `0x427fb0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 43 | `0x427fb4` | **BRANCH** | `` | `(ram, 0x4281ac, 1)` | Unconditional jump to target address |
| 44 | `0x427fc8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x8, 8), (unique, 0x10000169, 8), (con...` | Direct function call |
| 45 | `0x427fc8` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x427fc8` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x427fc8` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x427fc8` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x427fc8` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x427fc8` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x427fc8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x427fc8` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x427fc8` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(const, 0x0, 8), (const, 0x924be8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x427fd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8)` | Load value from memory address |
| 55 | `0x427fdc` | **INT_ADD** | `(unique, 0x10000291, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 56 | `0x427fdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x427fdc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000291, 8)` | Type cast without changing bit representation |
| 58 | `0x427fe0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8), (unique, 0x100...` | Indirect (virtual/computed) function call |
| 59 | `0x427fe0` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x427fe0` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x427fe0` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x427fe0` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x427fe0` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x427fe0` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x427fe0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x427fe0` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x427fe0` | **COPY** | `(unique, 0x10000121, 8)` | `(const, 0x837775, 8)` | Direct copy/assignment of a value |
| 68 | `0x427ff4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8)` | Load value from memory address |
| 69 | `0x428000` | **INT_ADD** | `(unique, 0x10000299, 8)` | `(register, 0x4048, 8), (const, 0x6b8, 8)` | Integer addition |
| 70 | `0x428000` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x428000` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000299, 8)` | Type cast without changing bit representation |
| 72 | `0x428004` | **CALLIND** | `` | `(register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8), (register, 0x4...` | Indirect (virtual/computed) function call |
| 73 | `0x428004` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x428004` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x428004` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x428004` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x428004` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x428004` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x428004` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x428004` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x428020` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000109, 8), (unique...` | Direct function call |
| 82 | `0x428020` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x428020` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x428020` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x428020` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x428020` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x428020` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x428020` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x428020` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x428020` | **COPY** | `(unique, 0x10000109, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 91 | `0x428020` | **COPY** | `(unique, 0x10000129, 8)` | `(const, 0x83779d, 8)` | Direct copy/assignment of a value |
| 92 | `0x428034` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8)` | Load value from memory address |
| 93 | `0x428040` | **INT_ADD** | `(unique, 0x100002a1, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Integer addition |
| 94 | `0x428040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x428040` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002a1, 8)` | Type cast without changing bit representation |
| 96 | `0x428044` | **CALLIND** | `(unique, 0x100002a9, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8), (register, 0x4...` | Indirect (virtual/computed) function call |
| 97 | `0x428044` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x428044` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x428044` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x428044` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x428044` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x428044` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x428044` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x428044` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x428044` | **COPY** | `(unique, 0x10000131, 8)` | `(const, 0x8377b0, 8)` | Direct copy/assignment of a value |
| 106 | `0x428044` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0x8377c0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x428044` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002a9, 8)` | Type cast without changing bit representation |
| 108 | `0x428058` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8)` | Load value from memory address |
| 109 | `0x428068` | **INT_ADD** | `(unique, 0x100002b1, 8)` | `(register, 0x4048, 8), (const, 0x108, 8)` | Integer addition |
| 110 | `0x428068` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x428068` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002b1, 8)` | Type cast without changing bit representation |
| 112 | `0x428074` | **CALLIND** | `(unique, 0x100002b9, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8), (register, 0x4...` | Indirect (virtual/computed) function call |
| 113 | `0x428074` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(register, 0x4000, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x428074` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x428074` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x428074` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x428074` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x428074` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x428074` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x428074` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x428074` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0x836799, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x428074` | **COPY** | `(unique, 0x10000161, 8)` | `(const, 0x85900e, 8)` | Direct copy/assignment of a value |
| 123 | `0x428074` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002b9, 8)` | Type cast without changing bit representation |
| 124 | `0x428088` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8)` | Load value from memory address |
| 125 | `0x428098` | **INT_ADD** | `(unique, 0x100002c1, 8)` | `(register, 0x4048, 8), (const, 0x108, 8)` | Integer addition |
| 126 | `0x428098` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x428098` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002c1, 8)` | Type cast without changing bit representation |
| 128 | `0x4280a8` | **CALLIND** | `(unique, 0x100002c9, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8), (register, 0x4...` | Indirect (virtual/computed) function call |
| 129 | `0x4280a8` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4280a8` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4280a8` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4280a8` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4280a8` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(register, 0x4000, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4280a8` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4280a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4280a8` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4280a8` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0x83724b, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4280a8` | **COPY** | `(unique, 0x10000141, 8)` | `(const, 0x8377c5, 8)` | Direct copy/assignment of a value |
| 139 | `0x4280a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002c9, 8)` | Type cast without changing bit representation |
| 140 | `0x4280bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8)` | Load value from memory address |
| 141 | `0x4280cc` | **INT_ADD** | `(unique, 0x100002d1, 8)` | `(register, 0x4048, 8), (const, 0x108, 8)` | Integer addition |
| 142 | `0x4280cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x4280cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002d1, 8)` | Type cast without changing bit representation |
| 144 | `0x4280d4` | **CALLIND** | `(unique, 0x100002d9, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8), (register, 0x4...` | Indirect (virtual/computed) function call |
| 145 | `0x4280d4` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4280d4` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4280d4` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4280d4` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(register, 0x4000, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4280d4` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4280d4` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4280d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4280d4` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4280d4` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0x83724b, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4280d4` | **COPY** | `(unique, 0x10000149, 8)` | `(const, 0x8377d1, 8)` | Direct copy/assignment of a value |
| 155 | `0x4280d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002d9, 8)` | Type cast without changing bit representation |
| 156 | `0x4280e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8)` | Load value from memory address |
| 157 | `0x4280f8` | **INT_ADD** | `(unique, 0x100002e1, 8)` | `(register, 0x4048, 8), (const, 0x108, 8)` | Integer addition |
| 158 | `0x4280f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x4280f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002e1, 8)` | Type cast without changing bit representation |
| 160 | `0x428100` | **CALLIND** | `(unique, 0x100002e9, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8), (register, 0x4...` | Indirect (virtual/computed) function call |
| 161 | `0x428100` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x428100` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(register, 0x4000, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x428100` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x428100` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x428100` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x428100` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x428100` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x428100` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0x83724b, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x428100` | **COPY** | `(unique, 0x10000151, 8)` | `(const, 0x8377dd, 8)` | Direct copy/assignment of a value |
| 170 | `0x428100` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002e9, 8)` | Type cast without changing bit representation |
| 171 | `0x428110` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x20, 8)` | Direct function call |
| 172 | `0x428110` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x428110` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x428110` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(register, 0x4000, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x428110` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x428110` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x428110` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x428110` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x428120` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x428120` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x428120` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000269, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x428124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x100002f1, 8)` | Store value to memory address |
| 183 | `0x428124` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x428124` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x428124` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x428124` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x428124` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x428124` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x428124` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x428124` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0x427eb0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x428124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x428124` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x428124` | **CAST** | `(unique, 0x100002f1, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 194 | `0x428128` | **CALL** | `` | `(ram, 0x325dd0, 8), (unique, 0x100002f9, 8)` | Direct function call |
| 195 | `0x428128` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x428128` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x428128` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x428128` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x428128` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x428128` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x428128` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x428128` | **CAST** | `(unique, 0x100002f9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 203 | `0x428144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000301, 8), (const, 0x4, 4)` | Store value to memory address |
| 204 | `0x428144` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x428144` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x428144` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x428144` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x428144` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x428144` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x428144` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x428144` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x428144` | **CAST** | `(unique, 0x10000301, 8)` | `(unique, 0x10000229, 8)` | Type cast without changing bit representation |
| 213 | `0x428148` | **CALL** | `` | `(ram, 0x325b00, 8), (const, 0x4, 4), (register, 0x4000, 8), (unique, ...` | Direct function call |
| 214 | `0x428148` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x428148` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x428148` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x428148` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x428148` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x428148` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x428148` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x428148` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0x9b79d8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x428148` | **PTRADD** | `(unique, 0x10000309, 8)` | `(unique, 0x10000171, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x428148` | **CAST** | `(unique, 0x10000179, 8)` | `(unique, 0x10000309, 8)` | Type cast without changing bit representation |
| 224 | `0x428158` | **CALL** | `` | `(ram, 0x325b00, 8), (const, 0x6, 4), (register, 0x4000, 8), (unique, ...` | Direct function call |
| 225 | `0x428158` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x428158` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x428158` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x428158` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x428158` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x428158` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x428158` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x428158` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0x9b79d8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x428158` | **PTRADD** | `(unique, 0x10000311, 8)` | `(unique, 0x10000181, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x428158` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0x10000311, 8)` | Type cast without changing bit representation |
| 235 | `0x428168` | **CALL** | `` | `(ram, 0x325b00, 8), (const, 0x7, 4), (register, 0x4000, 8), (unique, ...` | Direct function call |
| 236 | `0x428168` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x428168` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x428168` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x428168` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x428168` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x428168` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x428168` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x428168` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0x9b79d8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x428168` | **PTRADD** | `(unique, 0x10000319, 8)` | `(unique, 0x10000191, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x428168` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0x10000319, 8)` | Type cast without changing bit representation |
| 246 | `0x428178` | **CALL** | `` | `(ram, 0x325b00, 8), (const, 0x8, 4), (register, 0x4000, 8), (unique, ...` | Direct function call |
| 247 | `0x428178` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x428178` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x428178` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x428178` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x428178` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x428178` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x428178` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x428178` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0x9b79d8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x428178` | **PTRADD** | `(unique, 0x10000321, 8)` | `(unique, 0x100001a1, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x428178` | **CAST** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000321, 8)` | Type cast without changing bit representation |
| 257 | `0x428188` | **CALL** | `` | `(ram, 0x325b00, 8), (const, 0xb, 4), (register, 0x4000, 8), (unique, ...` | Direct function call |
| 258 | `0x428188` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x428188` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x428188` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x428188` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x428188` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x428188` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x428188` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x428188` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0x9b79d8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x428188` | **PTRADD** | `(unique, 0x10000329, 8)` | `(unique, 0x100001b1, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x428188` | **CAST** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000329, 8)` | Type cast without changing bit representation |
| 268 | `0x428198` | **CALL** | `` | `(ram, 0x325b00, 8), (const, 0x10, 4), (register, 0x4000, 8), (unique,...` | Direct function call |
| 269 | `0x428198` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x428198` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x428198` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x428198` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x428198` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x428198` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x428198` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x428198` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(const, 0x0, 8), (const, 0x9b79d8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x428198` | **PTRADD** | `(unique, 0x10000331, 8)` | `(unique, 0x100001d1, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x428198` | **CAST** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000331, 8)` | Type cast without changing bit representation |
| 279 | `0x4281a8` | **CALL** | `` | `(ram, 0x325b00, 8), (const, 0xd, 4), (register, 0x4000, 8), (unique, ...` | Direct function call |
| 280 | `0x4281a8` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4281a8` | **INDIRECT** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4281a8` | **INDIRECT** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4281a8` | **INDIRECT** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4281a8` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4281a8` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4281a8` | **INDIRECT** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4281a8` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(const, 0x0, 8), (const, 0x9b79d8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4281a8` | **PTRADD** | `(unique, 0x10000339, 8)` | `(unique, 0x100001c1, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x4281a8` | **CAST** | `(unique, 0x100001c9, 8)` | `(unique, 0x10000339, 8)` | Type cast without changing bit representation |
| 290 | `0x4281ac` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4281ac` | **MULTIEQUAL** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (ram, 0x9b79b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4281ac` | **MULTIEQUAL** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4281ac` | **MULTIEQUAL** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4281ac` | **MULTIEQUAL** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8), (ram, 0x9b79c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x4281ac` | **MULTIEQUAL** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (ram, 0x9b81f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x4281ac` | **MULTIEQUAL** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (ram, 0x9bd520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x4281ac` | **MULTIEQUAL** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8), (ram, 0x9b79d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x4281c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 299 | `0x4281c0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 300 | `0x4281c0` | **COPY** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8)` | Direct copy/assignment of a value |
| 301 | `0x4281c0` | **COPY** | `(ram, 0x9b79b8, 8)` | `(ram, 0x9b79b8, 8)` | Direct copy/assignment of a value |
| 302 | `0x4281c0` | **COPY** | `(ram, 0x9b79c0, 8)` | `(ram, 0x9b79c0, 8)` | Direct copy/assignment of a value |
| 303 | `0x4281c0` | **COPY** | `(ram, 0x9b79c8, 8)` | `(ram, 0x9b79c8, 8)` | Direct copy/assignment of a value |
| 304 | `0x4281c0` | **COPY** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8)` | Direct copy/assignment of a value |
| 305 | `0x4281c0` | **COPY** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8)` | Direct copy/assignment of a value |
| 306 | `0x4281c0` | **COPY** | `(ram, 0x9b79d0, 8)` | `(ram, 0x9b79d0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 940 | 940 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 940 | 941 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 941 | 942 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 149 | 943 | 794 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 161 | 944 | 783 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 944 | 945 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 203 | 946 | 743 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 224 | 947 | 723 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 254 | 948 | 694 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 285 | 949 | 664 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 308 | 949 | 641 |
| vm | (register, 0x4000, 8) | ? | — | 72 | 1177 | 1105 |
| reserved | (register, 0x4008, 8) | ? | — | — | — | — |
| __act | (register, 0x4000, 8) | ? | — | 329 | 1165 | 836 |
| jVar3 | (unique, 0x53700, 4) | ? | — | 52 | 778 | 726 |
| jVar3 | (register, 0x4098, 4) | ? | — | 606 | 778 | 172 |
| jVar3 | (register, 0x4098, 4) | ? | — | 778 | 779 | 1 |
| jVar1 | (register, 0x4000, 4) | ? | — | 72 | 73 | 1 |
| uVar2 | (register, 0x4000, 8) | ? | — | 154 | 323 | 169 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vm | JavaVM.conflict * | 1 |
| reserved | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| jVar1 | typedef jint int32_t | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| jVar3 | (register, 0x4098, 4) | 0x4281ac | COPY@0x4281c0 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 64

## Decompiler AST

Nodes: 619 | Edges: 618

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x427f2c | — |
| block_1 | BlockNode | B1 | 0x427fb8 | — |
| block_2 | BlockNode | B2 | 0x427f98 | — |
| block_3 | BlockNode | B3 | 0x4281ac | — |
| stmt_0 | StmtNode | assignment | 0x427f2c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x427f2c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x427f68 | 2 |
| expr_5 | ExprNode | (unique, 0x53700, 4) (const, 0x10004, 4) | — | — |
| stmt_6 | StmtNode | call | 0x427f74 | 3 |
| expr_7 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000f9, 8), (unique, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x427f74 | 4 |
| expr_9 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x3b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x427f74 | 5 |
| expr_11 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x3b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x427f74 | 6 |
| expr_13 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x3b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x427f74 | 7 |
| expr_15 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0x3b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x427f74 | 8 |
| expr_17 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x427f74 | 9 |
| expr_19 | ExprNode | (ram, 0x9bd520, 8) (unique, 0x10000281, 8), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x427f74 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x427f74 | 11 |
| expr_23 | ExprNode | (ram, 0x9b79d0, 8) (unique, 0x10000289, 8), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x427f74 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f9, 8) (const, 0x83740c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x427f74 | 13 |
| expr_27 | ExprNode | (unique, 0x10000111, 8) (const, 0x837601, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x427f74 | 14 |
| expr_29 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x427f74 | 15 |
| expr_31 | ExprNode | (unique, 0x10000289, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x427f78 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x427f78 | 17 |
| expr_35 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x427f80 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x427f88 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x427f88 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | call | 0x427f90 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_44 | StmtNode | assignment | 0x427f90 | 22 |
| expr_45 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x48, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x427f90 | 23 |
| expr_47 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x427f90 | 24 |
| expr_49 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x427f90 | 25 |
| expr_51 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0x48, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x427f90 | 26 |
| expr_53 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0x48, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x427f90 | 27 |
| expr_55 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x48, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x427f90 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x48, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x427f90 | 29 |
| expr_59 | ExprNode | (ram, 0x9b79d0, 8) (ram, 0x9b79d0, 8), (const, 0x48, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x427f94 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x427f94 | 31 |
| expr_63 | ExprNode | None (ram, 0x427fb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | call | 0x427fac | 32 |
| expr_65 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000101, 8), (unique, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x427fac | 33 |
| expr_67 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x5f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x427fac | 34 |
| expr_69 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x5f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x427fac | 35 |
| expr_71 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x5f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x427fac | 36 |
| expr_73 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0x5f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x427fac | 37 |
| expr_75 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0x5f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x427fac | 38 |
| expr_77 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x5f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x427fac | 39 |
| expr_79 | ExprNode | (ram, 0x9b79d0, 8) (ram, 0x9b79d0, 8), (const, 0x5f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x427fac | 40 |
| expr_81 | ExprNode | (unique, 0x10000101, 8) (const, 0x83740c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x427fac | 41 |
| expr_83 | ExprNode | (unique, 0x10000119, 8) (const, 0x837613, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x427fb0 | 42 |
| expr_85 | ExprNode | (register, 0x4098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x427fb4 | 43 |
| expr_87 | ExprNode | None (ram, 0x4281ac, 1) | — | — |
| stmt_88 | StmtNode | call | 0x427fc8 | 44 |
| expr_89 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x8, 8), (unique, 0x10000169, 8), (const,... | — | — |
| stmt_90 | StmtNode | assignment | 0x427fc8 | 45 |
| expr_91 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x89, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x427fc8 | 46 |
| expr_93 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x89, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x427fc8 | 47 |
| expr_95 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x89, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x427fc8 | 48 |
| expr_97 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0x89, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x427fc8 | 49 |
| expr_99 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0x89, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x427fc8 | 50 |
| expr_101 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x89, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x427fc8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x89, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x427fc8 | 52 |
| expr_105 | ExprNode | (ram, 0x9b79d0, 8) (ram, 0x9b79d0, 8), (const, 0x89, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x427fc8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000169, 8) (const, 0x0, 8), (const, 0x924be8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x427fd8 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x427fdc | 55 |
| expr_111 | ExprNode | (unique, 0x10000291, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | load | 0x427fdc | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x427fdc | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000291, 8) | — | — |
| stmt_116 | StmtNode | call | 0x427fe0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8), ... | — | — |
| stmt_118 | StmtNode | assignment | 0x427fe0 | 59 |
| expr_119 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x9a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x427fe0 | 60 |
| expr_121 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x9a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x427fe0 | 61 |
| expr_123 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x9a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x427fe0 | 62 |
| expr_125 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0x9a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x427fe0 | 63 |
| expr_127 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0x9a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x427fe0 | 64 |
| expr_129 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x9a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x427fe0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x9a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x427fe0 | 66 |
| expr_133 | ExprNode | (ram, 0x9b79d0, 8) (ram, 0x9b79d0, 8), (const, 0x9a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x427fe0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000121, 8) (const, 0x837775, 8) | — | — |
| stmt_136 | StmtNode | load | 0x427ff4 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x428000 | 69 |
| expr_139 | ExprNode | (unique, 0x10000299, 8) (register, 0x4048, 8), (const, 0x6b8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x428000 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x428000 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000299, 8) | — | — |
| stmt_144 | StmtNode | call | 0x428004 | 72 |
| expr_145 | ExprNode | None (register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8), (register, 0x4000... | — | — |
| stmt_146 | StmtNode | assignment | 0x428004 | 73 |
| expr_147 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0xa8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x428004 | 74 |
| expr_149 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0xa8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x428004 | 75 |
| expr_151 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0xa8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x428004 | 76 |
| expr_153 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0xa8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x428004 | 77 |
| expr_155 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0xa8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x428004 | 78 |
| expr_157 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0xa8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x428004 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x428004 | 80 |
| expr_161 | ExprNode | (ram, 0x9b79d0, 8) (ram, 0x9b79d0, 8), (const, 0xa8, 4) | — | — |
| stmt_162 | StmtNode | call | 0x428020 | 81 |
| expr_163 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000109, 8), (unique, 0... | — | — |
| stmt_164 | StmtNode | assignment | 0x428020 | 82 |
| expr_165 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0xbe, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x428020 | 83 |
| expr_167 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0xbe, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x428020 | 84 |
| expr_169 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0xbe, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x428020 | 85 |
| expr_171 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0xbe, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x428020 | 86 |
| expr_173 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0xbe, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x428020 | 87 |
| expr_175 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0xbe, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x428020 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xbe, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x428020 | 89 |
| expr_179 | ExprNode | (ram, 0x9b79d0, 8) (ram, 0x9b79d0, 8), (const, 0xbe, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x428020 | 90 |
| expr_181 | ExprNode | (unique, 0x10000109, 8) (const, 0x83740c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x428020 | 91 |
| expr_183 | ExprNode | (unique, 0x10000129, 8) (const, 0x83779d, 8) | — | — |
| stmt_184 | StmtNode | load | 0x428034 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x428040 | 93 |
| expr_187 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_188 | StmtNode | load | 0x428040 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x428040 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a1, 8) | — | — |
| stmt_192 | StmtNode | call | 0x428044 | 96 |
| expr_193 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)... | — | — |
| stmt_194 | StmtNode | assignment | 0x428044 | 97 |
| expr_195 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0xd8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x428044 | 98 |
| expr_197 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0xd8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x428044 | 99 |
| expr_199 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0xd8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x428044 | 100 |
| expr_201 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0xd8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x428044 | 101 |
| expr_203 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0xd8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x428044 | 102 |
| expr_205 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0xd8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x428044 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xd8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x428044 | 104 |
| expr_209 | ExprNode | (ram, 0x9b79d0, 8) (ram, 0x9b79d0, 8), (const, 0xd8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x428044 | 105 |
| expr_211 | ExprNode | (unique, 0x10000131, 8) (const, 0x8377b0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x428044 | 106 |
| expr_213 | ExprNode | (unique, 0x10000139, 8) (const, 0x0, 8), (const, 0x8377c0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x428044 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (unique, 0x100002a9, 8) | — | — |
| stmt_216 | StmtNode | load | 0x428058 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x428068 | 109 |
| expr_219 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4048, 8), (const, 0x108, 8) | — | — |
| stmt_220 | StmtNode | load | 0x428068 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x428068 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b1, 8) | — | — |
| stmt_224 | StmtNode | call | 0x428074 | 112 |
| expr_225 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8)... | — | — |
| stmt_226 | StmtNode | assignment | 0x428074 | 113 |
| expr_227 | ExprNode | (ram, 0x9b79b0, 8) (register, 0x4000, 8), (const, 0xf6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x428074 | 114 |
| expr_229 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0xf6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x428074 | 115 |
| expr_231 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0xf6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x428074 | 116 |
| expr_233 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0xf6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x428074 | 117 |
| expr_235 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0xf6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x428074 | 118 |
| expr_237 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0xf6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x428074 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xf6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x428074 | 120 |
| expr_241 | ExprNode | (ram, 0x9b79d0, 8) (ram, 0x9b79d0, 8), (const, 0xf6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x428074 | 121 |
| expr_243 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0x836799, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x428074 | 122 |
| expr_245 | ExprNode | (unique, 0x10000161, 8) (const, 0x85900e, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x428074 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (unique, 0x100002b9, 8) | — | — |
| stmt_248 | StmtNode | load | 0x428088 | 124 |
| expr_249 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x428098 | 125 |
| expr_251 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4048, 8), (const, 0x108, 8) | — | — |
| stmt_252 | StmtNode | load | 0x428098 | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x428098 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c1, 8) | — | — |
| stmt_256 | StmtNode | call | 0x4280a8 | 128 |
| expr_257 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8)... | — | — |
| stmt_258 | StmtNode | assignment | 0x4280a8 | 129 |
| expr_259 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x115, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4280a8 | 130 |
| expr_261 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x115, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4280a8 | 131 |
| expr_263 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x115, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4280a8 | 132 |
| expr_265 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0x115, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4280a8 | 133 |
| expr_267 | ExprNode | (ram, 0x9b81f8, 8) (register, 0x4000, 8), (const, 0x115, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4280a8 | 134 |
| expr_269 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x115, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4280a8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x115, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4280a8 | 136 |
| expr_273 | ExprNode | (ram, 0x9b79d0, 8) (ram, 0x9b79d0, 8), (const, 0x115, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4280a8 | 137 |
| expr_275 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0x83724b, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4280a8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000141, 8) (const, 0x8377c5, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4280a8 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (unique, 0x100002c9, 8) | — | — |
| stmt_280 | StmtNode | load | 0x4280bc | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4280cc | 141 |
| expr_283 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4048, 8), (const, 0x108, 8) | — | — |
| stmt_284 | StmtNode | load | 0x4280cc | 142 |
| expr_285 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4280cc | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d1, 8) | — | — |
| stmt_288 | StmtNode | call | 0x4280d4 | 144 |
| expr_289 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8)... | — | — |
| stmt_290 | StmtNode | assignment | 0x4280d4 | 145 |
| expr_291 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x12c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4280d4 | 146 |
| expr_293 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x12c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4280d4 | 147 |
| expr_295 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x12c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4280d4 | 148 |
| expr_297 | ExprNode | (ram, 0x9b79c8, 8) (register, 0x4000, 8), (const, 0x12c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4280d4 | 149 |
| expr_299 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0x12c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4280d4 | 150 |
| expr_301 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x12c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4280d4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x12c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4280d4 | 152 |
| expr_305 | ExprNode | (ram, 0x9b79d0, 8) (ram, 0x9b79d0, 8), (const, 0x12c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4280d4 | 153 |
| expr_307 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0x83724b, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4280d4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000149, 8) (const, 0x8377d1, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4280d4 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (unique, 0x100002d9, 8) | — | — |
| stmt_312 | StmtNode | load | 0x4280e8 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4280f8 | 157 |
| expr_315 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4048, 8), (const, 0x108, 8) | — | — |
| stmt_316 | StmtNode | load | 0x4280f8 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4280f8 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e1, 8) | — | — |
| stmt_320 | StmtNode | call | 0x428100 | 160 |
| expr_321 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8)... | — | — |
| stmt_322 | StmtNode | assignment | 0x428100 | 161 |
| expr_323 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x143, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x428100 | 162 |
| expr_325 | ExprNode | (ram, 0x9b79b8, 8) (register, 0x4000, 8), (const, 0x143, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x428100 | 163 |
| expr_327 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x143, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x428100 | 164 |
| expr_329 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0x143, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x428100 | 165 |
| expr_331 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0x143, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x428100 | 166 |
| expr_333 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x143, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x428100 | 167 |
| expr_335 | ExprNode | (ram, 0x9b79d0, 8) (ram, 0x9b79d0, 8), (const, 0x143, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x428100 | 168 |
| expr_337 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0x83724b, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x428100 | 169 |
| expr_339 | ExprNode | (unique, 0x10000151, 8) (const, 0x8377dd, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x428100 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (unique, 0x100002e9, 8) | — | — |
| stmt_342 | StmtNode | call | 0x428110 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x20, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x428110 | 172 |
| expr_345 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x149, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x428110 | 173 |
| expr_347 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x149, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x428110 | 174 |
| expr_349 | ExprNode | (ram, 0x9b79c0, 8) (register, 0x4000, 8), (const, 0x149, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x428110 | 175 |
| expr_351 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0x149, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x428110 | 176 |
| expr_353 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0x149, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x428110 | 177 |
| expr_355 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x149, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x428110 | 178 |
| expr_357 | ExprNode | (ram, 0x9b79d0, 8) (ram, 0x9b79d0, 8), (const, 0x149, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x428120 | 179 |
| expr_359 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x428120 | 180 |
| expr_361 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x428120 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000269, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | store | 0x428124 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x100002f1, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x428124 | 183 |
| expr_367 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x156, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x428124 | 184 |
| expr_369 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x156, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x428124 | 185 |
| expr_371 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x156, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x428124 | 186 |
| expr_373 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0x156, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x428124 | 187 |
| expr_375 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0x156, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x428124 | 188 |
| expr_377 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x156, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x428124 | 189 |
| expr_379 | ExprNode | (ram, 0x9b79d0, 8) (ram, 0x9b79d0, 8), (const, 0x156, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x428124 | 190 |
| expr_381 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0x427eb0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x428124 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x428124 | 192 |
| expr_385 | ExprNode | (unique, 0x10000221, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x428124 | 193 |
| expr_387 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_388 | StmtNode | call | 0x428128 | 194 |
| expr_389 | ExprNode | None (ram, 0x325dd0, 8), (unique, 0x100002f9, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x428128 | 195 |
| expr_391 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x158, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x428128 | 196 |
| expr_393 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x158, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x428128 | 197 |
| expr_395 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x158, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x428128 | 198 |
| expr_397 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0x158, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x428128 | 199 |
| expr_399 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0x158, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x428128 | 200 |
| expr_401 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x158, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x428128 | 201 |
| expr_403 | ExprNode | (ram, 0x9b79d0, 8) (ram, 0x9b79d0, 8), (const, 0x158, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x428128 | 202 |
| expr_405 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_406 | StmtNode | store | 0x428144 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000301, 8), (const, 0x4, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x428144 | 204 |
| expr_409 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x16c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x428144 | 205 |
| expr_411 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x16c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x428144 | 206 |
| expr_413 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x16c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x428144 | 207 |
| expr_415 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0x16c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x428144 | 208 |
| expr_417 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0x16c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x428144 | 209 |
| expr_419 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x16c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x428144 | 210 |
| expr_421 | ExprNode | (ram, 0x9b79d0, 8) (ram, 0x9b79d0, 8), (const, 0x16c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x428144 | 211 |
| expr_423 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x428144 | 212 |
| expr_425 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000229, 8) | — | — |
| stmt_426 | StmtNode | call | 0x428148 | 213 |
| expr_427 | ExprNode | None (ram, 0x325b00, 8), (const, 0x4, 4), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_428 | StmtNode | assignment | 0x428148 | 214 |
| expr_429 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x16e, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x428148 | 215 |
| expr_431 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x16e, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x428148 | 216 |
| expr_433 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x16e, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x428148 | 217 |
| expr_435 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0x16e, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x428148 | 218 |
| expr_437 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0x16e, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x428148 | 219 |
| expr_439 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x16e, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x428148 | 220 |
| expr_441 | ExprNode | (ram, 0x9b79d0, 8) (ram, 0x9b79d0, 8), (const, 0x16e, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x428148 | 221 |
| expr_443 | ExprNode | (unique, 0x10000171, 8) (const, 0x0, 8), (const, 0x9b79d8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x428148 | 222 |
| expr_445 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000171, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_446 | StmtNode | assignment | 0x428148 | 223 |
| expr_447 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000309, 8) | — | — |
| stmt_448 | StmtNode | call | 0x428158 | 224 |
| expr_449 | ExprNode | None (ram, 0x325b00, 8), (const, 0x6, 4), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_450 | StmtNode | assignment | 0x428158 | 225 |
| expr_451 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x17b, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x428158 | 226 |
| expr_453 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x17b, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x428158 | 227 |
| expr_455 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x17b, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x428158 | 228 |
| expr_457 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0x17b, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x428158 | 229 |
| expr_459 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0x17b, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x428158 | 230 |
| expr_461 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x17b, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x428158 | 231 |
| expr_463 | ExprNode | (ram, 0x9b79d0, 8) (ram, 0x9b79d0, 8), (const, 0x17b, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x428158 | 232 |
| expr_465 | ExprNode | (unique, 0x10000181, 8) (const, 0x0, 8), (const, 0x9b79d8, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x428158 | 233 |
| expr_467 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000181, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_468 | StmtNode | assignment | 0x428158 | 234 |
| expr_469 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000311, 8) | — | — |
| stmt_470 | StmtNode | call | 0x428168 | 235 |
| expr_471 | ExprNode | None (ram, 0x325b00, 8), (const, 0x7, 4), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_472 | StmtNode | assignment | 0x428168 | 236 |
| expr_473 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x188, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x428168 | 237 |
| expr_475 | ExprNode | (ram, 0x9b79b8, 8) (ram, 0x9b79b8, 8), (const, 0x188, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x428168 | 238 |
| expr_477 | ExprNode | (ram, 0x9b79c0, 8) (ram, 0x9b79c0, 8), (const, 0x188, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x428168 | 239 |
| expr_479 | ExprNode | (ram, 0x9b79c8, 8) (ram, 0x9b79c8, 8), (const, 0x188, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x428168 | 240 |
| expr_481 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0x188, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x428168 | 241 |
| expr_483 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x188, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x428168 | 242 |
| expr_485 | ExprNode | (ram, 0x9b79d0, 8) (ram, 0x9b79d0, 8), (const, 0x188, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x428168 | 243 |
| expr_487 | ExprNode | (unique, 0x10000191, 8) (const, 0x0, 8), (const, 0x9b79d8, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x428168 | 244 |
| expr_489 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000191, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_490 | StmtNode | assignment | 0x428168 | 245 |
| expr_491 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000319, 8) | — | — |
| stmt_492 | StmtNode | call | 0x428178 | 246 |
| expr_493 | ExprNode | None (ram, 0x325b00, 8), (const, 0x8, 4), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_494 | StmtNode | assignment | 0x428178 | 247 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x427f2c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 1 | 0x427f2c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 2 | 0x427f68 | (unique, 0x53700, 4) = copy((const, 0x10004, 4)) | (unique, 0x53700, 4) | (const, 0x10004, 4) | inferred |
| 3 | 0x427f74 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x100000f9, 8), (unique, 0x10000111, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x100000f9, 8), (uniq... | inferred |
| 4 | 0x427f74 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x3b, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x3b, 4) | inferred |
| 5 | 0x427f74 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x3b, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x3b, 4) | inferred |
| 6 | 0x427f74 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x3b, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x3b, 4) | inferred |
| 7 | 0x427f74 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x3b, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x3b, 4) | inferred |
| 8 | 0x427f74 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x3b, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x3b, 4) | inferred |
| 9 | 0x427f74 | (ram, 0x9bd520, 8) = indirect((unique, 0x10000281, 8), (const, 0x3b, 4)) | (ram, 0x9bd520, 8) | (unique, 0x10000281, 8), (const, 0x3b, 4) | inferred |
| 10 | 0x427f74 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4) | inferred |
| 11 | 0x427f74 | (ram, 0x9b79d0, 8) = indirect((unique, 0x10000289, 8), (const, 0x3b, 4)) | (ram, 0x9b79d0, 8) | (unique, 0x10000289, 8), (const, 0x3b, 4) | inferred |
| 12 | 0x427f74 | (unique, 0x100000f9, 8) = copy((const, 0x83740c, 8)) | (unique, 0x100000f9, 8) | (const, 0x83740c, 8) | inferred |
| 13 | 0x427f74 | (unique, 0x10000111, 8) = copy((const, 0x837601, 8)) | (unique, 0x10000111, 8) | (const, 0x837601, 8) | inferred |
| 14 | 0x427f74 | (unique, 0x10000281, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x427f74 | (unique, 0x10000289, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x427f78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f1, 8) | exact |
| 17 | 0x427f78 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x427f80 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 19 | 0x427f88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x427f88 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 21 | 0x427f90 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x10004, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 22 | 0x427f90 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x48, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x48, 4) | inferred |
| 23 | 0x427f90 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x48, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x48, 4) | inferred |
| 24 | 0x427f90 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x48, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x48, 4) | inferred |
| 25 | 0x427f90 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x48, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x48, 4) | inferred |
| 26 | 0x427f90 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x48, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x48, 4) | inferred |
| 27 | 0x427f90 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x48, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x48, 4) | inferred |
| 28 | 0x427f90 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x48, 4) | inferred |
| 29 | 0x427f90 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0x48, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0x48, 4) | inferred |
| 30 | 0x427f94 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 31 | 0x427f94 | if ((unique, 0x31500, 1)) goto (ram, 0x427fb8, 1) |  | (ram, 0x427fb8, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x427fac | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000101, 8), (unique, 0x10000119, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000101, 8), (uniq... | inferred |
| 33 | 0x427fac | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x5f, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x5f, 4) | inferred |
| 34 | 0x427fac | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x5f, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x5f, 4) | inferred |
| 35 | 0x427fac | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x5f, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x5f, 4) | inferred |
| 36 | 0x427fac | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x5f, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x5f, 4) | inferred |
| 37 | 0x427fac | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x5f, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x5f, 4) | inferred |
| 38 | 0x427fac | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x5f, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x5f, 4) | inferred |
| 39 | 0x427fac | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0x5f, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0x5f, 4) | inferred |
| 40 | 0x427fac | (unique, 0x10000101, 8) = copy((const, 0x83740c, 8)) | (unique, 0x10000101, 8) | (const, 0x83740c, 8) | inferred |
| 41 | 0x427fac | (unique, 0x10000119, 8) = copy((const, 0x837613, 8)) | (unique, 0x10000119, 8) | (const, 0x837613, 8) | inferred |
| 42 | 0x427fb0 | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 43 | 0x427fb4 | branch((ram, 0x4281ac, 1)) |  | (ram, 0x4281ac, 1) | inferred |
| 44 | 0x427fc8 | (ram, 0x31bd80, 8)((register, 0x8, 8), (unique, 0x10000169, 8), (const, 0x138, 8)) |  | (ram, 0x31bd80, 8), (register, 0x8, 8), (unique, 0x10000169, 8), (c... | inferred |
| 45 | 0x427fc8 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x89, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x89, 4) | inferred |
| 46 | 0x427fc8 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x89, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x89, 4) | inferred |
| 47 | 0x427fc8 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x89, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x89, 4) | inferred |
| 48 | 0x427fc8 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x89, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x89, 4) | inferred |
| 49 | 0x427fc8 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x89, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x89, 4) | inferred |
| 50 | 0x427fc8 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x89, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x89, 4) | inferred |
| 51 | 0x427fc8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x89, 4) | inferred |
| 52 | 0x427fc8 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0x89, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0x89, 4) | inferred |
| 53 | 0x427fc8 | (unique, 0x10000169, 8) = ptrsub((const, 0x0, 8), (const, 0x924be8, 8)) | (unique, 0x10000169, 8) | (const, 0x0, 8), (const, 0x924be8, 8) | inferred |
| 54 | 0x427fd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8) | exact |
| 55 | 0x427fdc | (unique, 0x10000291, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000291, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 56 | 0x427fdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x427fdc | (unique, 0xc200, 8) = cast((unique, 0x10000291, 8)) | (unique, 0xc200, 8) | (unique, 0x10000291, 8) | inferred |
| 58 | 0x427fe0 | (register, 0x4000, 8) = (register, 0x4040, 8)((stack, 0xffffffffffffffc8, 8), (unique, 0x10000121, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8), (unique, 0x1... | inferred |
| 59 | 0x427fe0 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x9a, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x9a, 4) | inferred |
| 60 | 0x427fe0 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x9a, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x9a, 4) | inferred |
| 61 | 0x427fe0 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x9a, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x9a, 4) | inferred |
| 62 | 0x427fe0 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x9a, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x9a, 4) | inferred |
| 63 | 0x427fe0 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x9a, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x9a, 4) | inferred |
| 64 | 0x427fe0 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x9a, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x9a, 4) | inferred |
| 65 | 0x427fe0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x9a, 4) | inferred |
| 66 | 0x427fe0 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0x9a, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0x9a, 4) | inferred |
| 67 | 0x427fe0 | (unique, 0x10000121, 8) = copy((const, 0x837775, 8)) | (unique, 0x10000121, 8) | (const, 0x837775, 8) | inferred |
| 68 | 0x427ff4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8) | exact |
| 69 | 0x428000 | (unique, 0x10000299, 8) = (register, 0x4048, 8) + (const, 0x6b8, 8) | (unique, 0x10000299, 8) | (register, 0x4048, 8), (const, 0x6b8, 8) | exact |
| 70 | 0x428000 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x428000 | (unique, 0xc200, 8) = cast((unique, 0x10000299, 8)) | (unique, 0xc200, 8) | (unique, 0x10000299, 8) | inferred |
| 72 | 0x428004 | (register, 0x4048, 8)((stack, 0xffffffffffffffc8, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0xd, 8)) |  | (register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8), (register, 0... | inferred |
| 73 | 0x428004 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0xa8, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0xa8, 4) | inferred |
| 74 | 0x428004 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0xa8, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0xa8, 4) | inferred |
| 75 | 0x428004 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0xa8, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0xa8, 4) | inferred |
| 76 | 0x428004 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0xa8, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0xa8, 4) | inferred |
| 77 | 0x428004 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0xa8, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0xa8, 4) | inferred |
| 78 | 0x428004 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0xa8, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0xa8, 4) | inferred |
| 79 | 0x428004 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa8, 4) | inferred |
| 80 | 0x428004 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0xa8, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0xa8, 4) | inferred |
| 81 | 0x428020 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000109, 8), (unique, 0x10000129, 8), (const, 0xd, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000109, 8), (uniq... | inferred |
| 82 | 0x428020 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0xbe, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0xbe, 4) | inferred |
| 83 | 0x428020 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0xbe, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0xbe, 4) | inferred |
| 84 | 0x428020 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0xbe, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0xbe, 4) | inferred |
| 85 | 0x428020 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0xbe, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0xbe, 4) | inferred |
| 86 | 0x428020 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0xbe, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0xbe, 4) | inferred |
| 87 | 0x428020 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0xbe, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0xbe, 4) | inferred |
| 88 | 0x428020 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xbe, 4) | inferred |
| 89 | 0x428020 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0xbe, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0xbe, 4) | inferred |
| 90 | 0x428020 | (unique, 0x10000109, 8) = copy((const, 0x83740c, 8)) | (unique, 0x10000109, 8) | (const, 0x83740c, 8) | inferred |
| 91 | 0x428020 | (unique, 0x10000129, 8) = copy((const, 0x83779d, 8)) | (unique, 0x10000129, 8) | (const, 0x83779d, 8) | inferred |
| 92 | 0x428034 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8) | exact |
| 93 | 0x428040 | (unique, 0x100002a1, 8) = (register, 0x4040, 8) + (const, 0x108, 8) | (unique, 0x100002a1, 8) | (register, 0x4040, 8), (const, 0x108, 8) | exact |
| 94 | 0x428040 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x428040 | (unique, 0xc200, 8) = cast((unique, 0x100002a1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a1, 8) | inferred |
| 96 | 0x428044 | (unique, 0x100002a9, 8) = (register, 0x4040, 8)((stack, 0xffffffffffffffc8, 8), (register, 0x4000, 8), (unique, 0x10000131, 8), (unique, 0x10000139, 8)) | (unique, 0x100002a9, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8), (register, 0... | inferred |
| 97 | 0x428044 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0xd8, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0xd8, 4) | inferred |
| 98 | 0x428044 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0xd8, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0xd8, 4) | inferred |
| 99 | 0x428044 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0xd8, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0xd8, 4) | inferred |
| 100 | 0x428044 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0xd8, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0xd8, 4) | inferred |
| 101 | 0x428044 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0xd8, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0xd8, 4) | inferred |
| 102 | 0x428044 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0xd8, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0xd8, 4) | inferred |
| 103 | 0x428044 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xd8, 4) | inferred |
| 104 | 0x428044 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0xd8, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0xd8, 4) | inferred |
| 105 | 0x428044 | (unique, 0x10000131, 8) = copy((const, 0x8377b0, 8)) | (unique, 0x10000131, 8) | (const, 0x8377b0, 8) | inferred |
| 106 | 0x428044 | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0x8377c0, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0x8377c0, 8) | inferred |
| 107 | 0x428044 | (register, 0x4000, 8) = cast((unique, 0x100002a9, 8)) | (register, 0x4000, 8) | (unique, 0x100002a9, 8) | inferred |
| 108 | 0x428058 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8) | exact |
| 109 | 0x428068 | (unique, 0x100002b1, 8) = (register, 0x4048, 8) + (const, 0x108, 8) | (unique, 0x100002b1, 8) | (register, 0x4048, 8), (const, 0x108, 8) | exact |
| 110 | 0x428068 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x428068 | (unique, 0xc200, 8) = cast((unique, 0x100002b1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b1, 8) | inferred |
| 112 | 0x428074 | (unique, 0x100002b9, 8) = (register, 0x4048, 8)((stack, 0xffffffffffffffc8, 8), (register, 0x4000, 8), (unique, 0x10000161, 8), (unique, 0x100000d9, 8)) | (unique, 0x100002b9, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8), (register, 0... | inferred |
| 113 | 0x428074 | (ram, 0x9b79b0, 8) = indirect((register, 0x4000, 8), (const, 0xf6, 4)) | (ram, 0x9b79b0, 8) | (register, 0x4000, 8), (const, 0xf6, 4) | inferred |
| 114 | 0x428074 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0xf6, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0xf6, 4) | inferred |
| 115 | 0x428074 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0xf6, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0xf6, 4) | inferred |
| 116 | 0x428074 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0xf6, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0xf6, 4) | inferred |
| 117 | 0x428074 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0xf6, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0xf6, 4) | inferred |
| 118 | 0x428074 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0xf6, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0xf6, 4) | inferred |
| 119 | 0x428074 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xf6, 4) | inferred |
| 120 | 0x428074 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0xf6, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0xf6, 4) | inferred |
| 121 | 0x428074 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0x836799, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0x836799, 8) | inferred |
| 122 | 0x428074 | (unique, 0x10000161, 8) = copy((const, 0x85900e, 8)) | (unique, 0x10000161, 8) | (const, 0x85900e, 8) | inferred |
| 123 | 0x428074 | (register, 0x4000, 8) = cast((unique, 0x100002b9, 8)) | (register, 0x4000, 8) | (unique, 0x100002b9, 8) | inferred |
| 124 | 0x428088 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8) | exact |
| 125 | 0x428098 | (unique, 0x100002c1, 8) = (register, 0x4048, 8) + (const, 0x108, 8) | (unique, 0x100002c1, 8) | (register, 0x4048, 8), (const, 0x108, 8) | exact |
| 126 | 0x428098 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x428098 | (unique, 0xc200, 8) = cast((unique, 0x100002c1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c1, 8) | inferred |
| 128 | 0x4280a8 | (unique, 0x100002c9, 8) = (register, 0x4048, 8)((stack, 0xffffffffffffffc8, 8), (register, 0x4000, 8), (unique, 0x10000141, 8), (unique, 0x100000e1, 8)) | (unique, 0x100002c9, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8), (register, 0... | inferred |
| 129 | 0x4280a8 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x115, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x115, 4) | inferred |
| 130 | 0x4280a8 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x115, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x115, 4) | inferred |
| 131 | 0x4280a8 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x115, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x115, 4) | inferred |
| 132 | 0x4280a8 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x115, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x115, 4) | inferred |
| 133 | 0x4280a8 | (ram, 0x9b81f8, 8) = indirect((register, 0x4000, 8), (const, 0x115, 4)) | (ram, 0x9b81f8, 8) | (register, 0x4000, 8), (const, 0x115, 4) | inferred |
| 134 | 0x4280a8 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x115, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x115, 4) | inferred |
| 135 | 0x4280a8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x115, 4) | inferred |
| 136 | 0x4280a8 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0x115, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0x115, 4) | inferred |
| 137 | 0x4280a8 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0x83724b, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0x83724b, 8) | inferred |
| 138 | 0x4280a8 | (unique, 0x10000141, 8) = copy((const, 0x8377c5, 8)) | (unique, 0x10000141, 8) | (const, 0x8377c5, 8) | inferred |
| 139 | 0x4280a8 | (register, 0x4000, 8) = cast((unique, 0x100002c9, 8)) | (register, 0x4000, 8) | (unique, 0x100002c9, 8) | inferred |
| 140 | 0x4280bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8) | exact |
| 141 | 0x4280cc | (unique, 0x100002d1, 8) = (register, 0x4048, 8) + (const, 0x108, 8) | (unique, 0x100002d1, 8) | (register, 0x4048, 8), (const, 0x108, 8) | exact |
| 142 | 0x4280cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x4280cc | (unique, 0xc200, 8) = cast((unique, 0x100002d1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d1, 8) | inferred |
| 144 | 0x4280d4 | (unique, 0x100002d9, 8) = (register, 0x4048, 8)((stack, 0xffffffffffffffc8, 8), (register, 0x4000, 8), (unique, 0x10000149, 8), (unique, 0x100000e9, 8)) | (unique, 0x100002d9, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8), (register, 0... | inferred |
| 145 | 0x4280d4 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x12c, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x12c, 4) | inferred |
| 146 | 0x4280d4 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x12c, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x12c, 4) | inferred |
| 147 | 0x4280d4 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x12c, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x12c, 4) | inferred |
| 148 | 0x4280d4 | (ram, 0x9b79c8, 8) = indirect((register, 0x4000, 8), (const, 0x12c, 4)) | (ram, 0x9b79c8, 8) | (register, 0x4000, 8), (const, 0x12c, 4) | inferred |
| 149 | 0x4280d4 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x12c, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x12c, 4) | inferred |
| 150 | 0x4280d4 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x12c, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x12c, 4) | inferred |
| 151 | 0x4280d4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x12c, 4) | inferred |
| 152 | 0x4280d4 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0x12c, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0x12c, 4) | inferred |
| 153 | 0x4280d4 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0x83724b, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0x83724b, 8) | inferred |
| 154 | 0x4280d4 | (unique, 0x10000149, 8) = copy((const, 0x8377d1, 8)) | (unique, 0x10000149, 8) | (const, 0x8377d1, 8) | inferred |
| 155 | 0x4280d4 | (register, 0x4000, 8) = cast((unique, 0x100002d9, 8)) | (register, 0x4000, 8) | (unique, 0x100002d9, 8) | inferred |
| 156 | 0x4280e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (stack, 0xffffffffffffffc8, 8) | exact |
| 157 | 0x4280f8 | (unique, 0x100002e1, 8) = (register, 0x4048, 8) + (const, 0x108, 8) | (unique, 0x100002e1, 8) | (register, 0x4048, 8), (const, 0x108, 8) | exact |
| 158 | 0x4280f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x4280f8 | (unique, 0xc200, 8) = cast((unique, 0x100002e1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e1, 8) | inferred |
| 160 | 0x428100 | (unique, 0x100002e9, 8) = (register, 0x4048, 8)((stack, 0xffffffffffffffc8, 8), (register, 0x4000, 8), (unique, 0x10000151, 8), (unique, 0x100000f1, 8)) | (unique, 0x100002e9, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffffc8, 8), (register, 0... | inferred |
| 161 | 0x428100 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x143, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x143, 4) | inferred |
| 162 | 0x428100 | (ram, 0x9b79b8, 8) = indirect((register, 0x4000, 8), (const, 0x143, 4)) | (ram, 0x9b79b8, 8) | (register, 0x4000, 8), (const, 0x143, 4) | inferred |
| 163 | 0x428100 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x143, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x143, 4) | inferred |
| 164 | 0x428100 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x143, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x143, 4) | inferred |
| 165 | 0x428100 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x143, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x143, 4) | inferred |
| 166 | 0x428100 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x143, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x143, 4) | inferred |
| 167 | 0x428100 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0x143, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0x143, 4) | inferred |
| 168 | 0x428100 | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0x83724b, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0x83724b, 8) | inferred |
| 169 | 0x428100 | (unique, 0x10000151, 8) = copy((const, 0x8377dd, 8)) | (unique, 0x10000151, 8) | (const, 0x8377dd, 8) | inferred |
| 170 | 0x428100 | (register, 0x4000, 8) = cast((unique, 0x100002e9, 8)) | (register, 0x4000, 8) | (unique, 0x100002e9, 8) | inferred |
| 171 | 0x428110 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x20, 8) | inferred |
| 172 | 0x428110 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x149, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x149, 4) | inferred |
| 173 | 0x428110 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x149, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x149, 4) | inferred |
| 174 | 0x428110 | (ram, 0x9b79c0, 8) = indirect((register, 0x4000, 8), (const, 0x149, 4)) | (ram, 0x9b79c0, 8) | (register, 0x4000, 8), (const, 0x149, 4) | inferred |
| 175 | 0x428110 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x149, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x149, 4) | inferred |
| 176 | 0x428110 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x149, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x149, 4) | inferred |
| 177 | 0x428110 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x149, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x149, 4) | inferred |
| 178 | 0x428110 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0x149, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0x149, 4) | inferred |
| 179 | 0x428120 | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 180 | 0x428120 | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 181 | 0x428120 | (unique, 0x23700, 8) = ptradd((unique, 0x10000269, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000269, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 182 | 0x428124 | *((unique, 0x10000221, 8)) = (unique, 0x100002f1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000221, 8), (unique, 0x100002f1, 8) | exact |
| 183 | 0x428124 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x156, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x156, 4) | inferred |
| 184 | 0x428124 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x156, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x156, 4) | inferred |
| 185 | 0x428124 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x156, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x156, 4) | inferred |
| 186 | 0x428124 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x156, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x156, 4) | inferred |
| 187 | 0x428124 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x156, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x156, 4) | inferred |
| 188 | 0x428124 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x156, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x156, 4) | inferred |
| 189 | 0x428124 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0x156, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0x156, 4) | inferred |
| 190 | 0x428124 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0x427eb0, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0x427eb0, 8) | inferred |
| 191 | 0x428124 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 192 | 0x428124 | (unique, 0x10000221, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 193 | 0x428124 | (unique, 0x100002f1, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100000d1, 8) | inferred |
| 194 | 0x428128 | (ram, 0x325dd0, 8)((unique, 0x100002f9, 8)) |  | (ram, 0x325dd0, 8), (unique, 0x100002f9, 8) | inferred |
| 195 | 0x428128 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x158, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x158, 4) | inferred |
| 196 | 0x428128 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x158, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x158, 4) | inferred |
| 197 | 0x428128 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x158, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x158, 4) | inferred |
| 198 | 0x428128 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x158, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x158, 4) | inferred |
| 199 | 0x428128 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x158, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x158, 4) | inferred |
| 200 | 0x428128 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x158, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x158, 4) | inferred |
| 201 | 0x428128 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0x158, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0x158, 4) | inferred |
| 202 | 0x428128 | (unique, 0x100002f9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f9, 8) | (unique, 0x23700, 8) | inferred |
| 203 | 0x428144 | *((unique, 0x10000301, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000301, 8), (const, 0x4, 4) | exact |
| 204 | 0x428144 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x16c, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x16c, 4) | inferred |
| 205 | 0x428144 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x16c, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x16c, 4) | inferred |
| 206 | 0x428144 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x16c, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x16c, 4) | inferred |
| 207 | 0x428144 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x16c, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x16c, 4) | inferred |
| 208 | 0x428144 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x16c, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x16c, 4) | inferred |
| 209 | 0x428144 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x16c, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x16c, 4) | inferred |
| 210 | 0x428144 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0x16c, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0x16c, 4) | inferred |
| 211 | 0x428144 | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x428144 | (unique, 0x10000301, 8) = cast((unique, 0x10000229, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000229, 8) | inferred |
| 213 | 0x428148 | (ram, 0x325b00, 8)((const, 0x4, 4), (register, 0x4000, 8), (unique, 0x10000179, 8)) |  | (ram, 0x325b00, 8), (const, 0x4, 4), (register, 0x4000, 8), (unique... | inferred |
| 214 | 0x428148 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x16e, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x16e, 4) | inferred |
| 215 | 0x428148 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x16e, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x16e, 4) | inferred |
| 216 | 0x428148 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x16e, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x16e, 4) | inferred |
| 217 | 0x428148 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x16e, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x16e, 4) | inferred |
| 218 | 0x428148 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x16e, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x16e, 4) | inferred |
| 219 | 0x428148 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x16e, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x16e, 4) | inferred |
| 220 | 0x428148 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0x16e, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0x16e, 4) | inferred |
| 221 | 0x428148 | (unique, 0x10000171, 8) = ptrsub((const, 0x0, 8), (const, 0x9b79d8, 8)) | (unique, 0x10000171, 8) | (const, 0x0, 8), (const, 0x9b79d8, 8) | inferred |
| 222 | 0x428148 | (unique, 0x10000309, 8) = ptradd((unique, 0x10000171, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000309, 8) | (unique, 0x10000171, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 223 | 0x428148 | (unique, 0x10000179, 8) = cast((unique, 0x10000309, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000309, 8) | inferred |
| 224 | 0x428158 | (ram, 0x325b00, 8)((const, 0x6, 4), (register, 0x4000, 8), (unique, 0x10000189, 8)) |  | (ram, 0x325b00, 8), (const, 0x6, 4), (register, 0x4000, 8), (unique... | inferred |
| 225 | 0x428158 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x17b, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x17b, 4) | inferred |
| 226 | 0x428158 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x17b, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x17b, 4) | inferred |
| 227 | 0x428158 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x17b, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x17b, 4) | inferred |
| 228 | 0x428158 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x17b, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x17b, 4) | inferred |
| 229 | 0x428158 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x17b, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x17b, 4) | inferred |
| 230 | 0x428158 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x17b, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x17b, 4) | inferred |
| 231 | 0x428158 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0x17b, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0x17b, 4) | inferred |
| 232 | 0x428158 | (unique, 0x10000181, 8) = ptrsub((const, 0x0, 8), (const, 0x9b79d8, 8)) | (unique, 0x10000181, 8) | (const, 0x0, 8), (const, 0x9b79d8, 8) | inferred |
| 233 | 0x428158 | (unique, 0x10000311, 8) = ptradd((unique, 0x10000181, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000181, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 234 | 0x428158 | (unique, 0x10000189, 8) = cast((unique, 0x10000311, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000311, 8) | inferred |
| 235 | 0x428168 | (ram, 0x325b00, 8)((const, 0x7, 4), (register, 0x4000, 8), (unique, 0x10000199, 8)) |  | (ram, 0x325b00, 8), (const, 0x7, 4), (register, 0x4000, 8), (unique... | inferred |
| 236 | 0x428168 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x188, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x188, 4) | inferred |
| 237 | 0x428168 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x188, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x188, 4) | inferred |
| 238 | 0x428168 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x188, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x188, 4) | inferred |
| 239 | 0x428168 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x188, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x188, 4) | inferred |
| 240 | 0x428168 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x188, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x188, 4) | inferred |
| 241 | 0x428168 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x188, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x188, 4) | inferred |
| 242 | 0x428168 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0x188, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0x188, 4) | inferred |
| 243 | 0x428168 | (unique, 0x10000191, 8) = ptrsub((const, 0x0, 8), (const, 0x9b79d8, 8)) | (unique, 0x10000191, 8) | (const, 0x0, 8), (const, 0x9b79d8, 8) | inferred |
| 244 | 0x428168 | (unique, 0x10000319, 8) = ptradd((unique, 0x10000191, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000191, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 245 | 0x428168 | (unique, 0x10000199, 8) = cast((unique, 0x10000319, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000319, 8) | inferred |
| 246 | 0x428178 | (ram, 0x325b00, 8)((const, 0x8, 4), (register, 0x4000, 8), (unique, 0x100001a9, 8)) |  | (ram, 0x325b00, 8), (const, 0x8, 4), (register, 0x4000, 8), (unique... | inferred |
| 247 | 0x428178 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x193, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x193, 4) | inferred |
| 248 | 0x428178 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x193, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x193, 4) | inferred |
| 249 | 0x428178 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x193, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x193, 4) | inferred |
| 250 | 0x428178 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x193, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x193, 4) | inferred |
| 251 | 0x428178 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x193, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x193, 4) | inferred |
| 252 | 0x428178 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x193, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x193, 4) | inferred |
| 253 | 0x428178 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0x193, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0x193, 4) | inferred |
| 254 | 0x428178 | (unique, 0x100001a1, 8) = ptrsub((const, 0x0, 8), (const, 0x9b79d8, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8), (const, 0x9b79d8, 8) | inferred |
| 255 | 0x428178 | (unique, 0x10000321, 8) = ptradd((unique, 0x100001a1, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000321, 8) | (unique, 0x100001a1, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 256 | 0x428178 | (unique, 0x100001a9, 8) = cast((unique, 0x10000321, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000321, 8) | inferred |
| 257 | 0x428188 | (ram, 0x325b00, 8)((const, 0xb, 4), (register, 0x4000, 8), (unique, 0x100001b9, 8)) |  | (ram, 0x325b00, 8), (const, 0xb, 4), (register, 0x4000, 8), (unique... | inferred |
| 258 | 0x428188 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x19e, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x19e, 4) | inferred |
| 259 | 0x428188 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x19e, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x19e, 4) | inferred |
| 260 | 0x428188 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x19e, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x19e, 4) | inferred |
| 261 | 0x428188 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x19e, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x19e, 4) | inferred |
| 262 | 0x428188 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x19e, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x19e, 4) | inferred |
| 263 | 0x428188 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x19e, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x19e, 4) | inferred |
| 264 | 0x428188 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0x19e, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0x19e, 4) | inferred |
| 265 | 0x428188 | (unique, 0x100001b1, 8) = ptrsub((const, 0x0, 8), (const, 0x9b79d8, 8)) | (unique, 0x100001b1, 8) | (const, 0x0, 8), (const, 0x9b79d8, 8) | inferred |
| 266 | 0x428188 | (unique, 0x10000329, 8) = ptradd((unique, 0x100001b1, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x10000329, 8) | (unique, 0x100001b1, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 267 | 0x428188 | (unique, 0x100001b9, 8) = cast((unique, 0x10000329, 8)) | (unique, 0x100001b9, 8) | (unique, 0x10000329, 8) | inferred |
| 268 | 0x428198 | (ram, 0x325b00, 8)((const, 0x10, 4), (register, 0x4000, 8), (unique, 0x100001d9, 8)) |  | (ram, 0x325b00, 8), (const, 0x10, 4), (register, 0x4000, 8), (uniqu... | inferred |
| 269 | 0x428198 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x1a9, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x1a9, 4) | inferred |
| 270 | 0x428198 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x1a9, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x1a9, 4) | inferred |
| 271 | 0x428198 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x1a9, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x1a9, 4) | inferred |
| 272 | 0x428198 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x1a9, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x1a9, 4) | inferred |
| 273 | 0x428198 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x1a9, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x1a9, 4) | inferred |
| 274 | 0x428198 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x1a9, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x1a9, 4) | inferred |
| 275 | 0x428198 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0x1a9, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0x1a9, 4) | inferred |
| 276 | 0x428198 | (unique, 0x100001d1, 8) = ptrsub((const, 0x0, 8), (const, 0x9b79d8, 8)) | (unique, 0x100001d1, 8) | (const, 0x0, 8), (const, 0x9b79d8, 8) | inferred |
| 277 | 0x428198 | (unique, 0x10000331, 8) = ptradd((unique, 0x100001d1, 8), (const, 0x10, 8), (const, 0x20, 8)) | (unique, 0x10000331, 8) | (unique, 0x100001d1, 8), (const, 0x10, 8), (const, 0x20, 8) | inferred |
| 278 | 0x428198 | (unique, 0x100001d9, 8) = cast((unique, 0x10000331, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000331, 8) | inferred |
| 279 | 0x4281a8 | (ram, 0x325b00, 8)((const, 0xd, 4), (register, 0x4000, 8), (unique, 0x100001c9, 8)) |  | (ram, 0x325b00, 8), (const, 0xd, 4), (register, 0x4000, 8), (unique... | inferred |
| 280 | 0x4281a8 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x1b4, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x1b4, 4) | inferred |
| 281 | 0x4281a8 | (ram, 0x9b79b8, 8) = indirect((ram, 0x9b79b8, 8), (const, 0x1b4, 4)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (const, 0x1b4, 4) | inferred |
| 282 | 0x4281a8 | (ram, 0x9b79c0, 8) = indirect((ram, 0x9b79c0, 8), (const, 0x1b4, 4)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (const, 0x1b4, 4) | inferred |
| 283 | 0x4281a8 | (ram, 0x9b79c8, 8) = indirect((ram, 0x9b79c8, 8), (const, 0x1b4, 4)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (const, 0x1b4, 4) | inferred |
| 284 | 0x4281a8 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x1b4, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x1b4, 4) | inferred |
| 285 | 0x4281a8 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x1b4, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x1b4, 4) | inferred |
| 286 | 0x4281a8 | (ram, 0x9b79d0, 8) = indirect((ram, 0x9b79d0, 8), (const, 0x1b4, 4)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (const, 0x1b4, 4) | inferred |
| 287 | 0x4281a8 | (unique, 0x100001c1, 8) = ptrsub((const, 0x0, 8), (const, 0x9b79d8, 8)) | (unique, 0x100001c1, 8) | (const, 0x0, 8), (const, 0x9b79d8, 8) | inferred |
| 288 | 0x4281a8 | (unique, 0x10000339, 8) = ptradd((unique, 0x100001c1, 8), (const, 0xd, 8), (const, 0x20, 8)) | (unique, 0x10000339, 8) | (unique, 0x100001c1, 8), (const, 0xd, 8), (const, 0x20, 8) | inferred |
| 289 | 0x4281a8 | (unique, 0x100001c9, 8) = cast((unique, 0x10000339, 8)) | (unique, 0x100001c9, 8) | (unique, 0x10000339, 8) | inferred |
| 290 | 0x4281ac | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x53700, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x53700, 4) | inferred |
| 291 | 0x4281ac | (ram, 0x9b79b0, 8) = phi((ram, 0x9b79b0, 8), (ram, 0x9b79b0, 8)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (ram, 0x9b79b0, 8) | inferred |
| 292 | 0x4281ac | (ram, 0x9b79b8, 8) = phi((ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8), (ram, 0x9b79b8, 8) | inferred |
| 293 | 0x4281ac | (ram, 0x9b79c0, 8) = phi((ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8), (ram, 0x9b79c0, 8) | inferred |
| 294 | 0x4281ac | (ram, 0x9b79c8, 8) = phi((ram, 0x9b79c8, 8), (ram, 0x9b79c8, 8)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8), (ram, 0x9b79c8, 8) | inferred |
| 295 | 0x4281ac | (ram, 0x9b81f8, 8) = phi((ram, 0x9b81f8, 8), (ram, 0x9b81f8, 8)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (ram, 0x9b81f8, 8) | inferred |
| 296 | 0x4281ac | (ram, 0x9bd520, 8) = phi((ram, 0x9bd520, 8), (ram, 0x9bd520, 8)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (ram, 0x9bd520, 8) | inferred |
| 297 | 0x4281ac | (ram, 0x9b79d0, 8) = phi((ram, 0x9b79d0, 8), (ram, 0x9b79d0, 8)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8), (ram, 0x9b79d0, 8) | inferred |
| 298 | 0x4281c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 299 | 0x4281c0 | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 300 | 0x4281c0 | (ram, 0x9b79b0, 8) = copy((ram, 0x9b79b0, 8)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8) | inferred |
| 301 | 0x4281c0 | (ram, 0x9b79b8, 8) = copy((ram, 0x9b79b8, 8)) | (ram, 0x9b79b8, 8) | (ram, 0x9b79b8, 8) | inferred |
| 302 | 0x4281c0 | (ram, 0x9b79c0, 8) = copy((ram, 0x9b79c0, 8)) | (ram, 0x9b79c0, 8) | (ram, 0x9b79c0, 8) | inferred |
| 303 | 0x4281c0 | (ram, 0x9b79c8, 8) = copy((ram, 0x9b79c8, 8)) | (ram, 0x9b79c8, 8) | (ram, 0x9b79c8, 8) | inferred |
| 304 | 0x4281c0 | (ram, 0x9b81f8, 8) = copy((ram, 0x9b81f8, 8)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8) | inferred |
| 305 | 0x4281c0 | (ram, 0x9bd520, 8) = copy((ram, 0x9bd520, 8)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8) | inferred |
| 306 | 0x4281c0 | (ram, 0x9b79d0, 8) = copy((ram, 0x9b79d0, 8)) | (ram, 0x9b79d0, 8) | (ram, 0x9b79d0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x427f2c\n0x427f94"]
    BB1["Block 1\n0x427fb8\n0x4281a8"]
    BB2["Block 2\n0x427f98\n0x427fb4"]
    BB3["Block 3\n0x4281ac\n0x4281c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x427f2c | 0x427f94 | 0 | 2 |
| 1 | 0x427fb8 | 0x4281a8 | 1 | 1 |
| 2 | 0x427f98 | 0x427fb4 | 1 | 1 |
| 3 | 0x4281ac | 0x4281c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x427f2c\n0x427f97"]
    BB1["Block 1\n0x427f98\n0x427fb7"]
    BB2["Block 2\n0x427fb8\n0x4281ab"]
    BB3["Block 3\n0x4281ac\n0x4281c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x427f2c | 0x427f97 | 27 |
| 1 | 0x427f98 | 0x427fb7 | 8 |
| 2 | 0x427fb8 | 0x4281ab | 125 |
| 3 | 0x4281ac | 0x4281c3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vm | JavaVM.conflict * |
| parameter | reserved | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000221, 8) |
| call_arg | callee: (ram, 0x325dd0, 8) |
| global_write | addr: (unique, 0x10000301, 8) |
| call_arg | callee: (ram, 0x325b00, 8) |
| call_arg | callee: (ram, 0x325b00, 8) |
| call_arg | callee: (ram, 0x325b00, 8) |
| call_arg | callee: (ram, 0x325b00, 8) |
| call_arg | callee: (ram, 0x325b00, 8) |
| call_arg | callee: (ram, 0x325b00, 8) |
| call_arg | callee: (ram, 0x325b00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    JNI_OnLoad["JNI_OnLoad"]
    __android_log_print_callee["__android_log_print"]
    JNI_OnLoad -->|"call"| __android_log_print_callee
    None_callee[""]
    JNI_OnLoad --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    JNI_OnLoad -->|"call"| __android_log_print_callee
    memcpy_callee["memcpy"]
    JNI_OnLoad -->|"call"| memcpy_callee
    None_callee[""]
    JNI_OnLoad --->|"indirect"| None_callee
    None_callee[""]
    JNI_OnLoad --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    JNI_OnLoad -->|"call"| __android_log_print_callee
    None_callee[""]
    JNI_OnLoad --->|"indirect"| None_callee
    None_callee[""]
    JNI_OnLoad --->|"indirect"| None_callee
    None_callee[""]
    JNI_OnLoad --->|"indirect"| None_callee
    None_callee[""]
    JNI_OnLoad --->|"indirect"| None_callee
    None_callee[""]
    JNI_OnLoad --->|"indirect"| None_callee
    malloc_callee["malloc"]
    JNI_OnLoad -->|"call"| malloc_callee
    sigemptyset_callee["sigemptyset"]
    JNI_OnLoad -->|"call"| sigemptyset_callee
    sigaction_callee["sigaction"]
    JNI_OnLoad -->|"call"| sigaction_callee
    sigaction_callee["sigaction"]
    JNI_OnLoad -->|"call"| sigaction_callee
    sigaction_callee["sigaction"]
    JNI_OnLoad -->|"call"| sigaction_callee
    sigaction_callee["sigaction"]
    JNI_OnLoad -->|"call"| sigaction_callee
    sigaction_callee["sigaction"]
    JNI_OnLoad -->|"call"| sigaction_callee
    sigaction_callee["sigaction"]
    JNI_OnLoad -->|"call"| sigaction_callee
    sigaction_callee["sigaction"]
    JNI_OnLoad -->|"call"| sigaction_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x427f74` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x427f90` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x427fac` | No | Yes | __android_log_print |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x427fc8` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x427fe0` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428004` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x428020` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x428044` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428074` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4280a8` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4280d4` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x428100` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x428110` | No | Yes | malloc |
| `sigemptyset` | `<EXTERNAL>` | `0x325dd0` | `0x428128` | No | Yes | sigemptyset |
| `sigaction` | `<EXTERNAL>` | `0x325b00` | `0x428148` | No | Yes | sigaction |
| `sigaction` | `<EXTERNAL>` | `0x325b00` | `0x428158` | No | Yes | sigaction |
| `sigaction` | `<EXTERNAL>` | `0x325b00` | `0x428168` | No | Yes | sigaction |
| `sigaction` | `<EXTERNAL>` | `0x325b00` | `0x428178` | No | Yes | sigaction |
| `sigaction` | `<EXTERNAL>` | `0x325b00` | `0x428188` | No | Yes | sigaction |
| `sigaction` | `<EXTERNAL>` | `0x325b00` | `0x428198` | No | Yes | sigaction |
| `sigaction` | `<EXTERNAL>` | `0x325b00` | `0x4281a8` | No | Yes | sigaction |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d848` | — | — | INDIRECTION | No | Yes |
| `0x8a3348` | — | — | DATA | No | Yes |
