# Function: `operator==`

> **Qualified Name:** `CDate::operator==`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4020` |
| **Signature** | `bool operator==(CDate * this, CDate * RhsDate)` |
| **Return Type** | `bool` |
| **Namespace** | `CDate` |
| **Class** | `CDate` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x6d4020` .. `0x6d408f` |

## Function Metadata

**Comment:**

GenericGameStorage.cpp:213
DWARF DIE: e5e299
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool operator==(CDate * this, CDate * RhsDate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4020
 * Qualified namespace: CDate
 * Class / struct (namespace): CDate
 * Signature: bool operator==(CDate * this, CDate * RhsDate)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CDate * | CDate
 */

/* GenericGameStorage.cpp:213
   DWARF DIE: e5e299
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool operator==(CDate * this, CDate * RhsDate) */

bool __thiscall CDate::operator==(CDate *this,CDate *RhsDate)

{
  if ((((this->Year == RhsDate->Year) && (this->Month == RhsDate->Month)) &&
      (this->Day == RhsDate->Day)) &&
     (((this->Hour == RhsDate->Hour && (this->Min == RhsDate->Min)) && (this->Sec == RhsDate->Sec)))
     ) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6d4020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d4024` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x6d4024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d4028` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 5 | `0x6d402c` | **CBRANCH** | `` | `(ram, 0x6d4088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d4030` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6d4030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d4034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x6d4034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d4038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 11 | `0x6d403c` | **CBRANCH** | `` | `(ram, 0x6d4088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6d4040` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x6d4040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d4044` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x6d4044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d4048` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 17 | `0x6d404c` | **CBRANCH** | `` | `(ram, 0x6d4088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6d4050` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x6d4050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d4054` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x6d4054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6d4058` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 23 | `0x6d405c` | **CBRANCH** | `` | `(ram, 0x6d4088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6d4060` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x6d4060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d4064` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x6d4064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d4068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 29 | `0x6d406c` | **CBRANCH** | `` | `(ram, 0x6d4088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6d4070` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 31 | `0x6d4070` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d4074` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000076, 8)` | Load value from memory address |
| 33 | `0x6d4074` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d4078` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 35 | `0x6d407c` | **CBRANCH** | `` | `(ram, 0x6d4088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6d4084` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x6d4084` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x6d408c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x6d408c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RhsDate | (register, 0x4008, 8) | ? | — | 188 | 198 | 10 |
| this | (register, 0x4000, 8) | ? | — | 187 | 197 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| RhsDate | CDate * | 1 |
| this | CDate * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d4020 | — |
| block_1 | BlockNode | B1 | 0x6d4030 | — |
| block_2 | BlockNode | B2 | 0x6d4040 | — |
| block_3 | BlockNode | B3 | 0x6d4050 | — |
| block_4 | BlockNode | B4 | 0x6d4060 | — |
| block_5 | BlockNode | B5 | 0x6d4070 | — |
| block_6 | BlockNode | B6 | 0x6d4088 | — |
| block_7 | BlockNode | B7 | 0x6d4080 | — |
| stmt_0 | StmtNode | load | 0x6d4020 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d4020 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d4024 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d4024 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d4028 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6d402c | 5 |
| expr_11 | ExprNode | None (ram, 0x6d4088, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6d4030 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d4030 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6d4034 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d4034 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d4038 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6d403c | 11 |
| expr_23 | ExprNode | None (ram, 0x6d4088, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6d4040 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d4040 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6d4044 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d4044 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d4048 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6d404c | 17 |
| expr_35 | ExprNode | None (ram, 0x6d4088, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6d4050 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d4050 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6d4054 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d4054 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d4058 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6d405c | 23 |
| expr_47 | ExprNode | None (ram, 0x6d4088, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6d4060 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d4060 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6d4064 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d4064 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d4068 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6d406c | 29 |
| expr_59 | ExprNode | None (ram, 0x6d4088, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6d4070 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d4070 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6d4074 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000076, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d4074 | 33 |
| expr_67 | ExprNode | (unique, 0x10000076, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d4078 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6d407c | 35 |
| expr_71 | ExprNode | None (ram, 0x6d4088, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | return | 0x6d4084 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d4084 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | return | 0x6d408c | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d408c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d4020 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6d4020 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 2 | 0x6d4024 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x6d4024 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 4 | 0x6d4028 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 5 | 0x6d402c | if ((register, 0x108, 1)) goto (ram, 0x6d4088, 1) |  | (ram, 0x6d4088, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6d4030 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6d4030 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6d4034 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x6d4034 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6d4038 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 11 | 0x6d403c | if ((register, 0x108, 1)) goto (ram, 0x6d4088, 1) |  | (ram, 0x6d4088, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6d4040 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x6d4040 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 14 | 0x6d4044 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x6d4044 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 16 | 0x6d4048 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 17 | 0x6d404c | if ((register, 0x108, 1)) goto (ram, 0x6d4088, 1) |  | (ram, 0x6d4088, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6d4050 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x6d4050 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6d4054 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x6d4054 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6d4058 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 23 | 0x6d405c | if ((register, 0x108, 1)) goto (ram, 0x6d4088, 1) |  | (ram, 0x6d4088, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6d4060 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x6d4060 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 26 | 0x6d4064 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x6d4064 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 28 | 0x6d4068 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 29 | 0x6d406c | if ((register, 0x108, 1)) goto (ram, 0x6d4088, 1) |  | (ram, 0x6d4088, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6d4070 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 31 | 0x6d4070 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6d4074 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000076, 8) | exact |
| 33 | 0x6d4074 | (unique, 0x10000076, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6d4078 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 35 | 0x6d407c | if ((register, 0x108, 1)) goto (ram, 0x6d4088, 1) |  | (ram, 0x6d4088, 1), (register, 0x108, 1) | inferred |
| 36 | 0x6d4084 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x6d4084 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x6d408c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x6d408c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4020\n0x6d402c"]
    BB1["Block 1\n0x6d4030\n0x6d403c"]
    BB2["Block 2\n0x6d4040\n0x6d404c"]
    BB3["Block 3\n0x6d4050\n0x6d405c"]
    BB4["Block 4\n0x6d4060\n0x6d406c"]
    BB5["Block 5\n0x6d4070\n0x6d407c"]
    BB6["Block 6\n0x6d4088\n0x6d408c"]
    BB7["Block 7\n0x6d4080\n0x6d4084"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4020 | 0x6d402c | 0 | 2 |
| 1 | 0x6d4030 | 0x6d403c | 1 | 2 |
| 2 | 0x6d4040 | 0x6d404c | 1 | 2 |
| 3 | 0x6d4050 | 0x6d405c | 1 | 2 |
| 4 | 0x6d4060 | 0x6d406c | 1 | 2 |
| 5 | 0x6d4070 | 0x6d407c | 1 | 2 |
| 6 | 0x6d4088 | 0x6d408c | 6 | 0 |
| 7 | 0x6d4080 | 0x6d4084 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4020\n0x6d402f"]
    BB1["Block 1\n0x6d4030\n0x6d403f"]
    BB2["Block 2\n0x6d4040\n0x6d404f"]
    BB3["Block 3\n0x6d4050\n0x6d405f"]
    BB4["Block 4\n0x6d4060\n0x6d406f"]
    BB5["Block 5\n0x6d4070\n0x6d407f"]
    BB6["Block 6\n0x6d4080\n0x6d4087"]
    BB7["Block 7\n0x6d4088\n0x6d408f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4020 | 0x6d402f | 4 |
| 1 | 0x6d4030 | 0x6d403f | 4 |
| 2 | 0x6d4040 | 0x6d404f | 4 |
| 3 | 0x6d4050 | 0x6d405f | 4 |
| 4 | 0x6d4060 | 0x6d406f | 4 |
| 5 | 0x6d4070 | 0x6d407f | 4 |
| 6 | 0x6d4080 | 0x6d4087 | 2 |
| 7 | 0x6d4088 | 0x6d408f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |
| 5 | 7 |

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

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e7b0` | — | — | INDIRECTION | No | Yes |
| `0x8e9788` | — | — | DATA | No | Yes |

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

