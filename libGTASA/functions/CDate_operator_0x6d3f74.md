# Function: `operator<`

> **Qualified Name:** `CDate::operator<`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3f74` |
| **Signature** | `bool operator<(CDate * this, CDate * RhsDate)` |
| **Return Type** | `bool` |
| **Namespace** | `CDate` |
| **Class** | `CDate` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x6d3f74` .. `0x6d401f` |

## Function Metadata

**Comment:**

GenericGameStorage.cpp:168
DWARF DIE: e5e265
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool operator<(CDate * this, CDate * RhsDate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d3f74
 * Qualified namespace: CDate
 * Class / struct (namespace): CDate
 * Signature: bool operator<(CDate * this, CDate * RhsDate)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CDate * | CDate
 */

/* GenericGameStorage.cpp:168
   DWARF DIE: e5e265
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool operator<(CDate * this, CDate * RhsDate) */

bool __thiscall CDate::operator<(CDate *this,CDate *RhsDate)

{
  if (this->Year < RhsDate->Year) {
    return true;
  }
  if (this->Year == RhsDate->Year) {
    if (this->Month < RhsDate->Month) {
      return true;
    }
    if (this->Month == RhsDate->Month) {
      if (this->Day < RhsDate->Day) {
        return true;
      }
      if (this->Day == RhsDate->Day) {
        if (this->Hour < RhsDate->Hour) {
          return true;
        }
        if (this->Hour == RhsDate->Hour) {
          if (this->Min < RhsDate->Min) {
            return true;
          }
          if ((this->Min == RhsDate->Min) && (this->Sec < RhsDate->Sec)) {
            return true;
          }
        }
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3f74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6d3f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d3f78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x6d3f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d3f7c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 5 | `0x6d3f7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 6 | `0x6d3f80` | **CBRANCH** | `` | `(ram, 0x6d3f8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6d3f88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x6d3f88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x6d3f8c` | **CBRANCH** | `` | `(ram, 0x6d4018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6d3f90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x6d3f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d3f94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x6d3f94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d3f98` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 15 | `0x6d3f98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 16 | `0x6d3f9c` | **CBRANCH** | `` | `(ram, 0x6d3fa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6d3fa4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x6d3fa4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 19 | `0x6d3fa8` | **CBRANCH** | `` | `(ram, 0x6d4018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6d3fac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x6d3fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6d3fb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x6d3fb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d3fb4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 25 | `0x6d3fb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 26 | `0x6d3fb8` | **CBRANCH** | `` | `(ram, 0x6d3fc4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6d3fc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x6d3fc0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x6d3fc4` | **CBRANCH** | `` | `(ram, 0x6d4018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6d3fc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x6d3fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d3fcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x6d3fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d3fd0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 35 | `0x6d3fd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 36 | `0x6d3fd4` | **CBRANCH** | `` | `(ram, 0x6d3fe0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6d3fdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x6d3fdc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 39 | `0x6d3fe0` | **CBRANCH** | `` | `(ram, 0x6d4018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6d3fe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x6d3fe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d3fe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x6d3fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6d3fec` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 45 | `0x6d3fec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 46 | `0x6d3ff0` | **CBRANCH** | `` | `(ram, 0x6d3ffc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6d3ff8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x6d3ff8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 49 | `0x6d3ffc` | **CBRANCH** | `` | `(ram, 0x6d4018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6d4000` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8)` | Load value from memory address |
| 51 | `0x6d4000` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6d4004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 53 | `0x6d4004` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6d4008` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 55 | `0x6d400c` | **CBRANCH** | `` | `(ram, 0x6d4018, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6d4014` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x6d4014` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x6d401c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 59 | `0x6d401c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 215 | 225 | 10 |
| RhsDate | (register, 0x4008, 8) | ? | — | 216 | 226 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDate * | 1 |
| RhsDate | CDate * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 139 | Edges: 138

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d3f74 | — |
| block_1 | BlockNode | B1 | 0x6d3f8c | — |
| block_2 | BlockNode | B2 | 0x6d3f90 | — |
| block_3 | BlockNode | B3 | 0x6d3fa8 | — |
| block_4 | BlockNode | B4 | 0x6d3fac | — |
| block_5 | BlockNode | B5 | 0x6d3fc4 | — |
| block_6 | BlockNode | B6 | 0x6d3fc8 | — |
| block_7 | BlockNode | B7 | 0x6d3fe0 | — |
| block_8 | BlockNode | B8 | 0x6d3fe4 | — |
| block_9 | BlockNode | B9 | 0x6d3ffc | — |
| block_10 | BlockNode | B10 | 0x6d4000 | — |
| block_11 | BlockNode | B11 | 0x6d4018 | — |
| block_12 | BlockNode | B12 | 0x6d4010 | — |
| block_13 | BlockNode | B13 | 0x6d3ff4 | — |
| block_14 | BlockNode | B14 | 0x6d3fd8 | — |
| block_15 | BlockNode | B15 | 0x6d3fbc | — |
| block_16 | BlockNode | B16 | 0x6d3fa0 | — |
| block_17 | BlockNode | B17 | 0x6d3f84 | — |
| stmt_0 | StmtNode | load | 0x6d3f74 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d3f74 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d3f78 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d3f78 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d3f7c | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d3f7c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6d3f80 | 6 |
| expr_13 | ExprNode | None (ram, 0x6d3f8c, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | return | 0x6d3f88 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d3f88 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6d3f8c | 9 |
| expr_19 | ExprNode | None (ram, 0x6d4018, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6d3f90 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d3f90 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6d3f94 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d3f94 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d3f98 | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d3f98 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6d3f9c | 16 |
| expr_33 | ExprNode | None (ram, 0x6d3fa8, 1), (register, 0x105, 1) | — | — |
| stmt_34 | StmtNode | return | 0x6d3fa4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d3fa4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x6d3fa8 | 19 |
| expr_39 | ExprNode | None (ram, 0x6d4018, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6d3fac | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d3fac | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6d3fb0 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d3fb0 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d3fb4 | 24 |
| expr_49 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d3fb4 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6d3fb8 | 26 |
| expr_53 | ExprNode | None (ram, 0x6d3fc4, 1), (register, 0x105, 1) | — | — |
| stmt_54 | StmtNode | return | 0x6d3fc0 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d3fc0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x6d3fc4 | 29 |
| expr_59 | ExprNode | None (ram, 0x6d4018, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6d3fc8 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d3fc8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6d3fcc | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d3fcc | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d3fd0 | 34 |
| expr_69 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d3fd0 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x6d3fd4 | 36 |
| expr_73 | ExprNode | None (ram, 0x6d3fe0, 1), (register, 0x105, 1) | — | — |
| stmt_74 | StmtNode | return | 0x6d3fdc | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d3fdc | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x6d3fe0 | 39 |
| expr_79 | ExprNode | None (ram, 0x6d4018, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x6d3fe4 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d3fe4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6d3fe8 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d3fe8 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d3fec | 44 |
| expr_89 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d3fec | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6d3ff0 | 46 |
| expr_93 | ExprNode | None (ram, 0x6d3ffc, 1), (register, 0x105, 1) | — | — |
| stmt_94 | StmtNode | return | 0x6d3ff8 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d3ff8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x6d3ffc | 49 |
| expr_99 | ExprNode | None (ram, 0x6d4018, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x6d4000 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000006f, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d4000 | 51 |
| expr_103 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x6d4004 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d4004 | 53 |
| expr_107 | ExprNode | (unique, 0x10000077, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d4008 | 54 |
| expr_109 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x6d400c | 55 |
| expr_111 | ExprNode | None (ram, 0x6d4018, 1), (register, 0x105, 1) | — | — |
| stmt_112 | StmtNode | return | 0x6d4014 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d4014 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | return | 0x6d401c | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d401c | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d3f74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6d3f74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 2 | 0x6d3f78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x6d3f78 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 4 | 0x6d3f7c | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 5 | 0x6d3f7c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 6 | 0x6d3f80 | if ((register, 0x105, 1)) goto (ram, 0x6d3f8c, 1) |  | (ram, 0x6d3f8c, 1), (register, 0x105, 1) | inferred |
| 7 | 0x6d3f88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x6d3f88 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x6d3f8c | if ((register, 0x108, 1)) goto (ram, 0x6d4018, 1) |  | (ram, 0x6d4018, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6d3f90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x6d3f90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6d3f94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x6d3f94 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6d3f98 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 15 | 0x6d3f98 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 16 | 0x6d3f9c | if ((register, 0x105, 1)) goto (ram, 0x6d3fa8, 1) |  | (ram, 0x6d3fa8, 1), (register, 0x105, 1) | inferred |
| 17 | 0x6d3fa4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x6d3fa4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 19 | 0x6d3fa8 | if ((register, 0x108, 1)) goto (ram, 0x6d4018, 1) |  | (ram, 0x6d4018, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6d3fac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x6d3fac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 22 | 0x6d3fb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x6d3fb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 24 | 0x6d3fb4 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 25 | 0x6d3fb4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x6d3fb8 | if ((register, 0x105, 1)) goto (ram, 0x6d3fc4, 1) |  | (ram, 0x6d3fc4, 1), (register, 0x105, 1) | inferred |
| 27 | 0x6d3fc0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x6d3fc0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x6d3fc4 | if ((register, 0x108, 1)) goto (ram, 0x6d4018, 1) |  | (ram, 0x6d4018, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6d3fc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x6d3fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6d3fcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x6d3fcc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6d3fd0 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 35 | 0x6d3fd0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 36 | 0x6d3fd4 | if ((register, 0x105, 1)) goto (ram, 0x6d3fe0, 1) |  | (ram, 0x6d3fe0, 1), (register, 0x105, 1) | inferred |
| 37 | 0x6d3fdc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x6d3fdc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 39 | 0x6d3fe0 | if ((register, 0x108, 1)) goto (ram, 0x6d4018, 1) |  | (ram, 0x6d4018, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6d3fe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x6d3fe4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 42 | 0x6d3fe8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x6d3fe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 44 | 0x6d3fec | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 45 | 0x6d3fec | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x6d3ff0 | if ((register, 0x105, 1)) goto (ram, 0x6d3ffc, 1) |  | (ram, 0x6d3ffc, 1), (register, 0x105, 1) | inferred |
| 47 | 0x6d3ff8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x6d3ff8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 49 | 0x6d3ffc | if ((register, 0x108, 1)) goto (ram, 0x6d4018, 1) |  | (ram, 0x6d4018, 1), (register, 0x108, 1) | inferred |
| 50 | 0x6d4000 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000006f, 8) | exact |
| 51 | 0x6d4000 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6d4004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 53 | 0x6d4004 | (unique, 0x10000077, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6d4008 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 55 | 0x6d400c | if ((register, 0x105, 1)) goto (ram, 0x6d4018, 1) |  | (ram, 0x6d4018, 1), (register, 0x105, 1) | inferred |
| 56 | 0x6d4014 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x6d4014 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x6d401c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 59 | 0x6d401c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3f74\n0x6d3f80"]
    BB1["Block 1\n0x6d3f8c\n0x6d3f8c"]
    BB2["Block 2\n0x6d3f90\n0x6d3f9c"]
    BB3["Block 3\n0x6d3fa8\n0x6d3fa8"]
    BB4["Block 4\n0x6d3fac\n0x6d3fb8"]
    BB5["Block 5\n0x6d3fc4\n0x6d3fc4"]
    BB6["Block 6\n0x6d3fc8\n0x6d3fd4"]
    BB7["Block 7\n0x6d3fe0\n0x6d3fe0"]
    BB8["Block 8\n0x6d3fe4\n0x6d3ff0"]
    BB9["Block 9\n0x6d3ffc\n0x6d3ffc"]
    BB10["Block 10\n0x6d4000\n0x6d400c"]
    BB11["Block 11\n0x6d4018\n0x6d401c"]
    BB12["Block 12\n0x6d4010\n0x6d4014"]
    BB13["Block 13\n0x6d3ff4\n0x6d3ff8"]
    BB14["Block 14\n0x6d3fd8\n0x6d3fdc"]
    BB15["Block 15\n0x6d3fbc\n0x6d3fc0"]
    BB16["Block 16\n0x6d3fa0\n0x6d3fa4"]
    BB17["Block 17\n0x6d3f84\n0x6d3f88"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB17
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB15
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3f74 | 0x6d3f80 | 0 | 2 |
| 1 | 0x6d3f8c | 0x6d3f8c | 1 | 2 |
| 2 | 0x6d3f90 | 0x6d3f9c | 1 | 2 |
| 3 | 0x6d3fa8 | 0x6d3fa8 | 1 | 2 |
| 4 | 0x6d3fac | 0x6d3fb8 | 1 | 2 |
| 5 | 0x6d3fc4 | 0x6d3fc4 | 1 | 2 |
| 6 | 0x6d3fc8 | 0x6d3fd4 | 1 | 2 |
| 7 | 0x6d3fe0 | 0x6d3fe0 | 1 | 2 |
| 8 | 0x6d3fe4 | 0x6d3ff0 | 1 | 2 |
| 9 | 0x6d3ffc | 0x6d3ffc | 1 | 2 |
| 10 | 0x6d4000 | 0x6d400c | 1 | 2 |
| 11 | 0x6d4018 | 0x6d401c | 6 | 0 |
| 12 | 0x6d4010 | 0x6d4014 | 1 | 0 |
| 13 | 0x6d3ff4 | 0x6d3ff8 | 1 | 0 |
| 14 | 0x6d3fd8 | 0x6d3fdc | 1 | 0 |
| 15 | 0x6d3fbc | 0x6d3fc0 | 1 | 0 |
| 16 | 0x6d3fa0 | 0x6d3fa4 | 1 | 0 |
| 17 | 0x6d3f84 | 0x6d3f88 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3f74\n0x6d3f83"]
    BB1["Block 1\n0x6d3f84\n0x6d3f8b"]
    BB2["Block 2\n0x6d3f8c\n0x6d3f8f"]
    BB3["Block 3\n0x6d3f90\n0x6d3f9f"]
    BB4["Block 4\n0x6d3fa0\n0x6d3fa7"]
    BB5["Block 5\n0x6d3fa8\n0x6d3fab"]
    BB6["Block 6\n0x6d3fac\n0x6d3fbb"]
    BB7["Block 7\n0x6d3fbc\n0x6d3fc3"]
    BB8["Block 8\n0x6d3fc4\n0x6d3fc7"]
    BB9["Block 9\n0x6d3fc8\n0x6d3fd7"]
    BB10["Block 10\n0x6d3fd8\n0x6d3fdf"]
    BB11["Block 11\n0x6d3fe0\n0x6d3fe3"]
    BB12["Block 12\n0x6d3fe4\n0x6d3ff3"]
    BB13["Block 13\n0x6d3ff4\n0x6d3ffb"]
    BB14["Block 14\n0x6d3ffc\n0x6d3fff"]
    BB15["Block 15\n0x6d4000\n0x6d400f"]
    BB16["Block 16\n0x6d4010\n0x6d4017"]
    BB17["Block 17\n0x6d4018\n0x6d401f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d3f74 | 0x6d3f83 | 4 |
| 1 | 0x6d3f84 | 0x6d3f8b | 2 |
| 2 | 0x6d3f8c | 0x6d3f8f | 1 |
| 3 | 0x6d3f90 | 0x6d3f9f | 4 |
| 4 | 0x6d3fa0 | 0x6d3fa7 | 2 |
| 5 | 0x6d3fa8 | 0x6d3fab | 1 |
| 6 | 0x6d3fac | 0x6d3fbb | 4 |
| 7 | 0x6d3fbc | 0x6d3fc3 | 2 |
| 8 | 0x6d3fc4 | 0x6d3fc7 | 1 |
| 9 | 0x6d3fc8 | 0x6d3fd7 | 4 |
| 10 | 0x6d3fd8 | 0x6d3fdf | 2 |
| 11 | 0x6d3fe0 | 0x6d3fe3 | 1 |
| 12 | 0x6d3fe4 | 0x6d3ff3 | 4 |
| 13 | 0x6d3ff4 | 0x6d3ffb | 2 |
| 14 | 0x6d3ffc | 0x6d3fff | 1 |
| 15 | 0x6d4000 | 0x6d400f | 4 |
| 16 | 0x6d4010 | 0x6d4017 | 2 |
| 17 | 0x6d4018 | 0x6d401f | 2 |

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
| 8 | 9 |
| 9 | 10 |
| 1 | 11 |
| 10 | 12 |
| 8 | 13 |
| 6 | 14 |
| 4 | 15 |
| 2 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDate * |
| parameter | RhsDate | CDate * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e7a8` | — | — | INDIRECTION | No | Yes |
| `0x8e9770` | — | — | DATA | No | Yes |

## Class Context: `CDate`

```mermaid
classDiagram
    class CDate {
        UInt32 Sec
        UInt32 Min
        UInt32 Hour
        UInt32 Day
        UInt32 Month
        CDate()
        operator>()
        operator<()
        operator==()
        PopulateDateFields()
    }
    note "No inheritance relations found"
```

