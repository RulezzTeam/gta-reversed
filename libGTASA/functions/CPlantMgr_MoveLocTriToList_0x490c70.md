# Function: `MoveLocTriToList`

> **Qualified Name:** `CPlantMgr::MoveLocTriToList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x490c70` |
| **Signature** | `CPlantLocTri * MoveLocTriToList(CPlantLocTri * * ppCurrentList, CPlantLocTri * * ppNewList, CPlantLocTri * pTri)` |
| **Return Type** | `CPlantLocTri *` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x490c70` .. `0x490cb7` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:1750
DWARF DIE: 46bcc2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x490c70
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: CPlantLocTri * MoveLocTriToList(CPlantLocTri * * ppCurrentList, CPlantLocTri * * ppNewList, CPlantLocTri * pTri)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPlantLocTri * | CPlantLocTri
 */

/* PC_PlantsMgr.cpp:1750
   DWARF DIE: 46bcc2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CPlantLocTri *
CPlantMgr::MoveLocTriToList
          (CPlantLocTri **ppCurrentList,CPlantLocTri **ppNewList,CPlantLocTri *pTri)

{
  CPlantLocTri *pCVar1;
  CPlantLocTri *pCVar2;
  CPlantLocTri *pCVar3;
  
  pCVar1 = pTri->m_pNextTri;
  pCVar2 = pTri->m_pPrevTri;
  if (pCVar2 == (CPlantLocTri *)0x0) {
    *ppCurrentList = pCVar1;
    if (pCVar1 != (CPlantLocTri *)0x0) {
      pCVar1->m_pPrevTri = (CPlantLocTri *)0x0;
    }
  }
  else {
    pCVar3 = (CPlantLocTri *)0x0;
    if (pCVar1 != (CPlantLocTri *)0x0) {
      pCVar1->m_pPrevTri = pCVar2;
      pCVar3 = pTri->m_pNextTri;
      pCVar2 = pTri->m_pPrevTri;
    }
    pCVar2->m_pNextTri = pCVar3;
  }
  pTri->m_pNextTri = *ppNewList;
  pTri->m_pPrevTri = (CPlantLocTri *)0x0;
  *ppNewList = pTri;
  if (pTri->m_pNextTri != (CPlantLocTri *)0x0) {
    pTri->m_pNextTri->m_pPrevTri = pTri;
  }
  return pTri;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x490c70` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x490c70` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x490c70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x490c70` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4010, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x490c74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x490c74` | **CBRANCH** | `` | `(ram, 0x490c8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x490c78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x490c78` | **CBRANCH** | `` | `(ram, 0x490c84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x490c78` | **COPY** | `(unique, 0x10000003, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x490c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 10 | `0x490c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x490c80` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12 | `0x490c80` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 13 | `0x490c80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x490c80` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4010, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x490c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 16 | `0x490c84` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x490c84` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000003, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x490c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x490c88` | **BRANCH** | `` | `(ram, 0x490c98, 1)` | Unconditional jump to target address |
| 20 | `0x490c8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 21 | `0x490c90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x490c90` | **CBRANCH** | `` | `(ram, 0x490c98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x490c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x490c94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x490c98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 26 | `0x490c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 27 | `0x490c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x490c9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x490c9c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4010, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x490ca0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 31 | `0x490ca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x490ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x490ca8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x490ca8` | **CBRANCH** | `` | `(ram, 0x490cb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x490cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 36 | `0x490cac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x490cb0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 38 | `0x490cb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 13 | 64 | 51 |
| pCVar3 | (unique, 0x10000003, 8) | ? | — | 64 | 69 | 5 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 19 | 64 | 45 |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 1 | 76 | 75 |
| ppNewList | (register, 0x4008, 8) | ? | — | 22 | 31 | 9 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 3 | 62 | 59 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 15 | 62 | 47 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 62 | 75 | 13 |
| ppCurrentList | (register, 0x4000, 8) | ? | — | 42 | 42 | 0 |
| pTri | (register, 0x4010, 8) | ? | — | 31 | 79 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppNewList | CPlantLocTri * * | 1 |
| ppCurrentList | CPlantLocTri * * | 1 |
| pTri | CPlantLocTri * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ppCurrentList | CPlantLocTri * * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4048, 8) | 0x490c84 | STORE@0x490c84 |
| pCVar2 | (register, 0x4040, 8) | 0x490c84 | PTRSUB@0x490c84 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 33

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x490c70 | — |
| block_1 | BlockNode | B1 | 0x490c8c | — |
| block_2 | BlockNode | B2 | 0x490c94 | — |
| block_3 | BlockNode | B3 | 0x490c78 | — |
| block_4 | BlockNode | B4 | 0x490c7c | — |
| block_5 | BlockNode | B5 | 0x490c84 | — |
| block_6 | BlockNode | B6 | 0x490c98 | — |
| block_7 | BlockNode | B7 | 0x490cac | — |
| block_8 | BlockNode | B8 | 0x490cb0 | — |
| stmt_0 | StmtNode | load | 0x490c70 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x490c70 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x490c70 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x490c70 | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4010, 8), (const, 0x58, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x490c74 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x490c74 | 5 |
| expr_11 | ExprNode | None (ram, 0x490c8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x490c78 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x490c78 | 7 |
| expr_15 | ExprNode | None (ram, 0x490c84, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x490c78 | 8 |
| expr_17 | ExprNode | (unique, 0x10000003, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x490c7c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x490c7c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x58, 8) | — | — |
| stmt_22 | StmtNode | load | 0x490c80 | 11 |
| expr_23 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x490c80 | 12 |
| expr_25 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x490c80 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x50, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x490c80 | 14 |
| expr_29 | ExprNode | (unique, 0x48500, 8) (register, 0x4010, 8), (const, 0x58, 8) | — | — |
| stmt_30 | StmtNode | store | 0x490c84 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x490c84 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x48700, 8), (unique, 0x48700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x490c84 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x10000003, 8), (unique, 0x48400, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x490c84 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x490c88 | 19 |
| expr_39 | ExprNode | None (ram, 0x490c98, 1) | — | — |
| stmt_40 | StmtNode | store | 0x490c8c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48400, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x490c90 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x490c90 | 22 |
| expr_45 | ExprNode | None (ram, 0x490c98, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | store | 0x490c94 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x490c94 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x58, 8) | — | — |
| stmt_50 | StmtNode | load | 0x490c98 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | store | 0x490c9c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | store | 0x490c9c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x490c9c | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x50, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x490c9c | 29 |
| expr_59 | ExprNode | (unique, 0x74100, 8) (register, 0x4010, 8), (const, 0x58, 8) | — | — |
| stmt_60 | StmtNode | store | 0x490ca0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_62 | StmtNode | load | 0x490ca4 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x490ca4 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x50, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x490ca8 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x490ca8 | 34 |
| expr_69 | ExprNode | None (ram, 0x490cb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | store | 0x490cac | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x490cac | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x490cb0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4010, 8) | — | — |
| stmt_76 | StmtNode | return | 0x490cb4 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x490c70 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x490c70 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x490c70 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x50, 8) | inferred |
| 3 | 0x490c70 | (unique, 0x48500, 8) = ptrsub((register, 0x4010, 8), (const, 0x58, 8)) | (unique, 0x48500, 8) | (register, 0x4010, 8), (const, 0x58, 8) | inferred |
| 4 | 0x490c74 | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 5 | 0x490c74 | if ((unique, 0x31600, 1)) goto (ram, 0x490c8c, 1) |  | (ram, 0x490c8c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x490c78 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 7 | 0x490c78 | if ((unique, 0x31600, 1)) goto (ram, 0x490c84, 1) |  | (ram, 0x490c84, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x490c78 | (unique, 0x10000003, 8) = copy((const, 0x0, 8)) | (unique, 0x10000003, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x490c7c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 10 | 0x490c7c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x58, 8) | inferred |
| 11 | 0x490c80 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 12 | 0x490c80 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 13 | 0x490c80 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x50, 8) | inferred |
| 14 | 0x490c80 | (unique, 0x48500, 8) = ptrsub((register, 0x4010, 8), (const, 0x58, 8)) | (unique, 0x48500, 8) | (register, 0x4010, 8), (const, 0x58, 8) | inferred |
| 15 | 0x490c84 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 16 | 0x490c84 | (register, 0x4040, 8) = phi((unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x4040, 8) | (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 17 | 0x490c84 | (register, 0x4048, 8) = phi((unique, 0x10000003, 8), (unique, 0x48400, 8)) | (register, 0x4048, 8) | (unique, 0x10000003, 8), (unique, 0x48400, 8) | inferred |
| 18 | 0x490c84 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 19 | 0x490c88 | branch((ram, 0x490c98, 1)) |  | (ram, 0x490c98, 1) | inferred |
| 20 | 0x490c8c | *((register, 0x4000, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48400, 8) | exact |
| 21 | 0x490c90 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 22 | 0x490c90 | if ((unique, 0x31600, 1)) goto (ram, 0x490c98, 1) |  | (ram, 0x490c98, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x490c94 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 24 | 0x490c94 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x58, 8) | inferred |
| 25 | 0x490c98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 26 | 0x490c9c | *((unique, 0xef00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8) | exact |
| 27 | 0x490c9c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 28 | 0x490c9c | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x50, 8) | inferred |
| 29 | 0x490c9c | (unique, 0x74100, 8) = ptrsub((register, 0x4010, 8), (const, 0x58, 8)) | (unique, 0x74100, 8) | (register, 0x4010, 8), (const, 0x58, 8) | inferred |
| 30 | 0x490ca0 | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 31 | 0x490ca4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x490ca4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x50, 8) | inferred |
| 33 | 0x490ca8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x490ca8 | if ((unique, 0x31600, 1)) goto (ram, 0x490cb0, 1) |  | (ram, 0x490cb0, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x490cac | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 36 | 0x490cac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 37 | 0x490cb0 | (register, 0x4000, 8) = copy((register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4010, 8) | inferred |
| 38 | 0x490cb4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x490c70\n0x490c74"]
    BB1["Block 1\n0x490c8c\n0x490c90"]
    BB2["Block 2\n0x490c94\n0x490c94"]
    BB3["Block 3\n0x490c78\n0x490c78"]
    BB4["Block 4\n0x490c7c\n0x490c80"]
    BB5["Block 5\n0x490c84\n0x490c88"]
    BB6["Block 6\n0x490c98\n0x490ca8"]
    BB7["Block 7\n0x490cac\n0x490cac"]
    BB8["Block 8\n0x490cb0\n0x490cb4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x490c70 | 0x490c74 | 0 | 2 |
| 1 | 0x490c8c | 0x490c90 | 1 | 2 |
| 2 | 0x490c94 | 0x490c94 | 1 | 1 |
| 3 | 0x490c78 | 0x490c78 | 1 | 2 |
| 4 | 0x490c7c | 0x490c80 | 1 | 1 |
| 5 | 0x490c84 | 0x490c88 | 2 | 1 |
| 6 | 0x490c98 | 0x490ca8 | 3 | 2 |
| 7 | 0x490cac | 0x490cac | 1 | 1 |
| 8 | 0x490cb0 | 0x490cb4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x490c70\n0x490c77"]
    BB1["Block 1\n0x490c78\n0x490c7b"]
    BB2["Block 2\n0x490c7c\n0x490c83"]
    BB3["Block 3\n0x490c84\n0x490c8b"]
    BB4["Block 4\n0x490c8c\n0x490c93"]
    BB5["Block 5\n0x490c94\n0x490c97"]
    BB6["Block 6\n0x490c98\n0x490cab"]
    BB7["Block 7\n0x490cac\n0x490caf"]
    BB8["Block 8\n0x490cb0\n0x490cb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x490c70 | 0x490c77 | 2 |
| 1 | 0x490c78 | 0x490c7b | 1 |
| 2 | 0x490c7c | 0x490c83 | 2 |
| 3 | 0x490c84 | 0x490c8b | 2 |
| 4 | 0x490c8c | 0x490c93 | 2 |
| 5 | 0x490c94 | 0x490c97 | 1 |
| 6 | 0x490c98 | 0x490cab | 5 |
| 7 | 0x490cac | 0x490caf | 1 |
| 8 | 0x490cb0 | 0x490cb7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppNewList | CPlantLocTri * * |
| parameter | ppCurrentList | CPlantLocTri * * |
| parameter | pTri | CPlantLocTri * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870880` | — | — | INDIRECTION | No | Yes |
| `0x8af8e0` | — | — | DATA | No | Yes |

## Class Context: `CPlantMgr`

```mermaid
classDiagram
    class CPlantMgr {
        undefined ?
        PreUpdateOnceForNewCameraPos()
        Shutdown()
        SetPlantFriendlyFlagInAtomicMI()
        Render()
        Initialise()
    }
    note "No inheritance relations found"
```

