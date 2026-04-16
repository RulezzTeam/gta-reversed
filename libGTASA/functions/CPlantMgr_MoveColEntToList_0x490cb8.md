# Function: `MoveColEntToList`

> **Qualified Name:** `CPlantMgr::MoveColEntToList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x490cb8` |
| **Signature** | `CPlantColEntEntry * MoveColEntToList(CPlantColEntEntry * * ppCurrentList, CPlantColEntEntry * * ppNewList, CPlantColEntEntry * pEntry)` |
| **Return Type** | `CPlantColEntEntry *` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x490cb8` .. `0x490cff` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:1793
DWARF DIE: 46bceb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x490cb8
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: CPlantColEntEntry * MoveColEntToList(CPlantColEntEntry * * ppCurrentList, CPlantColEntEntry * * ppNewList, CPlantColEntEntry * pEntry)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPlantColEntEntry * | CPlantColEntEntry
 */

/* PC_PlantsMgr.cpp:1793
   DWARF DIE: 46bceb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CPlantColEntEntry *
CPlantMgr::MoveColEntToList
          (CPlantColEntEntry **ppCurrentList,CPlantColEntEntry **ppNewList,CPlantColEntEntry *pEntry
          )

{
  CPlantColEntEntry *pCVar1;
  CPlantColEntEntry *pCVar2;
  CPlantColEntEntry *pCVar3;
  
  pCVar1 = pEntry->m_pNextEntry;
  pCVar2 = pEntry->m_pPrevEntry;
  if (pCVar2 == (CPlantColEntEntry *)0x0) {
    *ppCurrentList = pCVar1;
    if (pCVar1 != (CPlantColEntEntry *)0x0) {
      pCVar1->m_pPrevEntry = (CPlantColEntEntry *)0x0;
    }
  }
  else {
    pCVar3 = (CPlantColEntEntry *)0x0;
    if (pCVar1 != (CPlantColEntEntry *)0x0) {
      pCVar1->m_pPrevEntry = pCVar2;
      pCVar3 = pEntry->m_pNextEntry;
      pCVar2 = pEntry->m_pPrevEntry;
    }
    pCVar2->m_pNextEntry = pCVar3;
  }
  pEntry->m_pNextEntry = *ppNewList;
  pEntry->m_pPrevEntry = (CPlantColEntEntry *)0x0;
  *ppNewList = pEntry;
  if (pEntry->m_pNextEntry != (CPlantColEntEntry *)0x0) {
    pEntry->m_pNextEntry->m_pPrevEntry = pEntry;
  }
  return pEntry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x490cb8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x490cb8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x490cb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x490cb8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x490cbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x490cbc` | **CBRANCH** | `` | `(ram, 0x490cd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x490cc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x490cc0` | **CBRANCH** | `` | `(ram, 0x490ccc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x490cc0` | **COPY** | `(unique, 0x10000003, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x490cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 10 | `0x490cc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x490cc8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12 | `0x490cc8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 13 | `0x490cc8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x490cc8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x490ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 16 | `0x490ccc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x490ccc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000003, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x490ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x490cd0` | **BRANCH** | `` | `(ram, 0x490ce0, 1)` | Unconditional jump to target address |
| 20 | `0x490cd4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 21 | `0x490cd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x490cd8` | **CBRANCH** | `` | `(ram, 0x490ce0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x490cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x490cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x490ce0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 26 | `0x490ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 27 | `0x490ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x490ce4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x490ce4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x490ce8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8)` | Store value to memory address |
| 31 | `0x490cec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x490cec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x490cf0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x490cf0` | **CBRANCH** | `` | `(ram, 0x490cf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x490cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 36 | `0x490cf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x490cf8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 38 | `0x490cfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| pCVar1 | (unique, 0x48400, 8) | ? | — | 1 | 76 | 75 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 3 | 62 | 59 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 15 | 62 | 47 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 62 | 75 | 13 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 13 | 64 | 51 |
| pCVar3 | (unique, 0x10000003, 8) | ? | — | 64 | 69 | 5 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 19 | 64 | 45 |
| ppCurrentList | (register, 0x4000, 8) | ? | — | 42 | 42 | 0 |
| pEntry | (register, 0x4010, 8) | ? | — | 31 | 79 | 48 |
| ppNewList | (register, 0x4008, 8) | ? | — | 22 | 31 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppCurrentList | CPlantColEntEntry * * | 1 |
| pEntry | CPlantColEntEntry * | 1 |
| ppNewList | CPlantColEntEntry * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ppCurrentList | CPlantColEntEntry * * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | 0x490ccc | PTRSUB@0x490ccc |
| pCVar3 | (register, 0x4048, 8) | 0x490ccc | STORE@0x490ccc |

### SSA Def-Use Graph

Nodes: 10 | Edges: 33

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x490cb8 | — |
| block_1 | BlockNode | B1 | 0x490cd4 | — |
| block_2 | BlockNode | B2 | 0x490cdc | — |
| block_3 | BlockNode | B3 | 0x490cc0 | — |
| block_4 | BlockNode | B4 | 0x490cc4 | — |
| block_5 | BlockNode | B5 | 0x490ccc | — |
| block_6 | BlockNode | B6 | 0x490ce0 | — |
| block_7 | BlockNode | B7 | 0x490cf4 | — |
| block_8 | BlockNode | B8 | 0x490cf8 | — |
| stmt_0 | StmtNode | load | 0x490cb8 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x490cb8 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x490cb8 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x490cb8 | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x490cbc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x490cbc | 5 |
| expr_11 | ExprNode | None (ram, 0x490cd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x490cc0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x490cc0 | 7 |
| expr_15 | ExprNode | None (ram, 0x490ccc, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x490cc0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000003, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x490cc4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x490cc4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | load | 0x490cc8 | 11 |
| expr_23 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x490cc8 | 12 |
| expr_25 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x490cc8 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x490cc8 | 14 |
| expr_29 | ExprNode | (unique, 0x48500, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | store | 0x490ccc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x490ccc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x48700, 8), (unique, 0x48700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x490ccc | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x10000003, 8), (unique, 0x48400, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x490ccc | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x490cd0 | 19 |
| expr_39 | ExprNode | None (ram, 0x490ce0, 1) | — | — |
| stmt_40 | StmtNode | store | 0x490cd4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48400, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x490cd8 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x490cd8 | 22 |
| expr_45 | ExprNode | None (ram, 0x490ce0, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | store | 0x490cdc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x490cdc | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | load | 0x490ce0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | store | 0x490ce4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | store | 0x490ce4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x490ce4 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x490ce4 | 29 |
| expr_59 | ExprNode | (unique, 0x74100, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | store | 0x490ce8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_62 | StmtNode | load | 0x490cec | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x490cec | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x490cf0 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x490cf0 | 34 |
| expr_69 | ExprNode | None (ram, 0x490cf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | store | 0x490cf4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x490cf4 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x490cf8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4010, 8) | — | — |
| stmt_76 | StmtNode | return | 0x490cfc | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x490cb8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x490cb8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x490cb8 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 3 | 0x490cb8 | (unique, 0x48500, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 4 | 0x490cbc | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 5 | 0x490cbc | if ((unique, 0x31600, 1)) goto (ram, 0x490cd4, 1) |  | (ram, 0x490cd4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x490cc0 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 7 | 0x490cc0 | if ((unique, 0x31600, 1)) goto (ram, 0x490ccc, 1) |  | (ram, 0x490ccc, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x490cc0 | (unique, 0x10000003, 8) = copy((const, 0x0, 8)) | (unique, 0x10000003, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x490cc4 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 10 | 0x490cc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 11 | 0x490cc8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 12 | 0x490cc8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 13 | 0x490cc8 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 14 | 0x490cc8 | (unique, 0x48500, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 15 | 0x490ccc | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 16 | 0x490ccc | (register, 0x4040, 8) = phi((unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x4040, 8) | (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 17 | 0x490ccc | (register, 0x4048, 8) = phi((unique, 0x10000003, 8), (unique, 0x48400, 8)) | (register, 0x4048, 8) | (unique, 0x10000003, 8), (unique, 0x48400, 8) | inferred |
| 18 | 0x490ccc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 19 | 0x490cd0 | branch((ram, 0x490ce0, 1)) |  | (ram, 0x490ce0, 1) | inferred |
| 20 | 0x490cd4 | *((register, 0x4000, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48400, 8) | exact |
| 21 | 0x490cd8 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 22 | 0x490cd8 | if ((unique, 0x31600, 1)) goto (ram, 0x490ce0, 1) |  | (ram, 0x490ce0, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x490cdc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 24 | 0x490cdc | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 25 | 0x490ce0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 26 | 0x490ce4 | *((unique, 0xef00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8) | exact |
| 27 | 0x490ce4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 28 | 0x490ce4 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 29 | 0x490ce4 | (unique, 0x74100, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 30 | 0x490ce8 | *((register, 0x4008, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4010, 8) | exact |
| 31 | 0x490cec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x490cec | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 33 | 0x490cf0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x490cf0 | if ((unique, 0x31600, 1)) goto (ram, 0x490cf8, 1) |  | (ram, 0x490cf8, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x490cf4 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 36 | 0x490cf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 37 | 0x490cf8 | (register, 0x4000, 8) = copy((register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4010, 8) | inferred |
| 38 | 0x490cfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x490cb8\n0x490cbc"]
    BB1["Block 1\n0x490cd4\n0x490cd8"]
    BB2["Block 2\n0x490cdc\n0x490cdc"]
    BB3["Block 3\n0x490cc0\n0x490cc0"]
    BB4["Block 4\n0x490cc4\n0x490cc8"]
    BB5["Block 5\n0x490ccc\n0x490cd0"]
    BB6["Block 6\n0x490ce0\n0x490cf0"]
    BB7["Block 7\n0x490cf4\n0x490cf4"]
    BB8["Block 8\n0x490cf8\n0x490cfc"]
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
| 0 | 0x490cb8 | 0x490cbc | 0 | 2 |
| 1 | 0x490cd4 | 0x490cd8 | 1 | 2 |
| 2 | 0x490cdc | 0x490cdc | 1 | 1 |
| 3 | 0x490cc0 | 0x490cc0 | 1 | 2 |
| 4 | 0x490cc4 | 0x490cc8 | 1 | 1 |
| 5 | 0x490ccc | 0x490cd0 | 2 | 1 |
| 6 | 0x490ce0 | 0x490cf0 | 3 | 2 |
| 7 | 0x490cf4 | 0x490cf4 | 1 | 1 |
| 8 | 0x490cf8 | 0x490cfc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x490cb8\n0x490cbf"]
    BB1["Block 1\n0x490cc0\n0x490cc3"]
    BB2["Block 2\n0x490cc4\n0x490ccb"]
    BB3["Block 3\n0x490ccc\n0x490cd3"]
    BB4["Block 4\n0x490cd4\n0x490cdb"]
    BB5["Block 5\n0x490cdc\n0x490cdf"]
    BB6["Block 6\n0x490ce0\n0x490cf3"]
    BB7["Block 7\n0x490cf4\n0x490cf7"]
    BB8["Block 8\n0x490cf8\n0x490cff"]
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
| 0 | 0x490cb8 | 0x490cbf | 2 |
| 1 | 0x490cc0 | 0x490cc3 | 1 |
| 2 | 0x490cc4 | 0x490ccb | 2 |
| 3 | 0x490ccc | 0x490cd3 | 2 |
| 4 | 0x490cd4 | 0x490cdb | 2 |
| 5 | 0x490cdc | 0x490cdf | 1 |
| 6 | 0x490ce0 | 0x490cf3 | 5 |
| 7 | 0x490cf4 | 0x490cf7 | 1 |
| 8 | 0x490cf8 | 0x490cff | 2 |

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
| parameter | ppCurrentList | CPlantColEntEntry * * |
| parameter | pEntry | CPlantColEntEntry * |
| parameter | ppNewList | CPlantColEntEntry * * |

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
| `0x870888` | — | — | INDIRECTION | No | Yes |
| `0x8af8f8` | — | — | DATA | No | Yes |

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

