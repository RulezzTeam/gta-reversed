# Function: `GetEntryExitToDisplayNameOf`

> **Qualified Name:** `CEntryExit::GetEntryExitToDisplayNameOf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cc2fc` |
| **Signature** | `CEntryExit * GetEntryExitToDisplayNameOf(CEntryExit * this)` |
| **Return Type** | `CEntryExit *` |
| **Namespace** | `CEntryExit` |
| **Class** | `CEntryExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x4cc2fc` .. `0x4cc367` |

## Function Metadata

**Comment:**

entryexits.cpp:1424
DWARF DIE: 548f4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CEntryExit * GetEntryExitToDisplayNameOf(CEntryExit * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cc2fc
 * Qualified namespace: CEntryExit
 * Class / struct (namespace): CEntryExit
 * Signature: CEntryExit * GetEntryExitToDisplayNameOf(CEntryExit * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntryExit * | CEntryExit
 */

/* entryexits.cpp:1424
   DWARF DIE: 548f4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CEntryExit * GetEntryExitToDisplayNameOf(CEntryExit * this) */

CEntryExit * __thiscall CEntryExit::GetEntryExitToDisplayNameOf(CEntryExit *this)

{
  if (ms_spawnPoint->areacode == '\0') {
    return (CEntryExit *)0x0;
  }
  if (this->cTitle[0] != '\0') {
    if (this->areacode != '\0') {
      if ((1 < CEntryExitManager::ms_entryExitStackPosn) &&
         (CEntryExitManager::ms_entryExitStack[CEntryExitManager::ms_entryExitStackPosn + -1] ==
          ms_spawnPoint)) {
        return CEntryExitManager::ms_entryExitStack[CEntryExitManager::ms_entryExitStackPosn + -2];
      }
    }
    return this;
  }
  return (CEntryExit *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cc308` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4cc308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xa81f58, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4cc30c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x4cc30c` | **CBRANCH** | `` | `(ram, 0x4cc350, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4cc310` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 5 | `0x4cc310` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4cc314` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x4cc314` | **CBRANCH** | `` | `(ram, 0x4cc358, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4cc318` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x4cc318` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4cc31c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x4cc31c` | **CBRANCH** | `` | `(ram, 0x4cc34c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4cc32c` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(ram, 0xa820b8, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 13 | `0x4cc330` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (ram, 0xa820b8, 4)` | Signed integer less-than (<) |
| 14 | `0x4cc330` | **CBRANCH** | `` | `(ram, 0x4cc34c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4cc334` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa820b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x4cc340` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x4cc340` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x4cc340` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xa82098, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4cc340` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000013, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4cc344` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (ram, 0xa81f58, 8)` | Integer equality comparison (==) |
| 21 | `0x4cc348` | **CBRANCH** | `` | `(ram, 0x4cc360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4cc34c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x4cc34c` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 24 | `0x4cc34c` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 25 | `0x4cc350` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x4cc354` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 27 | `0x4cc354` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 28 | `0x4cc354` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 29 | `0x4cc358` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x4cc35c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 31 | `0x4cc35c` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 32 | `0x4cc35c` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 33 | `0x4cc360` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x7a800, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x4cc360` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 35 | `0x4cc360` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xa82098, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4cc360` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4cc364` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 38 | `0x4cc364` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 39 | `0x4cc364` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 60 | 126 | 66 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntryExit * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEntryExit * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cc2fc | — |
| block_1 | BlockNode | B1 | 0x4cc350 | — |
| block_2 | BlockNode | B2 | 0x4cc310 | — |
| block_3 | BlockNode | B3 | 0x4cc358 | — |
| block_4 | BlockNode | B4 | 0x4cc318 | — |
| block_5 | BlockNode | B5 | 0x4cc320 | — |
| block_6 | BlockNode | B6 | 0x4cc334 | — |
| block_7 | BlockNode | B7 | 0x4cc360 | — |
| block_8 | BlockNode | B8 | 0x4cc34c | — |
| stmt_0 | StmtNode | load | 0x4cc308 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cc308 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (ram, 0xa81f58, 8), (const, 0x32, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cc30c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x4cc30c | 3 |
| expr_7 | ExprNode | None (ram, 0x4cc350, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4cc310 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cc310 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cc314 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x4cc314 | 7 |
| expr_15 | ExprNode | None (ram, 0x4cc358, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x4cc318 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cc318 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cc31c | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x4cc31c | 11 |
| expr_23 | ExprNode | None (ram, 0x4cc34c, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cc32c | 12 |
| expr_25 | ExprNode | (unique, 0x7a800, 4) (ram, 0xa820b8, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cc330 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4cc330 | 14 |
| expr_29 | ExprNode | None (ram, 0x4cc34c, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cc334 | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa820b8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cc340 | 16 |
| expr_33 | ExprNode | (unique, 0xb700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | load | 0x4cc340 | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cc340 | 18 |
| expr_37 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xa82098, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cc340 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000013, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_40 | StmtNode | assignment | 0x4cc344 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (ram, 0xa81f58, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4cc348 | 21 |
| expr_43 | ExprNode | None (ram, 0x4cc360, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | return | 0x4cc34c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cc34c | 23 |
| expr_47 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cc34c | 24 |
| expr_49 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cc350 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x4cc354 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cc354 | 27 |
| expr_55 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cc354 | 28 |
| expr_57 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cc358 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | return | 0x4cc35c | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cc35c | 31 |
| expr_63 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cc35c | 32 |
| expr_65 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cc360 | 33 |
| expr_67 | ExprNode | (unique, 0xb700, 8) (unique, 0x7a800, 4) | — | — |
| stmt_68 | StmtNode | load | 0x4cc360 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cc360 | 35 |
| expr_71 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xa82098, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cc360 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001b, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_74 | StmtNode | return | 0x4cc364 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cc364 | 38 |
| expr_77 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cc364 | 39 |
| expr_79 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cc308 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4cc308 | (unique, 0xbc00, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (ram, 0xa81f58, 8), (const, 0x32, 8) | inferred |
| 2 | 0x4cc30c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x4cc30c | if ((unique, 0x31500, 1)) goto (ram, 0x4cc350, 1) |  | (ram, 0x4cc350, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4cc310 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 5 | 0x4cc310 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4cc314 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x4cc314 | if ((unique, 0x31500, 1)) goto (ram, 0x4cc358, 1) |  | (ram, 0x4cc358, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x4cc318 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x4cc318 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 10 | 0x4cc31c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x4cc31c | if ((unique, 0x31500, 1)) goto (ram, 0x4cc34c, 1) |  | (ram, 0x4cc34c, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x4cc32c | (unique, 0x7a800, 4) = (ram, 0xa820b8, 4) + (const, 0xfffffffe, 4) | (unique, 0x7a800, 4) | (ram, 0xa820b8, 4), (const, 0xfffffffe, 4) | exact |
| 13 | 0x4cc330 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (ram, 0xa820b8, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (ram, 0xa820b8, 4) | inferred |
| 14 | 0x4cc330 | if ((unique, 0x2400, 1)) goto (ram, 0x4cc34c, 1) |  | (ram, 0x4cc34c, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x4cc334 | (unique, 0x78c00, 4) = (ram, 0xa820b8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa820b8, 4), (const, 0xffffffff, 4) | exact |
| 16 | 0x4cc340 | (unique, 0xb700, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0xb700, 8) | (unique, 0x78c00, 4) | inferred |
| 17 | 0x4cc340 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x4cc340 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xa82098, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xa82098, 8) | inferred |
| 19 | 0x4cc340 | (unique, 0xe300, 8) = ptradd((unique, 0x10000013, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000013, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4cc344 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (ram, 0xa81f58, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (ram, 0xa81f58, 8) | inferred |
| 21 | 0x4cc348 | if ((register, 0x108, 1)) goto (ram, 0x4cc360, 1) |  | (ram, 0x4cc360, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4cc34c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x4cc34c | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 24 | 0x4cc34c | (ram, 0xa820b8, 4) = copy((ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4) | inferred |
| 25 | 0x4cc350 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x4cc354 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x4cc354 | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 28 | 0x4cc354 | (ram, 0xa820b8, 4) = copy((ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4) | inferred |
| 29 | 0x4cc358 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x4cc35c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x4cc35c | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 32 | 0x4cc35c | (ram, 0xa820b8, 4) = copy((ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4) | inferred |
| 33 | 0x4cc360 | (unique, 0xb700, 8) = int_sext((unique, 0x7a800, 4)) | (unique, 0xb700, 8) | (unique, 0x7a800, 4) | inferred |
| 34 | 0x4cc360 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 35 | 0x4cc360 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xa82098, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xa82098, 8) | inferred |
| 36 | 0x4cc360 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4cc364 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x4cc364 | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 39 | 0x4cc364 | (ram, 0xa820b8, 4) = copy((ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc2fc\n0x4cc30c"]
    BB1["Block 1\n0x4cc350\n0x4cc354"]
    BB2["Block 2\n0x4cc310\n0x4cc314"]
    BB3["Block 3\n0x4cc358\n0x4cc35c"]
    BB4["Block 4\n0x4cc318\n0x4cc31c"]
    BB5["Block 5\n0x4cc320\n0x4cc330"]
    BB6["Block 6\n0x4cc334\n0x4cc348"]
    BB7["Block 7\n0x4cc360\n0x4cc364"]
    BB8["Block 8\n0x4cc34c\n0x4cc34c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cc2fc | 0x4cc30c | 0 | 2 |
| 1 | 0x4cc350 | 0x4cc354 | 1 | 0 |
| 2 | 0x4cc310 | 0x4cc314 | 1 | 2 |
| 3 | 0x4cc358 | 0x4cc35c | 1 | 0 |
| 4 | 0x4cc318 | 0x4cc31c | 1 | 2 |
| 5 | 0x4cc320 | 0x4cc330 | 1 | 2 |
| 6 | 0x4cc334 | 0x4cc348 | 1 | 2 |
| 7 | 0x4cc360 | 0x4cc364 | 1 | 0 |
| 8 | 0x4cc34c | 0x4cc34c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc2fc\n0x4cc30f"]
    BB1["Block 1\n0x4cc310\n0x4cc317"]
    BB2["Block 2\n0x4cc318\n0x4cc31f"]
    BB3["Block 3\n0x4cc320\n0x4cc333"]
    BB4["Block 4\n0x4cc334\n0x4cc34b"]
    BB5["Block 5\n0x4cc34c\n0x4cc34f"]
    BB6["Block 6\n0x4cc350\n0x4cc357"]
    BB7["Block 7\n0x4cc358\n0x4cc35f"]
    BB8["Block 8\n0x4cc360\n0x4cc367"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cc2fc | 0x4cc30f | 5 |
| 1 | 0x4cc310 | 0x4cc317 | 2 |
| 2 | 0x4cc318 | 0x4cc31f | 2 |
| 3 | 0x4cc320 | 0x4cc333 | 5 |
| 4 | 0x4cc334 | 0x4cc34b | 6 |
| 5 | 0x4cc34c | 0x4cc34f | 1 |
| 6 | 0x4cc350 | 0x4cc357 | 2 |
| 7 | 0x4cc358 | 0x4cc35f | 2 |
| 8 | 0x4cc360 | 0x4cc367 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntryExit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871c68` | — | — | INDIRECTION | No | Yes |
| `0x8b5070` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CEntryExit::GetEntryExitToDisplayNameOf | CEntryExit | DATA | Yes | Yes |

## Class Context: `CEntryExit`

```mermaid
classDiagram
    class CEntryExit {
        char[8] cTitle
        CRect rect
        float pz
        float prot
        float spawnx
        GetPositionRelativeToOutsideWorld()
        TransitionFinished()
        IsInArea()
        TransitionStarted()
        GetPositionRelativeToOutsideWorld()
    }
    note "No inheritance relations found"
```

