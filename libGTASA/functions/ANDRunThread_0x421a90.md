# Function: `ANDRunThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421a90` |
| **Signature** | `void * ANDRunThread(void * data)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x421a90` .. `0x421b77` |

## Function Metadata

**Comment:**

ANDThread.cpp:120
DWARF DIE: 23dd6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x421a90
 * Signature: void * ANDRunThread(void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: gettid @ 0x32abf0 | <EXTERNAL>
 * CALLEE: syscall @ 0x32ce60 | <EXTERNAL>
 * CALLEE: pthread_setname_np @ 0x326680 | <EXTERNAL>
 * CALLEE: pthread_setspecific @ 0x31b790 | <EXTERNAL>
 * CALLEE: ? @ (unique, 0x48400, 8) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: ulong | ulong
 * TYPE: undefined8 * | undefined8
 */

/* ANDThread.cpp:120
   DWARF DIE: 23dd6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * ANDRunThread(void *data)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  undefined8 *__pointer;
  int iVar4;
  int local_28;
  uint local_24;
  
                    /* Unresolved local var: ANDThread * thread@[???]
                       Unresolved local var: ANDThreadData * threadData@[???]
                       Unresolved local var: uint ret@[???] */
  iVar4 = *(int *)((long)data + 0x6c);
  if (iVar4 != 0) {
                    /* Begin: inline void AND_CurrentThreadAffinityMask(char * name, int cpuNo)
                       Unresolved local var: pid_t pid@[???]
                       Unresolved local var: int curMask@[???]
                       Unresolved local var: int curBit@[???] */
    uVar2 = gettid();
    local_24 = 3;
    syscall(0x7b,uVar2 & 0xffffffff,4,&local_24);
    if (local_24 != 1) {
      uVar3 = 0xffffffff;
      do {
        iVar4 = iVar4 + -1;
        uVar1 = 0;
        if ((1 << (ulong)(uVar3 + 1 & 0x1f) & local_24) != 0) {
          uVar1 = uVar3 + 1;
        }
        uVar3 = uVar1;
      } while (iVar4 != 0);
      if ((int)uVar1 < 0x10) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int mask@[???] */
        local_28 = 1 << (ulong)(uVar1 & 0x1f);
        syscall(0x7a,uVar2 & 0xffffffff,4,&local_28);
      }
    }
  }
  if (*(char *)data != '\0') {
    pthread_setname_np(*(pthread_t *)((long)data + 0x28),data);
  }
  __pointer = *(undefined8 **)((long)data + 0x20);
  pthread_setspecific(ANDThreadStorageKey,__pointer);
  *(undefined1 *)((long)data + 0x69) = 1;
  (*(code *)*__pointer)(__pointer[1]);
  *(undefined2 *)((long)data + 0x68) = 1;
  return (void *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x421aa4` | **INT_ADD** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000067, 8), (const, 0x6c, 8)` | Integer addition |
| 1 | `0x421aa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x421aa4` | **CAST** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x421aa4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 4 | `0x421aa8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x421aa8` | **CBRANCH** | `` | `(ram, 0x421b24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x421aac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32abf0, 8)` | Direct function call |
| 7 | `0x421aac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x421aac` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x421ab0` | **INT_AND** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 10 | `0x421ac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x421ac8` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 12 | `0x421acc` | **CALL** | `` | `(ram, 0x32ce60, 8), (const, 0x7b, 8), (register, 0x40a0, 8), (const, ...` | Direct function call |
| 13 | `0x421acc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x421acc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x421acc` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x421ad4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 17 | `0x421ad8` | **CBRANCH** | `` | `(ram, 0x421b24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x421adc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 19 | `0x421ae0` | **COPY** | `(unique, 0x1000005f, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 20 | `0x421ae4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x421ae4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x421ae4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000063, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x421ae8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 24 | `0x421ae8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x421ae8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 26 | `0x421aec` | **INT_AND** | `(unique, 0x7e800, 4)` | `(unique, 0x4f200, 4), (stack, 0xffffffffffffffdc, 4)` | Bitwise AND |
| 27 | `0x421aec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x421af0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 29 | `0x421af4` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x421af4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x421af4` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x421af4` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x421af8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x421af8` | **CBRANCH** | `` | `(ram, 0x421ae4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x421af8` | **COPY** | `(unique, 0x10000063, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 36 | `0x421b00` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000077, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 37 | `0x421b00` | **CBRANCH** | `` | `(ram, 0x421b24, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 38 | `0x421b00` | **CAST** | `(unique, 0x10000077, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 39 | `0x421b08` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x3c500, 4), (const, 0x1f, 4)` | Bitwise AND |
| 40 | `0x421b08` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x421b08` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 42 | `0x421b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x421b20` | **CALL** | `` | `(ram, 0x32ce60, 8), (const, 0x7a, 8), (register, 0x40a0, 8), (const, ...` | Direct function call |
| 44 | `0x421b20` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x4f200, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x421b20` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x421b20` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x421b24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 48 | `0x421b24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x421b24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x421b24` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x421b24` | **CAST** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x421b28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x421b28` | **CBRANCH** | `` | `(ram, 0x421b38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x421b2c` | **INT_ADD** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000083, 8), (const, 0x28, 8)` | Integer addition |
| 55 | `0x421b2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x421b2c` | **CAST** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x421b2c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 58 | `0x421b34` | **CALL** | `` | `(ram, 0x326680, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x421b34` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x421b34` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x421b34` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x421b38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x421b38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x421b38` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x421b3c` | **INT_ADD** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x20, 8)` | Integer addition |
| 66 | `0x421b3c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x421b3c` | **CAST** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 68 | `0x421b3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 69 | `0x421b4c` | **CALL** | `` | `(ram, 0x31b790, 8), (ram, 0x9b4efc, 4), (register, 0x40a0, 8)` | Direct function call |
| 70 | `0x421b4c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x421b4c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x421b4c` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x421b54` | **INT_ADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0x69, 8)` | Integer addition |
| 74 | `0x421b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 75 | `0x421b54` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x421b54` | **CAST** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 77 | `0x421b54` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 78 | `0x421b58` | **LOAD** | `(unique, 0x100000b3, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 79 | `0x421b58` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 80 | `0x421b58` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x421b58` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 82 | `0x421b5c` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8)` | Indirect (virtual/computed) function call |
| 83 | `0x421b5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x421b5c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x421b5c` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x421b60` | **INT_ADD** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x68, 8)` | Integer addition |
| 87 | `0x421b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 88 | `0x421b60` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x421b60` | **CAST** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 90 | `0x421b60` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 91 | `0x421b6c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 92 | `0x421b74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 93 | `0x421b74` | **COPY** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (unique, 0x4f200, 4) | ? | — | 108 | 436 | 328 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 434 | 440 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 434 | 435 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 435 | 440 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 436 | 440 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 437 | 441 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 437 | 441 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 438 | 441 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 438 | 439 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 439 | 439 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 448 | 448 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 45 | 443 | 398 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 56 | 448 | 392 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 444 | 448 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 445 | 449 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 445 | 449 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 446 | 449 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 446 | 447 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 447 | 447 | 0 |
| data | (register, 0x4000, 8) | ? | — | 133 | 514 | 381 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 106 | 505 | 399 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 85 | 210 | 125 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 87 | 210 | 123 |
| uVar3 | (unique, 0x1000005f, 4) | ? | — | 416 | 501 | 85 |
| uVar3 | (unique, 0x10000063, 4) | ? | — | 416 | 502 | 86 |
| uVar3 | (register, 0x4048, 4) | ? | — | 67 | 416 | 349 |
| uVar2 | (register, 0x4000, 8) | ? | — | 29 | 30 | 1 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 24 | 411 | 387 |
| iVar4 | (unique, 0x78c00, 4) | ? | — | 82 | 411 | 329 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 82 | 411 | 329 |
| __pointer | (register, 0x40a0, 8) | ? | — | 136 | 500 | 364 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| data | void * | (register, 0x4000, 8) |
| uVar2 | ulong | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x421b24 | INDIRECT@0x421b34, MULTIEQUAL@0x421b38 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x421b38 | INDIRECT@0x421b4c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x421b24 | INDIRECT@0x421b34, MULTIEQUAL@0x421b38 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x421b38 | INDIRECT@0x421b4c |
| uVar1 | (unique, 0x3c500, 4) | 0x421af4 | COPY@0x421af8, CAST@0x421b00, INT_AND@0x421b08 |
| uVar3 | (register, 0x4048, 4) | 0x421ae4 | INT_ADD@0x421ae4, INT_ADD@0x421af4 |
| iVar4 | (register, 0x40a8, 4) | 0x421ae4 | INT_ADD@0x421af0 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 78

## Decompiler AST

Nodes: 200 | Edges: 199

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x421a90 | — |
| block_1 | BlockNode | B1 | 0x421aac | — |
| block_2 | BlockNode | B2 | 0x421adc | — |
| block_3 | BlockNode | B3 | 0x421ae4 | — |
| block_4 | BlockNode | B4 | 0x421af4 | — |
| block_5 | BlockNode | B5 | 0x421af4 | — |
| block_6 | BlockNode | B6 | 0x421afc | — |
| block_7 | BlockNode | B7 | 0x421b04 | — |
| block_8 | BlockNode | B8 | 0x421b24 | — |
| block_9 | BlockNode | B9 | 0x421b2c | — |
| block_10 | BlockNode | B10 | 0x421b38 | — |
| stmt_0 | StmtNode | assignment | 0x421aa4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000067, 8), (const, 0x6c, 8) | — | — |
| stmt_2 | StmtNode | load | 0x421aa4 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x421aa4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x421aa4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x421aa8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x421aa8 | 5 |
| expr_11 | ExprNode | None (ram, 0x421b24, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x421aac | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32abf0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x421aac | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x421aac | 8 |
| expr_17 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x1d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x421ab0 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0xffffffff, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x421ac0 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x421ac8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | call | 0x421acc | 12 |
| expr_25 | ExprNode | None (ram, 0x32ce60, 8), (const, 0x7b, 8), (register, 0x40a0, 8), (const, 0x4... | — | — |
| stmt_26 | StmtNode | assignment | 0x421acc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x421acc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x421acc | 15 |
| expr_31 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x421ad4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x421ad8 | 17 |
| expr_35 | ExprNode | None (ram, 0x421b24, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x421adc | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x421ae0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005f, 4) (register, 0x4048, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x421ae4 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x421ae4 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x421ae4 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (unique, 0x1000005f, 4), (unique, 0x10000063, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x421ae8 | 23 |
| expr_47 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x22f00, 4), (const, 0x1f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x421ae8 | 24 |
| expr_49 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x421ae8 | 25 |
| expr_51 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x421aec | 26 |
| expr_53 | ExprNode | (unique, 0x7e800, 4) (unique, 0x4f200, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x421aec | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x7e800, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x421af0 | 28 |
| expr_57 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x421af4 | 29 |
| expr_59 | ExprNode | (unique, 0x3c500, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x421af4 | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x421af4 | 31 |
| expr_63 | ExprNode | (unique, 0x3c500, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x421af4 | 32 |
| expr_65 | ExprNode | (unique, 0x3c500, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x421af8 | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x421af8 | 34 |
| expr_69 | ExprNode | None (ram, 0x421ae4, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x421af8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000063, 4) (unique, 0x3c500, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x421b00 | 36 |
| expr_73 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000077, 4), (const, 0x10, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x421b00 | 37 |
| expr_75 | ExprNode | None (ram, 0x421b24, 1), (unique, 0x2800, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x421b00 | 38 |
| expr_77 | ExprNode | (unique, 0x10000077, 4) (unique, 0x3c500, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x421b08 | 39 |
| expr_79 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x3c500, 4), (const, 0x1f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x421b08 | 40 |
| expr_81 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x421b08 | 41 |
| expr_83 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x421b14 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x421b20 | 43 |
| expr_87 | ExprNode | None (ram, 0x32ce60, 8), (const, 0x7a, 8), (register, 0x40a0, 8), (const, 0x4... | — | — |
| stmt_88 | StmtNode | assignment | 0x421b20 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x4f200, 4), (const, 0x7b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x421b20 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x7b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x421b20 | 46 |
| expr_93 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x7b, 4) | — | — |
| stmt_94 | StmtNode | load | 0x421b24 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x421b24 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x421b24 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x421b24 | 50 |
| expr_101 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)... | — | — |
| stmt_102 | StmtNode | assignment | 0x421b24 | 51 |
| expr_103 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x421b28 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x421b28 | 53 |
| expr_107 | ExprNode | None (ram, 0x421b38, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x421b2c | 54 |
| expr_109 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000083, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | load | 0x421b2c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x421b2c | 56 |
| expr_113 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x421b2c | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_116 | StmtNode | call | 0x421b34 | 58 |
| expr_117 | ExprNode | None (ram, 0x326680, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x421b34 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x85, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x421b34 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x85, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x421b34 | 61 |
| expr_123 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x85, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x421b38 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x421b38 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x421b38 | 64 |
| expr_129 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x421b3c | 65 |
| expr_131 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | load | 0x421b3c | 66 |
| expr_133 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x421b3c | 67 |
| expr_135 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x421b3c | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_138 | StmtNode | call | 0x421b4c | 69 |
| expr_139 | ExprNode | None (ram, 0x31b790, 8), (ram, 0x9b4efc, 4), (register, 0x40a0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x421b4c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x90, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x421b4c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x90, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x421b4c | 72 |
| expr_145 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x90, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x421b54 | 73 |
| expr_147 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0x69, 8) | — | — |
| stmt_148 | StmtNode | store | 0x421b54 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x421b54 | 75 |
| expr_151 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x94, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x421b54 | 76 |
| expr_153 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x421b54 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_156 | StmtNode | load | 0x421b58 | 78 |
| expr_157 | ExprNode | (unique, 0x100000b3, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x421b58 | 79 |
| expr_159 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x421b58 | 80 |
| expr_161 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x421b58 | 81 |
| expr_163 | ExprNode | (unique, 0x48400, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_164 | StmtNode | call | 0x421b5c | 82 |
| expr_165 | ExprNode | None (unique, 0x48400, 8), (unique, 0x48700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x421b5c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x421b5c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x9d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x421b5c | 85 |
| expr_171 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x9d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x421b60 | 86 |
| expr_173 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x68, 8) | — | — |
| stmt_174 | StmtNode | store | 0x421b60 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x421b60 | 88 |
| expr_177 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0xa0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x421b60 | 89 |
| expr_179 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x421b60 | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x421b6c | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | return | 0x421b74 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x421b74 | 93 |
| expr_187 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x421aa4 | (unique, 0x1000006f, 8) = (unique, 0x10000067, 8) + (const, 0x6c, 8) | (unique, 0x1000006f, 8) | (unique, 0x10000067, 8), (const, 0x6c, 8) | exact |
| 1 | 0x421aa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x421aa4 | (unique, 0x10000067, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x421aa4 | (unique, 0xc000, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006f, 8) | inferred |
| 4 | 0x421aa8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x421aa8 | if ((unique, 0x31500, 1)) goto (ram, 0x421b24, 1) |  | (ram, 0x421b24, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x421aac | (register, 0x4000, 8) = (ram, 0x32abf0, 8)() | (register, 0x4000, 8) | (ram, 0x32abf0, 8) | inferred |
| 7 | 0x421aac | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4) | inferred |
| 8 | 0x421aac | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x1d, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x1d, 4) | inferred |
| 9 | 0x421ab0 | (register, 0x40a0, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 10 | 0x421ac0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 11 | 0x421ac8 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x3, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x3, 4) | inferred |
| 12 | 0x421acc | (ram, 0x32ce60, 8)((const, 0x7b, 8), (register, 0x40a0, 8), (const, 0x4, 8), (unique, 0x23700, 8)) |  | (ram, 0x32ce60, 8), (const, 0x7b, 8), (register, 0x40a0, 8), (const... | inferred |
| 13 | 0x421acc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2f, 4) | inferred |
| 14 | 0x421acc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2f, 4) | inferred |
| 15 | 0x421acc | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x2f, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x2f, 4) | inferred |
| 16 | 0x421ad4 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x1, 4) | inferred |
| 17 | 0x421ad8 | if ((register, 0x108, 1)) goto (ram, 0x421b24, 1) |  | (ram, 0x421b24, 1), (register, 0x108, 1) | inferred |
| 18 | 0x421adc | (register, 0x4048, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4048, 4) | (const, 0xffffffff, 4) | inferred |
| 19 | 0x421ae0 | (unique, 0x1000005f, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000005f, 4) | (register, 0x4048, 4) | inferred |
| 20 | 0x421ae4 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 21 | 0x421ae4 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 22 | 0x421ae4 | (register, 0x4048, 4) = phi((unique, 0x1000005f, 4), (unique, 0x10000063, 4)) | (register, 0x4048, 4) | (unique, 0x1000005f, 4), (unique, 0x10000063, 4) | inferred |
| 23 | 0x421ae8 | (unique, 0x4ee00, 4) = int_and((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 24 | 0x421ae8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 25 | 0x421ae8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 26 | 0x421aec | (unique, 0x7e800, 4) = int_and((unique, 0x4f200, 4), (stack, 0xffffffffffffffdc, 4)) | (unique, 0x7e800, 4) | (unique, 0x4f200, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 27 | 0x421aec | (register, 0x108, 1) = int_notequal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 28 | 0x421af0 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 29 | 0x421af4 | (unique, 0x3c500, 4) = copy((const, 0x0, 4)) | (unique, 0x3c500, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x421af4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x421af4 | (unique, 0x3c500, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 32 | 0x421af4 | (unique, 0x3c500, 4) = phi((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 33 | 0x421af8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x421af8 | if ((unique, 0x31300, 1)) goto (ram, 0x421ae4, 1) |  | (ram, 0x421ae4, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x421af8 | (unique, 0x10000063, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000063, 4) | (unique, 0x3c500, 4) | inferred |
| 36 | 0x421b00 | (unique, 0x2800, 1) = int_sless((unique, 0x10000077, 4), (const, 0x10, 4)) | (unique, 0x2800, 1) | (unique, 0x10000077, 4), (const, 0x10, 4) | inferred |
| 37 | 0x421b00 | if ((unique, 0x2800, 1)) goto (ram, 0x421b24, 1) |  | (ram, 0x421b24, 1), (unique, 0x2800, 1) | inferred |
| 38 | 0x421b00 | (unique, 0x10000077, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x10000077, 4) | (unique, 0x3c500, 4) | inferred |
| 39 | 0x421b08 | (unique, 0x4ee00, 4) = int_and((unique, 0x3c500, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x3c500, 4), (const, 0x1f, 4) | inferred |
| 40 | 0x421b08 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 41 | 0x421b08 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 42 | 0x421b14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 43 | 0x421b20 | (ram, 0x32ce60, 8)((const, 0x7a, 8), (register, 0x40a0, 8), (const, 0x4, 8), (unique, 0x23700, 8)) |  | (ram, 0x32ce60, 8), (const, 0x7a, 8), (register, 0x40a0, 8), (const... | inferred |
| 44 | 0x421b20 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x4f200, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x4f200, 4), (const, 0x7b, 4) | inferred |
| 45 | 0x421b20 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x7b, 4) | inferred |
| 46 | 0x421b20 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x7b, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x7b, 4) | inferred |
| 47 | 0x421b24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 48 | 0x421b24 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 49 | 0x421b24 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (st... | inferred |
| 50 | 0x421b24 | (ram, 0x9b4efc, 4) = phi((ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4), (ram, 0... | inferred |
| 51 | 0x421b24 | (unique, 0x1000007b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x421b28 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 53 | 0x421b28 | if ((unique, 0x31500, 1)) goto (ram, 0x421b38, 1) |  | (ram, 0x421b38, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x421b2c | (unique, 0x1000008b, 8) = (unique, 0x10000083, 8) + (const, 0x28, 8) | (unique, 0x1000008b, 8) | (unique, 0x10000083, 8), (const, 0x28, 8) | exact |
| 55 | 0x421b2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x421b2c | (unique, 0x10000083, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x421b2c | (unique, 0xc200, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008b, 8) | inferred |
| 58 | 0x421b34 | (ram, 0x326680, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x326680, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x421b34 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x85, 4) | inferred |
| 60 | 0x421b34 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x85, 4) | inferred |
| 61 | 0x421b34 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x85, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x85, 4) | inferred |
| 62 | 0x421b38 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 63 | 0x421b38 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 64 | 0x421b38 | (ram, 0x9b4efc, 4) = phi((ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4) | inferred |
| 65 | 0x421b3c | (unique, 0x1000009b, 8) = (unique, 0x10000093, 8) + (const, 0x20, 8) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x20, 8) | exact |
| 66 | 0x421b3c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x421b3c | (unique, 0x10000093, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x421b3c | (unique, 0xc200, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009b, 8) | inferred |
| 69 | 0x421b4c | (ram, 0x31b790, 8)((ram, 0x9b4efc, 4), (register, 0x40a0, 8)) |  | (ram, 0x31b790, 8), (ram, 0x9b4efc, 4), (register, 0x40a0, 8) | inferred |
| 70 | 0x421b4c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x90, 4) | inferred |
| 71 | 0x421b4c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x90, 4) | inferred |
| 72 | 0x421b4c | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x90, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x90, 4) | inferred |
| 73 | 0x421b54 | (unique, 0x100000ab, 8) = (unique, 0x100000a3, 8) + (const, 0x69, 8) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0x69, 8) | exact |
| 74 | 0x421b54 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 75 | 0x421b54 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x94, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x94, 4) | inferred |
| 76 | 0x421b54 | (unique, 0x100000a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8) | inferred |
| 77 | 0x421b54 | (unique, 0xbc00, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ab, 8) | inferred |
| 78 | 0x421b58 | (unique, 0x100000b3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000b3, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 79 | 0x421b58 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 80 | 0x421b58 | (unique, 0x48500, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 81 | 0x421b58 | (unique, 0x48400, 8) = cast((unique, 0x100000b3, 8)) | (unique, 0x48400, 8) | (unique, 0x100000b3, 8) | inferred |
| 82 | 0x421b5c | (unique, 0x48400, 8)((unique, 0x48700, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8) | inferred |
| 83 | 0x421b5c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4) | inferred |
| 84 | 0x421b5c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x9d, 4) | inferred |
| 85 | 0x421b5c | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x9d, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x9d, 4) | inferred |
| 86 | 0x421b60 | (unique, 0x100000c3, 8) = (unique, 0x100000bb, 8) + (const, 0x68, 8) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x68, 8) | exact |
| 87 | 0x421b60 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 88 | 0x421b60 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0xa0, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0xa0, 4) | inferred |
| 89 | 0x421b60 | (unique, 0x100000bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8) | inferred |
| 90 | 0x421b60 | (unique, 0xbe00, 8) = cast((unique, 0x100000c3, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c3, 8) | inferred |
| 91 | 0x421b6c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 92 | 0x421b74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x421b74 | (ram, 0x9b4efc, 4) = copy((ram, 0x9b4efc, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x421a90\n0x421aa8"]
    BB1["Block 1\n0x421aac\n0x421ad8"]
    BB2["Block 2\n0x421adc\n0x421ae0"]
    BB3["Block 3\n0x421ae4\n0x421af4"]
    BB4["Block 4\n0x421af4\n0x421af4"]
    BB5["Block 5\n0x421af4\n0x421af8"]
    BB6["Block 6\n0x421afc\n0x421b00"]
    BB7["Block 7\n0x421b04\n0x421b20"]
    BB8["Block 8\n0x421b24\n0x421b28"]
    BB9["Block 9\n0x421b2c\n0x421b34"]
    BB10["Block 10\n0x421b38\n0x421b74"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421a90 | 0x421aa8 | 0 | 2 |
| 1 | 0x421aac | 0x421ad8 | 1 | 2 |
| 2 | 0x421adc | 0x421ae0 | 1 | 1 |
| 3 | 0x421ae4 | 0x421af4 | 2 | 2 |
| 4 | 0x421af4 | 0x421af4 | 1 | 1 |
| 5 | 0x421af4 | 0x421af8 | 2 | 2 |
| 6 | 0x421afc | 0x421b00 | 1 | 2 |
| 7 | 0x421b04 | 0x421b20 | 1 | 1 |
| 8 | 0x421b24 | 0x421b28 | 4 | 2 |
| 9 | 0x421b2c | 0x421b34 | 1 | 1 |
| 10 | 0x421b38 | 0x421b74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x421a90\n0x421aab"]
    BB1["Block 1\n0x421aac\n0x421adb"]
    BB2["Block 2\n0x421adc\n0x421ae3"]
    BB3["Block 3\n0x421ae4\n0x421afb"]
    BB4["Block 4\n0x421afc\n0x421b03"]
    BB5["Block 5\n0x421b04\n0x421b23"]
    BB6["Block 6\n0x421b24\n0x421b2b"]
    BB7["Block 7\n0x421b2c\n0x421b37"]
    BB8["Block 8\n0x421b38\n0x421b77"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x421a90 | 0x421aab | 7 |
| 1 | 0x421aac | 0x421adb | 12 |
| 2 | 0x421adc | 0x421ae3 | 2 |
| 3 | 0x421ae4 | 0x421afb | 6 |
| 4 | 0x421afc | 0x421b03 | 2 |
| 5 | 0x421b04 | 0x421b23 | 8 |
| 6 | 0x421b24 | 0x421b2b | 2 |
| 7 | 0x421b2c | 0x421b37 | 3 |
| 8 | 0x421b38 | 0x421b77 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 5 | 6 |
| 6 | 7 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32abf0, 8) |
| call_arg | callee: (ram, 0x32ce60, 8) |
| call_arg | callee: (ram, 0x32ce60, 8) |
| call_arg | callee: (ram, 0x326680, 8) |
| call_arg | callee: (ram, 0x31b790, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (unique, 0x48400, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ANDRunThread["ANDRunThread"]
    gettid_callee["gettid"]
    ANDRunThread -->|"call"| gettid_callee
    syscall_callee["syscall"]
    ANDRunThread -->|"call"| syscall_callee
    syscall_callee["syscall"]
    ANDRunThread -->|"call"| syscall_callee
    pthread_setname_np_callee["pthread_setname_np"]
    ANDRunThread -->|"call"| pthread_setname_np_callee
    pthread_setspecific_callee["pthread_setspecific"]
    ANDRunThread -->|"call"| pthread_setspecific_callee
    None_callee[""]
    ANDRunThread --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `gettid` | `<EXTERNAL>` | `0x32abf0` | `0x421aac` | No | Yes | gettid |
| `syscall` | `<EXTERNAL>` | `0x32ce60` | `0x421acc` | No | Yes | syscall |
| `syscall` | `<EXTERNAL>` | `0x32ce60` | `0x421b20` | No | Yes | syscall |
| `pthread_setname_np` | `<EXTERNAL>` | `0x326680` | `0x421b34` | No | Yes | pthread_setname_np |
| `pthread_setspecific` | `<EXTERNAL>` | `0x31b790` | `0x421b4c` | No | Yes | pthread_setspecific |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x421b5c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94bfb0` | — | — | DATA | No | Yes |
| `0x86d2e8` | — | — | INDIRECTION | No | Yes |
| `0x8a1c88` | — | — | DATA | No | Yes |
| `0x421ce4` | OS_ThreadLaunch | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ANDRunThread | — | WRITE | Yes | Yes |
