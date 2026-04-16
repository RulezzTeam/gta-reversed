# Function: `Exit`

> **Qualified Name:** `IKChainManager_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3240` |
| **Signature** | `void Exit(IKChainManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x6d3240` .. `0x6d32d3` |

## Function Metadata

**Comment:**

IKChain.cpp:765
DWARF DIE: e52e87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Exit(IKChainManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d3240
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: void Exit(IKChainManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReturnBoneNode @ 0x32f530 | BoneNodeManager_c
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: RemoveAll @ 0x32cb90 | List_c
 * TYPE: long | long
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: IKChainManager_c * | IKChainManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:765
   DWARF DIE: e52e87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Exit(IKChainManager_c * this) */

void __thiscall IKChainManager_c::Exit(IKChainManager_c *this)

{
  ListItem_c *pLVar1;
  ListItem_c *pLVar2;
  long lVar3;
  
                    /* Unresolved local var: IKChain_c * pIKChain@[???] */
  for (pLVar2 = (this->m_ikChainList).m_head; pLVar2 != (ListItem_c *)0x0; pLVar2 = pLVar2->m_next)
  {
                    /* Begin: inline void Exit(IKChain_c * this)
                       Begin: lexical_block_0_0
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3258` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 1 | `0x6d3258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xf00, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d3258` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d325c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf00, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d3260` | **INT_NOTEQUAL** | `(unique, 0x10000063, 1)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6d3260` | **CBRANCH** | `` | `(ram, 0x6d32b4, 1), (unique, 0x10000063, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d3260` | **MULTIEQUAL** | `(unique, 0x1000005b, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6d326c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8)` | Load value from memory address |
| 8 | `0x6d326c` | **PTRADD** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005b, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6d326c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d326c` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 11 | `0x6d3270` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 12 | `0x6d3270` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6d3270` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d3278` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 15 | `0x6d3278` | **CBRANCH** | `` | `(ram, 0x6d32a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6d327c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x6d3280` | **LOAD** | `(unique, 0x100000dc, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x6d3280` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6d3280` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6d3280` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d3280` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bc, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6d3280` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 23 | `0x6d3288` | **CALL** | `` | `(ram, 0x32f530, 8), (unique, 0x10000033, 8), (register, 0x4008, 8)` | Direct function call |
| 24 | `0x6d3288` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xd92328, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d328c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8)` | Load value from memory address |
| 26 | `0x6d328c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x6d328c` | **PTRADD** | `(unique, 0x10000084, 8)` | `(unique, 0x1000005b, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6d328c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d328c` | **CAST** | `(unique, 0x100000e4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 30 | `0x6d3290` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 31 | `0x6d3290` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6d3290` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d3294` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 34 | `0x6d329c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 35 | `0x6d329c` | **CBRANCH** | `` | `(ram, 0x6d3280, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6d32a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x6d32a0` | **CBRANCH** | `` | `(ram, 0x6d32a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6d32a0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6d32a4` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x6d32a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x6d32a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6d32a8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d32ac` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6d32ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d32b8` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x23700, 8)` | Direct function call |
| 46 | `0x6d32bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6d32d0` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x23700, 8)` | Direct function call |
| 48 | `0x6d32d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| lVar3 | (unique, 0x23700, 8) | ? | — | 77 | 310 | 233 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 77 | 407 | 330 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 60 | 310 | 250 |
| pLVar2 | (unique, 0x1000005b, 8) | ? | — | 38 | 404 | 366 |
| pLVar2 | (register, 0x40b0, 8) | ? | — | 30 | 392 | 362 |
| pLVar2 | (register, 0x40b0, 8) | ? | — | 100 | 392 | 292 |
| pLVar1 | (register, 0x4000, 8) | ? | — | 284 | 405 | 121 |
| pLVar1 | (register, 0x4000, 8) | ? | — | 92 | 283 | 191 |
| pLVar1 | (register, 0x4000, 8) | ? | — | 47 | 284 | 237 |
| pLVar1 | (register, 0x4000, 8) | ? | — | 73 | 284 | 211 |
| this | (register, 0x4000, 8) | ? | — | 388 | 391 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChainManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b8, 8) | 0x6d3280 | PTRADD@0x6d3280, INT_ADD@0x6d3294 |
| pLVar2 | (unique, 0x1000005b, 8) | 0x6d3260 | INT_NOTEQUAL@0x6d3260, PTRADD@0x6d326c, PTRADD@0x6d3270, PTRADD@0x6d328c, PTRADD@0x6d32... |
| pLVar1 | (register, 0x4000, 8) | 0x6d3280 | PTRSUB@0x6d3280 |
| pLVar1 | (register, 0x4000, 8) | 0x6d32a0 | INT_NOTEQUAL@0x6d32a0, CALL@0x6d32a4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 34

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d3240 | — |
| block_1 | BlockNode | B1 | 0x6d3260 | — |
| block_2 | BlockNode | B2 | 0x6d326c | — |
| block_3 | BlockNode | B3 | 0x6d327c | — |
| block_4 | BlockNode | B4 | 0x6d3280 | — |
| block_5 | BlockNode | B5 | 0x6d32a0 | — |
| block_6 | BlockNode | B6 | 0x6d32a4 | — |
| block_7 | BlockNode | B7 | 0x6d32a8 | — |
| block_8 | BlockNode | B8 | 0x6d32b4 | — |
| stmt_0 | StmtNode | load | 0x6d3258 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d3258 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xf00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d3258 | 2 |
| expr_5 | ExprNode | (unique, 0x10000043, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d325c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d3260 | 4 |
| expr_9 | ExprNode | (unique, 0x10000063, 1) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6d3260 | 5 |
| expr_11 | ExprNode | None (ram, 0x6d32b4, 1), (unique, 0x10000063, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d3260 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005b, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6d326c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d326c | 8 |
| expr_17 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005b, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_18 | StmtNode | assignment | 0x6d326c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d326c | 10 |
| expr_21 | ExprNode | (unique, 0x100000d4, 8) (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6d3270 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d3270 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d3270 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d3278 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6d3278 | 15 |
| expr_31 | ExprNode | None (ram, 0x6d32a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d327c | 16 |
| expr_33 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6d3280 | 17 |
| expr_35 | ExprNode | (unique, 0x100000dc, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d3280 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d3280 | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d3280 | 20 |
| expr_41 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d3280 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bc, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x6d3280 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_46 | StmtNode | call | 0x6d3288 | 23 |
| expr_47 | ExprNode | None (ram, 0x32f530, 8), (unique, 0x10000033, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d3288 | 24 |
| expr_49 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xd92328, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6d328c | 25 |
| expr_51 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x100000e4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d328c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d328c | 27 |
| expr_55 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000005b, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_56 | StmtNode | assignment | 0x6d328c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d328c | 29 |
| expr_59 | ExprNode | (unique, 0x100000e4, 8) (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6d3290 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d3290 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d3290 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d3294 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d329c | 34 |
| expr_69 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6d329c | 35 |
| expr_71 | ExprNode | None (ram, 0x6d3280, 1), (unique, 0x2400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d32a0 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6d32a0 | 37 |
| expr_75 | ExprNode | None (ram, 0x6d32a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d32a0 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | call | 0x6d32a4 | 39 |
| expr_79 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6d32a8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d32a8 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d32a8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ac, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6d32ac | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d32ac | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x6d32b8 | 45 |
| expr_91 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d32bc | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf18, 8) | — | — |
| stmt_94 | StmtNode | call | 0x6d32d0 | 47 |
| expr_95 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | return | 0x6d32d0 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d3258 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 1 | 0x6d3258 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xf00, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xf00, 8) | inferred |
| 2 | 0x6d3258 | (unique, 0x10000043, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d325c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf00, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf00, 8) | inferred |
| 4 | 0x6d3260 | (unique, 0x10000063, 1) = int_notequal((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 1) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d3260 | if ((unique, 0x10000063, 1)) goto (ram, 0x6d32b4, 1) |  | (ram, 0x6d32b4, 1), (unique, 0x10000063, 1) | inferred |
| 6 | 0x6d3260 | (unique, 0x1000005b, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x1000005b, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 7 | 0x6d326c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d4, 8) | exact |
| 8 | 0x6d326c | (unique, 0x10000064, 8) = ptradd((unique, 0x1000005b, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005b, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6d326c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6d326c | (unique, 0x100000d4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000d4, 8) | (unique, 0xc000, 8) | inferred |
| 11 | 0x6d3270 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 12 | 0x6d3270 | (unique, 0xc200, 8) = ptradd((unique, 0x1000005b, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6d3270 | (unique, 0x1000007c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6d3278 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 15 | 0x6d3278 | if ((unique, 0x2400, 1)) goto (ram, 0x6d32a0, 1) |  | (ram, 0x6d32a0, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x6d327c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x6d3280 | (unique, 0x100000dc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000dc, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x6d3280 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x6d3280 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x6d3280 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6d3280 | (unique, 0xe300, 8) = ptradd((unique, 0x100000bc, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bc, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6d3280 | (register, 0x4008, 8) = cast((unique, 0x100000dc, 8)) | (register, 0x4008, 8) | (unique, 0x100000dc, 8) | inferred |
| 23 | 0x6d3288 | (ram, 0x32f530, 8)((unique, 0x10000033, 8), (register, 0x4008, 8)) |  | (ram, 0x32f530, 8), (unique, 0x10000033, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x6d3288 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xd92328, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xd92328, 8) | inferred |
| 25 | 0x6d328c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x100000e4, 8) | exact |
| 26 | 0x6d328c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 27 | 0x6d328c | (unique, 0x10000084, 8) = ptradd((unique, 0x1000005b, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000005b, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 28 | 0x6d328c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6d328c | (unique, 0x100000e4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000e4, 8) | (unique, 0xc000, 8) | inferred |
| 30 | 0x6d3290 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 31 | 0x6d3290 | (unique, 0xc200, 8) = ptradd((unique, 0x1000005b, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 32 | 0x6d3290 | (unique, 0x1000009c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6d3294 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 34 | 0x6d329c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 35 | 0x6d329c | if ((unique, 0x2400, 1)) goto (ram, 0x6d3280, 1) |  | (ram, 0x6d3280, 1), (unique, 0x2400, 1) | inferred |
| 36 | 0x6d32a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6d32a0 | if ((unique, 0x31600, 1)) goto (ram, 0x6d32a8, 1) |  | (ram, 0x6d32a8, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x6d32a0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x6d32a4 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x6d32a8 | *((unique, 0x100000ac, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (const, 0x0, 8) | exact |
| 41 | 0x6d32a8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000005b, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6d32a8 | (unique, 0x100000ac, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6d32ac | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6d32ac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6d32b8 | (ram, 0x32cb90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x6d32bc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf18, 8) | inferred |
| 47 | 0x6d32d0 | (ram, 0x32cb90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x6d32d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3240\n0x6d3260"]
    BB1["Block 1\n0x6d3260\n0x6d3260"]
    BB2["Block 2\n0x6d326c\n0x6d3278"]
    BB3["Block 3\n0x6d327c\n0x6d327c"]
    BB4["Block 4\n0x6d3280\n0x6d329c"]
    BB5["Block 5\n0x6d32a0\n0x6d32a0"]
    BB6["Block 6\n0x6d32a4\n0x6d32a4"]
    BB7["Block 7\n0x6d32a8\n0x6d32b0"]
    BB8["Block 8\n0x6d32b4\n0x6d32d0"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3240 | 0x6d3260 | 0 | 1 |
| 1 | 0x6d3260 | 0x6d3260 | 2 | 2 |
| 2 | 0x6d326c | 0x6d3278 | 1 | 2 |
| 3 | 0x6d327c | 0x6d327c | 1 | 1 |
| 4 | 0x6d3280 | 0x6d329c | 2 | 2 |
| 5 | 0x6d32a0 | 0x6d32a0 | 2 | 2 |
| 6 | 0x6d32a4 | 0x6d32a4 | 1 | 1 |
| 7 | 0x6d32a8 | 0x6d32b0 | 2 | 1 |
| 8 | 0x6d32b4 | 0x6d32d0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3240\n0x6d3263"]
    BB1["Block 1\n0x6d3264\n0x6d326b"]
    BB2["Block 2\n0x6d326c\n0x6d327b"]
    BB3["Block 3\n0x6d327c\n0x6d327f"]
    BB4["Block 4\n0x6d3280\n0x6d329f"]
    BB5["Block 5\n0x6d32a0\n0x6d32a3"]
    BB6["Block 6\n0x6d32a4\n0x6d32a7"]
    BB7["Block 7\n0x6d32a8\n0x6d32b3"]
    BB8["Block 8\n0x6d32b4\n0x6d32d3"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d3240 | 0x6d3263 | 9 |
| 1 | 0x6d3264 | 0x6d326b | 2 |
| 2 | 0x6d326c | 0x6d327b | 4 |
| 3 | 0x6d327c | 0x6d327f | 1 |
| 4 | 0x6d3280 | 0x6d329f | 8 |
| 5 | 0x6d32a0 | 0x6d32a3 | 1 |
| 6 | 0x6d32a4 | 0x6d32a7 | 1 |
| 7 | 0x6d32a8 | 0x6d32b3 | 3 |
| 8 | 0x6d32b4 | 0x6d32d3 | 8 |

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
| global_write | addr: (unique, 0x100000ac, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    Exit_caller["Exit"]
    Exit_caller --> Exit
    ReturnBoneNode_callee["ReturnBoneNode"]
    Exit -->|"call"| ReturnBoneNode_callee
    operator_delete___callee["operator.delete[]"]
    Exit -->|"call"| operator_delete___callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Exit` | `IKChainManager_c` | `0x32f140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReturnBoneNode` | `BoneNodeManager_c` | `0x32f530` | `0x6d3288` | No | Yes | ReturnBoneNode |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x6d32a4` | No | Yes | operator.delete[] |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x6d32b8` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x6d32d0` | No | Yes | RemoveAll |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948950` | — | — | DATA | No | Yes |
| `0x32f14c` | IKChainManager_c::Exit | IKChainManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87e710` | — | — | INDIRECTION | No | Yes |
| `0x8e9490` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | IKChainManager_c::Exit | IKChainManager_c | WRITE | Yes | Yes |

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

