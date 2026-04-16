# Function: `OS_ThreadLaunch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421b78` |
| **Signature** | `OSThreadHandle OS_ThreadLaunch(OSThreadFunction function, void * functionData, uint processorAffinity, char * threadName, int joinable, OSThreadPriority priority)` |
| **Return Type** | `typedef OSThreadHandle void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x421b78` .. `0x421d4b` |

## Function Metadata

**Comment:**

ANDThread.cpp:154
DWARF DIE: 23de7e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x421b78
 * Signature: OSThreadHandle OS_ThreadLaunch(OSThreadFunction function, void * functionData, uint processorAffinity, char * threadName, int joinable, OSThreadPriority priority)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: pthread_attr_init @ 0x3284a0 | <EXTERNAL>
 * CALLEE: pthread_attr_getstacksize @ 0x323cf0 | <EXTERNAL>
 * CALLEE: sched_get_priority_min @ 0x31bc30 | <EXTERNAL>
 * CALLEE: sched_get_priority_max @ 0x3271f0 | <EXTERNAL>
 * CALLEE: pthread_attr_getschedparam @ 0x32ee40 | <EXTERNAL>
 * CALLEE: pthread_attr_setschedparam @ 0x323380 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: pthread_create @ 0x327250 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: pthread_setschedparam @ 0x32df70 | <EXTERNAL>
 * CALLEE: pthread_setname_np @ 0x326680 | <EXTERNAL>
 * TYPE: sched_param[2] | sched_param[2
 * TYPE: typedef OSThreadFunction _func_uint_void_ptr * | typedef OSThreadFunction _func_uint_void_ptr
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: OSThreadPriority | OSThreadPriority
 * TYPE: pthread_attr_t * | pthread_attr_t
 * TYPE: undefined8 * | undefined8
 */

/* ANDThread.cpp:154
   DWARF DIE: 23de7e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

OSThreadHandle
OS_ThreadLaunch(OSThreadFunction function,void *functionData,uint processorAffinity,char *threadName
               ,int joinable,OSThreadPriority priority)

{
  pthread_attr_t *__attr;
  int iVar1;
  int iVar2;
  int iVar3;
  char *__dest;
  undefined8 *puVar4;
  sched_param local_58 [2];
  size_t local_48;
  
                    /* Unresolved local var: ANDThread * thread@[???]
                       Unresolved local var: ANDThreadData * threadData@[???]
                       Unresolved local var: size_t stackSize@[???]
                       Unresolved local var: int minPrio@[???]
                       Unresolved local var: int maxPrio@[???]
                       Unresolved local var: sched_param schedParam@[???]
                       Unresolved local var: int ret@[???] */
  __dest = malloc(0x70);
  puVar4 = malloc(0x18);
  *puVar4 = function;
  puVar4[1] = functionData;
  puVar4[2] = 0;
  if (threadName == (char *)0x0) {
    builtin_strncpy(__dest,"AppThread",10);
  }
  else {
    strcpy(__dest,threadName);
  }
  *(pthread_t *)(__dest + 0x28) = 0;
  *(uint *)(__dest + 0x6c) = processorAffinity;
  __attr = (pthread_attr_t *)(__dest + 0x30);
  local_48 = 0;
  *(undefined8 **)(__dest + 0x20) = puVar4;
  __dest[0x68] = '\0';
  __dest[0x69] = '\0';
  pthread_attr_init(__attr);
  pthread_attr_getstacksize(__attr,&local_48);
  iVar2 = sched_get_priority_min(0);
  iVar3 = sched_get_priority_max(0);
  pthread_attr_getschedparam(__attr,local_58);
  switch(priority) {
  case OSTP_LOW:
    break;
  case OSTP_NORMAL:
    iVar3 = (iVar3 - iVar2) * 2;
    iVar1 = iVar3 / 3 + (iVar3 >> 0x1f);
    iVar3 = iVar3 / 3 + (iVar3 >> 0x1f);
    goto LAB_00421ca4;
  case OSTP_HIGH:
    iVar3 = (iVar3 - iVar2) * 4;
    iVar1 = (int)((ulong)((long)iVar3 * 0x66666667) >> 0x20);
    iVar3 = iVar3 / 5 + (iVar3 >> 0x1f);
LAB_00421ca4:
    iVar2 = (iVar3 - (iVar1 >> 0x1f)) + iVar2;
    break;
  case OSTP_MAX:
    iVar2 = iVar3;
    break;
  default:
    goto switchD_00421c64_default;
  }
  local_58[0].__sched_priority = iVar2;
switchD_00421c64_default:
  pthread_attr_setschedparam(__attr,local_58);
                    /* Begin: inline int NVThreadSpawnJNIThread(pthread_t * thread, pthread_attr_t *
                       attr, char * name, _func_void_ptr_void_ptr * start_routine, void * arg)
                       Unresolved local var: NVThreadInitStruct * initData@[???]
                       Unresolved local var: int err@[???] */
  puVar4 = malloc(0x30);
  *puVar4 = __dest;
  puVar4[1] = ANDRunThread;
  strncpy((char *)(puVar4 + 2),__dest,0x1f);
  iVar2 = pthread_create((pthread_t *)(__dest + 0x28),__attr,NVThreadSpawnProc,puVar4);
  if (iVar2 != 0) {
    free(puVar4);
  }
  pthread_setschedparam(*(pthread_t *)(__dest + 0x28),0,local_58);
  pthread_setname_np(*(pthread_t *)(__dest + 0x28),threadName);
  return __dest;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x421bac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x70, 8)` | Direct function call |
| 1 | `0x421bac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x421bb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x18, 8)` | Direct function call |
| 3 | `0x421bb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x421bc0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8)` | Store value to memory address |
| 5 | `0x421bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 6 | `0x421bc0` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x421bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x421bc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x421bc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x421bc8` | **CBRANCH** | `` | `(ram, 0x421bdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x421bd4` | **CALL** | `` | `(ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4018, 8)` | Direct function call |
| 12 | `0x421bd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x421bd8` | **BRANCH** | `` | `(ram, 0x421bf4, 1)` | Unconditional jump to target address |
| 14 | `0x421bec` | **CALLOTHER** | `(unique, 0x10000168, 8)` | `(const, 0x10000000, 4), (const, 0xb67c1c5900421bec, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 15 | `0x421bec` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (register, 0x4000, 8), (unique, 0x10000168, 8...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 16 | `0x421bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x421bf8` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x421bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x421bf8` | **CAST** | `(unique, 0x10000198, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 20 | `0x421bfc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x421bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8), (register, 0x4010, 4)` | Store value to memory address |
| 22 | `0x421bfc` | **CAST** | `(unique, 0x100001a0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 23 | `0x421c00` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x421c00` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 25 | `0x421c08` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x421c0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x421c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 28 | `0x421c0c` | **CAST** | `(unique, 0x100001b0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 29 | `0x421c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x421c10` | **PTRADD** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x68, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x421c10` | **PTRADD** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x69, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x421c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x421c14` | **CALL** | `` | `(ram, 0x3284a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 34 | `0x421c14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x421c14` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x421c18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x421c20` | **CALL** | `` | `(ram, 0x323cf0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 38 | `0x421c20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x421c20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x421c28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31bc30, 8), (const, 0x0, 4)` | Direct function call |
| 41 | `0x421c28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x421c28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x421c34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3271f0, 8), (const, 0x0, 4)` | Direct function call |
| 44 | `0x421c34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x421c34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x421c3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x421c44` | **CALL** | `` | `(ram, 0x32ee40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 48 | `0x421c44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x421c44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x421c64` | **BRANCHIND** | `` | `(register, 0x4028, 4)` | Indirect (computed) branch; target from register/memory |
| 51 | `0x421c64` | **COPY** | `(unique, 0x10000188, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 52 | `0x421c64` | **COPY** | `(unique, 0x10000190, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 53 | `0x421c68` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer subtraction |
| 54 | `0x421c74` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Integer multiplication |
| 55 | `0x421c7c` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000b3, 4)` | Integer addition |
| 56 | `0x421c7c` | **INT_SDIV** | `(unique, 0x100000af, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Signed integer division |
| 57 | `0x421c7c` | **INT_SRIGHT** | `(unique, 0x100000b3, 4)` | `(unique, 0x4fd00, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 58 | `0x421c80` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x100000b7, 4), (unique, 0x100000b3, 4)` | Integer addition |
| 59 | `0x421c80` | **INT_SDIV** | `(unique, 0x100000b7, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Signed integer division |
| 60 | `0x421c84` | **BRANCH** | `` | `(ram, 0x421ca4, 1)` | Unconditional jump to target address |
| 61 | `0x421c88` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer subtraction |
| 62 | `0x421c94` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x79a00, 4), (const, 0x4, 4)` | Integer multiplication |
| 63 | `0x421c98` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x421c98` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x70200, 8), (const, 0x66666667, 8)` | Integer multiplication |
| 65 | `0x421c9c` | **SUBPIECE** | `(unique, 0x1000009f, 4)` | `(unique, 0x10000180, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x421c9c` | **INT_SRIGHT** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000a7, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 67 | `0x421c9c` | **INT_RIGHT** | `(unique, 0x10000180, 8)` | `(unique, 0x100001b8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x421c9c` | **CAST** | `(unique, 0x100001b8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 69 | `0x421ca0` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x100000bf, 4), (unique, 0x100000c3, 4)` | Integer addition |
| 70 | `0x421ca0` | **INT_SDIV** | `(unique, 0x100000bf, 4)` | `(unique, 0x4fd00, 4), (const, 0x5, 4)` | Signed integer division |
| 71 | `0x421ca0` | **INT_SRIGHT** | `(unique, 0x100000c3, 4)` | `(unique, 0x4fd00, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 72 | `0x421ca4` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x100000ab, 4)` | Integer subtraction |
| 73 | `0x421ca4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x421ca4` | **MULTIEQUAL** | `(unique, 0x100000a7, 4)` | `(unique, 0x1000009f, 4), (unique, 0x1000009b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x421ca8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4000, 4)` | Integer addition |
| 76 | `0x421cac` | **BRANCH** | `` | `(ram, 0x421cb4, 1)` | Unconditional jump to target address |
| 77 | `0x421cb0` | **COPY** | `(unique, 0x1000018c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 78 | `0x421cb4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000188, 4), (unique, 0x1000018c, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x421cb4` | **COPY** | `(unique, 0x10000194, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 80 | `0x421cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000190, 4), (unique, 0x10000194, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x421cb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x421cc0` | **CALL** | `` | `(ram, 0x323380, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 83 | `0x421cc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x421cc0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x421cc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x30, 8)` | Direct function call |
| 86 | `0x421cc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x421cc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x421cd8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x421ce4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8)` | Store value to memory address |
| 90 | `0x421ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000c8, 8)` | Store value to memory address |
| 91 | `0x421ce4` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(const, 0x0, 8), (const, 0x421a90, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x421ce4` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x421ce8` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x100001c0, 8), (register, 0x4000, 8), (...` | Direct function call |
| 94 | `0x421ce8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x421ce8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x421ce8` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 97 | `0x421d00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327250, 8), (unique, 0x100001c8, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 98 | `0x421d00` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x421d00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x421d00` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0x432040, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x421d00` | **CAST** | `(unique, 0x100001c8, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 102 | `0x421d04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x421d04` | **CBRANCH** | `` | `(ram, 0x421d10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 104 | `0x421d0c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 105 | `0x421d0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x421d0c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x421d10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x421d10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 109 | `0x421d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x421d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x421d10` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 112 | `0x421d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x421d1c` | **CALL** | `` | `(ram, 0x32df70, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 114 | `0x421d1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x421d1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x421d20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x421d20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8)` | Load value from memory address |
| 118 | `0x421d20` | **CAST** | `(unique, 0x100001d8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 119 | `0x421d28` | **CALL** | `` | `(ram, 0x326680, 8), (register, 0x4000, 8), (register, 0x4018, 8)` | Direct function call |
| 120 | `0x421d28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x421d28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x421d2c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 123 | `0x421d48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SDIV | Signed integer division |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_58 | (unique, 0x10000190, 4) | ? | — | 846 | 1055 | 209 |
| local_58 | (unique, 0x10000194, 4) | ? | — | 846 | 1056 | 210 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 830 | 830 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 830 | 831 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 831 | 847 | 16 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 832 | 847 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 833 | 847 | 14 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 833 | 834 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 834 | 835 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 835 | 836 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 836 | 837 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 837 | 1055 | 218 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 838 | 846 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 838 | 839 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 839 | 840 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 840 | 841 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 841 | 845 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 842 | 845 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 843 | 845 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 843 | 844 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 844 | 844 | 0 |
| function | (register, 0x4000, 8) | ? | — | 54 | 54 | 0 |
| functionData | (register, 0x4008, 8) | ? | — | 56 | 56 | 0 |
| processorAffinity | (register, 0x4010, 4) | ? | — | 73 | 73 | 0 |
| threadName | (register, 0x4018, 8) | ? | — | 60 | 234 | 174 |
| joinable | (register, 0x4020, 4) | ? | — | — | — | — |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 84 | 868 | 784 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 868 | 869 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 869 | 870 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 870 | 871 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 871 | 872 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 872 | 873 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 873 | 874 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 874 | 875 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 875 | 876 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 876 | 880 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 877 | 880 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 878 | 880 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 878 | 879 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 879 | 879 | 0 |
| priority | (register, 0x4028, 4) | ? | — | 160 | 160 | 0 |
| __attr | (unique, 0x23700, 8) | ? | — | 93 | 1059 | 966 |
| iVar1 | (unique, 0x1000009b, 4) | ? | — | 818 | 821 | 3 |
| iVar1 | (unique, 0x1000009f, 4) | ? | — | 819 | 821 | 2 |
| iVar1 | (unique, 0x100000a7, 4) | ? | — | 821 | 823 | 2 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 313 | 811 | 498 |
| iVar2 | (unique, 0x10000188, 4) | ? | — | 811 | 1053 | 242 |
| iVar2 | (unique, 0x1000018c, 4) | ? | — | 811 | 1054 | 243 |
| iVar2 | (register, 0x4000, 4) | ? | — | 107 | 1053 | 946 |
| iVar2 | (register, 0x4000, 4) | ? | — | 211 | 212 | 1 |
| iVar2 | (register, 0x40c0, 4) | ? | — | 811 | 1056 | 245 |
| iVar3 | (unique, 0x4fd00, 4) | ? | — | 296 | 829 | 533 |
| iVar3 | (unique, 0x4fd00, 4) | ? | — | 324 | 826 | 502 |
| iVar3 | (register, 0x4000, 4) | ? | — | 112 | 1054 | 942 |
| iVar3 | (register, 0x4040, 4) | ? | — | 306 | 804 | 498 |
| iVar3 | (register, 0x4040, 4) | ? | — | 802 | 804 | 2 |
| iVar3 | (register, 0x4040, 4) | ? | — | 803 | 804 | 1 |
| __dest | (register, 0x4000, 8) | ? | — | 43 | 1050 | 1007 |
| puVar4 | (register, 0x4000, 8) | ? | — | 49 | 1022 | 973 |
| puVar4 | (register, 0x4000, 8) | ? | — | 175 | 1027 | 852 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| function | typedef OSThreadFunction _func_uint_void_ptr * | 1 |
| functionData | void * | 1 |
| processorAffinity | uint | 1 |
| threadName | char * | 1 |
| joinable | int | 1 |
| priority | OSThreadPriority | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| function | typedef OSThreadFunction _func_uint_void_ptr * | (register, 0x4000, 8) |
| __dest | char * | (register, 0x4000, 8) |
| puVar4 | undefined8 * | (register, 0x4000, 8) |
| puVar4 | undefined8 * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x421bf4 | INDIRECT@0x421c14 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x421cb8 | INDIRECT@0x421cc0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x421d10 | INDIRECT@0x421d1c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x421d10 | INDIRECT@0x421d1c |
| iVar1 | (unique, 0x100000a7, 4) | 0x421ca4 | INT_SRIGHT@0x421c9c |
| iVar2 | (register, 0x40c0, 4) | 0x421cb4 | COPY@0x421cb4 |
| iVar3 | (register, 0x4040, 4) | 0x421ca4 | INT_SUB@0x421ca4 |

### SSA Def-Use Graph

Nodes: 60 | Edges: 147

## Decompiler AST

Nodes: 261 | Edges: 260

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x421b78 | — |
| block_1 | BlockNode | B1 | 0x421bdc | — |
| block_2 | BlockNode | B2 | 0x421bcc | — |
| block_3 | BlockNode | B3 | 0x421bf4 | — |
| block_4 | BlockNode | B4 | 0x421cb0 | — |
| block_5 | BlockNode | B5 | 0x421c88 | — |
| block_6 | BlockNode | B6 | 0x421c68 | — |
| block_7 | BlockNode | B7 | 0x421ca4 | — |
| block_8 | BlockNode | B8 | 0x421cb4 | — |
| block_9 | BlockNode | B9 | 0x421cb8 | — |
| block_10 | BlockNode | B10 | 0x421d08 | — |
| block_11 | BlockNode | B11 | 0x421d10 | — |
| stmt_0 | StmtNode | call | 0x421bac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x421bac | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4) | — | — |
| stmt_4 | StmtNode | call | 0x421bb8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x421bb8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x31, 4) | — | — |
| stmt_8 | StmtNode | store | 0x421bc0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x421bc0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x421bc0 | 6 |
| expr_13 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x421bc4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x421bc4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x421bc8 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x421bc8 | 10 |
| expr_21 | ExprNode | None (ram, 0x421bdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x421bd4 | 11 |
| expr_23 | ExprNode | None (ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4018, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x421bd4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x41, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x421bd8 | 13 |
| expr_27 | ExprNode | None (ram, 0x421bf4, 1) | — | — |
| stmt_28 | StmtNode | call | 0x421bec | 14 |
| expr_29 | ExprNode | (unique, 0x10000168, 8) (const, 0x10000000, 4), (const, 0xb67c1c5900421bec, 8) | — | — |
| stmt_30 | StmtNode | call | 0x421bec | 15 |
| expr_31 | ExprNode | None (const, 0x10000004, 4), (register, 0x4000, 8), (unique, 0x10000168, 8), ... | — | — |
| stmt_32 | StmtNode | assignment | 0x421bf4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x421bf8 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | store | 0x421bf8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x421bf8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000198, 8) (register, 0x40a8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x421bfc | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | store | 0x421bfc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a0, 8), (register, 0x4010, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x421bfc | 22 |
| expr_45 | ExprNode | (unique, 0x100001a0, 8) (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x421c00 | 23 |
| expr_47 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x421c00 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x421c08 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x421c0c | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | store | 0x421c0c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x421c0c | 28 |
| expr_57 | ExprNode | (unique, 0x100001b0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_58 | StmtNode | store | 0x421c10 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x421c10 | 30 |
| expr_61 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x68, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x421c10 | 31 |
| expr_63 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x69, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | store | 0x421c10 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | call | 0x421c14 | 33 |
| expr_67 | ExprNode | None (ram, 0x3284a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x421c14 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x5d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x421c14 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x421c18 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x421c20 | 37 |
| expr_75 | ExprNode | None (ram, 0x323cf0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x421c20 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x67, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x421c20 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x67, 4) | — | — |
| stmt_80 | StmtNode | call | 0x421c28 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x31bc30, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x421c28 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x6b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x421c28 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4) | — | — |
| stmt_86 | StmtNode | call | 0x421c34 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x3271f0, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x421c34 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x70, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x421c34 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x70, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x421c3c | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x421c44 | 47 |
| expr_95 | ExprNode | None (ram, 0x32ee40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x421c44 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x7b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x421c44 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x7b, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x421c64 | 50 |
| expr_101 | ExprNode | None (register, 0x4028, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x421c64 | 51 |
| expr_103 | ExprNode | (unique, 0x10000188, 4) (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x421c64 | 52 |
| expr_105 | ExprNode | (unique, 0x10000190, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x421c68 | 53 |
| expr_107 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x421c74 | 54 |
| expr_109 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x79a00, 4), (const, 0x2, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x421c7c | 55 |
| expr_111 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x100000af, 4), (unique, 0x100000b3, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x421c7c | 56 |
| expr_113 | ExprNode | (unique, 0x100000af, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x421c7c | 57 |
| expr_115 | ExprNode | (unique, 0x100000b3, 4) (unique, 0x4fd00, 4), (const, 0x1f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x421c80 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (unique, 0x100000b7, 4), (unique, 0x100000b3, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x421c80 | 59 |
| expr_119 | ExprNode | (unique, 0x100000b7, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x421c84 | 60 |
| expr_121 | ExprNode | None (ram, 0x421ca4, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x421c88 | 61 |
| expr_123 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x421c94 | 62 |
| expr_125 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x79a00, 4), (const, 0x4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x421c98 | 63 |
| expr_127 | ExprNode | (unique, 0x70200, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x421c98 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x70200, 8), (const, 0x66666667, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x421c9c | 65 |
| expr_131 | ExprNode | (unique, 0x1000009f, 4) (unique, 0x10000180, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x421c9c | 66 |
| expr_133 | ExprNode | (unique, 0x100000ab, 4) (unique, 0x100000a7, 4), (const, 0x1f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x421c9c | 67 |
| expr_135 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100001b8, 8), (const, 0x20, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x421c9c | 68 |
| expr_137 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x421ca0 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 4) (unique, 0x100000bf, 4), (unique, 0x100000c3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x421ca0 | 70 |
| expr_141 | ExprNode | (unique, 0x100000bf, 4) (unique, 0x4fd00, 4), (const, 0x5, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x421ca0 | 71 |
| expr_143 | ExprNode | (unique, 0x100000c3, 4) (unique, 0x4fd00, 4), (const, 0x1f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x421ca4 | 72 |
| expr_145 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x100000ab, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x421ca4 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x421ca4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x1000009f, 4), (unique, 0x1000009b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x421ca8 | 75 |
| expr_151 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x421cac | 76 |
| expr_153 | ExprNode | None (ram, 0x421cb4, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x421cb0 | 77 |
| expr_155 | ExprNode | (unique, 0x1000018c, 4) (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x421cb4 | 78 |
| expr_157 | ExprNode | (register, 0x40c0, 4) (unique, 0x10000188, 4), (unique, 0x1000018c, 4), (uniq... | — | — |
| stmt_158 | StmtNode | assignment | 0x421cb4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000194, 4) (register, 0x40c0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x421cb8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000190, 4), (unique, 0x10000194, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x421cb8 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_164 | StmtNode | call | 0x421cc0 | 82 |
| expr_165 | ExprNode | None (ram, 0x323380, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x421cc0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xaa, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x421cc0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xaa, 4) | — | — |
| stmt_170 | StmtNode | call | 0x421cc8 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x30, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x421cc8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x421cc8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xaf, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x421cd8 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | store | 0x421ce4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | store | 0x421ce4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000c8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x421ce4 | 91 |
| expr_183 | ExprNode | (unique, 0x100000c8, 8) (const, 0x0, 8), (const, 0x421a90, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x421ce4 | 92 |
| expr_185 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x421ce8 | 93 |
| expr_187 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x100001c0, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_188 | StmtNode | assignment | 0x421ce8 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x421ce8 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xc6, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x421ce8 | 96 |
| expr_193 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | call | 0x421d00 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (ram, 0x327250, 8), (unique, 0x100001c8, 8), (unique, 0... | — | — |
| stmt_196 | StmtNode | assignment | 0x421d00 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xd3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x421d00 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x421d00 | 100 |
| expr_201 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0x432040, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x421d00 | 101 |
| expr_203 | ExprNode | (unique, 0x100001c8, 8) (register, 0x40a8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x421d04 | 102 |
| expr_205 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x421d04 | 103 |
| expr_207 | ExprNode | None (ram, 0x421d10, 1), (unique, 0x31500, 1) | — | — |
| stmt_208 | StmtNode | call | 0x421d0c | 104 |
| expr_209 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x421d0c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xd8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x421d0c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x421d10 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | load | 0x421d10 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x421d10 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x421d10 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x421d10 | 111 |
| expr_223 | ExprNode | (unique, 0x100001d0, 8) (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x421d14 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_226 | StmtNode | call | 0x421d1c | 113 |
| expr_227 | ExprNode | None (ram, 0x32df70, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, 0x2... | — | — |
| stmt_228 | StmtNode | assignment | 0x421d1c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xe5, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x421d1c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xe5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x421d20 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | load | 0x421d20 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001d8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x421d20 | 118 |
| expr_237 | ExprNode | (unique, 0x100001d8, 8) (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | call | 0x421d28 | 119 |
| expr_239 | ExprNode | None (ram, 0x326680, 8), (register, 0x4000, 8), (register, 0x4018, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x421d28 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xea, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x421d28 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xea, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x421d2c | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | return | 0x421d48 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x421bac | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x70, 8) | inferred |
| 1 | 0x421bac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2b, 4) | inferred |
| 2 | 0x421bb8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x18, 8) | inferred |
| 3 | 0x421bb8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x31, 4) | inferred |
| 4 | 0x421bc0 | *((register, 0x4000, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 5 | 0x421bc0 | *((unique, 0x74100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | exact |
| 6 | 0x421bc0 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x421bc4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 8 | 0x421bc4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 9 | 0x421bc8 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 10 | 0x421bc8 | if ((unique, 0x31600, 1)) goto (ram, 0x421bdc, 1) |  | (ram, 0x421bdc, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x421bd4 | (ram, 0x32b850, 8)((register, 0x4000, 8), (register, 0x4018, 8)) |  | (ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4018, 8) | inferred |
| 12 | 0x421bd4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x41, 4) | inferred |
| 13 | 0x421bd8 | branch((ram, 0x421bf4, 1)) |  | (ram, 0x421bf4, 1) | inferred |
| 14 | 0x421bec | (unique, 0x10000168, 8) = (const, 0x10000000, 4)((const, 0xb67c1c5900421bec, 8)) | (unique, 0x10000168, 8) | (const, 0x10000000, 4), (const, 0xb67c1c5900421bec, 8) | inferred |
| 15 | 0x421bec | (const, 0x10000004, 4)((register, 0x4000, 8), (unique, 0x10000168, 8), (const, 0xa, 4)) |  | (const, 0x10000004, 4), (register, 0x4000, 8), (unique, 0x10000168,... | inferred |
| 16 | 0x421bf4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 17 | 0x421bf8 | (register, 0x40a8, 8) = ptradd((register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 18 | 0x421bf8 | *((unique, 0x10000198, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 8) | exact |
| 19 | 0x421bf8 | (unique, 0x10000198, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000198, 8) | (register, 0x40a8, 8) | inferred |
| 20 | 0x421bfc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x6c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8), (const, 0x1, 8) | inferred |
| 21 | 0x421bfc | *((unique, 0x100001a0, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a0, 8), (register, 0x4010, 4) | exact |
| 22 | 0x421bfc | (unique, 0x100001a0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001a0, 8) | (unique, 0xc000, 8) | inferred |
| 23 | 0x421c00 | (unique, 0x100001a8, 8) = ptradd((register, 0x4000, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 24 | 0x421c00 | (unique, 0x23700, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a8, 8) | inferred |
| 25 | 0x421c08 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x421c0c | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 27 | 0x421c0c | *((unique, 0x100001b0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b0, 8), (register, 0x4000, 8) | exact |
| 28 | 0x421c0c | (unique, 0x100001b0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001b0, 8) | (unique, 0xcb00, 8) | inferred |
| 29 | 0x421c10 | *((unique, 0x10000170, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 1) | exact |
| 30 | 0x421c10 | (unique, 0x10000170, 8) = ptradd((register, 0x4000, 8), (const, 0x68, 8), (const, 0x1, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x68, 8), (const, 0x1, 8) | inferred |
| 31 | 0x421c10 | (unique, 0x10000178, 8) = ptradd((register, 0x4000, 8), (const, 0x69, 8), (const, 0x1, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x69, 8), (const, 0x1, 8) | inferred |
| 32 | 0x421c10 | *((unique, 0x10000178, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 1) | exact |
| 33 | 0x421c14 | (ram, 0x3284a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3284a0, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x421c14 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x5d, 4) | inferred |
| 35 | 0x421c14 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5d, 4) | inferred |
| 36 | 0x421c18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 37 | 0x421c20 | (ram, 0x323cf0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x323cf0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x421c20 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x67, 4) | inferred |
| 39 | 0x421c20 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x67, 4) | inferred |
| 40 | 0x421c28 | (register, 0x4000, 4) = (ram, 0x31bc30, 8)((const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x31bc30, 8), (const, 0x0, 4) | inferred |
| 41 | 0x421c28 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x6b, 4) | inferred |
| 42 | 0x421c28 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4) | inferred |
| 43 | 0x421c34 | (register, 0x4000, 4) = (ram, 0x3271f0, 8)((const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x3271f0, 8), (const, 0x0, 4) | inferred |
| 44 | 0x421c34 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x70, 4) | inferred |
| 45 | 0x421c34 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x70, 4) | inferred |
| 46 | 0x421c3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 47 | 0x421c44 | (ram, 0x32ee40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32ee40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x421c44 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x7b, 4) | inferred |
| 49 | 0x421c44 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x7b, 4) | inferred |
| 50 | 0x421c64 | goto *((register, 0x4028, 4)) |  | (register, 0x4028, 4) | inferred |
| 51 | 0x421c64 | (unique, 0x10000188, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000188, 4) | (register, 0x4000, 4) | inferred |
| 52 | 0x421c64 | (unique, 0x10000190, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (unique, 0x10000190, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 53 | 0x421c68 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 54 | 0x421c74 | (unique, 0x4fd00, 4) = int_mult((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 55 | 0x421c7c | (unique, 0x1000009b, 4) = (unique, 0x100000af, 4) + (unique, 0x100000b3, 4) | (unique, 0x1000009b, 4) | (unique, 0x100000af, 4), (unique, 0x100000b3, 4) | exact |
| 56 | 0x421c7c | (unique, 0x100000af, 4) = int_sdiv((unique, 0x4fd00, 4), (const, 0x3, 4)) | (unique, 0x100000af, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 57 | 0x421c7c | (unique, 0x100000b3, 4) = int_sright((unique, 0x4fd00, 4), (const, 0x1f, 4)) | (unique, 0x100000b3, 4) | (unique, 0x4fd00, 4), (const, 0x1f, 4) | inferred |
| 58 | 0x421c80 | (register, 0x4040, 4) = (unique, 0x100000b7, 4) + (unique, 0x100000b3, 4) | (register, 0x4040, 4) | (unique, 0x100000b7, 4), (unique, 0x100000b3, 4) | exact |
| 59 | 0x421c80 | (unique, 0x100000b7, 4) = int_sdiv((unique, 0x4fd00, 4), (const, 0x3, 4)) | (unique, 0x100000b7, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 60 | 0x421c84 | branch((ram, 0x421ca4, 1)) |  | (ram, 0x421ca4, 1) | inferred |
| 61 | 0x421c88 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 62 | 0x421c94 | (unique, 0x4fd00, 4) = int_mult((unique, 0x79a00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x79a00, 4), (const, 0x4, 4) | inferred |
| 63 | 0x421c98 | (unique, 0x70200, 8) = int_sext((unique, 0x4fd00, 4)) | (unique, 0x70200, 8) | (unique, 0x4fd00, 4) | inferred |
| 64 | 0x421c98 | (register, 0x4040, 8) = int_mult((unique, 0x70200, 8), (const, 0x66666667, 8)) | (register, 0x4040, 8) | (unique, 0x70200, 8), (const, 0x66666667, 8) | inferred |
| 65 | 0x421c9c | (unique, 0x1000009f, 4) = subpiece((unique, 0x10000180, 8), (const, 0x0, 4)) | (unique, 0x1000009f, 4) | (unique, 0x10000180, 8), (const, 0x0, 4) | inferred |
| 66 | 0x421c9c | (unique, 0x100000ab, 4) = int_sright((unique, 0x100000a7, 4), (const, 0x1f, 4)) | (unique, 0x100000ab, 4) | (unique, 0x100000a7, 4), (const, 0x1f, 4) | inferred |
| 67 | 0x421c9c | (unique, 0x10000180, 8) = int_right((unique, 0x100001b8, 8), (const, 0x20, 4)) | (unique, 0x10000180, 8) | (unique, 0x100001b8, 8), (const, 0x20, 4) | inferred |
| 68 | 0x421c9c | (unique, 0x100001b8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001b8, 8) | (register, 0x4040, 8) | inferred |
| 69 | 0x421ca0 | (register, 0x4040, 4) = (unique, 0x100000bf, 4) + (unique, 0x100000c3, 4) | (register, 0x4040, 4) | (unique, 0x100000bf, 4), (unique, 0x100000c3, 4) | exact |
| 70 | 0x421ca0 | (unique, 0x100000bf, 4) = int_sdiv((unique, 0x4fd00, 4), (const, 0x5, 4)) | (unique, 0x100000bf, 4) | (unique, 0x4fd00, 4), (const, 0x5, 4) | inferred |
| 71 | 0x421ca0 | (unique, 0x100000c3, 4) = int_sright((unique, 0x4fd00, 4), (const, 0x1f, 4)) | (unique, 0x100000c3, 4) | (unique, 0x4fd00, 4), (const, 0x1f, 4) | inferred |
| 72 | 0x421ca4 | (unique, 0x23d00, 4) = (register, 0x4040, 4) - (unique, 0x100000ab, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x100000ab, 4) | exact |
| 73 | 0x421ca4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 74 | 0x421ca4 | (unique, 0x100000a7, 4) = phi((unique, 0x1000009f, 4), (unique, 0x1000009b, 4)) | (unique, 0x100000a7, 4) | (unique, 0x1000009f, 4), (unique, 0x1000009b, 4) | inferred |
| 75 | 0x421ca8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4000, 4) | exact |
| 76 | 0x421cac | branch((ram, 0x421cb4, 1)) |  | (ram, 0x421cb4, 1) | inferred |
| 77 | 0x421cb0 | (unique, 0x1000018c, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000018c, 4) | (register, 0x4000, 4) | inferred |
| 78 | 0x421cb4 | (register, 0x40c0, 4) = phi((unique, 0x10000188, 4), (unique, 0x1000018c, 4), (unique, 0x23d00, 4)) | (register, 0x40c0, 4) | (unique, 0x10000188, 4), (unique, 0x1000018c, 4), (unique, 0x23d00, 4) | inferred |
| 79 | 0x421cb4 | (unique, 0x10000194, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000194, 4) | (register, 0x40c0, 4) | inferred |
| 80 | 0x421cb8 | (stack, 0xffffffffffffffa8, 4) = phi((unique, 0x10000190, 4), (unique, 0x10000194, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000190, 4), (unique, 0x10000194, 4) | inferred |
| 81 | 0x421cb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 82 | 0x421cc0 | (ram, 0x323380, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x323380, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x421cc0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xaa, 4) | inferred |
| 84 | 0x421cc0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xaa, 4) | inferred |
| 85 | 0x421cc8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x30, 8) | inferred |
| 86 | 0x421cc8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4) | inferred |
| 87 | 0x421cc8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xaf, 4) | inferred |
| 88 | 0x421cd8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 89 | 0x421ce4 | *((register, 0x4000, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 90 | 0x421ce4 | *((unique, 0x74100, 8)) = (unique, 0x100000c8, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000c8, 8) | exact |
| 91 | 0x421ce4 | (unique, 0x100000c8, 8) = ptrsub((const, 0x0, 8), (const, 0x421a90, 8)) | (unique, 0x100000c8, 8) | (const, 0x0, 8), (const, 0x421a90, 8) | inferred |
| 92 | 0x421ce4 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 93 | 0x421ce8 | (ram, 0x32f890, 8)((unique, 0x100001c0, 8), (register, 0x4000, 8), (const, 0x1f, 8)) |  | (ram, 0x32f890, 8), (unique, 0x100001c0, 8), (register, 0x4000, 8),... | inferred |
| 94 | 0x421ce8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc6, 4) | inferred |
| 95 | 0x421ce8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xc6, 4) | inferred |
| 96 | 0x421ce8 | (unique, 0x100001c0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c0, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x421d00 | (register, 0x4000, 4) = (ram, 0x327250, 8)((unique, 0x100001c8, 8), (unique, 0x23700, 8), (unique, 0x100000d0, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x327250, 8), (unique, 0x100001c8, 8), (unique, 0x23700, 8), ... | inferred |
| 98 | 0x421d00 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xd3, 4) | inferred |
| 99 | 0x421d00 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd3, 4) | inferred |
| 100 | 0x421d00 | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0x432040, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0x432040, 8) | inferred |
| 101 | 0x421d00 | (unique, 0x100001c8, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001c8, 8) | (register, 0x40a8, 8) | inferred |
| 102 | 0x421d04 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 103 | 0x421d04 | if ((unique, 0x31500, 1)) goto (ram, 0x421d10, 1) |  | (ram, 0x421d10, 1), (unique, 0x31500, 1) | inferred |
| 104 | 0x421d0c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x421d0c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xd8, 4) | inferred |
| 106 | 0x421d0c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd8, 4) | inferred |
| 107 | 0x421d10 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 108 | 0x421d10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 109 | 0x421d10 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 110 | 0x421d10 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 111 | 0x421d10 | (unique, 0x100001d0, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001d0, 8) | (unique, 0xc200, 8) | inferred |
| 112 | 0x421d14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 113 | 0x421d1c | (ram, 0x32df70, 8)((register, 0x4000, 8), (const, 0x0, 4), (unique, 0x23700, 8)) |  | (ram, 0x32df70, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique... | inferred |
| 114 | 0x421d1c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe5, 4) | inferred |
| 115 | 0x421d1c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe5, 4) | inferred |
| 116 | 0x421d20 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 117 | 0x421d20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001d8, 8) | exact |
| 118 | 0x421d20 | (unique, 0x100001d8, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001d8, 8) | (unique, 0xc200, 8) | inferred |
| 119 | 0x421d28 | (ram, 0x326680, 8)((register, 0x4000, 8), (register, 0x4018, 8)) |  | (ram, 0x326680, 8), (register, 0x4000, 8), (register, 0x4018, 8) | inferred |
| 120 | 0x421d28 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xea, 4) | inferred |
| 121 | 0x421d28 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xea, 4) | inferred |
| 122 | 0x421d2c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 123 | 0x421d48 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x421b78\n0x421bc8"]
    BB1["Block 1\n0x421bdc\n0x421bf0"]
    BB2["Block 2\n0x421bcc\n0x421bd8"]
    BB3["Block 3\n0x421bf4\n0x421c64"]
    BB4["Block 4\n0x421cb0\n0x421cb0"]
    BB5["Block 5\n0x421c88\n0x421ca0"]
    BB6["Block 6\n0x421c68\n0x421c84"]
    BB7["Block 7\n0x421ca4\n0x421cac"]
    BB8["Block 8\n0x421cb4\n0x421cb4"]
    BB9["Block 9\n0x421cb8\n0x421d04"]
    BB10["Block 10\n0x421d08\n0x421d0c"]
    BB11["Block 11\n0x421d10\n0x421d48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB9
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421b78 | 0x421bc8 | 0 | 2 |
| 1 | 0x421bdc | 0x421bf0 | 1 | 1 |
| 2 | 0x421bcc | 0x421bd8 | 1 | 1 |
| 3 | 0x421bf4 | 0x421c64 | 2 | 5 |
| 4 | 0x421cb0 | 0x421cb0 | 1 | 1 |
| 5 | 0x421c88 | 0x421ca0 | 1 | 1 |
| 6 | 0x421c68 | 0x421c84 | 1 | 1 |
| 7 | 0x421ca4 | 0x421cac | 2 | 1 |
| 8 | 0x421cb4 | 0x421cb4 | 3 | 1 |
| 9 | 0x421cb8 | 0x421d04 | 2 | 2 |
| 10 | 0x421d08 | 0x421d0c | 1 | 1 |
| 11 | 0x421d10 | 0x421d48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x421b78\n0x421bcb"]
    BB1["Block 1\n0x421bcc\n0x421bdb"]
    BB2["Block 2\n0x421bdc\n0x421bf3"]
    BB3["Block 3\n0x421bf4\n0x421c4f"]
    BB4["Block 4\n0x421c50\n0x421c63"]
    BB5["Block 5\n0x421c64\n0x421c67"]
    BB6["Block 6\n0x421c68\n0x421c87"]
    BB7["Block 7\n0x421c88\n0x421ca3"]
    BB8["Block 8\n0x421ca4\n0x421caf"]
    BB9["Block 9\n0x421cb0\n0x421cb3"]
    BB10["Block 10\n0x421cb4\n0x421cb7"]
    BB11["Block 11\n0x421cb8\n0x421d07"]
    BB12["Block 12\n0x421d08\n0x421d0f"]
    BB13["Block 13\n0x421d10\n0x421d4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB10
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB7
    BB5 -->|"COMPUTED JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x421b78 | 0x421bcb | 21 |
| 1 | 0x421bcc | 0x421bdb | 4 |
| 2 | 0x421bdc | 0x421bf3 | 6 |
| 3 | 0x421bf4 | 0x421c4f | 23 |
| 4 | 0x421c50 | 0x421c63 | 5 |
| 5 | 0x421c64 | 0x421c67 | 1 |
| 6 | 0x421c68 | 0x421c87 | 8 |
| 7 | 0x421c88 | 0x421ca3 | 7 |
| 8 | 0x421ca4 | 0x421caf | 3 |
| 9 | 0x421cb0 | 0x421cb3 | 1 |
| 10 | 0x421cb4 | 0x421cb7 | 1 |
| 11 | 0x421cb8 | 0x421d07 | 20 |
| 12 | 0x421d08 | 0x421d0f | 2 |
| 13 | 0x421d10 | 0x421d4b | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 3 | 7 |
| 3 | 8 |
| 3 | 9 |
| 9 | 10 |
| 9 | 11 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 5 | 0..4 | 8, 6, 5, 4, 9 | out_edges=5 |
| indirect_branch | 3 | 0x421c64 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | function | typedef OSThreadFunction _func_uint_v... |
| parameter | functionData | void * |
| parameter | processorAffinity | uint |
| parameter | threadName | char * |
| parameter | joinable | int |
| parameter | priority | OSThreadPriority |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| global_write | addr: (unique, 0x10000198, 8) |
| global_write | addr: (unique, 0x100001a0, 8) |
| global_write | addr: (unique, 0x100001b0, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| global_write | addr: (unique, 0x10000178, 8) |
| call_arg | callee: (ram, 0x3284a0, 8) |
| call_arg | callee: (ram, 0x323cf0, 8) |
| call_arg | callee: (ram, 0x31bc30, 8) |
| call_arg | callee: (ram, 0x3271f0, 8) |
| call_arg | callee: (ram, 0x32ee40, 8) |
| call_arg | callee: (ram, 0x323380, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (ram, 0x327250, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32df70, 8) |
| call_arg | callee: (ram, 0x326680, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_ThreadLaunch["OS_ThreadLaunch"]
    OS_ThreadLaunch_caller["OS_ThreadLaunch"]
    OS_ThreadLaunch_caller --> OS_ThreadLaunch
    malloc_callee["malloc"]
    OS_ThreadLaunch -->|"call"| malloc_callee
    malloc_callee["malloc"]
    OS_ThreadLaunch -->|"call"| malloc_callee
    strcpy_callee["strcpy"]
    OS_ThreadLaunch -->|"call"| strcpy_callee
    None_callee[""]
    OS_ThreadLaunch -->|"call"| None_callee
    None_callee[""]
    OS_ThreadLaunch -->|"call"| None_callee
    pthread_attr_init_callee["pthread_attr_init"]
    OS_ThreadLaunch -->|"call"| pthread_attr_init_callee
    pthread_attr_getstacksize_callee["pthread_attr_getstacksize"]
    OS_ThreadLaunch -->|"call"| pthread_attr_getstacksize_callee
    sched_get_priority_min_callee["sched_get_priority_min"]
    OS_ThreadLaunch -->|"call"| sched_get_priority_min_callee
    sched_get_priority_max_callee["sched_get_priority_max"]
    OS_ThreadLaunch -->|"call"| sched_get_priority_max_callee
    pthread_attr_getschedparam_callee["pthread_attr_getschedparam"]
    OS_ThreadLaunch -->|"call"| pthread_attr_getschedparam_callee
    pthread_attr_setschedparam_callee["pthread_attr_setschedparam"]
    OS_ThreadLaunch -->|"call"| pthread_attr_setschedparam_callee
    malloc_callee["malloc"]
    OS_ThreadLaunch -->|"call"| malloc_callee
    strncpy_callee["strncpy"]
    OS_ThreadLaunch -->|"call"| strncpy_callee
    pthread_create_callee["pthread_create"]
    OS_ThreadLaunch -->|"call"| pthread_create_callee
    free_callee["free"]
    OS_ThreadLaunch -->|"call"| free_callee
    pthread_setschedparam_callee["pthread_setschedparam"]
    OS_ThreadLaunch -->|"call"| pthread_setschedparam_callee
    pthread_setname_np_callee["pthread_setname_np"]
    OS_ThreadLaunch -->|"call"| pthread_setname_np_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ThreadLaunch` | `—` | `0x319ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x421bac` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x421bb8` | No | Yes | malloc |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x421bd4` | No | Yes | strcpy |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x421bec` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x421bec` | No | No |  |
| `pthread_attr_init` | `<EXTERNAL>` | `0x3284a0` | `0x421c14` | No | Yes | pthread_attr_init |
| `pthread_attr_getstacksize` | `<EXTERNAL>` | `0x323cf0` | `0x421c20` | No | Yes | pthread_attr_getstacksize |
| `sched_get_priority_min` | `<EXTERNAL>` | `0x31bc30` | `0x421c28` | No | Yes | sched_get_priority_min |
| `sched_get_priority_max` | `<EXTERNAL>` | `0x3271f0` | `0x421c34` | No | Yes | sched_get_priority_max |
| `pthread_attr_getschedparam` | `<EXTERNAL>` | `0x32ee40` | `0x421c44` | No | Yes | pthread_attr_getschedparam |
| `pthread_attr_setschedparam` | `<EXTERNAL>` | `0x323380` | `0x421cc0` | No | Yes | pthread_attr_setschedparam |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x421cc8` | No | Yes | malloc |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x421ce8` | No | Yes | strncpy |
| `pthread_create` | `<EXTERNAL>` | `0x327250` | `0x421d00` | No | Yes | pthread_create |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x421d0c` | No | Yes | free |
| `pthread_setschedparam` | `<EXTERNAL>` | `0x32df70` | `0x421d1c` | No | Yes | pthread_setschedparam |
| `pthread_setname_np` | `<EXTERNAL>` | `0x326680` | `0x421d28` | No | Yes | pthread_setname_np |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93de18` | — | — | DATA | No | Yes |
| `0x319adc` | OS_ThreadLaunch | — | COMPUTED_CALL | Yes | Yes |
| `0x86d2f0` | — | — | INDIRECTION | No | Yes |
| `0x8a1ca8` | — | — | DATA | No | Yes |
