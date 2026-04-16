# Function: `operator>`

> **Qualified Name:** `CDate::operator>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3ec8` |
| **Signature** | `bool operator>(CDate * this, CDate * RhsDate)` |
| **Return Type** | `bool` |
| **Namespace** | `CDate` |
| **Class** | `CDate` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x6d3ec8` .. `0x6d3f73` |

## Function Metadata

**Comment:**

GenericGameStorage.cpp:124
DWARF DIE: e5e231
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool operator>(CDate * this, CDate * RhsDate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d3ec8
 * Qualified namespace: CDate
 * Class / struct (namespace): CDate
 * Signature: bool operator>(CDate * this, CDate * RhsDate)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CDate * | CDate
 */

/* GenericGameStorage.cpp:124
   DWARF DIE: e5e231
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool operator>(CDate * this, CDate * RhsDate) */

bool __thiscall CDate::operator>(CDate *this,CDate *RhsDate)

{
  if (RhsDate->Year < this->Year) {
    return true;
  }
  if (this->Year == RhsDate->Year) {
    if (RhsDate->Month < this->Month) {
      return true;
    }
    if (this->Month == RhsDate->Month) {
      if (RhsDate->Day < this->Day) {
        return true;
      }
      if (this->Day == RhsDate->Day) {
        if (RhsDate->Hour < this->Hour) {
          return true;
        }
        if (this->Hour == RhsDate->Hour) {
          if (RhsDate->Min < this->Min) {
            return true;
          }
          if ((this->Min == RhsDate->Min) && (RhsDate->Sec < this->Sec)) {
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
| 0 | `0x6d3ec8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6d3ec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d3ecc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x6d3ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d3ed0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 5 | `0x6d3ed4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 6 | `0x6d3ed4` | **CBRANCH** | `` | `(ram, 0x6d3ee0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6d3edc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x6d3edc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x6d3ee0` | **CBRANCH** | `` | `(ram, 0x6d3f6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6d3ee4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x6d3ee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d3ee8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x6d3ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d3eec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 15 | `0x6d3ef0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 16 | `0x6d3ef0` | **CBRANCH** | `` | `(ram, 0x6d3efc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6d3ef8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x6d3ef8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 19 | `0x6d3efc` | **CBRANCH** | `` | `(ram, 0x6d3f6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6d3f00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x6d3f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6d3f04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x6d3f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d3f08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 25 | `0x6d3f0c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 26 | `0x6d3f0c` | **CBRANCH** | `` | `(ram, 0x6d3f18, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6d3f14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x6d3f14` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x6d3f18` | **CBRANCH** | `` | `(ram, 0x6d3f6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6d3f1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x6d3f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d3f20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x6d3f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d3f24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 35 | `0x6d3f28` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 36 | `0x6d3f28` | **CBRANCH** | `` | `(ram, 0x6d3f34, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6d3f30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x6d3f30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 39 | `0x6d3f34` | **CBRANCH** | `` | `(ram, 0x6d3f6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6d3f38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x6d3f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d3f3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x6d3f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6d3f40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 45 | `0x6d3f44` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 46 | `0x6d3f44` | **CBRANCH** | `` | `(ram, 0x6d3f50, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6d3f4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x6d3f4c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 49 | `0x6d3f50` | **CBRANCH** | `` | `(ram, 0x6d3f6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6d3f54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 51 | `0x6d3f54` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6d3f58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 53 | `0x6d3f58` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6d3f60` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 55 | `0x6d3f60` | **CBRANCH** | `` | `(ram, 0x6d3f6c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6d3f68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x6d3f68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x6d3f70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 59 | `0x6d3f70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RhsDate | (register, 0x4008, 8) | ? | — | 231 | 241 | 10 |
| this | (register, 0x4000, 8) | ? | — | 230 | 240 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| RhsDate | CDate * | 1 |
| this | CDate * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 139 | Edges: 138

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d3ec8 | — |
| block_1 | BlockNode | B1 | 0x6d3ee0 | — |
| block_2 | BlockNode | B2 | 0x6d3ee4 | — |
| block_3 | BlockNode | B3 | 0x6d3efc | — |
| block_4 | BlockNode | B4 | 0x6d3f00 | — |
| block_5 | BlockNode | B5 | 0x6d3f18 | — |
| block_6 | BlockNode | B6 | 0x6d3f1c | — |
| block_7 | BlockNode | B7 | 0x6d3f34 | — |
| block_8 | BlockNode | B8 | 0x6d3f38 | — |
| block_9 | BlockNode | B9 | 0x6d3f50 | — |
| block_10 | BlockNode | B10 | 0x6d3f54 | — |
| block_11 | BlockNode | B11 | 0x6d3f6c | — |
| block_12 | BlockNode | B12 | 0x6d3f64 | — |
| block_13 | BlockNode | B13 | 0x6d3f48 | — |
| block_14 | BlockNode | B14 | 0x6d3f2c | — |
| block_15 | BlockNode | B15 | 0x6d3f10 | — |
| block_16 | BlockNode | B16 | 0x6d3ef4 | — |
| block_17 | BlockNode | B17 | 0x6d3ed8 | — |
| stmt_0 | StmtNode | load | 0x6d3ec8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d3ec8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d3ecc | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d3ecc | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d3ed0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d3ed4 | 5 |
| expr_11 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6d3ed4 | 6 |
| expr_13 | ExprNode | None (ram, 0x6d3ee0, 1), (unique, 0x2000, 1) | — | — |
| stmt_14 | StmtNode | return | 0x6d3edc | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d3edc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6d3ee0 | 9 |
| expr_19 | ExprNode | None (ram, 0x6d3f6c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6d3ee4 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d3ee4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6d3ee8 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d3ee8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d3eec | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d3ef0 | 15 |
| expr_31 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6d3ef0 | 16 |
| expr_33 | ExprNode | None (ram, 0x6d3efc, 1), (unique, 0x2000, 1) | — | — |
| stmt_34 | StmtNode | return | 0x6d3ef8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d3ef8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x6d3efc | 19 |
| expr_39 | ExprNode | None (ram, 0x6d3f6c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6d3f00 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d3f00 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6d3f04 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d3f04 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d3f08 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d3f0c | 25 |
| expr_51 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6d3f0c | 26 |
| expr_53 | ExprNode | None (ram, 0x6d3f18, 1), (unique, 0x2000, 1) | — | — |
| stmt_54 | StmtNode | return | 0x6d3f14 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d3f14 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x6d3f18 | 29 |
| expr_59 | ExprNode | None (ram, 0x6d3f6c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6d3f1c | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d3f1c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6d3f20 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d3f20 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d3f24 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d3f28 | 35 |
| expr_71 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x6d3f28 | 36 |
| expr_73 | ExprNode | None (ram, 0x6d3f34, 1), (unique, 0x2000, 1) | — | — |
| stmt_74 | StmtNode | return | 0x6d3f30 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d3f30 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x6d3f34 | 39 |
| expr_79 | ExprNode | None (ram, 0x6d3f6c, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x6d3f38 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d3f38 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6d3f3c | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d3f3c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d3f40 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d3f44 | 45 |
| expr_91 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6d3f44 | 46 |
| expr_93 | ExprNode | None (ram, 0x6d3f50, 1), (unique, 0x2000, 1) | — | — |
| stmt_94 | StmtNode | return | 0x6d3f4c | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d3f4c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x6d3f50 | 49 |
| expr_99 | ExprNode | None (ram, 0x6d3f6c, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x6d3f54 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d3f54 | 51 |
| expr_103 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x6d3f58 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d3f58 | 53 |
| expr_107 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d3f60 | 54 |
| expr_109 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x6d3f60 | 55 |
| expr_111 | ExprNode | None (ram, 0x6d3f6c, 1), (unique, 0x2000, 1) | — | — |
| stmt_112 | StmtNode | return | 0x6d3f68 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d3f68 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | return | 0x6d3f70 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d3f70 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d3ec8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6d3ec8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 2 | 0x6d3ecc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x6d3ecc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 4 | 0x6d3ed0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 5 | 0x6d3ed4 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 6 | 0x6d3ed4 | if ((unique, 0x2000, 1)) goto (ram, 0x6d3ee0, 1) |  | (ram, 0x6d3ee0, 1), (unique, 0x2000, 1) | inferred |
| 7 | 0x6d3edc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x6d3edc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x6d3ee0 | if ((register, 0x108, 1)) goto (ram, 0x6d3f6c, 1) |  | (ram, 0x6d3f6c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6d3ee4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x6d3ee4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6d3ee8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x6d3ee8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6d3eec | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 15 | 0x6d3ef0 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 16 | 0x6d3ef0 | if ((unique, 0x2000, 1)) goto (ram, 0x6d3efc, 1) |  | (ram, 0x6d3efc, 1), (unique, 0x2000, 1) | inferred |
| 17 | 0x6d3ef8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x6d3ef8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 19 | 0x6d3efc | if ((register, 0x108, 1)) goto (ram, 0x6d3f6c, 1) |  | (ram, 0x6d3f6c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6d3f00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x6d3f00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 22 | 0x6d3f04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x6d3f04 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 24 | 0x6d3f08 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 25 | 0x6d3f0c | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x6d3f0c | if ((unique, 0x2000, 1)) goto (ram, 0x6d3f18, 1) |  | (ram, 0x6d3f18, 1), (unique, 0x2000, 1) | inferred |
| 27 | 0x6d3f14 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x6d3f14 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x6d3f18 | if ((register, 0x108, 1)) goto (ram, 0x6d3f6c, 1) |  | (ram, 0x6d3f6c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6d3f1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x6d3f1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6d3f20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x6d3f20 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6d3f24 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 35 | 0x6d3f28 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 36 | 0x6d3f28 | if ((unique, 0x2000, 1)) goto (ram, 0x6d3f34, 1) |  | (ram, 0x6d3f34, 1), (unique, 0x2000, 1) | inferred |
| 37 | 0x6d3f30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x6d3f30 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 39 | 0x6d3f34 | if ((register, 0x108, 1)) goto (ram, 0x6d3f6c, 1) |  | (ram, 0x6d3f6c, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6d3f38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x6d3f38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 42 | 0x6d3f3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x6d3f3c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 44 | 0x6d3f40 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 45 | 0x6d3f44 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x6d3f44 | if ((unique, 0x2000, 1)) goto (ram, 0x6d3f50, 1) |  | (ram, 0x6d3f50, 1), (unique, 0x2000, 1) | inferred |
| 47 | 0x6d3f4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x6d3f4c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 49 | 0x6d3f50 | if ((register, 0x108, 1)) goto (ram, 0x6d3f6c, 1) |  | (ram, 0x6d3f6c, 1), (register, 0x108, 1) | inferred |
| 50 | 0x6d3f54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 51 | 0x6d3f54 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6d3f58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 53 | 0x6d3f58 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6d3f60 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 55 | 0x6d3f60 | if ((unique, 0x2000, 1)) goto (ram, 0x6d3f6c, 1) |  | (ram, 0x6d3f6c, 1), (unique, 0x2000, 1) | inferred |
| 56 | 0x6d3f68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x6d3f68 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x6d3f70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 59 | 0x6d3f70 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3ec8\n0x6d3ed4"]
    BB1["Block 1\n0x6d3ee0\n0x6d3ee0"]
    BB2["Block 2\n0x6d3ee4\n0x6d3ef0"]
    BB3["Block 3\n0x6d3efc\n0x6d3efc"]
    BB4["Block 4\n0x6d3f00\n0x6d3f0c"]
    BB5["Block 5\n0x6d3f18\n0x6d3f18"]
    BB6["Block 6\n0x6d3f1c\n0x6d3f28"]
    BB7["Block 7\n0x6d3f34\n0x6d3f34"]
    BB8["Block 8\n0x6d3f38\n0x6d3f44"]
    BB9["Block 9\n0x6d3f50\n0x6d3f50"]
    BB10["Block 10\n0x6d3f54\n0x6d3f60"]
    BB11["Block 11\n0x6d3f6c\n0x6d3f70"]
    BB12["Block 12\n0x6d3f64\n0x6d3f68"]
    BB13["Block 13\n0x6d3f48\n0x6d3f4c"]
    BB14["Block 14\n0x6d3f2c\n0x6d3f30"]
    BB15["Block 15\n0x6d3f10\n0x6d3f14"]
    BB16["Block 16\n0x6d3ef4\n0x6d3ef8"]
    BB17["Block 17\n0x6d3ed8\n0x6d3edc"]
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
| 0 | 0x6d3ec8 | 0x6d3ed4 | 0 | 2 |
| 1 | 0x6d3ee0 | 0x6d3ee0 | 1 | 2 |
| 2 | 0x6d3ee4 | 0x6d3ef0 | 1 | 2 |
| 3 | 0x6d3efc | 0x6d3efc | 1 | 2 |
| 4 | 0x6d3f00 | 0x6d3f0c | 1 | 2 |
| 5 | 0x6d3f18 | 0x6d3f18 | 1 | 2 |
| 6 | 0x6d3f1c | 0x6d3f28 | 1 | 2 |
| 7 | 0x6d3f34 | 0x6d3f34 | 1 | 2 |
| 8 | 0x6d3f38 | 0x6d3f44 | 1 | 2 |
| 9 | 0x6d3f50 | 0x6d3f50 | 1 | 2 |
| 10 | 0x6d3f54 | 0x6d3f60 | 1 | 2 |
| 11 | 0x6d3f6c | 0x6d3f70 | 6 | 0 |
| 12 | 0x6d3f64 | 0x6d3f68 | 1 | 0 |
| 13 | 0x6d3f48 | 0x6d3f4c | 1 | 0 |
| 14 | 0x6d3f2c | 0x6d3f30 | 1 | 0 |
| 15 | 0x6d3f10 | 0x6d3f14 | 1 | 0 |
| 16 | 0x6d3ef4 | 0x6d3ef8 | 1 | 0 |
| 17 | 0x6d3ed8 | 0x6d3edc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3ec8\n0x6d3ed7"]
    BB1["Block 1\n0x6d3ed8\n0x6d3edf"]
    BB2["Block 2\n0x6d3ee0\n0x6d3ee3"]
    BB3["Block 3\n0x6d3ee4\n0x6d3ef3"]
    BB4["Block 4\n0x6d3ef4\n0x6d3efb"]
    BB5["Block 5\n0x6d3efc\n0x6d3eff"]
    BB6["Block 6\n0x6d3f00\n0x6d3f0f"]
    BB7["Block 7\n0x6d3f10\n0x6d3f17"]
    BB8["Block 8\n0x6d3f18\n0x6d3f1b"]
    BB9["Block 9\n0x6d3f1c\n0x6d3f2b"]
    BB10["Block 10\n0x6d3f2c\n0x6d3f33"]
    BB11["Block 11\n0x6d3f34\n0x6d3f37"]
    BB12["Block 12\n0x6d3f38\n0x6d3f47"]
    BB13["Block 13\n0x6d3f48\n0x6d3f4f"]
    BB14["Block 14\n0x6d3f50\n0x6d3f53"]
    BB15["Block 15\n0x6d3f54\n0x6d3f63"]
    BB16["Block 16\n0x6d3f64\n0x6d3f6b"]
    BB17["Block 17\n0x6d3f6c\n0x6d3f73"]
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
| 0 | 0x6d3ec8 | 0x6d3ed7 | 4 |
| 1 | 0x6d3ed8 | 0x6d3edf | 2 |
| 2 | 0x6d3ee0 | 0x6d3ee3 | 1 |
| 3 | 0x6d3ee4 | 0x6d3ef3 | 4 |
| 4 | 0x6d3ef4 | 0x6d3efb | 2 |
| 5 | 0x6d3efc | 0x6d3eff | 1 |
| 6 | 0x6d3f00 | 0x6d3f0f | 4 |
| 7 | 0x6d3f10 | 0x6d3f17 | 2 |
| 8 | 0x6d3f18 | 0x6d3f1b | 1 |
| 9 | 0x6d3f1c | 0x6d3f2b | 4 |
| 10 | 0x6d3f2c | 0x6d3f33 | 2 |
| 11 | 0x6d3f34 | 0x6d3f37 | 1 |
| 12 | 0x6d3f38 | 0x6d3f47 | 4 |
| 13 | 0x6d3f48 | 0x6d3f4f | 2 |
| 14 | 0x6d3f50 | 0x6d3f53 | 1 |
| 15 | 0x6d3f54 | 0x6d3f63 | 4 |
| 16 | 0x6d3f64 | 0x6d3f6b | 2 |
| 17 | 0x6d3f6c | 0x6d3f73 | 2 |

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
| parameter | RhsDate | CDate * |
| parameter | this | CDate * |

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
| `0x87e7a0` | — | — | INDIRECTION | No | Yes |
| `0x8e9758` | — | — | DATA | No | Yes |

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

