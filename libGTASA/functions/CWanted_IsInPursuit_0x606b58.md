# Function: `IsInPursuit`

> **Qualified Name:** `CWanted::IsInPursuit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606b58` |
| **Signature** | `bool IsInPursuit(CWanted * this, CCopPed * pCopPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x606b58` .. `0x606bdb` |

## Function Metadata

**Comment:**

Wanted.cpp:1215
DWARF DIE: ac0b1e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsInPursuit(CWanted * this, CCopPed * pCopPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x606b58
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: bool IsInPursuit(CWanted * this, CCopPed * pCopPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCopPed * | CCopPed
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:1215
   DWARF DIE: ac0b1e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsInPursuit(CWanted * this, CCopPed * pCopPed) */

bool __thiscall CWanted::IsInPursuit(CWanted *this,CCopPed *pCopPed)

{
                    /* Unresolved local var: int i@[???]
                       Begin: lexical_block_0
                       Unresolved local var: CCopPed * p@[???] */
  if ((((((this->m_pCopsInPursuit[0] != pCopPed) && (this->m_pCopsInPursuit[1] != pCopPed)) &&
        (this->m_pCopsInPursuit[2] != pCopPed)) &&
       ((this->m_pCopsInPursuit[3] != pCopPed && (this->m_pCopsInPursuit[4] != pCopPed)))) &&
      ((this->m_pCopsInPursuit[5] != pCopPed &&
       ((this->m_pCopsInPursuit[6] != pCopPed && (this->m_pCopsInPursuit[7] != pCopPed)))))) &&
     (this->m_pCopsInPursuit[8] != pCopPed)) {
    return this->m_pCopsInPursuit[9] == pCopPed;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x606b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x606b58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x606b5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 3 | `0x606b60` | **CBRANCH** | `` | `(ram, 0x606bd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x606b64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x606b64` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x606b64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000061, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x606b68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 8 | `0x606b6c` | **CBRANCH** | `` | `(ram, 0x606bd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x606b70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x606b70` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x606b70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000071, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x606b74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 13 | `0x606b78` | **CBRANCH** | `` | `(ram, 0x606bd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x606b7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x606b7c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x606b7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000081, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x606b80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 18 | `0x606b84` | **CBRANCH** | `` | `(ram, 0x606bd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x606b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x606b88` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x606b88` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000091, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x606b8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 23 | `0x606b90` | **CBRANCH** | `` | `(ram, 0x606bd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x606b94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x606b94` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x606b94` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a1, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x606b98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 28 | `0x606b9c` | **CBRANCH** | `` | `(ram, 0x606bd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x606ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x606ba0` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x606ba0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b1, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x606ba4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 33 | `0x606ba8` | **CBRANCH** | `` | `(ram, 0x606bd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x606bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x606bac` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x606bac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c1, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x606bb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 38 | `0x606bb4` | **CBRANCH** | `` | `(ram, 0x606bd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x606bb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x606bb8` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x606bb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000d1, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x606bbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 43 | `0x606bc0` | **CBRANCH** | `` | `(ram, 0x606bd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x606bc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x606bc4` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x606bc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x606bc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 48 | `0x606bd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x606bd0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 50 | `0x606bd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x606bd8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCopPed | (register, 0x4008, 8) | ? | — | 6 | 114 | 108 |
| this | (register, 0x4000, 8) | ? | — | 158 | 175 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCopPed | CCopPed * | 1 |
| this | CWanted * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 20

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x606b58 | — |
| block_1 | BlockNode | B1 | 0x606b64 | — |
| block_2 | BlockNode | B2 | 0x606b70 | — |
| block_3 | BlockNode | B3 | 0x606b7c | — |
| block_4 | BlockNode | B4 | 0x606b88 | — |
| block_5 | BlockNode | B5 | 0x606b94 | — |
| block_6 | BlockNode | B6 | 0x606ba0 | — |
| block_7 | BlockNode | B7 | 0x606bac | — |
| block_8 | BlockNode | B8 | 0x606bb8 | — |
| block_9 | BlockNode | B9 | 0x606bd4 | — |
| block_10 | BlockNode | B10 | 0x606bc4 | — |
| stmt_0 | StmtNode | load | 0x606b58 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x606b58 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x606b5c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x606b60 | 3 |
| expr_7 | ExprNode | None (ram, 0x606bd4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x606b64 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x606b64 | 5 |
| expr_11 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x606b64 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000061, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x606b68 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x606b6c | 8 |
| expr_17 | ExprNode | None (ram, 0x606bd4, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x606b70 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x606b70 | 10 |
| expr_21 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x606b70 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000071, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x606b74 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x606b78 | 13 |
| expr_27 | ExprNode | None (ram, 0x606bd4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x606b7c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x606b7c | 15 |
| expr_31 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x606b7c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000081, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x606b80 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x606b84 | 18 |
| expr_37 | ExprNode | None (ram, 0x606bd4, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x606b88 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x606b88 | 20 |
| expr_41 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x606b88 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000091, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x606b8c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x606b90 | 23 |
| expr_47 | ExprNode | None (ram, 0x606bd4, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x606b94 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x606b94 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x606b94 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a1, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x606b98 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x606b9c | 28 |
| expr_57 | ExprNode | None (ram, 0x606bd4, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x606ba0 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x606ba0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x606ba0 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b1, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x606ba4 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x606ba8 | 33 |
| expr_67 | ExprNode | None (ram, 0x606bd4, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x606bac | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x606bac | 35 |
| expr_71 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x606bac | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c1, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x606bb0 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x606bb4 | 38 |
| expr_77 | ExprNode | None (ram, 0x606bd4, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | load | 0x606bb8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x606bb8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x606bb8 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d1, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x606bbc | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x606bc0 | 43 |
| expr_87 | ExprNode | None (ram, 0x606bd4, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x606bc4 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x606bc4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x606bc4 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x606bc8 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | return | 0x606bd0 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x606bd0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | return | 0x606bd8 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x606bd8 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x606b58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x606b58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 2 | 0x606b5c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x606b60 | if ((register, 0x108, 1)) goto (ram, 0x606bd4, 1) |  | (ram, 0x606bd4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x606b64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x606b64 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 6 | 0x606b64 | (unique, 0xc200, 8) = ptradd((unique, 0x10000061, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000061, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x606b68 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x606b6c | if ((register, 0x108, 1)) goto (ram, 0x606bd4, 1) |  | (ram, 0x606bd4, 1), (register, 0x108, 1) | inferred |
| 9 | 0x606b70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x606b70 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 11 | 0x606b70 | (unique, 0xc200, 8) = ptradd((unique, 0x10000071, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000071, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x606b74 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x606b78 | if ((register, 0x108, 1)) goto (ram, 0x606bd4, 1) |  | (ram, 0x606bd4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x606b7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x606b7c | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 16 | 0x606b7c | (unique, 0xc200, 8) = ptradd((unique, 0x10000081, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000081, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x606b80 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x606b84 | if ((register, 0x108, 1)) goto (ram, 0x606bd4, 1) |  | (ram, 0x606bd4, 1), (register, 0x108, 1) | inferred |
| 19 | 0x606b88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x606b88 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 21 | 0x606b88 | (unique, 0xc200, 8) = ptradd((unique, 0x10000091, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000091, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 22 | 0x606b8c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x606b90 | if ((register, 0x108, 1)) goto (ram, 0x606bd4, 1) |  | (ram, 0x606bd4, 1), (register, 0x108, 1) | inferred |
| 24 | 0x606b94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x606b94 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 26 | 0x606b94 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a1, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a1, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x606b98 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x606b9c | if ((register, 0x108, 1)) goto (ram, 0x606bd4, 1) |  | (ram, 0x606bd4, 1), (register, 0x108, 1) | inferred |
| 29 | 0x606ba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x606ba0 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 31 | 0x606ba0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b1, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 32 | 0x606ba4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x606ba8 | if ((register, 0x108, 1)) goto (ram, 0x606bd4, 1) |  | (ram, 0x606bd4, 1), (register, 0x108, 1) | inferred |
| 34 | 0x606bac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x606bac | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 36 | 0x606bac | (unique, 0xc200, 8) = ptradd((unique, 0x100000c1, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c1, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 37 | 0x606bb0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x606bb4 | if ((register, 0x108, 1)) goto (ram, 0x606bd4, 1) |  | (ram, 0x606bd4, 1), (register, 0x108, 1) | inferred |
| 39 | 0x606bb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x606bb8 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 41 | 0x606bb8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000d1, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d1, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 42 | 0x606bbc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 43 | 0x606bc0 | if ((register, 0x108, 1)) goto (ram, 0x606bd4, 1) |  | (ram, 0x606bd4, 1), (register, 0x108, 1) | inferred |
| 44 | 0x606bc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x606bc4 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 46 | 0x606bc4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e1, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 47 | 0x606bc8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 48 | 0x606bd0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 49 | 0x606bd0 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 50 | 0x606bd8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x606bd8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x606b58\n0x606b60"]
    BB1["Block 1\n0x606b64\n0x606b6c"]
    BB2["Block 2\n0x606b70\n0x606b78"]
    BB3["Block 3\n0x606b7c\n0x606b84"]
    BB4["Block 4\n0x606b88\n0x606b90"]
    BB5["Block 5\n0x606b94\n0x606b9c"]
    BB6["Block 6\n0x606ba0\n0x606ba8"]
    BB7["Block 7\n0x606bac\n0x606bb4"]
    BB8["Block 8\n0x606bb8\n0x606bc0"]
    BB9["Block 9\n0x606bd4\n0x606bd8"]
    BB10["Block 10\n0x606bc4\n0x606bd0"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606b58 | 0x606b60 | 0 | 2 |
| 1 | 0x606b64 | 0x606b6c | 1 | 2 |
| 2 | 0x606b70 | 0x606b78 | 1 | 2 |
| 3 | 0x606b7c | 0x606b84 | 1 | 2 |
| 4 | 0x606b88 | 0x606b90 | 1 | 2 |
| 5 | 0x606b94 | 0x606b9c | 1 | 2 |
| 6 | 0x606ba0 | 0x606ba8 | 1 | 2 |
| 7 | 0x606bac | 0x606bb4 | 1 | 2 |
| 8 | 0x606bb8 | 0x606bc0 | 1 | 2 |
| 9 | 0x606bd4 | 0x606bd8 | 9 | 0 |
| 10 | 0x606bc4 | 0x606bd0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x606b58\n0x606b63"]
    BB1["Block 1\n0x606b64\n0x606b6f"]
    BB2["Block 2\n0x606b70\n0x606b7b"]
    BB3["Block 3\n0x606b7c\n0x606b87"]
    BB4["Block 4\n0x606b88\n0x606b93"]
    BB5["Block 5\n0x606b94\n0x606b9f"]
    BB6["Block 6\n0x606ba0\n0x606bab"]
    BB7["Block 7\n0x606bac\n0x606bb7"]
    BB8["Block 8\n0x606bb8\n0x606bc3"]
    BB9["Block 9\n0x606bc4\n0x606bd3"]
    BB10["Block 10\n0x606bd4\n0x606bdb"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x606b58 | 0x606b63 | 3 |
| 1 | 0x606b64 | 0x606b6f | 3 |
| 2 | 0x606b70 | 0x606b7b | 3 |
| 3 | 0x606b7c | 0x606b87 | 3 |
| 4 | 0x606b88 | 0x606b93 | 3 |
| 5 | 0x606b94 | 0x606b9f | 3 |
| 6 | 0x606ba0 | 0x606bab | 3 |
| 7 | 0x606bac | 0x606bb7 | 3 |
| 8 | 0x606bb8 | 0x606bc3 | 3 |
| 9 | 0x606bc4 | 0x606bd3 | 4 |
| 10 | 0x606bd4 | 0x606bdb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCopPed | CCopPed * |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsInPursuit["IsInPursuit"]
    IsInPursuit_caller["IsInPursuit"]
    IsInPursuit_caller --> IsInPursuit
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsInPursuit` | `CWanted` | `0x31ceb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f808` | — | — | DATA | No | Yes |
| `0x31cebc` | CWanted::IsInPursuit | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879b80` | — | — | INDIRECTION | No | Yes |
| `0x8d4ee0` | — | — | DATA | No | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

