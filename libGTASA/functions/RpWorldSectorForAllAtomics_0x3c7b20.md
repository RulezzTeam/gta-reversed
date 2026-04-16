# Function: `RpWorldSectorForAllAtomics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c7b20` |
| **Signature** | `RpWorldSector * RpWorldSectorForAllAtomics(RpWorldSector * sector, RpAtomicCallBack callback, void * data)` |
| **Return Type** | `RpWorldSector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x3c7b20` .. `0x3c7c33` |

## Function Metadata

**Comment:**

baworobj.cpp:2551
DWARF DIE: 1d12f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c7b20
 * Signature: RpWorldSector * RpWorldSectorForAllAtomics(RpWorldSector * sector, RpAtomicCallBack callback, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpWorldSector * | RpWorldSector
 * TYPE: typedef RpAtomicCallBack _func_RpAtomic_ptr_RpAtomic_ptr_void_ptr * | typedef RpAtomicCallBack _func_RpAtomic_ptr_RpAtomic_ptr_void_ptr
 * TYPE: /DWARF/batypes.h/RwLLLink
pack()
Structure RwLLLink {
   0   RwLLLink *   8   next   ""
   8   RwLLL | /DWARF/batypes.h/RwLLLink
pack()
Structure RwLLLink {
   0   RwLLLink *   8   next   ""
   8   RwLLLink *   8   prev   ""
}
Length: 16 Alignment: 8
 * TYPE: void * | void
 */

/* baworobj.cpp:2551
   DWARF DIE: 1d12f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorldSector *
RpWorldSectorForAllAtomics(RpWorldSector *sector,RpAtomicCallBack callback,void *data)

{
  RpAtomic *pRVar1;
  RwLLLink local_70;
  ulonglong local_60;
  ulonglong local_48;
  
                    /* Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RpTie dummyTie@[???] */
  local_60 = 0;
  local_48 = 0;
  local_70.prev = (sector->collAtomicsInWorldSector).link.next;
  while (local_70.prev != &(sector->collAtomicsInWorldSector).link) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpTie * tie@[???] */
    local_70.next = (local_70.prev)->next;
    (local_70.prev)->next->prev = &local_70;
    (local_70.prev)->next = &local_70;
    if (((RpAtomic *)local_70.prev[1].next != (RpAtomic *)0x0) &&
       (pRVar1 = (*callback)((RpAtomic *)local_70.prev[1].next,data), pRVar1 == (RpAtomic *)0x0))
    goto LAB_003c7c00;
    (local_70.prev)->next = local_70.next;
    (local_70.next)->prev = local_70.prev;
    local_70.prev = local_70.next;
  }
  local_70.prev = (sector->noCollAtomicsInWorldSector).link.next;
  while( true ) {
    if (local_70.prev == &(sector->noCollAtomicsInWorldSector).link) {
      return sector;
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: RpTie * tie@[???] */
    local_70.next = (local_70.prev)->next;
    (local_70.prev)->next->prev = &local_70;
    (local_70.prev)->next = &local_70;
    if (((RpAtomic *)local_70.prev[1].next != (RpAtomic *)0x0) &&
       (pRVar1 = (*callback)((RpAtomic *)local_70.prev[1].next,data), pRVar1 == (RpAtomic *)0x0))
    break;
    (local_70.prev)->next = local_70.next;
    (local_70.next)->prev = local_70.prev;
    local_70.prev = local_70.next;
  }
LAB_003c7c00:
  (local_70.prev)->next = local_70.next;
  (local_70.next)->prev = local_70.prev;
  return sector;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c7b20` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3c7b20` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c7b20` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c7b20` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c7b3c` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x3c7b40` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x3c7b48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 7 | `0x3c7b48` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3c7b48` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3c7b48` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3c7b54` | **INT_NOTEQUAL** | `(unique, 0x100000ae, 1)` | `(unique, 0x100000a6, 8), (unique, 0x10000189, 8)` | Integer inequality comparison (!=) |
| 11 | `0x3c7b54` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x3c7b58` | **CBRANCH** | `` | `(ram, 0x3c7ba4, 1), (unique, 0x100000ae, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3c7b58` | **MULTIEQUAL** | `(unique, 0x100000a6, 8)` | `(register, 0x4040, 8), (unique, 0x10000179, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3c7b58` | **MULTIEQUAL** | `(unique, 0x100000af, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3c7b58` | **MULTIEQUAL** | `(unique, 0x100000b7, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3c7b64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 17 | `0x3c7b64` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3c7b6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 19 | `0x3c7b6c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3c7b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x8, 8)` | Store value to memory address |
| 21 | `0x3c7b70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3c7b74` | **LOAD** | `(unique, 0x10000191, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 23 | `0x3c7b74` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3c7b74` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3c7b74` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000191, 8)` | Type cast without changing bit representation |
| 26 | `0x3c7b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (register, 0x8, 8)` | Store value to memory address |
| 27 | `0x3c7b78` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3c7b7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x3c7b7c` | **CBRANCH** | `` | `(ram, 0x3c7b8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3c7b84` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x3c7b84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4048, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3c7b84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100000a6, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3c7b84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100000af, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3c7b84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100000b7, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3c7b88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x3c7b88` | **CBRANCH** | `` | `(ram, 0x3c7c00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3c7b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3c7b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100000a6, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3c7b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100000af, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3c7b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100000b7, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3c7b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 42 | `0x3c7b90` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3c7b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8)` | Store value to memory address |
| 44 | `0x3c7b9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3c7ba0` | **COPY** | `(unique, 0x10000179, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 46 | `0x3c7ba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 47 | `0x3c7ba8` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3c7ba8` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3c7ba8` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3c7bac` | **INT_EQUAL** | `(unique, 0x100000c7, 1)` | `(unique, 0x100000bf, 8), (unique, 0x10000199, 8)` | Integer equality comparison (==) |
| 51 | `0x3c7bac` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x3c7bb0` | **CBRANCH** | `` | `(ram, 0x3c7c18, 1), (unique, 0x100000c7, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3c7bb0` | **MULTIEQUAL** | `(unique, 0x100000bf, 8)` | `(register, 0x4040, 8), (unique, 0x10000181, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3c7bb0` | **MULTIEQUAL** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000af, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3c7bb0` | **MULTIEQUAL** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000b7, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3c7bbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 57 | `0x3c7bbc` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3c7bc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 59 | `0x3c7bc4` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3c7bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x8, 8)` | Store value to memory address |
| 61 | `0x3c7bc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3c7bcc` | **LOAD** | `(unique, 0x100001a1, 8)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 63 | `0x3c7bcc` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3c7bcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3c7bcc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001a1, 8)` | Type cast without changing bit representation |
| 66 | `0x3c7bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x8, 8)` | Store value to memory address |
| 67 | `0x3c7bd0` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3c7bd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x3c7bd4` | **CBRANCH** | `` | `(ram, 0x3c7be4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3c7bdc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 71 | `0x3c7bdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4048, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3c7bdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100000bf, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3c7bdc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100000c8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3c7bdc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100000d0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3c7be0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x3c7be0` | **CBRANCH** | `` | `(ram, 0x3c7c00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3c7be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3c7be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100000bf, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3c7be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100000c8, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3c7be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100000d0, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3c7be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 82 | `0x3c7be8` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3c7bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8)` | Store value to memory address |
| 84 | `0x3c7bf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3c7bf8` | **COPY** | `(unique, 0x10000181, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 86 | `0x3c7c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3c7c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3c7c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 89 | `0x3c7c08` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3c7c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8)` | Store value to memory address |
| 91 | `0x3c7c14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3c7c18` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 93 | `0x3c7c18` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 94 | `0x3c7c30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 95 | `0x3c7c30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (unique, 0x100000af, 8) | ? | — | 477 | 594 | 117 |
| local_60 | (unique, 0x100000c8, 8) | ? | — | 478 | 594 | 116 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 35 | 590 | 555 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 477 | 483 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 483 | 590 | 107 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 478 | 480 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 480 | 594 | 114 |
| local_48 | (unique, 0x100000b7, 8) | ? | — | 486 | 595 | 109 |
| local_48 | (unique, 0x100000d0, 8) | ? | — | 487 | 595 | 108 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 38 | 591 | 553 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 486 | 492 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 492 | 591 | 99 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 487 | 489 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 489 | 595 | 106 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 83 | 84 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 155 | 156 | 1 |
| sector | (register, 0x4000, 8) | ? | — | 186 | 616 | 430 |
| callback | (register, 0x4008, 8) | ? | — | 83 | 155 | 72 |
| local_70 | (unique, 0x100000a6, 8) | ? | — | 48 | 602 | 554 |
| local_70 | (unique, 0x100000bf, 8) | ? | — | 120 | 609 | 489 |
| local_70 | (unique, 0x10000179, 8) | ? | — | 588 | 619 | 31 |
| local_70 | (unique, 0x10000181, 8) | ? | — | 592 | 620 | 28 |
| local_70 | (register, 0x4040, 8) | ? | — | 41 | 588 | 547 |
| local_70 | (register, 0x4040, 8) | ? | — | 115 | 592 | 477 |
| local_70 | (stack, 0xffffffffffffff98, 8) | ? | — | 468 | 474 | 6 |
| local_70 | (stack, 0xffffffffffffff98, 8) | ? | — | 110 | 603 | 493 |
| local_70 | (stack, 0xffffffffffffff98, 8) | ? | — | 469 | 471 | 2 |
| local_70 | (stack, 0xffffffffffffff98, 8) | ? | — | 182 | 610 | 428 |
| local_70 | (stack, 0xffffffffffffff98, 8) | ? | — | 231 | 612 | 381 |
| data | (register, 0x4010, 8) | ? | — | 83 | 155 | 72 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sector | RpWorldSector * | 1 |
| callback | typedef RpAtomicCallBack _func_RpAtomic_ptr_RpAtomic_ptr_void_ptr * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |
| sector | RpWorldSector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (unique, 0x100000af, 8) | 0x3c7b58 | INDIRECT@0x3c7b84, MULTIEQUAL@0x3c7b8c, MULTIEQUAL@0x3c7bb0 |
| local_60 | (unique, 0x100000c8, 8) | 0x3c7bb0 | INDIRECT@0x3c7bdc, MULTIEQUAL@0x3c7be4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3c7b8c | MULTIEQUAL@0x3c7b58 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3c7be4 | MULTIEQUAL@0x3c7bb0 |
| local_48 | (unique, 0x100000b7, 8) | 0x3c7b58 | INDIRECT@0x3c7b84, MULTIEQUAL@0x3c7b8c, MULTIEQUAL@0x3c7bb0 |
| local_48 | (unique, 0x100000d0, 8) | 0x3c7bb0 | INDIRECT@0x3c7bdc, MULTIEQUAL@0x3c7be4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3c7b8c | MULTIEQUAL@0x3c7b58 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3c7be4 | MULTIEQUAL@0x3c7bb0 |
| local_70 | (unique, 0x100000a6, 8) | 0x3c7b58 | INT_NOTEQUAL@0x3c7b54, PTRSUB@0x3c7b64, PTRSUB@0x3c7b6c, PTRADD@0x3c7b74, PTRSUB@0x3c7b... |
| local_70 | (unique, 0x100000bf, 8) | 0x3c7bb0 | INT_EQUAL@0x3c7bac, PTRSUB@0x3c7bbc, PTRSUB@0x3c7bc4, PTRADD@0x3c7bcc, PTRSUB@0x3c7bd0,... |
| local_70 | (stack, 0xffffffffffffff98, 8) | 0x3c7b8c | PTRSUB@0x3c7b90, STORE@0x3c7b9c |
| local_70 | (stack, 0xffffffffffffff98, 8) | 0x3c7be4 | PTRSUB@0x3c7be8, STORE@0x3c7bf4 |
| local_70 | (stack, 0xffffffffffffff98, 8) | 0x3c7c00 | PTRSUB@0x3c7c08, STORE@0x3c7c14 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 85

## Decompiler AST

Nodes: 205 | Edges: 204

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c7b20 | — |
| block_1 | BlockNode | B1 | 0x3c7b58 | — |
| block_2 | BlockNode | B2 | 0x3c7b64 | — |
| block_3 | BlockNode | B3 | 0x3c7b80 | — |
| block_4 | BlockNode | B4 | 0x3c7b8c | — |
| block_5 | BlockNode | B5 | 0x3c7ba4 | — |
| block_6 | BlockNode | B6 | 0x3c7bb0 | — |
| block_7 | BlockNode | B7 | 0x3c7bbc | — |
| block_8 | BlockNode | B8 | 0x3c7bd8 | — |
| block_9 | BlockNode | B9 | 0x3c7c00 | — |
| block_10 | BlockNode | B10 | 0x3c7be4 | — |
| block_11 | BlockNode | B11 | 0x3c7c18 | — |
| stmt_0 | StmtNode | assignment | 0x3c7b20 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c7b20 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c7b20 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c7b20 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c7b3c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c7b40 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3c7b48 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c7b48 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c7b48 | 8 |
| expr_17 | ExprNode | (unique, 0x10000066, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c7b48 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c7b54 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x100000a6, 8), (unique, 0x10000189, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c7b54 | 11 |
| expr_23 | ExprNode | (unique, 0x10000189, 8) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3c7b58 | 12 |
| expr_25 | ExprNode | None (ram, 0x3c7ba4, 1), (unique, 0x100000ae, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c7b58 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4040, 8), (unique, 0x10000179, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c7b58 | 14 |
| expr_29 | ExprNode | (unique, 0x100000af, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x3c7b58 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b7, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_32 | StmtNode | load | 0x3c7b64 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c7b64 | 17 |
| expr_35 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3c7b6c | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c7b6c | 19 |
| expr_39 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3c7b70 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c7b70 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3c7b74 | 22 |
| expr_45 | ExprNode | (unique, 0x10000191, 8) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c7b74 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c7b74 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c7b74 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x10000191, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3c7b78 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (register, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c7b78 | 27 |
| expr_55 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c7b7c | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3c7b7c | 29 |
| expr_59 | ExprNode | None (ram, 0x3c7b8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x3c7b84 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x3c7b84 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4048, 8), (const, 0x53, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c7b84 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100000a6, 8), (const, 0x53, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c7b84 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100000af, 8), (const, 0x53, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c7b84 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x100000b7, 8), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c7b88 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3c7b88 | 36 |
| expr_73 | ExprNode | None (ram, 0x3c7c00, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c7b8c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4048, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x3c7b8c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100000a6, 8), (stack, 0xfffffffffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x3c7b8c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100000af, 8), (stack, 0xfffffffffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x3c7b8c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x100000b7, 8), (stack, 0xfffffffffff... | — | — |
| stmt_82 | StmtNode | store | 0x3c7b90 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c7b90 | 42 |
| expr_85 | ExprNode | (unique, 0x10000110, 8) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3c7b9c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c7b9c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (stack, 0xffffffffffffff90, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c7ba0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000179, 8) (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3c7ba8 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c7ba8 | 47 |
| expr_95 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c7ba8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000086, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c7ba8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c7bac | 50 |
| expr_101 | ExprNode | (unique, 0x100000c7, 1) (unique, 0x100000bf, 8), (unique, 0x10000199, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c7bac | 51 |
| expr_103 | ExprNode | (unique, 0x10000199, 8) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x3c7bb0 | 52 |
| expr_105 | ExprNode | None (ram, 0x3c7c18, 1), (unique, 0x100000c7, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c7bb0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4040, 8), (unique, 0x10000181, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c7bb0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000af, 8), (stack, 0xffffffffffffffa0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c7bb0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000b7, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3c7bbc | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c7bbc | 57 |
| expr_115 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3c7bc4 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c7bc4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000128, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | store | 0x3c7bc8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c7bc8 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3c7bcc | 62 |
| expr_125 | ExprNode | (unique, 0x100001a1, 8) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c7bcc | 63 |
| expr_127 | ExprNode | (unique, 0x10000130, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c7bcc | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bf, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c7bcc | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (unique, 0x100001a1, 8) | — | — |
| stmt_132 | StmtNode | store | 0x3c7bd0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c7bd0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c7bd4 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x3c7bd4 | 69 |
| expr_139 | ExprNode | None (ram, 0x3c7be4, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | call | 0x3c7bdc | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_142 | StmtNode | assignment | 0x3c7bdc | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4048, 8), (const, 0x9b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c7bdc | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100000bf, 8), (const, 0x9b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c7bdc | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100000c8, 8), (const, 0x9b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c7bdc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x100000d0, 8), (const, 0x9b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c7be0 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x3c7be0 | 76 |
| expr_153 | ExprNode | None (ram, 0x3c7c00, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c7be4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4048, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x3c7be4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100000bf, 8), (stack, 0xfffffffffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x3c7be4 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100000c8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x3c7be4 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x100000d0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_162 | StmtNode | store | 0x3c7be8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c7be8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000148, 8) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | store | 0x3c7bf4 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c7bf4 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (stack, 0xffffffffffffff90, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c7bf8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000181, 8) (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c7c00 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x3c7c00 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | store | 0x3c7c08 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000158, 8), (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c7c08 | 89 |
| expr_179 | ExprNode | (unique, 0x10000158, 8) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | store | 0x3c7c14 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c7c14 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (stack, 0xffffffffffffff90, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c7c18 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c7c18 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | return | 0x3c7c30 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | return | 0x3c7c30 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c7b20 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x3c7b20 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x3c7b20 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x3c7b20 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 4 | 0x3c7b3c | (stack, 0xffffffffffffffa0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x3c7b40 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x3c7b48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 7 | 0x3c7b48 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 8 | 0x3c7b48 | (unique, 0x10000066, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3c7b48 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3c7b54 | (unique, 0x100000ae, 1) = int_notequal((unique, 0x100000a6, 8), (unique, 0x10000189, 8)) | (unique, 0x100000ae, 1) | (unique, 0x100000a6, 8), (unique, 0x10000189, 8) | inferred |
| 11 | 0x3c7b54 | (unique, 0x10000189, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x10000189, 8) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 12 | 0x3c7b58 | if ((unique, 0x100000ae, 1)) goto (ram, 0x3c7ba4, 1) |  | (ram, 0x3c7ba4, 1), (unique, 0x100000ae, 1) | inferred |
| 13 | 0x3c7b58 | (unique, 0x100000a6, 8) = phi((register, 0x4040, 8), (unique, 0x10000179, 8)) | (unique, 0x100000a6, 8) | (register, 0x4040, 8), (unique, 0x10000179, 8) | inferred |
| 14 | 0x3c7b58 | (unique, 0x100000af, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (unique, 0x100000af, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 15 | 0x3c7b58 | (unique, 0x100000b7, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x100000b7, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 16 | 0x3c7b64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 17 | 0x3c7b64 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3c7b6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 19 | 0x3c7b6c | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3c7b70 | *((unique, 0xc200, 8)) = (register, 0x8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x8, 8) | exact |
| 21 | 0x3c7b70 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3c7b74 | (unique, 0x10000191, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000191, 8) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 23 | 0x3c7b74 | (unique, 0x100000f8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3c7b74 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 25 | 0x3c7b74 | (register, 0x4000, 8) = cast((unique, 0x10000191, 8)) | (register, 0x4000, 8) | (unique, 0x10000191, 8) | inferred |
| 26 | 0x3c7b78 | *((unique, 0x10000108, 8)) = (register, 0x8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (register, 0x8, 8) | exact |
| 27 | 0x3c7b78 | (unique, 0x10000108, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3c7b7c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3c7b7c | if ((unique, 0x31600, 1)) goto (ram, 0x3c7b8c, 1) |  | (ram, 0x3c7b8c, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x3c7b84 | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 31 | 0x3c7b84 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4048, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4048, 8), (const, 0x53, 4) | inferred |
| 32 | 0x3c7b84 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100000a6, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100000a6, 8), (const, 0x53, 4) | inferred |
| 33 | 0x3c7b84 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x100000af, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100000af, 8), (const, 0x53, 4) | inferred |
| 34 | 0x3c7b84 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x100000b7, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x100000b7, 8), (const, 0x53, 4) | inferred |
| 35 | 0x3c7b88 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3c7b88 | if ((unique, 0x31600, 1)) goto (ram, 0x3c7c00, 1) |  | (ram, 0x3c7c00, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x3c7b8c | (stack, 0xffffffffffffff90, 8) = phi((register, 0x4048, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 38 | 0x3c7b8c | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x100000a6, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100000a6, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 39 | 0x3c7b8c | (stack, 0xffffffffffffffa0, 8) = phi((unique, 0x100000af, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100000af, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 40 | 0x3c7b8c | (stack, 0xffffffffffffffb8, 8) = phi((unique, 0x100000b7, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x100000b7, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 41 | 0x3c7b90 | *((unique, 0x10000110, 8)) = (stack, 0xffffffffffffff90, 8) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (stack, 0xfffffffffffff... | exact |
| 42 | 0x3c7b90 | (unique, 0x10000110, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3c7b9c | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffff98, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8) | exact |
| 44 | 0x3c7b9c | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff90, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8, 8) | inferred |
| 45 | 0x3c7ba0 | (unique, 0x10000179, 8) = copy((stack, 0xffffffffffffff90, 8)) | (unique, 0x10000179, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 46 | 0x3c7ba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 47 | 0x3c7ba8 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 48 | 0x3c7ba8 | (unique, 0x10000086, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3c7ba8 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3c7bac | (unique, 0x100000c7, 1) = int_equal((unique, 0x100000bf, 8), (unique, 0x10000199, 8)) | (unique, 0x100000c7, 1) | (unique, 0x100000bf, 8), (unique, 0x10000199, 8) | inferred |
| 51 | 0x3c7bac | (unique, 0x10000199, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x10000199, 8) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 52 | 0x3c7bb0 | if ((unique, 0x100000c7, 1)) goto (ram, 0x3c7c18, 1) |  | (ram, 0x3c7c18, 1), (unique, 0x100000c7, 1) | inferred |
| 53 | 0x3c7bb0 | (unique, 0x100000bf, 8) = phi((register, 0x4040, 8), (unique, 0x10000181, 8)) | (unique, 0x100000bf, 8) | (register, 0x4040, 8), (unique, 0x10000181, 8) | inferred |
| 54 | 0x3c7bb0 | (unique, 0x100000c8, 8) = phi((unique, 0x100000af, 8), (stack, 0xffffffffffffffa0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000af, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 55 | 0x3c7bb0 | (unique, 0x100000d0, 8) = phi((unique, 0x100000b7, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000b7, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 56 | 0x3c7bbc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 57 | 0x3c7bbc | (unique, 0x10000120, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 58 | 0x3c7bc4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 59 | 0x3c7bc4 | (unique, 0x10000128, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3c7bc8 | *((unique, 0xc200, 8)) = (register, 0x8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x8, 8) | exact |
| 61 | 0x3c7bc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 62 | 0x3c7bcc | (unique, 0x100001a1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001a1, 8) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 63 | 0x3c7bcc | (unique, 0x10000130, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 64 | 0x3c7bcc | (unique, 0xc200, 8) = ptradd((unique, 0x100000bf, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 65 | 0x3c7bcc | (register, 0x4000, 8) = cast((unique, 0x100001a1, 8)) | (register, 0x4000, 8) | (unique, 0x100001a1, 8) | inferred |
| 66 | 0x3c7bd0 | *((unique, 0x10000140, 8)) = (register, 0x8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x8, 8) | exact |
| 67 | 0x3c7bd0 | (unique, 0x10000140, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 68 | 0x3c7bd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x3c7bd4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c7be4, 1) |  | (ram, 0x3c7be4, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x3c7bdc | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 71 | 0x3c7bdc | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4048, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4048, 8), (const, 0x9b, 4) | inferred |
| 72 | 0x3c7bdc | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100000bf, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100000bf, 8), (const, 0x9b, 4) | inferred |
| 73 | 0x3c7bdc | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x100000c8, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100000c8, 8), (const, 0x9b, 4) | inferred |
| 74 | 0x3c7bdc | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x100000d0, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x100000d0, 8), (const, 0x9b, 4) | inferred |
| 75 | 0x3c7be0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x3c7be0 | if ((unique, 0x31600, 1)) goto (ram, 0x3c7c00, 1) |  | (ram, 0x3c7c00, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x3c7be4 | (stack, 0xffffffffffffff90, 8) = phi((register, 0x4048, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 78 | 0x3c7be4 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x100000bf, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100000bf, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 79 | 0x3c7be4 | (stack, 0xffffffffffffffa0, 8) = phi((unique, 0x100000c8, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100000c8, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 80 | 0x3c7be4 | (stack, 0xffffffffffffffb8, 8) = phi((unique, 0x100000d0, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x100000d0, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 81 | 0x3c7be8 | *((unique, 0x10000148, 8)) = (stack, 0xffffffffffffff90, 8) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (stack, 0xfffffffffffff... | exact |
| 82 | 0x3c7be8 | (unique, 0x10000148, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 83 | 0x3c7bf4 | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffff98, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8) | exact |
| 84 | 0x3c7bf4 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff90, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8, 8) | inferred |
| 85 | 0x3c7bf8 | (unique, 0x10000181, 8) = copy((stack, 0xffffffffffffff90, 8)) | (unique, 0x10000181, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 86 | 0x3c7c00 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 87 | 0x3c7c00 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 88 | 0x3c7c08 | *((unique, 0x10000158, 8)) = (stack, 0xffffffffffffff90, 8) |  | (const, 0x1b1, 4), (unique, 0x10000158, 8), (stack, 0xfffffffffffff... | exact |
| 89 | 0x3c7c08 | (unique, 0x10000158, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3c7c14 | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffff98, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8) | exact |
| 91 | 0x3c7c14 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff90, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8, 8) | inferred |
| 92 | 0x3c7c18 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x3c7c18 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x3c7c30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x3c7c30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7b20\n0x3c7b58"]
    BB1["Block 1\n0x3c7b58\n0x3c7b58"]
    BB2["Block 2\n0x3c7b64\n0x3c7b7c"]
    BB3["Block 3\n0x3c7b80\n0x3c7b88"]
    BB4["Block 4\n0x3c7b8c\n0x3c7ba0"]
    BB5["Block 5\n0x3c7ba4\n0x3c7bb0"]
    BB6["Block 6\n0x3c7bb0\n0x3c7bb0"]
    BB7["Block 7\n0x3c7bbc\n0x3c7bd4"]
    BB8["Block 8\n0x3c7bd8\n0x3c7be0"]
    BB9["Block 9\n0x3c7c00\n0x3c7c30"]
    BB10["Block 10\n0x3c7be4\n0x3c7bf8"]
    BB11["Block 11\n0x3c7c18\n0x3c7c30"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"fallthrough"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c7b20 | 0x3c7b58 | 0 | 1 |
| 1 | 0x3c7b58 | 0x3c7b58 | 2 | 2 |
| 2 | 0x3c7b64 | 0x3c7b7c | 1 | 2 |
| 3 | 0x3c7b80 | 0x3c7b88 | 1 | 2 |
| 4 | 0x3c7b8c | 0x3c7ba0 | 2 | 1 |
| 5 | 0x3c7ba4 | 0x3c7bb0 | 1 | 1 |
| 6 | 0x3c7bb0 | 0x3c7bb0 | 2 | 2 |
| 7 | 0x3c7bbc | 0x3c7bd4 | 1 | 2 |
| 8 | 0x3c7bd8 | 0x3c7be0 | 1 | 2 |
| 9 | 0x3c7c00 | 0x3c7c30 | 2 | 0 |
| 10 | 0x3c7be4 | 0x3c7bf8 | 2 | 1 |
| 11 | 0x3c7c18 | 0x3c7c30 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7b20\n0x3c7b5b"]
    BB1["Block 1\n0x3c7b5c\n0x3c7b63"]
    BB2["Block 2\n0x3c7b64\n0x3c7b7f"]
    BB3["Block 3\n0x3c7b80\n0x3c7b8b"]
    BB4["Block 4\n0x3c7b8c\n0x3c7ba3"]
    BB5["Block 5\n0x3c7ba4\n0x3c7bb3"]
    BB6["Block 6\n0x3c7bb4\n0x3c7bbb"]
    BB7["Block 7\n0x3c7bbc\n0x3c7bd7"]
    BB8["Block 8\n0x3c7bd8\n0x3c7be3"]
    BB9["Block 9\n0x3c7be4\n0x3c7bfb"]
    BB10["Block 10\n0x3c7bfc\n0x3c7bff"]
    BB11["Block 11\n0x3c7c00\n0x3c7c17"]
    BB12["Block 12\n0x3c7c18\n0x3c7c33"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c7b20 | 0x3c7b5b | 15 |
| 1 | 0x3c7b5c | 0x3c7b63 | 2 |
| 2 | 0x3c7b64 | 0x3c7b7f | 7 |
| 3 | 0x3c7b80 | 0x3c7b8b | 3 |
| 4 | 0x3c7b8c | 0x3c7ba3 | 6 |
| 5 | 0x3c7ba4 | 0x3c7bb3 | 4 |
| 6 | 0x3c7bb4 | 0x3c7bbb | 2 |
| 7 | 0x3c7bbc | 0x3c7bd7 | 7 |
| 8 | 0x3c7bd8 | 0x3c7be3 | 3 |
| 9 | 0x3c7be4 | 0x3c7bfb | 6 |
| 10 | 0x3c7bfc | 0x3c7bff | 1 |
| 11 | 0x3c7c00 | 0x3c7c17 | 6 |
| 12 | 0x3c7c18 | 0x3c7c33 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 1 | 9 |
| 7 | 10 |
| 6 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sector | RpWorldSector * |
| parameter | callback | typedef RpAtomicCallBack _func_RpAtom... |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000108, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000158, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldSectorForAllAtomics["RpWorldSectorForAllAtomics"]
    None_callee[""]
    RpWorldSectorForAllAtomics --->|"indirect"| None_callee
    None_callee[""]
    RpWorldSectorForAllAtomics --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3c7b84` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3c7bdc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b538` | — | — | INDIRECTION | No | Yes |
| `0x899ef0` | — | — | DATA | No | Yes |
