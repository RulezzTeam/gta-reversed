# Function: `Reset`

> **Qualified Name:** `IKChainManager_c::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d32d4` |
| **Signature** | `void Reset(IKChainManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x6d32d4` .. `0x6d338b` |

## Function Metadata

**Comment:**

IKChain.cpp:785
DWARF DIE: e52f30
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Reset(IKChainManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d32d4
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: void Reset(IKChainManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReturnBoneNode @ 0x32f530 | BoneNodeManager_c
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: RemoveAll @ 0x32cb90 | List_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * TYPE: long | long
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: IKChainManager_c * | IKChainManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:785
   DWARF DIE: e52f30
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Reset(IKChainManager_c * this) */

void __thiscall IKChainManager_c::Reset(IKChainManager_c *this)

{
  ListItem_c *pLVar1;
  ListItem_c *pLVar2;
  long lVar3;
  
                    /* Begin: inline void Exit(IKChainManager_c * this)
                       Unresolved local var: IKChain_c * pIKChain@[???] */
  for (pLVar2 = (this->m_ikChainList).m_head; pLVar2 != (ListItem_c *)0x0; pLVar2 = pLVar2->m_next)
  {
                    /* Begin: inline void Exit(IKChain_c * this)
                       Begin: lexical_block_0_0_0
                       Unresolved local var: int32 i@[???] */
    pLVar1 = pLVar2[2].m_prev;
    if (0 < *(int *)&pLVar2[1].m_next) {
      lVar3 = 0;
      do {
        BoneNodeManager_c::ReturnBoneNode(&g_boneNodeMan,(BoneNode_c *)(&pLVar1->m_prev)[lVar3]);
        pLVar1 = pLVar2[2].m_prev;
        lVar3 = lVar3 + 1;
      } while (lVar3 < *(int *)&pLVar2[1].m_next);
    }
    if (pLVar1 != (ListItem_c *)0x0) {
      operator_delete__(pLVar1);
    }
    pLVar2[2].m_prev = (ListItem_c *)0x0;
  }
  List_c::RemoveAll(&this->m_ikChainList);
  List_c::RemoveAll(&this->m_ikChainPool);
  lVar3 = 0;
  do {
                    /* Begin: inline bool8 Init(IKChainManager_c * this)
                       Begin: lexical_block_1_0
                       Unresolved local var: int32 i@[???] */
    List_c::AddItem(&this->m_ikChainPool,
                    (ListItem_c *)((long)&this->m_ikChains[0].super_ListItem_c.m_prev + lVar3));
    lVar3 = lVar3 + 0x78;
  } while (lVar3 != 0xf00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d32ec` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 1 | `0x6d32ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xf00, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d32ec` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d32f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf00, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d32f4` | **INT_NOTEQUAL** | `(unique, 0x10000084, 1)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6d32f4` | **CBRANCH** | `` | `(ram, 0x6d3348, 1), (unique, 0x10000084, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d32f4` | **MULTIEQUAL** | `(unique, 0x1000007c, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6d3300` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 8 | `0x6d3300` | **PTRADD** | `(unique, 0x10000085, 8)` | `(unique, 0x1000007c, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6d3300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000085, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d3300` | **CAST** | `(unique, 0x10000115, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 11 | `0x6d3304` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 12 | `0x6d3304` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6d3304` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d330c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 15 | `0x6d330c` | **CBRANCH** | `` | `(ram, 0x6d3334, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6d3310` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x6d3314` | **LOAD** | `(unique, 0x1000011d, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x6d3314` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6d3314` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6d3314` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d3314` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ed, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6d3314` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 23 | `0x6d331c` | **CALL** | `` | `(ram, 0x32f530, 8), (unique, 0x10000044, 8), (register, 0x4008, 8)` | Direct function call |
| 24 | `0x6d331c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xd92328, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d3320` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 26 | `0x6d3320` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x6d3320` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000007c, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6d3320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d3320` | **CAST** | `(unique, 0x10000125, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 30 | `0x6d3324` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 31 | `0x6d3324` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6d3324` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d3328` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 34 | `0x6d3330` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 35 | `0x6d3330` | **CBRANCH** | `` | `(ram, 0x6d3314, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6d3334` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x6d3334` | **CBRANCH** | `` | `(ram, 0x6d333c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6d3334` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6d3338` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x6d333c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x6d333c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6d333c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d3340` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6d3340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d334c` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x23700, 8)` | Direct function call |
| 46 | `0x6d3350` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6d3358` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x23700, 8)` | Direct function call |
| 48 | `0x6d335c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x6d3360` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6d3360` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d3360` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6d3360` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d3360` | **INT_ADD** | `(unique, 0x10000135, 8)` | `(unique, 0x1000012d, 8), (register, 0x40a8, 8)` | Integer addition |
| 54 | `0x6d3360` | **CAST** | `(unique, 0x1000012d, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 55 | `0x6d3360` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 56 | `0x6d3368` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Direct function call |
| 57 | `0x6d336c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x78, 8)` | Integer addition |
| 58 | `0x6d3370` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xf00, 8)` | Integer inequality comparison (!=) |
| 59 | `0x6d3374` | **CBRANCH** | `` | `(ram, 0x6d3360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6d3388` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 77 | 390 | 313 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 130 | 385 | 255 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 130 | 508 | 378 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 116 | 385 | 269 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 77 | 509 | 432 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 60 | 390 | 330 |
| pLVar1 | (register, 0x4000, 8) | ? | — | 358 | 505 | 147 |
| pLVar1 | (register, 0x4000, 8) | ? | — | 92 | 357 | 265 |
| pLVar1 | (register, 0x4000, 8) | ? | — | 47 | 358 | 311 |
| pLVar1 | (register, 0x4000, 8) | ? | — | 73 | 358 | 285 |
| pLVar2 | (unique, 0x1000007c, 8) | ? | — | 38 | 502 | 464 |
| pLVar2 | (register, 0x40b0, 8) | ? | — | 30 | 490 | 460 |
| pLVar2 | (register, 0x40b0, 8) | ? | — | 100 | 490 | 390 |
| this | (register, 0x4000, 8) | ? | — | 484 | 488 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChainManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a8, 8) | 0x6d3360 | INT_ADD@0x6d3360, INT_ADD@0x6d336c |
| lVar3 | (register, 0x40b8, 8) | 0x6d3314 | PTRADD@0x6d3314, INT_ADD@0x6d3328 |
| pLVar1 | (register, 0x4000, 8) | 0x6d3314 | PTRSUB@0x6d3314 |
| pLVar1 | (register, 0x4000, 8) | 0x6d3334 | INT_NOTEQUAL@0x6d3334, CALL@0x6d3338 |
| pLVar2 | (unique, 0x1000007c, 8) | 0x6d32f4 | INT_NOTEQUAL@0x6d32f4, PTRADD@0x6d3300, PTRADD@0x6d3304, PTRADD@0x6d3320, PTRADD@0x6d33... |

### SSA Def-Use Graph

Nodes: 14 | Edges: 43

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d32d4 | — |
| block_1 | BlockNode | B1 | 0x6d32f4 | — |
| block_2 | BlockNode | B2 | 0x6d3300 | — |
| block_3 | BlockNode | B3 | 0x6d3310 | — |
| block_4 | BlockNode | B4 | 0x6d3314 | — |
| block_5 | BlockNode | B5 | 0x6d3334 | — |
| block_6 | BlockNode | B6 | 0x6d3338 | — |
| block_7 | BlockNode | B7 | 0x6d333c | — |
| block_8 | BlockNode | B8 | 0x6d3348 | — |
| block_9 | BlockNode | B9 | 0x6d3360 | — |
| block_10 | BlockNode | B10 | 0x6d3378 | — |
| stmt_0 | StmtNode | load | 0x6d32ec | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d32ec | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xf00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d32ec | 2 |
| expr_5 | ExprNode | (unique, 0x10000054, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d32f0 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d32f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000084, 1) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6d32f4 | 5 |
| expr_11 | ExprNode | None (ram, 0x6d3348, 1), (unique, 0x10000084, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d32f4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007c, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6d3300 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d3300 | 8 |
| expr_17 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000007c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_18 | StmtNode | assignment | 0x6d3300 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000085, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d3300 | 10 |
| expr_21 | ExprNode | (unique, 0x10000115, 8) (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6d3304 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d3304 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d3304 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d330c | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6d330c | 15 |
| expr_31 | ExprNode | None (ram, 0x6d3334, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d3310 | 16 |
| expr_33 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6d3314 | 17 |
| expr_35 | ExprNode | (unique, 0x1000011d, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d3314 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d3314 | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d3314 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d3314 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ed, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x6d3314 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_46 | StmtNode | call | 0x6d331c | 23 |
| expr_47 | ExprNode | None (ram, 0x32f530, 8), (unique, 0x10000044, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d331c | 24 |
| expr_49 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xd92328, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6d3320 | 25 |
| expr_51 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d3320 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d3320 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000007c, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_56 | StmtNode | assignment | 0x6d3320 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d3320 | 29 |
| expr_59 | ExprNode | (unique, 0x10000125, 8) (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6d3324 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d3324 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d3324 | 32 |
| expr_65 | ExprNode | (unique, 0x100000bd, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d3328 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d3330 | 34 |
| expr_69 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6d3330 | 35 |
| expr_71 | ExprNode | None (ram, 0x6d3314, 1), (unique, 0x2400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d3334 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6d3334 | 37 |
| expr_75 | ExprNode | None (ram, 0x6d333c, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d3334 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | call | 0x6d3338 | 39 |
| expr_79 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6d333c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d333c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d333c | 42 |
| expr_85 | ExprNode | (unique, 0x100000cd, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6d3340 | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d3340 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007c, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x6d334c | 45 |
| expr_91 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d3350 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf18, 8) | — | — |
| stmt_94 | StmtNode | call | 0x6d3358 | 47 |
| expr_95 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d335c | 48 |
| expr_97 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d3360 | 49 |
| expr_99 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d3360 | 50 |
| expr_101 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d3360 | 51 |
| expr_103 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d3360 | 52 |
| expr_105 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d3360 | 53 |
| expr_107 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000012d, 8), (register, 0x40a8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d3360 | 54 |
| expr_109 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d3360 | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000135, 8) | — | — |
| stmt_112 | StmtNode | call | 0x6d3368 | 56 |
| expr_113 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d336c | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x78, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d3370 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xf00, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6d3374 | 59 |
| expr_119 | ExprNode | None (ram, 0x6d3360, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | return | 0x6d3388 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d32ec | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 1 | 0x6d32ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xf00, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xf00, 8) | inferred |
| 2 | 0x6d32ec | (unique, 0x10000054, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d32f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf00, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf00, 8) | inferred |
| 4 | 0x6d32f4 | (unique, 0x10000084, 1) = int_notequal((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 1) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d32f4 | if ((unique, 0x10000084, 1)) goto (ram, 0x6d3348, 1) |  | (ram, 0x6d3348, 1), (unique, 0x10000084, 1) | inferred |
| 6 | 0x6d32f4 | (unique, 0x1000007c, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x1000007c, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 7 | 0x6d3300 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 8 | 0x6d3300 | (unique, 0x10000085, 8) = ptradd((unique, 0x1000007c, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000007c, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6d3300 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000085, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6d3300 | (unique, 0x10000115, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000115, 8) | (unique, 0xc000, 8) | inferred |
| 11 | 0x6d3304 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 12 | 0x6d3304 | (unique, 0xc200, 8) = ptradd((unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6d3304 | (unique, 0x1000009d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6d330c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 15 | 0x6d330c | if ((unique, 0x2400, 1)) goto (ram, 0x6d3334, 1) |  | (ram, 0x6d3334, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x6d3310 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x6d3314 | (unique, 0x1000011d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000011d, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x6d3314 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x6d3314 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x6d3314 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6d3314 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ed, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ed, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6d3314 | (register, 0x4008, 8) = cast((unique, 0x1000011d, 8)) | (register, 0x4008, 8) | (unique, 0x1000011d, 8) | inferred |
| 23 | 0x6d331c | (ram, 0x32f530, 8)((unique, 0x10000044, 8), (register, 0x4008, 8)) |  | (ram, 0x32f530, 8), (unique, 0x10000044, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x6d331c | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xd92328, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xd92328, 8) | inferred |
| 25 | 0x6d3320 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 26 | 0x6d3320 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 27 | 0x6d3320 | (unique, 0x100000a5, 8) = ptradd((unique, 0x1000007c, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000007c, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 28 | 0x6d3320 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6d3320 | (unique, 0x10000125, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000125, 8) | (unique, 0xc000, 8) | inferred |
| 30 | 0x6d3324 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 31 | 0x6d3324 | (unique, 0xc200, 8) = ptradd((unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 32 | 0x6d3324 | (unique, 0x100000bd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6d3328 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 34 | 0x6d3330 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 35 | 0x6d3330 | if ((unique, 0x2400, 1)) goto (ram, 0x6d3314, 1) |  | (ram, 0x6d3314, 1), (unique, 0x2400, 1) | inferred |
| 36 | 0x6d3334 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6d3334 | if ((unique, 0x31600, 1)) goto (ram, 0x6d333c, 1) |  | (ram, 0x6d333c, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x6d3334 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x6d3338 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x6d333c | *((unique, 0x100000cd, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 8) | exact |
| 41 | 0x6d333c | (unique, 0xc200, 8) = ptradd((unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6d333c | (unique, 0x100000cd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6d3340 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6d3340 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007c, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6d334c | (ram, 0x32cb90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x6d3350 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf18, 8) | inferred |
| 47 | 0x6d3358 | (ram, 0x32cb90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x6d335c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x6d3360 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x6d3360 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6d3360 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6d3360 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6d3360 | (unique, 0x10000135, 8) = (unique, 0x1000012d, 8) + (register, 0x40a8, 8) | (unique, 0x10000135, 8) | (unique, 0x1000012d, 8), (register, 0x40a8, 8) | exact |
| 54 | 0x6d3360 | (unique, 0x1000012d, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100000fd, 8) | inferred |
| 55 | 0x6d3360 | (unique, 0x24100, 8) = cast((unique, 0x10000135, 8)) | (unique, 0x24100, 8) | (unique, 0x10000135, 8) | inferred |
| 56 | 0x6d3368 | (ram, 0x324fa0, 8)((unique, 0x23700, 8), (unique, 0x24100, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 57 | 0x6d336c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x78, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x78, 8) | exact |
| 58 | 0x6d3370 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xf00, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xf00, 8) | inferred |
| 59 | 0x6d3374 | if ((register, 0x108, 1)) goto (ram, 0x6d3360, 1) |  | (ram, 0x6d3360, 1), (register, 0x108, 1) | inferred |
| 60 | 0x6d3388 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6d32d4\n0x6d32f4"]
    BB1["Block 1\n0x6d32f4\n0x6d32f4"]
    BB2["Block 2\n0x6d3300\n0x6d330c"]
    BB3["Block 3\n0x6d3310\n0x6d3310"]
    BB4["Block 4\n0x6d3314\n0x6d3330"]
    BB5["Block 5\n0x6d3334\n0x6d3334"]
    BB6["Block 6\n0x6d3338\n0x6d3338"]
    BB7["Block 7\n0x6d333c\n0x6d3344"]
    BB8["Block 8\n0x6d3348\n0x6d335c"]
    BB9["Block 9\n0x6d3360\n0x6d3374"]
    BB10["Block 10\n0x6d3378\n0x6d3388"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB1
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d32d4 | 0x6d32f4 | 0 | 1 |
| 1 | 0x6d32f4 | 0x6d32f4 | 2 | 2 |
| 2 | 0x6d3300 | 0x6d330c | 1 | 2 |
| 3 | 0x6d3310 | 0x6d3310 | 1 | 1 |
| 4 | 0x6d3314 | 0x6d3330 | 2 | 2 |
| 5 | 0x6d3334 | 0x6d3334 | 2 | 2 |
| 6 | 0x6d3338 | 0x6d3338 | 1 | 1 |
| 7 | 0x6d333c | 0x6d3344 | 2 | 1 |
| 8 | 0x6d3348 | 0x6d335c | 1 | 1 |
| 9 | 0x6d3360 | 0x6d3374 | 2 | 2 |
| 10 | 0x6d3378 | 0x6d3388 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6d32d4\n0x6d32f7"]
    BB1["Block 1\n0x6d32f8\n0x6d32ff"]
    BB2["Block 2\n0x6d3300\n0x6d330f"]
    BB3["Block 3\n0x6d3310\n0x6d3313"]
    BB4["Block 4\n0x6d3314\n0x6d3333"]
    BB5["Block 5\n0x6d3334\n0x6d3337"]
    BB6["Block 6\n0x6d3338\n0x6d333b"]
    BB7["Block 7\n0x6d333c\n0x6d3347"]
    BB8["Block 8\n0x6d3348\n0x6d335f"]
    BB9["Block 9\n0x6d3360\n0x6d3377"]
    BB10["Block 10\n0x6d3378\n0x6d338b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d32d4 | 0x6d32f7 | 9 |
| 1 | 0x6d32f8 | 0x6d32ff | 2 |
| 2 | 0x6d3300 | 0x6d330f | 4 |
| 3 | 0x6d3310 | 0x6d3313 | 1 |
| 4 | 0x6d3314 | 0x6d3333 | 8 |
| 5 | 0x6d3334 | 0x6d3337 | 1 |
| 6 | 0x6d3338 | 0x6d333b | 1 |
| 7 | 0x6d333c | 0x6d3347 | 3 |
| 8 | 0x6d3348 | 0x6d335f | 6 |
| 9 | 0x6d3360 | 0x6d3377 | 6 |
| 10 | 0x6d3378 | 0x6d338b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 1 | 8 |
| 8 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChainManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f530, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x100000cd, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    Reset_caller["Reset"]
    Reset_caller --> Reset
    ReturnBoneNode_callee["ReturnBoneNode"]
    Reset -->|"call"| ReturnBoneNode_callee
    operator_delete___callee["operator.delete[]"]
    Reset -->|"call"| operator_delete___callee
    RemoveAll_callee["RemoveAll"]
    Reset -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Reset -->|"call"| RemoveAll_callee
    AddItem_callee["AddItem"]
    Reset -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `IKChainManager_c` | `0x3221f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReturnBoneNode` | `BoneNodeManager_c` | `0x32f530` | `0x6d331c` | No | Yes | ReturnBoneNode |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x6d3338` | No | Yes | operator.delete[] |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x6d334c` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x6d3358` | No | Yes | RemoveAll |
| `AddItem` | `List_c` | `0x324fa0` | `0x6d3368` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9421a8` | — | — | DATA | No | Yes |
| `0x3221fc` | IKChainManager_c::Reset | IKChainManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87e718` | — | — | INDIRECTION | No | Yes |
| `0x8e94b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | IKChainManager_c::Reset | IKChainManager_c | WRITE | Yes | Yes |

## Class Context: `IKChainManager_c`

```mermaid
classDiagram
    class IKChainManager_c {
        IKChain_c[32] m_ikChains
        List_c m_ikChainList
        List_c m_ikChainPool
        IsArmPointing()
        IKChainManager_c()
        IsLooking()
        AddIKChain()
        LookAt()
    }
    note "No inheritance relations found"
```

