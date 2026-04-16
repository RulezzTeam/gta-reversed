# Function: `RemoveIplSlot`

> **Qualified Name:** `CIplStore::RemoveIplSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43b244` |
| **Signature** | `void RemoveIplSlot(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x43b244` .. `0x43b31f` |

## Function Metadata

**Comment:**

IplStore.cpp:193
DWARF DIE: 272444
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43b244
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void RemoveIplSlot(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveIpl @ 0x43b320 | CIplStore
 * CALLEE: DeleteItem @ 0x3226e0 | CQuadTreeNode
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 * TYPE: uint8 * | uint8
 * TYPE: CPool<IplDef,_IplDef> * | CPool<IplDef,_IplDef>
 */

/* IplStore.cpp:193
   DWARF DIE: 272444
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CIplStore::RemoveIplSlot(int32 index)

{
  CPool<IplDef,_IplDef> *pCVar1;
  uint8 *puVar2;
  int iVar3;
  StorageType *pauVar4;
  StorageType *pauVar5;
  
  if (ms_pPool->m_aStorage[index][0x2d] != '\0') {
    RemoveIpl(index);
  }
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
  if ((char)ms_pPool->m_aFlags[index] < '\0') {
    pauVar4 = (StorageType *)0x0;
  }
  else {
    pauVar4 = ms_pPool->m_aStorage + index;
  }
  CQuadTreeNode::DeleteItem(ms_pQuadTree,pauVar4);
  pCVar1 = ms_pPool;
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
  puVar2 = ms_pPool->m_aFlags;
  if ((char)puVar2[index] < '\0') {
    pauVar4 = ms_pPool->m_aStorage;
    pauVar5 = (StorageType *)0x0;
  }
  else {
    pauVar4 = ms_pPool->m_aStorage;
    pauVar5 = pauVar4 + index;
  }
                    /* Begin: inline void Delete(CPool<IplDef,_IplDef> * this,
                       anon_struct_52_13_c852c97c * pT)
                       Unresolved local var: int32 index@[???] */
  iVar3 = (int)((long)pauVar5 - (long)pauVar4 >> 2) * -0x3b13b13b;
                    /* Begin: inline void SetIsFree(CPool<IplDef,_IplDef> * this, int32 index, bool
                       bIsFree) */
  puVar2[iVar3] = puVar2[iVar3] | 0x80;
  if (iVar3 < pCVar1->m_nFreeIndex) {
    pCVar1->m_nFreeIndex = iVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43b25c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x43b25c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x43b25c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x43b25c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x43b264` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 5 | `0x43b264` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x43b26c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x43b270` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x43b270` | **PTRADD** | `(unique, 0x10000078, 8)` | `(register, 0x4048, 8), (unique, 0x6db00, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x43b270` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x43b270` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000080, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x43b274` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x43b274` | **CBRANCH** | `` | `(ram, 0x43b280, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x43b278` | **CALL** | `` | `(ram, 0x43b320, 8), (register, 0x4000, 4)` | Direct function call |
| 14 | `0x43b278` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x43b278` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x43b280` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x43b280` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x43b284` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x43b284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x43b28c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x43b28c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x43b294` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a8, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 23 | `0x43b294` | **CBRANCH** | `` | `(ram, 0x43b2a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x43b294` | **CAST** | `(unique, 0x100000a8, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 25 | `0x43b298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 26 | `0x43b298` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x43b2a0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (register, 0x4098, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x43b2a4` | **BRANCH** | `` | `(ram, 0x43b2ac, 1)` | Unconditional jump to target address |
| 29 | `0x43b2a8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x43b2ac` | **CALL** | `` | `(ram, 0x3226e0, 8), (ram, 0x9be3b8, 8), (register, 0x4008, 8)` | Direct function call |
| 31 | `0x43b2ac` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x43b2ac` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x43b2ac` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x43b2ac` | **COPY** | `(unique, 0x100000a0, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 35 | `0x43b2b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x43b2b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x43b2b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x43b2b8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x43b2bc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a9, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 40 | `0x43b2bc` | **CBRANCH** | `` | `(ram, 0x43b2d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x43b2bc` | **CAST** | `(unique, 0x100000a9, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 42 | `0x43b2c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 43 | `0x43b2c0` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x43b2c8` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (register, 0x4098, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x43b2cc` | **BRANCH** | `` | `(ram, 0x43b2d8, 1)` | Unconditional jump to target address |
| 46 | `0x43b2d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 47 | `0x43b2d0` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x43b2d4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x43b2d8` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x100000aa, 8), (unique, 0x100000b2, 8)` | Integer subtraction |
| 50 | `0x43b2d8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x43b2d8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x43b2d8` | **CAST** | `(unique, 0x100000aa, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 53 | `0x43b2d8` | **CAST** | `(unique, 0x100000b2, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 54 | `0x43b2e8` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Signed (arithmetic) right bit shift |
| 55 | `0x43b2f0` | **INT_MULT** | `(register, 0x4050, 4)` | `(unique, 0x10000026, 4), (const, 0xc4ec4ec5, 4)` | Integer multiplication |
| 56 | `0x43b2f4` | **SUBPIECE** | `(unique, 0x10000026, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x43b2f4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x43b2f4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x43b2f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x43b2f8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 61 | `0x43b2fc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 62 | `0x43b300` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x43b300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 64 | `0x43b300` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x43b300` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x43b304` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x43b304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x43b30c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 69 | `0x43b30c` | **CBRANCH** | `` | `(ram, 0x43b314, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x43b310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 71 | `0x43b310` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x43b310` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x43b310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x43b314` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x43b314` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x43b31c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 77 | `0x43b31c` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 78 | `0x43b31c` | **COPY** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 28 | 297 | 269 |
| pauVar4 | (register, 0x4008, 8) | ? | — | 66 | 197 | 131 |
| pauVar4 | (register, 0x4008, 8) | ? | — | 197 | 292 | 95 |
| pauVar4 | (register, 0x4008, 8) | ? | — | 148 | 197 | 49 |
| pauVar4 | (register, 0x4050, 8) | ? | — | 221 | 304 | 83 |
| pauVar4 | (register, 0x4050, 8) | ? | — | 83 | 293 | 210 |
| pauVar4 | (register, 0x4050, 8) | ? | — | 146 | 221 | 75 |
| iVar3 | (register, 0x4050, 4) | ? | — | 97 | 299 | 202 |
| puVar2 | (register, 0x4048, 8) | ? | — | 70 | 111 | 41 |
| pCVar1 | (unique, 0x100000a0, 8) | ? | — | 286 | 300 | 14 |
| pauVar5 | (register, 0x4058, 8) | ? | — | 225 | 303 | 78 |
| pauVar5 | (register, 0x4058, 8) | ? | — | 225 | 293 | 68 |
| pauVar5 | (register, 0x4058, 8) | ? | — | 147 | 225 | 78 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pauVar4 | (register, 0x4008, 8) | 0x43b2ac | CALL@0x43b2ac |
| pauVar4 | (register, 0x4050, 8) | 0x43b2d8 | CAST@0x43b2d8 |
| pauVar5 | (register, 0x4058, 8) | 0x43b2d8 | CAST@0x43b2d8 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 37

## Decompiler AST

Nodes: 170 | Edges: 169

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43b244 | — |
| block_1 | BlockNode | B1 | 0x43b278 | — |
| block_2 | BlockNode | B2 | 0x43b280 | — |
| block_3 | BlockNode | B3 | 0x43b2a8 | — |
| block_4 | BlockNode | B4 | 0x43b298 | — |
| block_5 | BlockNode | B5 | 0x43b2ac | — |
| block_6 | BlockNode | B6 | 0x43b2d0 | — |
| block_7 | BlockNode | B7 | 0x43b2c0 | — |
| block_8 | BlockNode | B8 | 0x43b2d8 | — |
| block_9 | BlockNode | B9 | 0x43b310 | — |
| block_10 | BlockNode | B10 | 0x43b314 | — |
| stmt_0 | StmtNode | assignment | 0x43b25c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x43b25c | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x43b25c | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x43b25c | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | load | 0x43b264 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43b264 | 5 |
| expr_11 | ExprNode | (unique, 0x10000030, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43b26c | 6 |
| expr_13 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | load | 0x43b270 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43b270 | 8 |
| expr_17 | ExprNode | (unique, 0x10000078, 8) (register, 0x4048, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_18 | StmtNode | assignment | 0x43b270 | 9 |
| expr_19 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43b270 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000080, 8), (const, 0x2d, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43b274 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x43b274 | 12 |
| expr_25 | ExprNode | None (ram, 0x43b280, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x43b278 | 13 |
| expr_27 | ExprNode | None (ram, 0x43b320, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x43b278 | 14 |
| expr_29 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x26, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x43b278 | 15 |
| expr_31 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x26, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x43b280 | 16 |
| expr_33 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43b280 | 17 |
| expr_35 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x43b284 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43b284 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x43b28c | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | load | 0x43b28c | 21 |
| expr_43 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x43b294 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a8, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x43b294 | 23 |
| expr_47 | ExprNode | None (ram, 0x43b2a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x43b294 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a8, 1) (unique, 0x4b700, 1) | — | — |
| stmt_50 | StmtNode | load | 0x43b298 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43b298 | 26 |
| expr_53 | ExprNode | (unique, 0x10000040, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x43b2a0 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | branch | 0x43b2a4 | 28 |
| expr_57 | ExprNode | None (ram, 0x43b2ac, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x43b2a8 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | call | 0x43b2ac | 30 |
| expr_61 | ExprNode | None (ram, 0x3226e0, 8), (ram, 0x9be3b8, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x43b2ac | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x43b2ac | 32 |
| expr_65 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x42, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x43b2ac | 33 |
| expr_67 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x42, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x43b2ac | 34 |
| expr_69 | ExprNode | (unique, 0x100000a0, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x43b2b4 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x43b2b4 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x43b2b8 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1... | — | — |
| stmt_76 | StmtNode | load | 0x43b2b8 | 38 |
| expr_77 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x43b2bc | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a9, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x43b2bc | 40 |
| expr_81 | ExprNode | None (ram, 0x43b2d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x43b2bc | 41 |
| expr_83 | ExprNode | (unique, 0x100000a9, 1) (unique, 0x4b700, 1) | — | — |
| stmt_84 | StmtNode | load | 0x43b2c0 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x43b2c0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000050, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x43b2c8 | 44 |
| expr_89 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | branch | 0x43b2cc | 45 |
| expr_91 | ExprNode | None (ram, 0x43b2d8, 1) | — | — |
| stmt_92 | StmtNode | load | 0x43b2d0 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x43b2d0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000058, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x43b2d4 | 48 |
| expr_97 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x43b2d8 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (unique, 0x100000aa, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x43b2d8 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x43b2d8 | 51 |
| expr_103 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x43b2d8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4058, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x43b2d8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4050, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x43b2e8 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x43b2f0 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 4) (unique, 0x10000026, 4), (const, 0xc4ec4ec5, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x43b2f4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000026, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x43b2f4 | 57 |
| expr_115 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x43b2f4 | 58 |
| expr_117 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x43b2f8 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_120 | StmtNode | load | 0x43b2f8 | 60 |
| expr_121 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x43b2fc | 61 |
| expr_123 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x43b300 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_126 | StmtNode | store | 0x43b300 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x43b300 | 64 |
| expr_129 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x70, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x43b300 | 65 |
| expr_131 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x70, 4) | — | — |
| stmt_132 | StmtNode | load | 0x43b304 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x43b304 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a0, 8), (const, 0x14, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x43b30c | 68 |
| expr_137 | ExprNode | (unique, 0x2b00, 1) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x43b30c | 69 |
| expr_139 | ExprNode | None (ram, 0x43b314, 1), (unique, 0x2b00, 1) | — | — |
| stmt_140 | StmtNode | store | 0x43b310 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x43b310 | 71 |
| expr_143 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x81, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x43b310 | 72 |
| expr_145 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x81, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x43b310 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a0, 8), (const, 0x14, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x43b314 | 74 |
| expr_149 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x43b314 | 75 |
| expr_151 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_152 | StmtNode | return | 0x43b31c | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x43b31c | 77 |
| expr_155 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x43b31c | 78 |
| expr_157 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43b25c | (register, 0x4098, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4098, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x43b25c | (register, 0x4098, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4098, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x43b25c | (register, 0x4098, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4098, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x43b25c | (register, 0x4098, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4098, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x43b264 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 5 | 0x43b264 | (unique, 0x10000030, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x43b26c | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x43b270 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x43b270 | (unique, 0x10000078, 8) = ptradd((register, 0x4048, 8), (unique, 0x6db00, 8), (const, 0x34, 8)) | (unique, 0x10000078, 8) | (register, 0x4048, 8), (unique, 0x6db00, 8), (const, 0x34, 8) | inferred |
| 9 | 0x43b270 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 10 | 0x43b270 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000080, 8), (const, 0x2d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000080, 8), (const, 0x2d, 8), (const, 0x1, 8) | inferred |
| 11 | 0x43b274 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x43b274 | if ((unique, 0x31500, 1)) goto (ram, 0x43b280, 1) |  | (ram, 0x43b280, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x43b278 | (ram, 0x43b320, 8)((register, 0x4000, 4)) |  | (ram, 0x43b320, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x43b278 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x26, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x26, 4) | inferred |
| 15 | 0x43b278 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x26, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x26, 4) | inferred |
| 16 | 0x43b280 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 17 | 0x43b280 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 18 | 0x43b284 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x43b284 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 20 | 0x43b28c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 21 | 0x43b28c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x43b294 | (unique, 0x30c00, 1) = int_sless((unique, 0x100000a8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a8, 1), (const, 0x0, 1) | inferred |
| 23 | 0x43b294 | if ((unique, 0x30c00, 1)) goto (ram, 0x43b2a8, 1) |  | (ram, 0x43b2a8, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x43b294 | (unique, 0x100000a8, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000a8, 1) | (unique, 0x4b700, 1) | inferred |
| 25 | 0x43b298 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 26 | 0x43b298 | (unique, 0x10000040, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x43b2a0 | (register, 0x4008, 8) = ptradd((register, 0x4040, 8), (register, 0x4098, 8), (const, 0x34, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (register, 0x4098, 8), (const, 0x34, 8) | inferred |
| 28 | 0x43b2a4 | branch((ram, 0x43b2ac, 1)) |  | (ram, 0x43b2ac, 1) | inferred |
| 29 | 0x43b2a8 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x43b2ac | (ram, 0x3226e0, 8)((ram, 0x9be3b8, 8), (register, 0x4008, 8)) |  | (ram, 0x3226e0, 8), (ram, 0x9be3b8, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x43b2ac | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 32 | 0x43b2ac | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x42, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x42, 4) | inferred |
| 33 | 0x43b2ac | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x42, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x42, 4) | inferred |
| 34 | 0x43b2ac | (unique, 0x100000a0, 8) = copy((ram, 0x9be3a8, 8)) | (unique, 0x100000a0, 8) | (ram, 0x9be3a8, 8) | inferred |
| 35 | 0x43b2b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x43b2b4 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 37 | 0x43b2b8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 38 | 0x43b2b8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x43b2bc | (unique, 0x30c00, 1) = int_sless((unique, 0x100000a9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a9, 1), (const, 0x0, 1) | inferred |
| 40 | 0x43b2bc | if ((unique, 0x30c00, 1)) goto (ram, 0x43b2d0, 1) |  | (ram, 0x43b2d0, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x43b2bc | (unique, 0x100000a9, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000a9, 1) | (unique, 0x4b700, 1) | inferred |
| 42 | 0x43b2c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 43 | 0x43b2c0 | (unique, 0x10000050, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 44 | 0x43b2c8 | (register, 0x4058, 8) = ptradd((register, 0x4050, 8), (register, 0x4098, 8), (const, 0x34, 8)) | (register, 0x4058, 8) | (register, 0x4050, 8), (register, 0x4098, 8), (const, 0x34, 8) | inferred |
| 45 | 0x43b2cc | branch((ram, 0x43b2d8, 1)) |  | (ram, 0x43b2d8, 1) | inferred |
| 46 | 0x43b2d0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 47 | 0x43b2d0 | (unique, 0x10000058, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 48 | 0x43b2d4 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x43b2d8 | (register, 0x4050, 8) = (unique, 0x100000aa, 8) - (unique, 0x100000b2, 8) | (register, 0x4050, 8) | (unique, 0x100000aa, 8), (unique, 0x100000b2, 8) | exact |
| 50 | 0x43b2d8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 51 | 0x43b2d8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 52 | 0x43b2d8 | (unique, 0x100000aa, 8) = cast((register, 0x4058, 8)) | (unique, 0x100000aa, 8) | (register, 0x4058, 8) | inferred |
| 53 | 0x43b2d8 | (unique, 0x100000b2, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000b2, 8) | (register, 0x4050, 8) | inferred |
| 54 | 0x43b2e8 | (register, 0x4050, 8) = int_sright((register, 0x4050, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 55 | 0x43b2f0 | (register, 0x4050, 4) = int_mult((unique, 0x10000026, 4), (const, 0xc4ec4ec5, 4)) | (register, 0x4050, 4) | (unique, 0x10000026, 4), (const, 0xc4ec4ec5, 4) | inferred |
| 56 | 0x43b2f4 | (unique, 0x10000026, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x10000026, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 57 | 0x43b2f4 | (register, 0x4058, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4058, 8) | (register, 0x4050, 4) | inferred |
| 58 | 0x43b2f4 | (register, 0x4058, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4058, 8) | (register, 0x4050, 4) | inferred |
| 59 | 0x43b2f8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 60 | 0x43b2f8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 61 | 0x43b2fc | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 62 | 0x43b300 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 63 | 0x43b300 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 64 | 0x43b300 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x70, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x70, 4) | inferred |
| 65 | 0x43b300 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x70, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x70, 4) | inferred |
| 66 | 0x43b304 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x43b304 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a0, 8), (const, 0x14, 8) | inferred |
| 68 | 0x43b30c | (unique, 0x2b00, 1) = int_sless((register, 0x4050, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 69 | 0x43b30c | if ((unique, 0x2b00, 1)) goto (ram, 0x43b314, 1) |  | (ram, 0x43b314, 1), (unique, 0x2b00, 1) | inferred |
| 70 | 0x43b310 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 71 | 0x43b310 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x81, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x81, 4) | inferred |
| 72 | 0x43b310 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x81, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x81, 4) | inferred |
| 73 | 0x43b310 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a0, 8), (const, 0x14, 8) | inferred |
| 74 | 0x43b314 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 75 | 0x43b314 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 76 | 0x43b31c | return  |  | (const, 0x0, 8) | inferred |
| 77 | 0x43b31c | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |
| 78 | 0x43b31c | (ram, 0x9be3b8, 8) = copy((ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x43b244\n0x43b274"]
    BB1["Block 1\n0x43b278\n0x43b27c"]
    BB2["Block 2\n0x43b280\n0x43b294"]
    BB3["Block 3\n0x43b2a8\n0x43b2a8"]
    BB4["Block 4\n0x43b298\n0x43b2a4"]
    BB5["Block 5\n0x43b2ac\n0x43b2bc"]
    BB6["Block 6\n0x43b2d0\n0x43b2d4"]
    BB7["Block 7\n0x43b2c0\n0x43b2cc"]
    BB8["Block 8\n0x43b2d8\n0x43b30c"]
    BB9["Block 9\n0x43b310\n0x43b310"]
    BB10["Block 10\n0x43b314\n0x43b31c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43b244 | 0x43b274 | 0 | 2 |
| 1 | 0x43b278 | 0x43b27c | 1 | 1 |
| 2 | 0x43b280 | 0x43b294 | 2 | 2 |
| 3 | 0x43b2a8 | 0x43b2a8 | 1 | 1 |
| 4 | 0x43b298 | 0x43b2a4 | 1 | 1 |
| 5 | 0x43b2ac | 0x43b2bc | 2 | 2 |
| 6 | 0x43b2d0 | 0x43b2d4 | 1 | 1 |
| 7 | 0x43b2c0 | 0x43b2cc | 1 | 1 |
| 8 | 0x43b2d8 | 0x43b30c | 2 | 2 |
| 9 | 0x43b310 | 0x43b310 | 1 | 1 |
| 10 | 0x43b314 | 0x43b31c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x43b244\n0x43b277"]
    BB1["Block 1\n0x43b278\n0x43b27f"]
    BB2["Block 2\n0x43b280\n0x43b297"]
    BB3["Block 3\n0x43b298\n0x43b2a7"]
    BB4["Block 4\n0x43b2a8\n0x43b2ab"]
    BB5["Block 5\n0x43b2ac\n0x43b2bf"]
    BB6["Block 6\n0x43b2c0\n0x43b2cf"]
    BB7["Block 7\n0x43b2d0\n0x43b2d7"]
    BB8["Block 8\n0x43b2d8\n0x43b30f"]
    BB9["Block 9\n0x43b310\n0x43b313"]
    BB10["Block 10\n0x43b314\n0x43b31f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43b244 | 0x43b277 | 13 |
| 1 | 0x43b278 | 0x43b27f | 2 |
| 2 | 0x43b280 | 0x43b297 | 6 |
| 3 | 0x43b298 | 0x43b2a7 | 4 |
| 4 | 0x43b2a8 | 0x43b2ab | 1 |
| 5 | 0x43b2ac | 0x43b2bf | 5 |
| 6 | 0x43b2c0 | 0x43b2cf | 4 |
| 7 | 0x43b2d0 | 0x43b2d7 | 2 |
| 8 | 0x43b2d8 | 0x43b30f | 14 |
| 9 | 0x43b310 | 0x43b313 | 1 |
| 10 | 0x43b314 | 0x43b31f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43b320, 8) |
| call_arg | callee: (ram, 0x3226e0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveIplSlot["RemoveIplSlot"]
    RemoveIpl_callee["RemoveIpl"]
    RemoveIplSlot -->|"call"| RemoveIpl_callee
    DeleteItem_callee["DeleteItem"]
    RemoveIplSlot -->|"call"| DeleteItem_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveIpl` | `CIplStore` | `0x43b320` | `0x43b278` | No | No |  |
| `DeleteItem` | `CQuadTreeNode` | `0x3226e0` | `0x43b2ac` | No | Yes | DeleteItem |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e138` | — | — | INDIRECTION | No | Yes |
| `0x8a5690` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CIplStore::RemoveIplSlot | CIplStore | WRITE | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

