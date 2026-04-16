# Function: `TryToFreeUpWaterCreatures`

> **Qualified Name:** `WaterCreatureManager_c::TryToFreeUpWaterCreatures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b85b0` |
| **Signature** | `int32 TryToFreeUpWaterCreatures(WaterCreatureManager_c * this, int32 numToFree)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `WaterCreatureManager_c` |
| **Class** | `WaterCreatureManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x7b85b0` .. `0x7b8687` |

## Function Metadata

**Comment:**

WaterCreatures.cpp:757
DWARF DIE: 11de03b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 TryToFreeUpWaterCreatures(WaterCreatureManager_c * this, int32 numToFree)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b85b0
 * Qualified namespace: WaterCreatureManager_c
 * Class / struct (namespace): WaterCreatureManager_c
 * Signature: int32 TryToFreeUpWaterCreatures(WaterCreatureManager_c * this, int32 numToFree)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveItem @ 0x322060 | List_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (unique, 0x10000131, 8) | (global)
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: WaterCreatureManager_c * | WaterCreatureManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WaterCreatures.cpp:757
   DWARF DIE: 11de03b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 TryToFreeUpWaterCreatures(WaterCreatureManager_c * this, int32
   numToFree) */

int32 __thiscall
WaterCreatureManager_c::TryToFreeUpWaterCreatures(WaterCreatureManager_c *this,int32 numToFree)

{
  ListItem_c *pLVar1;
  int iVar2;
  ListItem_c *item;
  
                    /* Unresolved local var: WaterCreature_c * pCreature@[???]
                       Unresolved local var: int32 numFreed@[???] */
                    /* Begin: inline ListItem_c * GetHead(List_c * this) */
  iVar2 = 0;
  item = (this->m_waterCreatureList).m_head;
  do {
    if (item == (ListItem_c *)0x0) {
      return iVar2;
    }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: WaterCreature_c * pNextCreature@[???] */
    while ((pLVar1 = item->m_next, (*(byte *)((long)&item[1].m_prev[2].m_next + 2) >> 1 & 1) == 0 ||
           (item[2].m_next == (ListItem_c *)0x0))) {
      item = pLVar1;
      if (pLVar1 == (ListItem_c *)0x0) {
        return iVar2;
      }
    }
                    /* Begin: inline void Exit(WaterCreature_c * this) */
    List_c::RemoveItem(&g_waterCreatureMan.m_waterCreatureList,item);
    List_c::AddItem(&g_waterCreatureMan.m_waterCreaturePool,item);
    CWorld::Remove((CEntity *)item[1].m_prev);
    if (item[1].m_prev != (ListItem_c *)0x0) {
      (*(code *)(item[1].m_prev)->m_prev->m_next)();
    }
    item[1].m_prev = (ListItem_c *)0x0;
    iVar2 = iVar2 + 1;
    CObject::nNoTempObjects = CObject::nNoTempObjects - 1;
    item = pLVar1;
  } while (iVar2 < numToFree);
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b85cc` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 1 | `0x7b85cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2418, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b85cc` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b85ec` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x7b85f0` | **COPY** | `(unique, 0x10000101, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 5 | `0x7b85f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x7b85f4` | **CBRANCH** | `` | `(ram, 0x7b866c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7b85f4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000101, 8), (unique, 0x10000109, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7b85f4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7b85f4` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7b85fc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11 | `0x7b85fc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 12 | `0x7b85fc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100000f9, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7b85fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b85fc` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7b85fc` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x48500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7b8600` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x7b8600` | **PTRADD** | `(unique, 0x100000cf, 8)` | `(unique, 0x48700, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7b8600` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b8600` | **INT_ADD** | `(unique, 0x10000121, 8)` | `(unique, 0x10000119, 8), (const, 0x2, 8)` | Integer addition |
| 20 | `0x7b8600` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 21 | `0x7b8600` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 22 | `0x7b8604` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x7b8604` | **CBRANCH** | `` | `(ram, 0x7b8610, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7b8604` | **INT_RIGHT** | `(unique, 0x1000002c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x7b8604` | **INT_AND** | `(unique, 0x1000002d, 1)` | `(unique, 0x1000002c, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x7b8608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x7b8608` | **PTRADD** | `(unique, 0x1000007f, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7b8608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7b860c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x7b860c` | **CBRANCH** | `` | `(ram, 0x7b861c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7b8614` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x7b8614` | **CBRANCH** | `` | `(ram, 0x7b85fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7b8614` | **COPY** | `(unique, 0x100000f9, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 34 | `0x7b8624` | **CALL** | `` | `(ram, 0x322060, 8), (unique, 0x1000004f, 8), (register, 0x40b8, 8)` | Direct function call |
| 35 | `0x7b8624` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7b8624` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7b8624` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0x10000047, 8), (const, 0x2418, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7b8630` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x1000003f, 8), (register, 0x40b8, 8)` | Direct function call |
| 39 | `0x7b8630` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7b8630` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7b8630` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0x10000037, 8), (const, 0x2400, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7b8634` | **LOAD** | `(unique, 0x10000129, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 43 | `0x7b8634` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x7b8634` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7b8634` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000129, 8)` | Type cast without changing bit representation |
| 46 | `0x7b8638` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x7b8638` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7b863c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 49 | `0x7b863c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7b863c` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7b8640` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x7b8640` | **CBRANCH** | `` | `(ram, 0x7b8650, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7b8644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 54 | `0x7b8644` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7b8648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x7b8648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7b864c` | **CALLIND** | `` | `(unique, 0x10000131, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x7b864c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7b864c` | **CAST** | `(unique, 0x10000131, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 60 | `0x7b8650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x7b8650` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7b8650` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7b8650` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7b8650` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7b8658` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 66 | `0x7b8660` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer subtraction |
| 67 | `0x7b8668` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 68 | `0x7b8668` | **CBRANCH** | `` | `(ram, 0x7b85f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7b8668` | **COPY** | `(unique, 0x10000109, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 70 | `0x7b866c` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 71 | `0x7b8684` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 72 | `0x7b8684` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 73 | `0x7b8684` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 74 | `0x7b8684` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 75 | `0x7b8684` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 76 | `0x7b8684` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 77 | `0x7b8684` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 78 | `0x7b8684` | **COPY** | `(ram, 0xd32714, 2)` | `(unique, 0x74a00, 2)` | Direct copy/assignment of a value |
| 79 | `0x7b8684` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| item | (unique, 0x100000f9, 8) | ? | — | 359 | 493 | 134 |
| item | (unique, 0x10000101, 8) | ? | — | 362 | 494 | 132 |
| item | (unique, 0x10000109, 8) | ? | — | 362 | 495 | 133 |
| item | (register, 0x40b8, 8) | ? | — | 119 | 474 | 355 |
| item | (register, 0x40c0, 8) | ? | — | 61 | 362 | 301 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 148 | 488 | 340 |
| iVar2 | (register, 0x4098, 4) | ? | — | 148 | 483 | 335 |
| iVar2 | (register, 0x4098, 4) | ? | — | 369 | 370 | 1 |
| pLVar1 | (unique, 0x48400, 8) | ? | — | 65 | 495 | 430 |
| numToFree | (register, 0x4008, 4) | ? | — | 166 | 166 | 0 |
| this | (register, 0x4000, 8) | ? | — | 461 | 461 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numToFree | typedef int32 sdword | 1 |
| this | WaterCreatureManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| item | (register, 0x40b8, 8) | 0x7b85fc | PTRSUB@0x7b85fc, PTRADD@0x7b85fc, PTRADD@0x7b8608, CALL@0x7b8624, CALL@0x7b8630, PTRADD... |
| item | (register, 0x40c0, 8) | 0x7b85f4 | INT_EQUAL@0x7b85f4, MULTIEQUAL@0x7b85fc |
| iVar2 | (register, 0x4098, 4) | 0x7b85f4 | COPY@0x7b8684, INT_ADD@0x7b8658, COPY@0x7b8684 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 34

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b85b0 | — |
| block_1 | BlockNode | B1 | 0x7b85f4 | — |
| block_2 | BlockNode | B2 | 0x7b85fc | — |
| block_3 | BlockNode | B3 | 0x7b8608 | — |
| block_4 | BlockNode | B4 | 0x7b8610 | — |
| block_5 | BlockNode | B5 | 0x7b866c | — |
| block_6 | BlockNode | B6 | 0x7b861c | — |
| block_7 | BlockNode | B7 | 0x7b8644 | — |
| block_8 | BlockNode | B8 | 0x7b8650 | — |
| block_9 | BlockNode | B9 | 0x7b866c | — |
| block_10 | BlockNode | B10 | 0x7b866c | — |
| stmt_0 | StmtNode | load | 0x7b85cc | 0 |
| expr_1 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b85cc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2418, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b85cc | 2 |
| expr_5 | ExprNode | (unique, 0x1000005f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b85ec | 3 |
| expr_7 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b85f0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000101, 8) (register, 0x40c0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b85f4 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7b85f4 | 6 |
| expr_13 | ExprNode | None (ram, 0x7b866c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b85f4 | 7 |
| expr_15 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000101, 8), (unique, 0x10000109, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b85f4 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b85f4 | 9 |
| expr_19 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (unique, 0x74a00, 2) | — | — |
| stmt_20 | StmtNode | load | 0x7b85fc | 10 |
| expr_21 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7b85fc | 11 |
| expr_23 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b85fc | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000f9, 8), (register, 0x40c0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b85fc | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b85fc | 14 |
| expr_29 | ExprNode | (unique, 0x48500, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b85fc | 15 |
| expr_31 | ExprNode | (unique, 0x10000077, 8) (unique, 0x48500, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7b8600 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b8600 | 17 |
| expr_35 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x48700, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b8600 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000cf, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b8600 | 19 |
| expr_39 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000119, 8), (const, 0x2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b8600 | 20 |
| expr_41 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b8600 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000121, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b8604 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002d, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x7b8604 | 23 |
| expr_47 | ExprNode | None (ram, 0x7b8610, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b8604 | 24 |
| expr_49 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b8604 | 25 |
| expr_51 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x1000002c, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | load | 0x7b8608 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b8608 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007f, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b8608 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007f, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b860c | 29 |
| expr_59 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x7b860c | 30 |
| expr_61 | ExprNode | None (ram, 0x7b861c, 1), (unique, 0x31400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b8614 | 31 |
| expr_63 | ExprNode | (unique, 0x31400, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x7b8614 | 32 |
| expr_65 | ExprNode | None (ram, 0x7b85fc, 1), (unique, 0x31400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b8614 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x48400, 8) | — | — |
| stmt_68 | StmtNode | call | 0x7b8624 | 34 |
| expr_69 | ExprNode | None (ram, 0x322060, 8), (unique, 0x1000004f, 8), (register, 0x40b8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b8624 | 35 |
| expr_71 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x77, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b8624 | 36 |
| expr_73 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xdb4540, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b8624 | 37 |
| expr_75 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x10000047, 8), (const, 0x2418, 8) | — | — |
| stmt_76 | StmtNode | call | 0x7b8630 | 38 |
| expr_77 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x1000003f, 8), (register, 0x40b8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b8630 | 39 |
| expr_79 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x7b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b8630 | 40 |
| expr_81 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xdb4540, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b8630 | 41 |
| expr_83 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x10000037, 8), (const, 0x2400, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7b8634 | 42 |
| expr_85 | ExprNode | (unique, 0x10000129, 8) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b8634 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b8634 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b8634 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (unique, 0x10000129, 8) | — | — |
| stmt_92 | StmtNode | call | 0x7b8638 | 46 |
| expr_93 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b8638 | 47 |
| expr_95 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x7f, 4) | — | — |
| stmt_96 | StmtNode | load | 0x7b863c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b863c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b863c | 50 |
| expr_101 | ExprNode | (unique, 0x100000b7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b8640 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x7b8640 | 52 |
| expr_105 | ExprNode | None (ram, 0x7b8650, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | load | 0x7b8644 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b8644 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7b8648 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b8648 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x7b864c | 57 |
| expr_115 | ExprNode | None (unique, 0x10000131, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b864c | 58 |
| expr_117 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x8a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b864c | 59 |
| expr_119 | ExprNode | (unique, 0x10000131, 8) (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | store | 0x7b8650 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b8650 | 61 |
| expr_123 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x8d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b8650 | 62 |
| expr_125 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b8650 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b8650 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b8658 | 65 |
| expr_131 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b8660 | 66 |
| expr_133 | ExprNode | (unique, 0x74a00, 2) (ram, 0xd32714, 2), (const, 0x1, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b8668 | 67 |
| expr_135 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4008, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x7b8668 | 68 |
| expr_137 | ExprNode | None (ram, 0x7b85f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b8668 | 69 |
| expr_139 | ExprNode | (unique, 0x10000109, 8) (unique, 0x48400, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b866c | 70 |
| expr_141 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |
| stmt_142 | StmtNode | return | 0x7b8684 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b8684 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b8684 | 73 |
| expr_147 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b8684 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b8684 | 75 |
| expr_151 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |
| stmt_152 | StmtNode | return | 0x7b8684 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b8684 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b8684 | 78 |
| expr_157 | ExprNode | (ram, 0xd32714, 2) (unique, 0x74a00, 2) | — | — |
| stmt_158 | StmtNode | return | 0x7b8684 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b85cc | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 1 | 0x7b85cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2418, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2418, 8) | inferred |
| 2 | 0x7b85cc | (unique, 0x1000005f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7b85ec | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x7b85f0 | (unique, 0x10000101, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000101, 8) | (register, 0x40c0, 8) | inferred |
| 5 | 0x7b85f4 | (unique, 0x31600, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7b85f4 | if ((unique, 0x31600, 1)) goto (ram, 0x7b866c, 1) |  | (ram, 0x7b866c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x7b85f4 | (register, 0x40c0, 8) = phi((unique, 0x10000101, 8), (unique, 0x10000109, 8)) | (register, 0x40c0, 8) | (unique, 0x10000101, 8), (unique, 0x10000109, 8) | inferred |
| 8 | 0x7b85f4 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 9 | 0x7b85f4 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (unique, 0x74a00, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (unique, 0x74a00, 2) | inferred |
| 10 | 0x7b85fc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 11 | 0x7b85fc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 12 | 0x7b85fc | (register, 0x40b8, 8) = phi((unique, 0x100000f9, 8), (register, 0x40c0, 8)) | (register, 0x40b8, 8) | (unique, 0x100000f9, 8), (register, 0x40c0, 8) | inferred |
| 13 | 0x7b85fc | (unique, 0xef00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7b85fc | (unique, 0x48500, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x7b85fc | (unique, 0x10000077, 8) = ptrsub((unique, 0x48500, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x48500, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7b8600 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x7b8600 | (unique, 0x100000cf, 8) = ptradd((unique, 0x48700, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000cf, 8) | (unique, 0x48700, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 18 | 0x7b8600 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x8, 8)) | (unique, 0x100000d7, 8) | (unique, 0x100000cf, 8), (const, 0x8, 8) | inferred |
| 19 | 0x7b8600 | (unique, 0x10000121, 8) = (unique, 0x10000119, 8) + (const, 0x2, 8) | (unique, 0x10000121, 8) | (unique, 0x10000119, 8), (const, 0x2, 8) | exact |
| 20 | 0x7b8600 | (unique, 0x10000119, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000d7, 8) | inferred |
| 21 | 0x7b8600 | (unique, 0xbc00, 8) = cast((unique, 0x10000121, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000121, 8) | inferred |
| 22 | 0x7b8604 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002d, 1), (const, 0x0, 1) | inferred |
| 23 | 0x7b8604 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b8610, 1) |  | (ram, 0x7b8610, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x7b8604 | (unique, 0x1000002c, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000002c, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 25 | 0x7b8604 | (unique, 0x1000002d, 1) = int_and((unique, 0x1000002c, 1), (const, 0x1, 1)) | (unique, 0x1000002d, 1) | (unique, 0x1000002c, 1), (const, 0x1, 1) | inferred |
| 26 | 0x7b8608 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x7b8608 | (unique, 0x1000007f, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000007f, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 28 | 0x7b8608 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007f, 8), (const, 0x8, 8) | inferred |
| 29 | 0x7b860c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7b860c | if ((unique, 0x31400, 1)) goto (ram, 0x7b861c, 1) |  | (ram, 0x7b861c, 1), (unique, 0x31400, 1) | inferred |
| 31 | 0x7b8614 | (unique, 0x31400, 1) = int_equal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7b8614 | if ((unique, 0x31400, 1)) goto (ram, 0x7b85fc, 1) |  | (ram, 0x7b85fc, 1), (unique, 0x31400, 1) | inferred |
| 33 | 0x7b8614 | (unique, 0x100000f9, 8) = copy((unique, 0x48400, 8)) | (unique, 0x100000f9, 8) | (unique, 0x48400, 8) | inferred |
| 34 | 0x7b8624 | (ram, 0x322060, 8)((unique, 0x1000004f, 8), (register, 0x40b8, 8)) |  | (ram, 0x322060, 8), (unique, 0x1000004f, 8), (register, 0x40b8, 8) | inferred |
| 35 | 0x7b8624 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x77, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x77, 4) | inferred |
| 36 | 0x7b8624 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xdb4540, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xdb4540, 8) | inferred |
| 37 | 0x7b8624 | (unique, 0x1000004f, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x2418, 8)) | (unique, 0x1000004f, 8) | (unique, 0x10000047, 8), (const, 0x2418, 8) | inferred |
| 38 | 0x7b8630 | (ram, 0x324fa0, 8)((unique, 0x1000003f, 8), (register, 0x40b8, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x1000003f, 8), (register, 0x40b8, 8) | inferred |
| 39 | 0x7b8630 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x7b, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x7b, 4) | inferred |
| 40 | 0x7b8630 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xdb4540, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xdb4540, 8) | inferred |
| 41 | 0x7b8630 | (unique, 0x1000003f, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x2400, 8)) | (unique, 0x1000003f, 8) | (unique, 0x10000037, 8), (const, 0x2400, 8) | inferred |
| 42 | 0x7b8634 | (unique, 0x10000129, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000129, 8) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 43 | 0x7b8634 | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 44 | 0x7b8634 | (unique, 0x100000a7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7b8634 | (register, 0x4000, 8) = cast((unique, 0x10000129, 8)) | (register, 0x4000, 8) | (unique, 0x10000129, 8) | inferred |
| 46 | 0x7b8638 | (ram, 0x32e6a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x7b8638 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x7f, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x7f, 4) | inferred |
| 48 | 0x7b863c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 49 | 0x7b863c | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 50 | 0x7b863c | (unique, 0x100000b7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7b8640 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7b8640 | if ((unique, 0x31600, 1)) goto (ram, 0x7b8650, 1) |  | (ram, 0x7b8650, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x7b8644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 54 | 0x7b8644 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7b8648 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x7b8648 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 57 | 0x7b864c | (unique, 0x10000131, 8)() |  | (unique, 0x10000131, 8) | inferred |
| 58 | 0x7b864c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x8a, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x8a, 4) | inferred |
| 59 | 0x7b864c | (unique, 0x10000131, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000131, 8) | (register, 0x4040, 8) | inferred |
| 60 | 0x7b8650 | *((unique, 0x100000c7, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c7, 8), (const, 0x0, 8) | exact |
| 61 | 0x7b8650 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x8d, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x8d, 4) | inferred |
| 62 | 0x7b8650 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 63 | 0x7b8650 | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 64 | 0x7b8650 | (unique, 0x100000c7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7b8658 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 66 | 0x7b8660 | (unique, 0x74a00, 2) = (ram, 0xd32714, 2) - (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xd32714, 2), (const, 0x1, 2) | exact |
| 67 | 0x7b8668 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4008, 4) | inferred |
| 68 | 0x7b8668 | if ((unique, 0x2400, 1)) goto (ram, 0x7b85f4, 1) |  | (ram, 0x7b85f4, 1), (unique, 0x2400, 1) | inferred |
| 69 | 0x7b8668 | (unique, 0x10000109, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000109, 8) | (unique, 0x48400, 8) | inferred |
| 70 | 0x7b866c | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 71 | 0x7b8684 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 72 | 0x7b8684 | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 73 | 0x7b8684 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 74 | 0x7b8684 | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 75 | 0x7b8684 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 76 | 0x7b8684 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 77 | 0x7b8684 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 78 | 0x7b8684 | (ram, 0xd32714, 2) = copy((unique, 0x74a00, 2)) | (ram, 0xd32714, 2) | (unique, 0x74a00, 2) | inferred |
| 79 | 0x7b8684 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7b85b0\n0x7b85f0"]
    BB1["Block 1\n0x7b85f4\n0x7b85f4"]
    BB2["Block 2\n0x7b85fc\n0x7b8604"]
    BB3["Block 3\n0x7b8608\n0x7b860c"]
    BB4["Block 4\n0x7b8610\n0x7b8614"]
    BB5["Block 5\n0x7b866c\n0x7b8684"]
    BB6["Block 6\n0x7b861c\n0x7b8640"]
    BB7["Block 7\n0x7b8644\n0x7b864c"]
    BB8["Block 8\n0x7b8650\n0x7b8668"]
    BB9["Block 9\n0x7b866c\n0x7b8684"]
    BB10["Block 10\n0x7b866c\n0x7b8684"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB2
    BB4 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b85b0 | 0x7b85f0 | 0 | 1 |
| 1 | 0x7b85f4 | 0x7b85f4 | 2 | 2 |
| 2 | 0x7b85fc | 0x7b8604 | 2 | 2 |
| 3 | 0x7b8608 | 0x7b860c | 1 | 2 |
| 4 | 0x7b8610 | 0x7b8614 | 2 | 2 |
| 5 | 0x7b866c | 0x7b8684 | 1 | 0 |
| 6 | 0x7b861c | 0x7b8640 | 1 | 2 |
| 7 | 0x7b8644 | 0x7b864c | 1 | 1 |
| 8 | 0x7b8650 | 0x7b8668 | 2 | 2 |
| 9 | 0x7b866c | 0x7b8684 | 1 | 0 |
| 10 | 0x7b866c | 0x7b8684 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7b85b0\n0x7b85f3"]
    BB1["Block 1\n0x7b85f4\n0x7b85f7"]
    BB2["Block 2\n0x7b85f8\n0x7b85fb"]
    BB3["Block 3\n0x7b85fc\n0x7b8607"]
    BB4["Block 4\n0x7b8608\n0x7b860f"]
    BB5["Block 5\n0x7b8610\n0x7b8617"]
    BB6["Block 6\n0x7b8618\n0x7b861b"]
    BB7["Block 7\n0x7b861c\n0x7b8643"]
    BB8["Block 8\n0x7b8644\n0x7b864f"]
    BB9["Block 9\n0x7b8650\n0x7b866b"]
    BB10["Block 10\n0x7b866c\n0x7b8687"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b85b0 | 0x7b85f3 | 17 |
| 1 | 0x7b85f4 | 0x7b85f7 | 1 |
| 2 | 0x7b85f8 | 0x7b85fb | 1 |
| 3 | 0x7b85fc | 0x7b8607 | 3 |
| 4 | 0x7b8608 | 0x7b860f | 2 |
| 5 | 0x7b8610 | 0x7b8617 | 2 |
| 6 | 0x7b8618 | 0x7b861b | 1 |
| 7 | 0x7b861c | 0x7b8643 | 10 |
| 8 | 0x7b8644 | 0x7b864f | 3 |
| 9 | 0x7b8650 | 0x7b866b | 7 |
| 10 | 0x7b866c | 0x7b8687 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 1 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numToFree | typedef int32 sdword |
| parameter | this | WaterCreatureManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322060, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (unique, 0x10000131, 8) |
| global_write | addr: (unique, 0x100000c7, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TryToFreeUpWaterCreatures["TryToFreeUpWaterCreatures"]
    TryToFreeUpWaterCreatures_caller["TryToFreeUpWaterCreatures"]
    TryToFreeUpWaterCreatures_caller --> TryToFreeUpWaterCreatures
    RemoveItem_callee["RemoveItem"]
    TryToFreeUpWaterCreatures -->|"call"| RemoveItem_callee
    AddItem_callee["AddItem"]
    TryToFreeUpWaterCreatures -->|"call"| AddItem_callee
    Remove_callee["Remove"]
    TryToFreeUpWaterCreatures -->|"call"| Remove_callee
    None_callee[""]
    TryToFreeUpWaterCreatures --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TryToFreeUpWaterCreatures` | `WaterCreatureManager_c` | `0x32fd40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveItem` | `List_c` | `0x322060` | `0x7b8624` | No | Yes | RemoveItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x7b8630` | No | Yes | AddItem |
| `Remove` | `CWorld` | `0x32e6a0` | `0x7b8638` | No | Yes | Remove |
| `(unique, 0x10000131, 8)` | `—` | `(unique, 0x10000131, 8)` | `0x7b864c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948f50` | — | — | DATA | No | Yes |
| `0x32fd4c` | WaterCreatureManager_c::TryToFreeUpWaterCreatures | WaterCreatureManager_c | COMPUTED_CALL | Yes | Yes |
| `0x885d60` | — | — | INDIRECTION | No | Yes |
| `0x908040` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | WaterCreatureManager_c::TryToFreeUpWaterCreatures | WaterCreatureManager_c | WRITE | Yes | Yes |

## Class Context: `WaterCreatureManager_c`

```mermaid
classDiagram
    class WaterCreatureManager_c {
        WaterCreature_c[128] m_waterCreatureItems
        List_c m_waterCreaturePool
        List_c m_waterCreatureList
        int32 m_lastUpdateTime
        Init()
        Exit()
        TryToFreeUpWaterCreatures()
        Update()
        TryToExitGroup()
    }
    note "No inheritance relations found"
```

