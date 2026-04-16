# Function: `RpWorldSectorForAllLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c7ce0` |
| **Signature** | `RpWorldSector * RpWorldSectorForAllLights(RpWorldSector * sector, RpLightCallBack callback, void * data)` |
| **Return Type** | `RpWorldSector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x3c7ce0` .. `0x3c7de3` |

## Function Metadata

**Comment:**

baworobj.cpp:2737
DWARF DIE: 1d142e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c7ce0
 * Signature: RpWorldSector * RpWorldSectorForAllLights(RpWorldSector * sector, RpLightCallBack callback, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: RpWorldSectorGetWorld @ 0x319510 | (global)
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RpWorldSector * | RpWorldSector
 * TYPE: typedef RpLightCallBack _func_RpLight_ptr_RpLight_ptr_void_ptr * | typedef RpLightCallBack _func_RpLight_ptr_RpLight_ptr_void_ptr
 * TYPE: void * | void
 * TYPE: undefined8 | undefined8
 * TYPE: RpWorld * | RpWorld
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
 * TYPE: RpLight * | RpLight
 */

/* baworobj.cpp:2737
   DWARF DIE: 1d142e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorldSector * RpWorldSectorForAllLights(RpWorldSector *sector,RpLightCallBack callback,void *data)

{
  RwLLLink *pRVar1;
  RwLLLink *pRVar2;
  RpLight *pRVar3;
  RpWorld *pRVar4;
  RwLLLink local_70;
  ulonglong local_60;
  ulonglong local_48;
  
                    /* Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RpWorld * world@[???]
                       Unresolved local var: RpLightTie dummyTie@[???] */
  local_48 = 0;
  local_60 = 0;
  pRVar2 = (sector->lightsInWorldSector).link.next;
  pRVar1 = local_70.prev;
  while (local_70.prev = pRVar2, local_70.prev != &(sector->lightsInWorldSector).link) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpLightTie * lightTie@[???] */
    local_70.next = (local_70.prev)->next;
    (local_70.prev)->next->prev = &local_70;
    (local_70.prev)->next = &local_70;
    if (((RpLight *)local_70.prev[1].next != (RpLight *)0x0) &&
       (pRVar3 = (*callback)((RpLight *)local_70.prev[1].next,data), pRVar3 == (RpLight *)0x0))
    goto LAB_003c7db8;
    (local_70.prev)->next = local_70.next;
    (local_70.next)->prev = local_70.prev;
    pRVar2 = local_70.next;
    pRVar1 = local_70.prev;
  }
  local_70.prev = pRVar1;
  pRVar4 = RpWorldSectorGetWorld(sector);
  if (pRVar4 != (RpWorld *)0x0) {
    local_70.prev = (pRVar4->directionalLightList).link.next;
    while (local_70.prev != &(pRVar4->directionalLightList).link) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RpLight * light@[???] */
      local_70.next = (local_70.prev)->next;
      (local_70.prev)->next->prev = &local_70;
      (local_70.prev)->next = &local_70;
      pRVar3 = (*callback)((RpLight *)(local_70.prev + -5),data);
      if (pRVar3 == (RpLight *)0x0) {
LAB_003c7db8:
        (local_70.prev)->next = local_70.next;
        (local_70.next)->prev = local_70.prev;
        return sector;
      }
      (local_70.prev)->next = local_70.next;
      (local_70.next)->prev = local_70.prev;
      local_70.prev = local_70.next;
    }
  }
  return sector;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c7ce0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3c7ce0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c7ce0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c7ce0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c7ce4` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x3c7cfc` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x3c7d04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 7 | `0x3c7d04` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3c7d04` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3c7d04` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3c7d10` | **INT_NOTEQUAL** | `(unique, 0x100000b7, 1)` | `(unique, 0x100000af, 8), (unique, 0x100001c9, 8)` | Integer inequality comparison (!=) |
| 11 | `0x3c7d10` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x3c7d14` | **CBRANCH** | `` | `(ram, 0x3c7d5c, 1), (unique, 0x100000b7, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3c7d14` | **MULTIEQUAL** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000199, 8), (unique, 0x100001a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3c7d14` | **MULTIEQUAL** | `(unique, 0x100000b8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3c7d14` | **MULTIEQUAL** | `(unique, 0x100000c0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3c7d14` | **MULTIEQUAL** | `(unique, 0x100000c8, 8)` | `(unique, 0x100001b1, 8), (unique, 0x100001b9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3c7d14` | **MULTIEQUAL** | `(unique, 0x100000d0, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3c7d14` | **COPY** | `(unique, 0x10000199, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 19 | `0x3c7d14` | **COPY** | `(unique, 0x100000af, 8)` | `(unique, 0x100001a9, 8)` | Direct copy/assignment of a value |
| 20 | `0x3c7d14` | **COPY** | `(unique, 0x100001b1, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 21 | `0x3c7d1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 22 | `0x3c7d1c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3c7d24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 24 | `0x3c7d24` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3c7d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x8, 8)` | Store value to memory address |
| 26 | `0x3c7d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3c7d2c` | **LOAD** | `(unique, 0x100001d1, 8)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 28 | `0x3c7d2c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3c7d2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000af, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3c7d2c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001d1, 8)` | Type cast without changing bit representation |
| 31 | `0x3c7d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x8, 8)` | Store value to memory address |
| 32 | `0x3c7d30` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3c7d34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x3c7d34` | **CBRANCH** | `` | `(ram, 0x3c7d44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3c7d3c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x3c7d3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4048, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3c7d3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100000af, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3c7d3c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100000c0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3c7d3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100000b8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3c7d40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x3c7d40` | **CBRANCH** | `` | `(ram, 0x3c7db8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3c7d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3c7d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100000af, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3c7d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100000c0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3c7d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100000b8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3c7d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 47 | `0x3c7d48` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3c7d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8)` | Store value to memory address |
| 49 | `0x3c7d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3c7d58` | **COPY** | `(unique, 0x10000191, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 51 | `0x3c7d58` | **COPY** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000191, 8)` | Direct copy/assignment of a value |
| 52 | `0x3c7d58` | **COPY** | `(unique, 0x100001b9, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 53 | `0x3c7d60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319510, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x3c7d60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100000d0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3c7d60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000189, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3c7d60` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100000c0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3c7d60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100000b8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3c7d60` | **COPY** | `(unique, 0x10000189, 8)` | `(unique, 0x100000c8, 8)` | Direct copy/assignment of a value |
| 59 | `0x3c7d68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x3c7d68` | **CBRANCH** | `` | `(ram, 0x3c7dc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3c7d6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 62 | `0x3c7d6c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3c7d6c` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3c7d6c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3c7d70` | **INT_NOTEQUAL** | `(unique, 0x100000e0, 1)` | `(unique, 0x100000d8, 8), (unique, 0x100001d9, 8)` | Integer inequality comparison (!=) |
| 66 | `0x3c7d70` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x3c7d74` | **CBRANCH** | `` | `(ram, 0x3c7dc8, 1), (unique, 0x100000e0, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3c7d74` | **MULTIEQUAL** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (unique, 0x100001c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3c7d74` | **MULTIEQUAL** | `(unique, 0x100000e1, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3c7d74` | **MULTIEQUAL** | `(unique, 0x100000e9, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3c7d7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 72 | `0x3c7d7c` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3c7d88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 74 | `0x3c7d88` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3c7d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x8, 8)` | Store value to memory address |
| 76 | `0x3c7d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3c7d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (register, 0x8, 8)` | Store value to memory address |
| 78 | `0x3c7d90` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3c7d90` | **PTRADD** | `(unique, 0x100001e1, 8)` | `(unique, 0x100000d8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 80 | `0x3c7d90` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001e1, 8)` | Type cast without changing bit representation |
| 81 | `0x3c7d94` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 82 | `0x3c7d94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3c7d94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100000d8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3c7d94` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100000e1, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3c7d94` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x100000e9, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3c7d98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x3c7d98` | **CBRANCH** | `` | `(ram, 0x3c7db8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3c7da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 89 | `0x3c7da0` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3c7dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8)` | Store value to memory address |
| 91 | `0x3c7dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3c7db0` | **COPY** | `(unique, 0x100001c1, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 93 | `0x3c7db8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3c7db8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3c7dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 96 | `0x3c7dbc` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3c7dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8)` | Store value to memory address |
| 98 | `0x3c7dc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3c7dc8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 100 | `0x3c7dc8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 101 | `0x3c7de0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 102 | `0x3c7de0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x100000c8, 8) | ? | — | 566 | 593 | 27 |
| pRVar1 | (unique, 0x100001b1, 8) | ? | — | 566 | 598 | 32 |
| pRVar1 | (unique, 0x100001b9, 8) | ? | — | 566 | 599 | 33 |
| sector | (register, 0x4000, 8) | ? | — | 106 | 591 | 485 |
| callback | (register, 0x4008, 8) | ? | — | 74 | 142 | 68 |
| data | (register, 0x4010, 8) | ? | — | 74 | 142 | 68 |
| local_48 | (unique, 0x100000b8, 8) | ? | — | 469 | 564 | 95 |
| local_48 | (unique, 0x100000e9, 8) | ? | — | 471 | 571 | 100 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5 | 564 | 559 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 469 | 475 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 475 | 564 | 89 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 470 | 571 | 101 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 471 | 571 | 100 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 106 | 557 | 451 |
| local_70 | (unique, 0x100000af, 8) | ? | — | 46 | 597 | 551 |
| local_70 | (unique, 0x100000d8, 8) | ? | — | 116 | 584 | 468 |
| local_70 | (unique, 0x10000189, 8) | ? | — | 452 | 593 | 141 |
| local_70 | (unique, 0x100001c1, 8) | ? | — | 568 | 600 | 32 |
| local_70 | (register, 0x4000, 8) | ? | — | 111 | 568 | 457 |
| local_70 | (stack, 0xffffffffffffff98, 8) | ? | — | 598 | 598 | 0 |
| local_70 | (stack, 0xffffffffffffff98, 8) | ? | — | 451 | 457 | 6 |
| local_70 | (stack, 0xffffffffffffff98, 8) | ? | — | 101 | 599 | 498 |
| local_70 | (stack, 0xffffffffffffff98, 8) | ? | — | 452 | 452 | 0 |
| local_70 | (stack, 0xffffffffffffff98, 8) | ? | — | 169 | 585 | 416 |
| local_70 | (stack, 0xffffffffffffff98, 8) | ? | — | 218 | 587 | 369 |
| pRVar2 | (unique, 0x10000199, 8) | ? | — | 562 | 595 | 33 |
| pRVar2 | (unique, 0x100001a1, 8) | ? | — | 562 | 596 | 34 |
| pRVar2 | (unique, 0x100001a9, 8) | ? | — | 562 | 597 | 35 |
| local_60 | (unique, 0x100000c0, 8) | ? | — | 460 | 565 | 105 |
| local_60 | (unique, 0x100000e1, 8) | ? | — | 462 | 570 | 108 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 36 | 565 | 529 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 460 | 466 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 466 | 565 | 99 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 461 | 570 | 109 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 462 | 570 | 108 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 74 | 75 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 142 | 143 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sector | RpWorldSector * | 1 |
| callback | typedef RpLightCallBack _func_RpLight_ptr_RpLight_ptr_void_ptr * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sector | RpWorldSector * | (register, 0x4000, 8) |
| pRVar4 | RpWorld * | (register, 0x4000, 8) |
| local_70 | /DWARF/batypes.h/RwLLLink pack() Structure RwLLLink {    0   RwLLLink *   8   next   ""    8   RwLLLink *   8   prev   "" } Length: 16 Alignment: 8  | (register, 0x4000, 8) |
| pRVar3 | RpLight * | (register, 0x4000, 8) |
| pRVar3 | RpLight * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x100000c8, 8) | 0x3c7d14 | COPY@0x3c7d60 |
| local_48 | (unique, 0x100000b8, 8) | 0x3c7d14 | INDIRECT@0x3c7d3c, MULTIEQUAL@0x3c7d44, INDIRECT@0x3c7d60 |
| local_48 | (unique, 0x100000e9, 8) | 0x3c7d74 | INDIRECT@0x3c7d94 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3c7d44 | MULTIEQUAL@0x3c7d14 |
| local_70 | (unique, 0x100000d8, 8) | 0x3c7d74 | INT_NOTEQUAL@0x3c7d70, PTRSUB@0x3c7d7c, PTRSUB@0x3c7d88, PTRADD@0x3c7d90, PTRSUB@0x3c7d... |
| local_70 | (stack, 0xffffffffffffff98, 8) | 0x3c7d44 | PTRSUB@0x3c7d48, STORE@0x3c7d54, COPY@0x3c7d58 |
| local_70 | (stack, 0xffffffffffffff98, 8) | 0x3c7db8 | PTRSUB@0x3c7dbc, STORE@0x3c7dc4 |
| pRVar2 | (unique, 0x100001a9, 8) | 0x3c7d14 | COPY@0x3c7d14 |
| local_60 | (unique, 0x100000c0, 8) | 0x3c7d14 | INDIRECT@0x3c7d3c, MULTIEQUAL@0x3c7d44, INDIRECT@0x3c7d60 |
| local_60 | (unique, 0x100000e1, 8) | 0x3c7d74 | INDIRECT@0x3c7d94 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3c7d44 | MULTIEQUAL@0x3c7d14 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 96

## Decompiler AST

Nodes: 219 | Edges: 218

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c7ce0 | — |
| block_1 | BlockNode | B1 | 0x3c7d14 | — |
| block_2 | BlockNode | B2 | 0x3c7d1c | — |
| block_3 | BlockNode | B3 | 0x3c7d38 | — |
| block_4 | BlockNode | B4 | 0x3c7d44 | — |
| block_5 | BlockNode | B5 | 0x3c7d5c | — |
| block_6 | BlockNode | B6 | 0x3c7d6c | — |
| block_7 | BlockNode | B7 | 0x3c7d74 | — |
| block_8 | BlockNode | B8 | 0x3c7d7c | — |
| block_9 | BlockNode | B9 | 0x3c7db8 | — |
| block_10 | BlockNode | B10 | 0x3c7d9c | — |
| block_11 | BlockNode | B11 | 0x3c7dc8 | — |
| stmt_0 | StmtNode | assignment | 0x3c7ce0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c7ce0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c7ce0 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c7ce0 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c7ce4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c7cfc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3c7d04 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c7d04 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c7d04 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006f, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c7d04 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c7d10 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b7, 1) (unique, 0x100000af, 8), (unique, 0x100001c9, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c7d10 | 11 |
| expr_23 | ExprNode | (unique, 0x100001c9, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3c7d14 | 12 |
| expr_25 | ExprNode | None (ram, 0x3c7d5c, 1), (unique, 0x100000b7, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c7d14 | 13 |
| expr_27 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000199, 8), (unique, 0x100001a1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c7d14 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x3c7d14 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x3c7d14 | 16 |
| expr_33 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100001b1, 8), (unique, 0x100001b9, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c7d14 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d0, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xfffffffffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x3c7d14 | 18 |
| expr_37 | ExprNode | (unique, 0x10000199, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c7d14 | 19 |
| expr_39 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c7d14 | 20 |
| expr_41 | ExprNode | (unique, 0x100001b1, 8) (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3c7d1c | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c7d1c | 22 |
| expr_45 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3c7d24 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c7d24 | 24 |
| expr_49 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3c7d28 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c7d28 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3c7d2c | 27 |
| expr_55 | ExprNode | (unique, 0x100001d1, 8) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c7d2c | 28 |
| expr_57 | ExprNode | (unique, 0x10000111, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c7d2c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000af, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c7d2c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x100001d1, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3c7d30 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c7d30 | 32 |
| expr_65 | ExprNode | (unique, 0x10000121, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c7d34 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3c7d34 | 34 |
| expr_69 | ExprNode | None (ram, 0x3c7d44, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x3c7d3c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_72 | StmtNode | assignment | 0x3c7d3c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4048, 8), (const, 0x4a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c7d3c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100000af, 8), (const, 0x4a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c7d3c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100000c0, 8), (const, 0x4a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c7d3c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x100000b8, 8), (const, 0x4a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c7d40 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x3c7d40 | 41 |
| expr_83 | ExprNode | None (ram, 0x3c7db8, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c7d44 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4048, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x3c7d44 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100000af, 8), (stack, 0xfffffffffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x3c7d44 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100000c0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x3c7d44 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x100000b8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_92 | StmtNode | store | 0x3c7d48 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c7d48 | 47 |
| expr_95 | ExprNode | (unique, 0x10000129, 8) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x3c7d54 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c7d54 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (stack, 0xffffffffffffff90, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c7d58 | 50 |
| expr_101 | ExprNode | (unique, 0x10000191, 8) (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c7d58 | 51 |
| expr_103 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000191, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c7d58 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b9, 8) (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_106 | StmtNode | call | 0x3c7d60 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x319510, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c7d60 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x100000d0, 8), (const, 0x6a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c7d60 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000189, 8), (const, 0x6a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c7d60 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100000c0, 8), (const, 0x6a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c7d60 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x100000b8, 8), (const, 0x6a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c7d60 | 58 |
| expr_117 | ExprNode | (unique, 0x10000189, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c7d68 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x3c7d68 | 60 |
| expr_121 | ExprNode | None (ram, 0x3c7dc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | load | 0x3c7d6c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c7d6c | 62 |
| expr_125 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c7d6c | 63 |
| expr_127 | ExprNode | (unique, 0x1000008f, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c7d6c | 64 |
| expr_129 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c7d70 | 65 |
| expr_131 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x100000d8, 8), (unique, 0x100001d9, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c7d70 | 66 |
| expr_133 | ExprNode | (unique, 0x100001d9, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x3c7d74 | 67 |
| expr_135 | ExprNode | None (ram, 0x3c7dc8, 1), (unique, 0x100000e0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c7d74 | 68 |
| expr_137 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (unique, 0x100001c1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c7d74 | 69 |
| expr_139 | ExprNode | (unique, 0x100000e1, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x3c7d74 | 70 |
| expr_141 | ExprNode | (unique, 0x100000e9, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_142 | StmtNode | load | 0x3c7d7c | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c7d7c | 72 |
| expr_145 | ExprNode | (unique, 0x10000139, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3c7d88 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000141, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c7d88 | 74 |
| expr_149 | ExprNode | (unique, 0x10000141, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | store | 0x3c7d8c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c7d8c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | store | 0x3c7d90 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (register, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c7d90 | 78 |
| expr_157 | ExprNode | (unique, 0x10000149, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c7d90 | 79 |
| expr_159 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100000d8, 8), (const, 0xfffffffffffffffb, ... | — | — |
| stmt_160 | StmtNode | assignment | 0x3c7d90 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e1, 8) | — | — |
| stmt_162 | StmtNode | call | 0x3c7d94 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_164 | StmtNode | assignment | 0x3c7d94 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4040, 8), (const, 0x8e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c7d94 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100000d8, 8), (const, 0x8e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c7d94 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100000e1, 8), (const, 0x8e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c7d94 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x100000e9, 8), (const, 0x8e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c7d98 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x3c7d98 | 87 |
| expr_175 | ExprNode | None (ram, 0x3c7db8, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | store | 0x3c7da0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c7da0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000159, 8) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | store | 0x3c7dac | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c7dac | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (stack, 0xffffffffffffff90, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c7db0 | 92 |
| expr_185 | ExprNode | (unique, 0x100001c1, 8) (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c7db8 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x3c7db8 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | store | 0x3c7dbc | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000169, 8), (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c7dbc | 96 |
| expr_193 | ExprNode | (unique, 0x10000169, 8) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | store | 0x3c7dc4 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c7dc4 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (stack, 0xffffffffffffff90, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c7dc8 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c7dc8 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | return | 0x3c7de0 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | return | 0x3c7de0 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c7ce0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x3c7ce0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x3c7ce0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x3c7ce0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 4 | 0x3c7ce4 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x3c7cfc | (stack, 0xffffffffffffffa0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x3c7d04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 7 | 0x3c7d04 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 8 | 0x3c7d04 | (unique, 0x1000006f, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3c7d04 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3c7d10 | (unique, 0x100000b7, 1) = int_notequal((unique, 0x100000af, 8), (unique, 0x100001c9, 8)) | (unique, 0x100000b7, 1) | (unique, 0x100000af, 8), (unique, 0x100001c9, 8) | inferred |
| 11 | 0x3c7d10 | (unique, 0x100001c9, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x100001c9, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 12 | 0x3c7d14 | if ((unique, 0x100000b7, 1)) goto (ram, 0x3c7d5c, 1) |  | (ram, 0x3c7d5c, 1), (unique, 0x100000b7, 1) | inferred |
| 13 | 0x3c7d14 | (unique, 0x100001a9, 8) = phi((unique, 0x10000199, 8), (unique, 0x100001a1, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000199, 8), (unique, 0x100001a1, 8) | inferred |
| 14 | 0x3c7d14 | (unique, 0x100000b8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x100000b8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 15 | 0x3c7d14 | (unique, 0x100000c0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (unique, 0x100000c0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 16 | 0x3c7d14 | (unique, 0x100000c8, 8) = phi((unique, 0x100001b1, 8), (unique, 0x100001b9, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100001b1, 8), (unique, 0x100001b9, 8) | inferred |
| 17 | 0x3c7d14 | (unique, 0x100000d0, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (unique, 0x100000d0, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 18 | 0x3c7d14 | (unique, 0x10000199, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000199, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x3c7d14 | (unique, 0x100000af, 8) = copy((unique, 0x100001a9, 8)) | (unique, 0x100000af, 8) | (unique, 0x100001a9, 8) | inferred |
| 20 | 0x3c7d14 | (unique, 0x100001b1, 8) = copy((stack, 0xffffffffffffff98, 8)) | (unique, 0x100001b1, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 21 | 0x3c7d1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 22 | 0x3c7d1c | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3c7d24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 24 | 0x3c7d24 | (unique, 0x10000109, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3c7d28 | *((unique, 0xc200, 8)) = (register, 0x8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x8, 8) | exact |
| 26 | 0x3c7d28 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 27 | 0x3c7d2c | (unique, 0x100001d1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d1, 8) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 28 | 0x3c7d2c | (unique, 0x10000111, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3c7d2c | (unique, 0xc200, 8) = ptradd((unique, 0x100000af, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000af, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x3c7d2c | (register, 0x4000, 8) = cast((unique, 0x100001d1, 8)) | (register, 0x4000, 8) | (unique, 0x100001d1, 8) | inferred |
| 31 | 0x3c7d30 | *((unique, 0x10000121, 8)) = (register, 0x8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x8, 8) | exact |
| 32 | 0x3c7d30 | (unique, 0x10000121, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3c7d34 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3c7d34 | if ((unique, 0x31600, 1)) goto (ram, 0x3c7d44, 1) |  | (ram, 0x3c7d44, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x3c7d3c | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 36 | 0x3c7d3c | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4048, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4048, 8), (const, 0x4a, 4) | inferred |
| 37 | 0x3c7d3c | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100000af, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100000af, 8), (const, 0x4a, 4) | inferred |
| 38 | 0x3c7d3c | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x100000c0, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100000c0, 8), (const, 0x4a, 4) | inferred |
| 39 | 0x3c7d3c | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x100000b8, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x100000b8, 8), (const, 0x4a, 4) | inferred |
| 40 | 0x3c7d40 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3c7d40 | if ((unique, 0x31600, 1)) goto (ram, 0x3c7db8, 1) |  | (ram, 0x3c7db8, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x3c7d44 | (stack, 0xffffffffffffff90, 8) = phi((register, 0x4048, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 43 | 0x3c7d44 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x100000af, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100000af, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 44 | 0x3c7d44 | (stack, 0xffffffffffffffa0, 8) = phi((unique, 0x100000c0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100000c0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 45 | 0x3c7d44 | (stack, 0xffffffffffffffb8, 8) = phi((unique, 0x100000b8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x100000b8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 46 | 0x3c7d48 | *((unique, 0x10000129, 8)) = (stack, 0xffffffffffffff90, 8) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (stack, 0xfffffffffffff... | exact |
| 47 | 0x3c7d48 | (unique, 0x10000129, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3c7d54 | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffff98, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8) | exact |
| 49 | 0x3c7d54 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff90, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8, 8) | inferred |
| 50 | 0x3c7d58 | (unique, 0x10000191, 8) = copy((stack, 0xffffffffffffff90, 8)) | (unique, 0x10000191, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 51 | 0x3c7d58 | (unique, 0x100001a1, 8) = copy((unique, 0x10000191, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000191, 8) | inferred |
| 52 | 0x3c7d58 | (unique, 0x100001b9, 8) = copy((stack, 0xffffffffffffff98, 8)) | (unique, 0x100001b9, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 53 | 0x3c7d60 | (register, 0x4000, 8) = (ram, 0x319510, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x319510, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x3c7d60 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x100000d0, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100000d0, 8), (const, 0x6a, 4) | inferred |
| 55 | 0x3c7d60 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000189, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000189, 8), (const, 0x6a, 4) | inferred |
| 56 | 0x3c7d60 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x100000c0, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100000c0, 8), (const, 0x6a, 4) | inferred |
| 57 | 0x3c7d60 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x100000b8, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x100000b8, 8), (const, 0x6a, 4) | inferred |
| 58 | 0x3c7d60 | (unique, 0x10000189, 8) = copy((unique, 0x100000c8, 8)) | (unique, 0x10000189, 8) | (unique, 0x100000c8, 8) | inferred |
| 59 | 0x3c7d68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3c7d68 | if ((unique, 0x31600, 1)) goto (ram, 0x3c7dc8, 1) |  | (ram, 0x3c7dc8, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x3c7d6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 62 | 0x3c7d6c | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 63 | 0x3c7d6c | (unique, 0x1000008f, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 64 | 0x3c7d6c | (unique, 0x100000f9, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3c7d70 | (unique, 0x100000e0, 1) = int_notequal((unique, 0x100000d8, 8), (unique, 0x100001d9, 8)) | (unique, 0x100000e0, 1) | (unique, 0x100000d8, 8), (unique, 0x100001d9, 8) | inferred |
| 66 | 0x3c7d70 | (unique, 0x100001d9, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x100001d9, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 67 | 0x3c7d74 | if ((unique, 0x100000e0, 1)) goto (ram, 0x3c7dc8, 1) |  | (ram, 0x3c7dc8, 1), (unique, 0x100000e0, 1) | inferred |
| 68 | 0x3c7d74 | (unique, 0x100000d8, 8) = phi((register, 0x4000, 8), (unique, 0x100001c1, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (unique, 0x100001c1, 8) | inferred |
| 69 | 0x3c7d74 | (unique, 0x100000e1, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (unique, 0x100000e1, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 70 | 0x3c7d74 | (unique, 0x100000e9, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x100000e9, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 71 | 0x3c7d7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 72 | 0x3c7d7c | (unique, 0x10000139, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3c7d88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 74 | 0x3c7d88 | (unique, 0x10000141, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3c7d8c | *((unique, 0xc200, 8)) = (register, 0x8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x8, 8) | exact |
| 76 | 0x3c7d8c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 77 | 0x3c7d90 | *((unique, 0x10000149, 8)) = (register, 0x8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (register, 0x8, 8) | exact |
| 78 | 0x3c7d90 | (unique, 0x10000149, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3c7d90 | (unique, 0x100001e1, 8) = ptradd((unique, 0x100000d8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x10, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100000d8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x... | inferred |
| 80 | 0x3c7d90 | (register, 0x4000, 8) = cast((unique, 0x100001e1, 8)) | (register, 0x4000, 8) | (unique, 0x100001e1, 8) | inferred |
| 81 | 0x3c7d94 | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 82 | 0x3c7d94 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4040, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4040, 8), (const, 0x8e, 4) | inferred |
| 83 | 0x3c7d94 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100000d8, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100000d8, 8), (const, 0x8e, 4) | inferred |
| 84 | 0x3c7d94 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x100000e1, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100000e1, 8), (const, 0x8e, 4) | inferred |
| 85 | 0x3c7d94 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x100000e9, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x100000e9, 8), (const, 0x8e, 4) | inferred |
| 86 | 0x3c7d98 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3c7d98 | if ((unique, 0x31600, 1)) goto (ram, 0x3c7db8, 1) |  | (ram, 0x3c7db8, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x3c7da0 | *((unique, 0x10000159, 8)) = (stack, 0xffffffffffffff90, 8) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (stack, 0xfffffffffffff... | exact |
| 89 | 0x3c7da0 | (unique, 0x10000159, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3c7dac | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffff98, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8) | exact |
| 91 | 0x3c7dac | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff90, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8, 8) | inferred |
| 92 | 0x3c7db0 | (unique, 0x100001c1, 8) = copy((stack, 0xffffffffffffff90, 8)) | (unique, 0x100001c1, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 93 | 0x3c7db8 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 94 | 0x3c7db8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 95 | 0x3c7dbc | *((unique, 0x10000169, 8)) = (stack, 0xffffffffffffff90, 8) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (stack, 0xfffffffffffff... | exact |
| 96 | 0x3c7dbc | (unique, 0x10000169, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 97 | 0x3c7dc4 | *((unique, 0xc200, 8)) = (stack, 0xffffffffffffff98, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff98, 8) | exact |
| 98 | 0x3c7dc4 | (unique, 0xc200, 8) = ptrsub((stack, 0xffffffffffffff90, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8, 8) | inferred |
| 99 | 0x3c7dc8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x3c7dc8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x3c7de0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x3c7de0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x3c7ce0\n0x3c7d14"]
    BB1["Block 1\n0x3c7d14\n0x3c7d14"]
    BB2["Block 2\n0x3c7d1c\n0x3c7d34"]
    BB3["Block 3\n0x3c7d38\n0x3c7d40"]
    BB4["Block 4\n0x3c7d44\n0x3c7d58"]
    BB5["Block 5\n0x3c7d5c\n0x3c7d68"]
    BB6["Block 6\n0x3c7d6c\n0x3c7d74"]
    BB7["Block 7\n0x3c7d74\n0x3c7d74"]
    BB8["Block 8\n0x3c7d7c\n0x3c7d98"]
    BB9["Block 9\n0x3c7db8\n0x3c7de0"]
    BB10["Block 10\n0x3c7d9c\n0x3c7db0"]
    BB11["Block 11\n0x3c7dc8\n0x3c7de0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"fallthrough"| BB1
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c7ce0 | 0x3c7d14 | 0 | 1 |
| 1 | 0x3c7d14 | 0x3c7d14 | 2 | 2 |
| 2 | 0x3c7d1c | 0x3c7d34 | 1 | 2 |
| 3 | 0x3c7d38 | 0x3c7d40 | 1 | 2 |
| 4 | 0x3c7d44 | 0x3c7d58 | 2 | 1 |
| 5 | 0x3c7d5c | 0x3c7d68 | 1 | 2 |
| 6 | 0x3c7d6c | 0x3c7d74 | 1 | 1 |
| 7 | 0x3c7d74 | 0x3c7d74 | 2 | 2 |
| 8 | 0x3c7d7c | 0x3c7d98 | 1 | 2 |
| 9 | 0x3c7db8 | 0x3c7de0 | 2 | 0 |
| 10 | 0x3c7d9c | 0x3c7db0 | 1 | 1 |
| 11 | 0x3c7dc8 | 0x3c7de0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7ce0\n0x3c7d17"]
    BB1["Block 1\n0x3c7d18\n0x3c7d1b"]
    BB2["Block 2\n0x3c7d1c\n0x3c7d37"]
    BB3["Block 3\n0x3c7d38\n0x3c7d43"]
    BB4["Block 4\n0x3c7d44\n0x3c7d5b"]
    BB5["Block 5\n0x3c7d5c\n0x3c7d6b"]
    BB6["Block 6\n0x3c7d6c\n0x3c7d77"]
    BB7["Block 7\n0x3c7d78\n0x3c7d7b"]
    BB8["Block 8\n0x3c7d7c\n0x3c7d9b"]
    BB9["Block 9\n0x3c7d9c\n0x3c7db3"]
    BB10["Block 10\n0x3c7db4\n0x3c7db7"]
    BB11["Block 11\n0x3c7db8\n0x3c7dc7"]
    BB12["Block 12\n0x3c7dc8\n0x3c7de3"]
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
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c7ce0 | 0x3c7d17 | 14 |
| 1 | 0x3c7d18 | 0x3c7d1b | 1 |
| 2 | 0x3c7d1c | 0x3c7d37 | 7 |
| 3 | 0x3c7d38 | 0x3c7d43 | 3 |
| 4 | 0x3c7d44 | 0x3c7d5b | 6 |
| 5 | 0x3c7d5c | 0x3c7d6b | 4 |
| 6 | 0x3c7d6c | 0x3c7d77 | 3 |
| 7 | 0x3c7d78 | 0x3c7d7b | 1 |
| 8 | 0x3c7d7c | 0x3c7d9b | 8 |
| 9 | 0x3c7d9c | 0x3c7db3 | 6 |
| 10 | 0x3c7db4 | 0x3c7db7 | 1 |
| 11 | 0x3c7db8 | 0x3c7dc7 | 4 |
| 12 | 0x3c7dc8 | 0x3c7de3 | 7 |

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
| 8 | 10 |
| 5 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sector | RpWorldSector * |
| parameter | callback | typedef RpLightCallBack _func_RpLight... |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x319510, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000169, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldSectorForAllLights["RpWorldSectorForAllLights"]
    None_callee[""]
    RpWorldSectorForAllLights --->|"indirect"| None_callee
    RpWorldSectorGetWorld_callee["RpWorldSectorGetWorld"]
    RpWorldSectorForAllLights -->|"call"| RpWorldSectorGetWorld_callee
    None_callee[""]
    RpWorldSectorForAllLights --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3c7d3c` | Yes | No |  |
| `RpWorldSectorGetWorld` | `—` | `0x319510` | `0x3c7d60` | No | Yes | RpWorldSectorGetWorld |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3c7d94` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b548` | — | — | INDIRECTION | No | Yes |
| `0x899f40` | — | — | DATA | No | Yes |
