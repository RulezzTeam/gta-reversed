# Function: `SetIfIplIsRequired`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43c798` |
| **Signature** | `void SetIfIplIsRequired(CVector2D * posn, void * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x43c798` .. `0x43c84b` |

## Function Metadata

**Comment:**

IplStore.cpp:835
DWARF DIE: 274483
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43c798
 * Signature: void SetIfIplIsRequired(CVector2D * posn, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: CVector2D * | CVector2D
 */

/* IplStore.cpp:835
   DWARF DIE: 274483
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SetIfIplIsRequired(CVector2D *posn,void *data)

{
                    /* Unresolved local var: IplDef * pIplDef@[DW_OP_reg1(x1)] */
  if (*(char *)((long)data + 0x2c) == '\0') {
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
    if (posn->x < *(float *)data) {
      return;
    }
    if (*(float *)((long)data + 8) < posn->x) {
      return;
    }
    if (posn->y < *(float *)((long)data + 0xc)) {
      return;
    }
    if (*(float *)((long)data + 4) < posn->y) {
      return;
    }
  }
  else {
    if (entityAreaCode == 0) {
      return;
    }
                    /* Begin: inline bool DoesIntersect(CRect * this, CVector2D * v, float radius)
                        */
    if (posn->x < *(float *)data + 140.0) {
      return;
    }
    if (*(float *)((long)data + 8) + -140.0 < posn->x) {
      return;
    }
    if (posn->y < *(float *)((long)data + 0xc) + 140.0) {
      return;
    }
    if (*(float *)((long)data + 4) + -140.0 < posn->y) {
      return;
    }
  }
  *(undefined1 *)((long)data + 0x2e) = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43c798` | **INT_ADD** | `(unique, 0x10000065, 8)` | `(unique, 0x1000005d, 8), (const, 0x2c, 8)` | Integer addition |
| 1 | `0x43c798` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x43c798` | **CAST** | `(unique, 0x1000005d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x43c798` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 4 | `0x43c79c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x43c79c` | **CBRANCH** | `` | `(ram, 0x43c808, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x43c7a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be520, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x43c7a8` | **CBRANCH** | `` | `(ram, 0x43c848, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x43c7b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 9 | `0x43c7b0` | **CAST** | `(unique, 0x100000a5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 10 | `0x43c7b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 11 | `0x43c7b8` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x43c7bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x430c0000, 4)` | Floating-point addition |
| 13 | `0x43c7c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 14 | `0x43c7c4` | **CBRANCH** | `` | `(ram, 0x43c848, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 15 | `0x43c7cc` | **INT_ADD** | `(unique, 0x100000b5, 8)` | `(unique, 0x100000ad, 8), (const, 0x8, 8)` | Integer addition |
| 16 | `0x43c7cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x43c7cc` | **CAST** | `(unique, 0x100000ad, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x43c7cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 19 | `0x43c7d4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc30c0000, 4)` | Floating-point addition |
| 20 | `0x43c7dc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 21 | `0x43c7dc` | **CBRANCH** | `` | `(ram, 0x43c848, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 22 | `0x43c7e0` | **INT_ADD** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000bd, 8), (const, 0xc, 8)` | Integer addition |
| 23 | `0x43c7e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x43c7e0` | **CAST** | `(unique, 0x100000bd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 25 | `0x43c7e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 26 | `0x43c7e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x43c7e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x43c7e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x430c0000, 4)` | Floating-point addition |
| 29 | `0x43c7ec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 30 | `0x43c7f0` | **CBRANCH** | `` | `(ram, 0x43c848, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 31 | `0x43c7f4` | **INT_ADD** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000cd, 8), (const, 0x4, 8)` | Integer addition |
| 32 | `0x43c7f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x43c7f4` | **CAST** | `(unique, 0x100000cd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 34 | `0x43c7f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 35 | `0x43c7f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc30c0000, 4)` | Floating-point addition |
| 36 | `0x43c800` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 37 | `0x43c800` | **CBRANCH** | `` | `(ram, 0x43c840, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x43c808` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8)` | Load value from memory address |
| 39 | `0x43c808` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x43c80c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 41 | `0x43c80c` | **CAST** | `(unique, 0x1000006d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 42 | `0x43c810` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 43 | `0x43c814` | **CBRANCH** | `` | `(ram, 0x43c848, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 44 | `0x43c818` | **INT_ADD** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x8, 8)` | Integer addition |
| 45 | `0x43c818` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x43c818` | **CAST** | `(unique, 0x10000075, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 47 | `0x43c818` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 48 | `0x43c820` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 49 | `0x43c820` | **CBRANCH** | `` | `(ram, 0x43c848, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 50 | `0x43c824` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x43c824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x43c828` | **INT_ADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0xc, 8)` | Integer addition |
| 53 | `0x43c828` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x43c828` | **CAST** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 55 | `0x43c828` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 56 | `0x43c82c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 57 | `0x43c830` | **CBRANCH** | `` | `(ram, 0x43c848, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 58 | `0x43c834` | **INT_ADD** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000095, 8), (const, 0x4, 8)` | Integer addition |
| 59 | `0x43c834` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x43c834` | **CAST** | `(unique, 0x10000095, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 61 | `0x43c834` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 62 | `0x43c83c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 63 | `0x43c83c` | **CBRANCH** | `` | `(ram, 0x43c848, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 64 | `0x43c844` | **INT_ADD** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (const, 0x2e, 8)` | Integer addition |
| 65 | `0x43c844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 66 | `0x43c844` | **INDIRECT** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x43c844` | **CAST** | `(unique, 0x100000dd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 68 | `0x43c844` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 69 | `0x43c848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x43c848` | **COPY** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4)` | Direct copy/assignment of a value |
| 71 | `0x43c848` | **COPY** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4)` | Direct copy/assignment of a value |
| 72 | `0x43c848` | **COPY** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4)` | Direct copy/assignment of a value |
| 73 | `0x43c848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x43c848` | **COPY** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4)` | Direct copy/assignment of a value |
| 75 | `0x43c848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x43c848` | **COPY** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4)` | Direct copy/assignment of a value |
| 77 | `0x43c848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x43c848` | **COPY** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4)` | Direct copy/assignment of a value |
| 79 | `0x43c848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x43c848` | **COPY** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4)` | Direct copy/assignment of a value |
| 81 | `0x43c848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x43c848` | **COPY** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4)` | Direct copy/assignment of a value |
| 83 | `0x43c848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 84 | `0x43c848` | **COPY** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4)` | Direct copy/assignment of a value |
| 85 | `0x43c848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x43c848` | **COPY** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4)` | Direct copy/assignment of a value |
| 87 | `0x43c848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x43c848` | **COPY** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4)` | Direct copy/assignment of a value |
| 89 | `0x43c848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4008, 8) | ? | — | 468 | 484 | 16 |
| posn | (register, 0x4000, 8) | ? | — | 437 | 440 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| posn | CVector2D * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 14

## Decompiler AST

Nodes: 201 | Edges: 200

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43c798 | — |
| block_1 | BlockNode | B1 | 0x43c808 | — |
| block_2 | BlockNode | B2 | 0x43c848 | — |
| block_3 | BlockNode | B3 | 0x43c818 | — |
| block_4 | BlockNode | B4 | 0x43c848 | — |
| block_5 | BlockNode | B5 | 0x43c824 | — |
| block_6 | BlockNode | B6 | 0x43c848 | — |
| block_7 | BlockNode | B7 | 0x43c834 | — |
| block_8 | BlockNode | B8 | 0x43c848 | — |
| block_9 | BlockNode | B9 | 0x43c7a0 | — |
| block_10 | BlockNode | B10 | 0x43c848 | — |
| block_11 | BlockNode | B11 | 0x43c7ac | — |
| block_12 | BlockNode | B12 | 0x43c848 | — |
| block_13 | BlockNode | B13 | 0x43c7c8 | — |
| block_14 | BlockNode | B14 | 0x43c848 | — |
| block_15 | BlockNode | B15 | 0x43c7e0 | — |
| block_16 | BlockNode | B16 | 0x43c848 | — |
| block_17 | BlockNode | B17 | 0x43c7f4 | — |
| block_18 | BlockNode | B18 | 0x43c848 | — |
| block_19 | BlockNode | B19 | 0x43c840 | — |
| stmt_0 | StmtNode | assignment | 0x43c798 | 0 |
| expr_1 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000005d, 8), (const, 0x2c, 8) | — | — |
| stmt_2 | StmtNode | load | 0x43c798 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43c798 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43c798 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000065, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43c79c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x43c79c | 5 |
| expr_11 | ExprNode | None (ram, 0x43c808, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x43c7a8 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be520, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x43c7a8 | 7 |
| expr_15 | ExprNode | None (ram, 0x43c848, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x43c7b0 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43c7b0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | load | 0x43c7b8 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43c7b8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43c7bc | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x430c0000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x43c7c0 | 13 |
| expr_27 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x43c7c4 | 14 |
| expr_29 | ExprNode | None (ram, 0x43c848, 1), (register, 0x100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x43c7cc | 15 |
| expr_31 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x100000ad, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x43c7cc | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43c7cc | 17 |
| expr_35 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x43c7cc | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43c7d4 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xc30c0000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x43c7dc | 20 |
| expr_41 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x43c7dc | 21 |
| expr_43 | ExprNode | None (ram, 0x43c848, 1), (unique, 0x2800, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x43c7e0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000bd, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | load | 0x43c7e0 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43c7e0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43c7e0 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_52 | StmtNode | load | 0x43c7e4 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x43c7e4 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43c7e8 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x430c0000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x43c7ec | 29 |
| expr_59 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x43c7f0 | 30 |
| expr_61 | ExprNode | None (ram, 0x43c848, 1), (register, 0x100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x43c7f4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000cd, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x43c7f4 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x43c7f4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x43c7f4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x43c7f8 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc30c0000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x43c800 | 36 |
| expr_73 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x43c800 | 37 |
| expr_75 | ExprNode | None (ram, 0x43c840, 1), (unique, 0x2b00, 1) | — | — |
| stmt_76 | StmtNode | load | 0x43c808 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000004d, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x43c808 | 39 |
| expr_79 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x43c80c | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x43c80c | 41 |
| expr_83 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x43c810 | 42 |
| expr_85 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x43c814 | 43 |
| expr_87 | ExprNode | None (ram, 0x43c848, 1), (register, 0x100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x43c818 | 44 |
| expr_89 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x43c818 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x43c818 | 46 |
| expr_93 | ExprNode | (unique, 0x10000075, 8) (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x43c818 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x43c820 | 48 |
| expr_97 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x43c820 | 49 |
| expr_99 | ExprNode | None (ram, 0x43c848, 1), (unique, 0x2800, 1) | — | — |
| stmt_100 | StmtNode | load | 0x43c824 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x43c824 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x43c828 | 52 |
| expr_105 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | load | 0x43c828 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x43c828 | 54 |
| expr_109 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x43c828 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x43c82c | 56 |
| expr_113 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x43c830 | 57 |
| expr_115 | ExprNode | None (ram, 0x43c848, 1), (register, 0x100, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x43c834 | 58 |
| expr_117 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000095, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x43c834 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x43c834 | 60 |
| expr_121 | ExprNode | (unique, 0x10000095, 8) (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x43c834 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x43c83c | 62 |
| expr_125 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x43c83c | 63 |
| expr_127 | ExprNode | None (ram, 0x43c848, 1), (unique, 0x2800, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x43c844 | 64 |
| expr_129 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (const, 0x2e, 8) | — | — |
| stmt_130 | StmtNode | store | 0x43c844 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x43c844 | 66 |
| expr_133 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4), (const, 0x92, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x43c844 | 67 |
| expr_135 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x43c844 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_138 | StmtNode | return | 0x43c848 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x43c848 | 70 |
| expr_141 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x43c848 | 71 |
| expr_143 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x43c848 | 72 |
| expr_145 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4) | — | — |
| stmt_146 | StmtNode | return | 0x43c848 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x43c848 | 74 |
| expr_149 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4) | — | — |
| stmt_150 | StmtNode | return | 0x43c848 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x43c848 | 76 |
| expr_153 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4) | — | — |
| stmt_154 | StmtNode | return | 0x43c848 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x43c848 | 78 |
| expr_157 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4) | — | — |
| stmt_158 | StmtNode | return | 0x43c848 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x43c848 | 80 |
| expr_161 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4) | — | — |
| stmt_162 | StmtNode | return | 0x43c848 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x43c848 | 82 |
| expr_165 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4) | — | — |
| stmt_166 | StmtNode | return | 0x43c848 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x43c848 | 84 |
| expr_169 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4) | — | — |
| stmt_170 | StmtNode | return | 0x43c848 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x43c848 | 86 |
| expr_173 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4) | — | — |
| stmt_174 | StmtNode | return | 0x43c848 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x43c848 | 88 |
| expr_177 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4) | — | — |
| stmt_178 | StmtNode | return | 0x43c848 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43c798 | (unique, 0x10000065, 8) = (unique, 0x1000005d, 8) + (const, 0x2c, 8) | (unique, 0x10000065, 8) | (unique, 0x1000005d, 8), (const, 0x2c, 8) | exact |
| 1 | 0x43c798 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x43c798 | (unique, 0x1000005d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005d, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x43c798 | (unique, 0xbc00, 8) = cast((unique, 0x10000065, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000065, 8) | inferred |
| 4 | 0x43c79c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x43c79c | if ((unique, 0x31500, 1)) goto (ram, 0x43c808, 1) |  | (ram, 0x43c808, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x43c7a8 | (unique, 0x31500, 1) = int_equal((ram, 0x9be520, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be520, 4), (const, 0x0, 4) | inferred |
| 7 | 0x43c7a8 | if ((unique, 0x31500, 1)) goto (ram, 0x43c848, 1) |  | (ram, 0x43c848, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x43c7b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 9 | 0x43c7b0 | (unique, 0x100000a5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a5, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x43c7b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 11 | 0x43c7b8 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x43c7bc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x430c0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x430c0000, 4) | inferred |
| 13 | 0x43c7c0 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x43c7c4 | if ((register, 0x100, 1)) goto (ram, 0x43c848, 1) |  | (ram, 0x43c848, 1), (register, 0x100, 1) | inferred |
| 15 | 0x43c7cc | (unique, 0x100000b5, 8) = (unique, 0x100000ad, 8) + (const, 0x8, 8) | (unique, 0x100000b5, 8) | (unique, 0x100000ad, 8), (const, 0x8, 8) | exact |
| 16 | 0x43c7cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x43c7cc | (unique, 0x100000ad, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ad, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x43c7cc | (unique, 0xc000, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b5, 8) | inferred |
| 19 | 0x43c7d4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0xc30c0000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xc30c0000, 4) | inferred |
| 20 | 0x43c7dc | (unique, 0x2800, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 21 | 0x43c7dc | if ((unique, 0x2800, 1)) goto (ram, 0x43c848, 1) |  | (ram, 0x43c848, 1), (unique, 0x2800, 1) | inferred |
| 22 | 0x43c7e0 | (unique, 0x100000c5, 8) = (unique, 0x100000bd, 8) + (const, 0xc, 8) | (unique, 0x100000c5, 8) | (unique, 0x100000bd, 8), (const, 0xc, 8) | exact |
| 23 | 0x43c7e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x43c7e0 | (unique, 0x100000bd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000bd, 8) | (register, 0x4008, 8) | inferred |
| 25 | 0x43c7e0 | (unique, 0xc000, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c5, 8) | inferred |
| 26 | 0x43c7e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x43c7e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 28 | 0x43c7e8 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (const, 0x430c0000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x430c0000, 4) | inferred |
| 29 | 0x43c7ec | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x43c7f0 | if ((register, 0x100, 1)) goto (ram, 0x43c848, 1) |  | (ram, 0x43c848, 1), (register, 0x100, 1) | inferred |
| 31 | 0x43c7f4 | (unique, 0x100000d5, 8) = (unique, 0x100000cd, 8) + (const, 0x4, 8) | (unique, 0x100000d5, 8) | (unique, 0x100000cd, 8), (const, 0x4, 8) | exact |
| 32 | 0x43c7f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x43c7f4 | (unique, 0x100000cd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000cd, 8) | (register, 0x4008, 8) | inferred |
| 34 | 0x43c7f4 | (unique, 0xc000, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d5, 8) | inferred |
| 35 | 0x43c7f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc30c0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc30c0000, 4) | inferred |
| 36 | 0x43c800 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x43c800 | if ((unique, 0x2b00, 1)) goto (ram, 0x43c840, 1) |  | (ram, 0x43c840, 1), (unique, 0x2b00, 1) | inferred |
| 38 | 0x43c808 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000004d, 8) | exact |
| 39 | 0x43c808 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x43c80c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 41 | 0x43c80c | (unique, 0x1000006d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006d, 8) | (register, 0x4008, 8) | inferred |
| 42 | 0x43c810 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x43c814 | if ((register, 0x100, 1)) goto (ram, 0x43c848, 1) |  | (ram, 0x43c848, 1), (register, 0x100, 1) | inferred |
| 44 | 0x43c818 | (unique, 0x1000007d, 8) = (unique, 0x10000075, 8) + (const, 0x8, 8) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x8, 8) | exact |
| 45 | 0x43c818 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x43c818 | (unique, 0x10000075, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000075, 8) | (register, 0x4008, 8) | inferred |
| 47 | 0x43c818 | (unique, 0xc000, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007d, 8) | inferred |
| 48 | 0x43c820 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x43c820 | if ((unique, 0x2800, 1)) goto (ram, 0x43c848, 1) |  | (ram, 0x43c848, 1), (unique, 0x2800, 1) | inferred |
| 50 | 0x43c824 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x43c824 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 52 | 0x43c828 | (unique, 0x1000008d, 8) = (unique, 0x10000085, 8) + (const, 0xc, 8) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0xc, 8) | exact |
| 53 | 0x43c828 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x43c828 | (unique, 0x10000085, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8) | inferred |
| 55 | 0x43c828 | (unique, 0xc000, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008d, 8) | inferred |
| 56 | 0x43c82c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x43c830 | if ((register, 0x100, 1)) goto (ram, 0x43c848, 1) |  | (ram, 0x43c848, 1), (register, 0x100, 1) | inferred |
| 58 | 0x43c834 | (unique, 0x1000009d, 8) = (unique, 0x10000095, 8) + (const, 0x4, 8) | (unique, 0x1000009d, 8) | (unique, 0x10000095, 8), (const, 0x4, 8) | exact |
| 59 | 0x43c834 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x43c834 | (unique, 0x10000095, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000095, 8) | (register, 0x4008, 8) | inferred |
| 61 | 0x43c834 | (unique, 0xc000, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009d, 8) | inferred |
| 62 | 0x43c83c | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x43c83c | if ((unique, 0x2800, 1)) goto (ram, 0x43c848, 1) |  | (ram, 0x43c848, 1), (unique, 0x2800, 1) | inferred |
| 64 | 0x43c844 | (unique, 0x100000e5, 8) = (unique, 0x100000dd, 8) + (const, 0x2e, 8) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (const, 0x2e, 8) | exact |
| 65 | 0x43c844 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 66 | 0x43c844 | (ram, 0x9be520, 4) = indirect((ram, 0x9be520, 4), (const, 0x92, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4), (const, 0x92, 4) | inferred |
| 67 | 0x43c844 | (unique, 0x100000dd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000dd, 8) | (register, 0x4008, 8) | inferred |
| 68 | 0x43c844 | (unique, 0xbc00, 8) = cast((unique, 0x100000e5, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e5, 8) | inferred |
| 69 | 0x43c848 | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x43c848 | (ram, 0x9be520, 4) = copy((ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4) | inferred |
| 71 | 0x43c848 | (ram, 0x9be520, 4) = copy((ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4) | inferred |
| 72 | 0x43c848 | (ram, 0x9be520, 4) = copy((ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4) | inferred |
| 73 | 0x43c848 | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x43c848 | (ram, 0x9be520, 4) = copy((ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4) | inferred |
| 75 | 0x43c848 | return  |  | (const, 0x0, 8) | inferred |
| 76 | 0x43c848 | (ram, 0x9be520, 4) = copy((ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4) | inferred |
| 77 | 0x43c848 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x43c848 | (ram, 0x9be520, 4) = copy((ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4) | inferred |
| 79 | 0x43c848 | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x43c848 | (ram, 0x9be520, 4) = copy((ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4) | inferred |
| 81 | 0x43c848 | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x43c848 | (ram, 0x9be520, 4) = copy((ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4) | inferred |
| 83 | 0x43c848 | return  |  | (const, 0x0, 8) | inferred |
| 84 | 0x43c848 | (ram, 0x9be520, 4) = copy((ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4) | inferred |
| 85 | 0x43c848 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x43c848 | (ram, 0x9be520, 4) = copy((ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4) | inferred |
| 87 | 0x43c848 | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x43c848 | (ram, 0x9be520, 4) = copy((ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4) | inferred |
| 89 | 0x43c848 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x43c798\n0x43c79c"]
    BB1["Block 1\n0x43c808\n0x43c814"]
    BB2["Block 2\n0x43c848\n0x43c848"]
    BB3["Block 3\n0x43c818\n0x43c820"]
    BB4["Block 4\n0x43c848\n0x43c848"]
    BB5["Block 5\n0x43c824\n0x43c830"]
    BB6["Block 6\n0x43c848\n0x43c848"]
    BB7["Block 7\n0x43c834\n0x43c83c"]
    BB8["Block 8\n0x43c848\n0x43c848"]
    BB9["Block 9\n0x43c7a0\n0x43c7a8"]
    BB10["Block 10\n0x43c848\n0x43c848"]
    BB11["Block 11\n0x43c7ac\n0x43c7c4"]
    BB12["Block 12\n0x43c848\n0x43c848"]
    BB13["Block 13\n0x43c7c8\n0x43c7dc"]
    BB14["Block 14\n0x43c848\n0x43c848"]
    BB15["Block 15\n0x43c7e0\n0x43c7f0"]
    BB16["Block 16\n0x43c848\n0x43c848"]
    BB17["Block 17\n0x43c7f4\n0x43c800"]
    BB18["Block 18\n0x43c848\n0x43c848"]
    BB19["Block 19\n0x43c840\n0x43c848"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB18
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB18
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43c798 | 0x43c79c | 0 | 2 |
| 1 | 0x43c808 | 0x43c814 | 1 | 2 |
| 2 | 0x43c848 | 0x43c848 | 1 | 0 |
| 3 | 0x43c818 | 0x43c820 | 1 | 2 |
| 4 | 0x43c848 | 0x43c848 | 1 | 0 |
| 5 | 0x43c824 | 0x43c830 | 1 | 2 |
| 6 | 0x43c848 | 0x43c848 | 1 | 0 |
| 7 | 0x43c834 | 0x43c83c | 1 | 2 |
| 8 | 0x43c848 | 0x43c848 | 1 | 0 |
| 9 | 0x43c7a0 | 0x43c7a8 | 1 | 2 |
| 10 | 0x43c848 | 0x43c848 | 1 | 0 |
| 11 | 0x43c7ac | 0x43c7c4 | 1 | 2 |
| 12 | 0x43c848 | 0x43c848 | 1 | 0 |
| 13 | 0x43c7c8 | 0x43c7dc | 1 | 2 |
| 14 | 0x43c848 | 0x43c848 | 1 | 0 |
| 15 | 0x43c7e0 | 0x43c7f0 | 1 | 2 |
| 16 | 0x43c848 | 0x43c848 | 1 | 0 |
| 17 | 0x43c7f4 | 0x43c800 | 1 | 2 |
| 18 | 0x43c848 | 0x43c848 | 1 | 0 |
| 19 | 0x43c840 | 0x43c848 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x43c798\n0x43c79f"]
    BB1["Block 1\n0x43c7a0\n0x43c7ab"]
    BB2["Block 2\n0x43c7ac\n0x43c7c7"]
    BB3["Block 3\n0x43c7c8\n0x43c7df"]
    BB4["Block 4\n0x43c7e0\n0x43c7f3"]
    BB5["Block 5\n0x43c7f4\n0x43c803"]
    BB6["Block 6\n0x43c804\n0x43c807"]
    BB7["Block 7\n0x43c808\n0x43c817"]
    BB8["Block 8\n0x43c818\n0x43c823"]
    BB9["Block 9\n0x43c824\n0x43c833"]
    BB10["Block 10\n0x43c834\n0x43c83f"]
    BB11["Block 11\n0x43c840\n0x43c847"]
    BB12["Block 12\n0x43c848\n0x43c84b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43c798 | 0x43c79f | 2 |
| 1 | 0x43c7a0 | 0x43c7ab | 3 |
| 2 | 0x43c7ac | 0x43c7c7 | 7 |
| 3 | 0x43c7c8 | 0x43c7df | 6 |
| 4 | 0x43c7e0 | 0x43c7f3 | 5 |
| 5 | 0x43c7f4 | 0x43c803 | 4 |
| 6 | 0x43c804 | 0x43c807 | 1 |
| 7 | 0x43c808 | 0x43c817 | 4 |
| 8 | 0x43c818 | 0x43c823 | 3 |
| 9 | 0x43c824 | 0x43c833 | 4 |
| 10 | 0x43c834 | 0x43c83f | 3 |
| 11 | 0x43c840 | 0x43c847 | 2 |
| 12 | 0x43c848 | 0x43c84b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 5 |
| 5 | 7 |
| 0 | 9 |
| 9 | 11 |
| 11 | 13 |
| 13 | 15 |
| 15 | 17 |
| 0 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | posn | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c980` | — | — | DATA | No | Yes |
| `0x86e1b8` | — | — | INDIRECTION | No | Yes |
| `0x8a58a8` | — | — | DATA | No | Yes |
| `0x43c9c4` | CIplStore::SetIplsRequired | CIplStore | PARAM | No | Yes |
