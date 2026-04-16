# Function: `ResetAreaCodeForVisibleObjects`

> **Qualified Name:** `CEntryExitManager::ResetAreaCodeForVisibleObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ca244` |
| **Signature** | `void ResetAreaCodeForVisibleObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x4ca244` .. `0x4ca28f` |

## Function Metadata

**Comment:**

entryexits.cpp:1931
DWARF DIE: 540c74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ca244
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void ResetAreaCodeForVisibleObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * * | CEntity
 */

/* entryexits.cpp:1931
   DWARF DIE: 540c74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CEntryExitManager::ResetAreaCodeForVisibleObjects(void)

{
  int32 iVar1;
  int iVar2;
  CEntity **ppCVar3;
  
  iVar1 = ms_oldAreaCode;
  iVar2 = ms_numVisibleEntities + -1;
  if (ms_numVisibleEntities != 0) {
    ppCVar3 = ms_visibleEntityList + (ms_numVisibleEntities + -1);
    do {
      ms_numVisibleEntities = ms_numVisibleEntities + -1;
      (*ppCVar3)->m_areaCode = (uint8)iVar1;
      ppCVar3 = ppCVar3 + -1;
    } while (ms_numVisibleEntities != 0);
    ms_numVisibleEntities = -1;
    iVar2 = ms_numVisibleEntities;
  }
  ms_numVisibleEntities = iVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ca244` | **COPY** | `(unique, 0x10000029, 4)` | `(ram, 0xa8208c, 4)` | Direct copy/assignment of a value |
| 1 | `0x4ca250` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa82088, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2 | `0x4ca258` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa82088, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x4ca258` | **CBRANCH** | `` | `(ram, 0x4ca28c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4ca258` | **COPY** | `(unique, 0x1000003d, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 5 | `0x4ca270` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4ca270` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xa81f88, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4ca270` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4ca270` | **COPY** | `(unique, 0x1000002d, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 9 | `0x4ca274` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 10 | `0x4ca274` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000002d, 8), (unique, 0x10000035, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4ca274` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(ram, 0xa82088, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4ca274` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4ca274` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4ca278` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15 | `0x4ca27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 16 | `0x4ca27c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x4ca27c` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4ca27c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4ca280` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x4ca280` | **CBRANCH** | `` | `(ram, 0x4ca274, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4ca280` | **COPY** | `(unique, 0x10000035, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 22 | `0x4ca288` | **COPY** | `(ram, 0xa82088, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 23 | `0x4ca288` | **COPY** | `(unique, 0x10000041, 4)` | `(ram, 0xa82088, 4)` | Direct copy/assignment of a value |
| 24 | `0x4ca28c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x4ca28c` | **COPY** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4)` | Direct copy/assignment of a value |
| 26 | `0x4ca28c` | **MULTIEQUAL** | `(unique, 0x10000045, 4)` | `(unique, 0x1000003d, 4), (unique, 0x10000041, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4ca28c` | **COPY** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4)` | Direct copy/assignment of a value |
| 28 | `0x4ca28c` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4ca28c` | **COPY** | `(ram, 0xa82088, 4)` | `(unique, 0x10000045, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x1000003d, 4) | ? | — | 93 | 106 | 13 |
| iVar2 | (unique, 0x10000041, 4) | ? | — | 93 | 107 | 14 |
| iVar2 | (unique, 0x10000045, 4) | ? | — | 93 | 108 | 15 |
| iVar1 | (unique, 0x10000029, 4) | ? | — | 59 | 103 | 44 |
| ppCVar3 | (unique, 0x1000002d, 8) | ? | — | 79 | 104 | 25 |
| ppCVar3 | (unique, 0x10000035, 8) | ? | — | 79 | 105 | 26 |
| ppCVar3 | (register, 0x4058, 8) | ? | — | 33 | 101 | 68 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x10000045, 4) | 0x4ca28c | COPY@0x4ca28c |
| ppCVar3 | (register, 0x4058, 8) | 0x4ca274 | PTRADD@0x4ca274, LOAD@0x4ca274 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ca244 | — |
| block_1 | BlockNode | B1 | 0x4ca25c | — |
| block_2 | BlockNode | B2 | 0x4ca274 | — |
| block_3 | BlockNode | B3 | 0x4ca284 | — |
| block_4 | BlockNode | B4 | 0x4ca28c | — |
| stmt_0 | StmtNode | assignment | 0x4ca244 | 0 |
| expr_1 | ExprNode | (unique, 0x10000029, 4) (ram, 0xa8208c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ca250 | 1 |
| expr_3 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa82088, 4), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ca258 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0xa82088, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4ca258 | 3 |
| expr_7 | ExprNode | None (ram, 0x4ca28c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ca258 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 4) (unique, 0x78c00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ca270 | 5 |
| expr_11 | ExprNode | (unique, 0xb700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ca270 | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xa81f88, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ca270 | 7 |
| expr_15 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x4ca270 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x22800, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4ca274 | 9 |
| expr_19 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ca274 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (unique, 0x1000002d, 8), (unique, 0x10000035, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ca274 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (ram, 0xa82088, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ca274 | 12 |
| expr_25 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (ram, 0xa8208c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ca274 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_28 | StmtNode | assignment | 0x4ca278 | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | store | 0x4ca27c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ca27c | 16 |
| expr_33 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000029, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ca27c | 17 |
| expr_35 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (const, 0x26, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ca27c | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x4b, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ca280 | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4ca280 | 20 |
| expr_41 | ExprNode | None (ram, 0x4ca274, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ca280 | 21 |
| expr_43 | ExprNode | (unique, 0x10000035, 8) (register, 0x4058, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ca288 | 22 |
| expr_45 | ExprNode | (ram, 0xa82088, 4) (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ca288 | 23 |
| expr_47 | ExprNode | (unique, 0x10000041, 4) (ram, 0xa82088, 4) | — | — |
| stmt_48 | StmtNode | return | 0x4ca28c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ca28c | 25 |
| expr_51 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ca28c | 26 |
| expr_53 | ExprNode | (unique, 0x10000045, 4) (unique, 0x1000003d, 4), (unique, 0x10000041, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ca28c | 27 |
| expr_55 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ca28c | 28 |
| expr_57 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (ram, 0xa8208c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ca28c | 29 |
| expr_59 | ExprNode | (ram, 0xa82088, 4) (unique, 0x10000045, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ca244 | (unique, 0x10000029, 4) = copy((ram, 0xa8208c, 4)) | (unique, 0x10000029, 4) | (ram, 0xa8208c, 4) | inferred |
| 1 | 0x4ca250 | (unique, 0x78c00, 4) = (ram, 0xa82088, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa82088, 4), (const, 0xffffffff, 4) | exact |
| 2 | 0x4ca258 | (unique, 0x31500, 1) = int_notequal((ram, 0xa82088, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa82088, 4), (const, 0x0, 4) | inferred |
| 3 | 0x4ca258 | if ((unique, 0x31500, 1)) goto (ram, 0x4ca28c, 1) |  | (ram, 0x4ca28c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4ca258 | (unique, 0x1000003d, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000003d, 4) | (unique, 0x78c00, 4) | inferred |
| 5 | 0x4ca270 | (unique, 0xb700, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0xb700, 8) | (unique, 0x78c00, 4) | inferred |
| 6 | 0x4ca270 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xa81f88, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xa81f88, 8) | inferred |
| 7 | 0x4ca270 | (unique, 0x22800, 8) = ptradd((unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4ca270 | (unique, 0x1000002d, 8) = copy((unique, 0x22800, 8)) | (unique, 0x1000002d, 8) | (unique, 0x22800, 8) | inferred |
| 9 | 0x4ca274 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 10 | 0x4ca274 | (register, 0x4058, 8) = phi((unique, 0x1000002d, 8), (unique, 0x10000035, 8)) | (register, 0x4058, 8) | (unique, 0x1000002d, 8), (unique, 0x10000035, 8) | inferred |
| 11 | 0x4ca274 | (register, 0x4048, 4) = phi((ram, 0xa82088, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (ram, 0xa82088, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x4ca274 | (ram, 0xa8208c, 4) = phi((ram, 0xa8208c, 4), (ram, 0xa8208c, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (ram, 0xa8208c, 4) | inferred |
| 13 | 0x4ca274 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4ca278 | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 15 | 0x4ca27c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 16 | 0x4ca27c | (unique, 0x74700, 1) = subpiece((unique, 0x10000029, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000029, 4), (const, 0x0, 4) | inferred |
| 17 | 0x4ca27c | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0x26, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0x26, 4) | inferred |
| 18 | 0x4ca27c | (unique, 0xbc00, 8) = ptrsub((register, 0x4060, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x4b, 8) | inferred |
| 19 | 0x4ca280 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x4ca280 | if ((unique, 0x31300, 1)) goto (ram, 0x4ca274, 1) |  | (ram, 0x4ca274, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x4ca280 | (unique, 0x10000035, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000035, 8) | (register, 0x4058, 8) | inferred |
| 22 | 0x4ca288 | (ram, 0xa82088, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa82088, 4) | (const, 0xffffffff, 4) | inferred |
| 23 | 0x4ca288 | (unique, 0x10000041, 4) = copy((ram, 0xa82088, 4)) | (unique, 0x10000041, 4) | (ram, 0xa82088, 4) | inferred |
| 24 | 0x4ca28c | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x4ca28c | (ram, 0xa82088, 4) = copy((ram, 0xa82088, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4) | inferred |
| 26 | 0x4ca28c | (unique, 0x10000045, 4) = phi((unique, 0x1000003d, 4), (unique, 0x10000041, 4)) | (unique, 0x10000045, 4) | (unique, 0x1000003d, 4), (unique, 0x10000041, 4) | inferred |
| 27 | 0x4ca28c | (ram, 0xa8208c, 4) = copy((ram, 0xa8208c, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4) | inferred |
| 28 | 0x4ca28c | (ram, 0xa8208c, 4) = phi((ram, 0xa8208c, 4), (ram, 0xa8208c, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (ram, 0xa8208c, 4) | inferred |
| 29 | 0x4ca28c | (ram, 0xa82088, 4) = copy((unique, 0x10000045, 4)) | (ram, 0xa82088, 4) | (unique, 0x10000045, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4ca244\n0x4ca258"]
    BB1["Block 1\n0x4ca25c\n0x4ca270"]
    BB2["Block 2\n0x4ca274\n0x4ca280"]
    BB3["Block 3\n0x4ca284\n0x4ca288"]
    BB4["Block 4\n0x4ca28c\n0x4ca28c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ca244 | 0x4ca258 | 0 | 2 |
| 1 | 0x4ca25c | 0x4ca270 | 1 | 1 |
| 2 | 0x4ca274 | 0x4ca280 | 2 | 2 |
| 3 | 0x4ca284 | 0x4ca288 | 1 | 1 |
| 4 | 0x4ca28c | 0x4ca28c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4ca244\n0x4ca25b"]
    BB1["Block 1\n0x4ca25c\n0x4ca273"]
    BB2["Block 2\n0x4ca274\n0x4ca283"]
    BB3["Block 3\n0x4ca284\n0x4ca28b"]
    BB4["Block 4\n0x4ca28c\n0x4ca28f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ca244 | 0x4ca25b | 6 |
| 1 | 0x4ca25c | 0x4ca273 | 6 |
| 2 | 0x4ca274 | 0x4ca283 | 4 |
| 3 | 0x4ca284 | 0x4ca28b | 2 |
| 4 | 0x4ca28c | 0x4ca28f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871bb8` | — | — | INDIRECTION | No | Yes |
| `0x8b4d28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CEntryExitManager::ResetAreaCodeForVisibleObjects | CEntryExitManager | DATA | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

