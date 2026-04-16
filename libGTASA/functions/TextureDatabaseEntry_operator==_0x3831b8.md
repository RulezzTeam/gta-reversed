# Function: `operator==`

> **Qualified Name:** `TextureDatabaseEntry::operator==`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3831b8` |
| **Signature** | `bool operator==(TextureDatabaseEntry * this, TextureDatabaseEntry * other)` |
| **Return Type** | `bool` |
| **Namespace** | `TextureDatabaseEntry` |
| **Class** | `TextureDatabaseEntry` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x3831b8` .. `0x38324b` |

## Function Metadata

**Comment:**

batexdb.cpp:141
DWARF DIE: 14cea6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool operator==(TextureDatabaseEntry * this, TextureDatabaseEntry * other)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3831b8
 * Qualified namespace: TextureDatabaseEntry
 * Class / struct (namespace): TextureDatabaseEntry
 * Signature: bool operator==(TextureDatabaseEntry * this, TextureDatabaseEntry * other)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* batexdb.cpp:141
   DWARF DIE: 14cea6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool operator==(TextureDatabaseEntry * this, TextureDatabaseEntry *
   other) */

bool __thiscall
TextureDatabaseEntry::operator==(TextureDatabaseEntry *this,TextureDatabaseEntry *other)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = strcmp(this->name,other->name);
  if ((((iVar2 == 0) &&
       (((*(ushort *)&other->field_0xc ^ *(ushort *)&this->field_0xc) & 0xfff) == 0)) &&
      (this->flags == other->flags)) &&
     (((this->width == other->width && (this->height == other->height)) &&
      (((this->flags >> 2 & 1) == 0 ||
       (iVar2 = strcmp((this->field_12).matchingName,(other->field_12).matchingName), iVar2 == 0))))
     )) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3831cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 1 | `0x3831cc` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3831d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 3 | `0x3831d0` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3831d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x3831d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x3831d8` | **CBRANCH** | `` | `(ram, 0x383234, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3831dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 8 | `0x3831dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3831dc` | **CAST** | `(unique, 0x10000088, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 10 | `0x3831e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 11 | `0x3831e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3831e0` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 13 | `0x3831e4` | **INT_XOR** | `(unique, 0x10000022, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Bitwise exclusive OR |
| 14 | `0x3831e8` | **INT_AND** | `(unique, 0x10000024, 2)` | `(unique, 0x10000022, 2), (const, 0xfff, 2)` | Bitwise AND |
| 15 | `0x3831ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000024, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 16 | `0x3831ec` | **CBRANCH** | `` | `(ram, 0x383234, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3831f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x3831f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3831f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x3831f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3831f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 22 | `0x3831fc` | **CBRANCH** | `` | `(ram, 0x383234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x383200` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 24 | `0x383200` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x383204` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 26 | `0x383204` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x383208` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d600, 2), (unique, 0x4d600, 2)` | Integer equality comparison (==) |
| 28 | `0x38320c` | **CBRANCH** | `` | `(ram, 0x383234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x383210` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 30 | `0x383210` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x383214` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 32 | `0x383214` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x383218` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d600, 2), (unique, 0x4d600, 2)` | Integer equality comparison (==) |
| 34 | `0x38321c` | **CBRANCH** | `` | `(ram, 0x383234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x383220` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000020, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 36 | `0x383220` | **CBRANCH** | `` | `(ram, 0x383244, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x383220` | **INT_RIGHT** | `(unique, 0x1000001e, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x383220` | **INT_AND** | `(unique, 0x10000020, 2)` | `(unique, 0x1000001e, 2), (const, 0x1, 2)` | Bitwise AND |
| 39 | `0x383224` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 40 | `0x383224` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x383224` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x383228` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 43 | `0x383228` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x383228` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x38322c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 46 | `0x383230` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x383230` | **CBRANCH** | `` | `(ram, 0x383244, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x383234` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x383238` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x383240` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x383240` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 52 | `0x383244` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 53 | `0x383248` | **BRANCH** | `` | `(ram, 0x383238, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| other | (register, 0x4008, 8) | ? | — | 314 | 324 | 10 |
| this | (register, 0x4000, 8) | ? | — | 313 | 323 | 10 |
| bVar1 | (register, 0x4000, 1) | ? | — | 206 | 312 | 106 |
| bVar1 | (register, 0x4000, 1) | ? | — | 310 | 312 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 311 | 312 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 26 | 27 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 102 | 103 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| other | TextureDatabaseEntry * | 1 |
| this | TextureDatabaseEntry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x383238 | COPY@0x383240 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 22

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3831b8 | — |
| block_1 | BlockNode | B1 | 0x3831dc | — |
| block_2 | BlockNode | B2 | 0x3831f0 | — |
| block_3 | BlockNode | B3 | 0x383200 | — |
| block_4 | BlockNode | B4 | 0x383210 | — |
| block_5 | BlockNode | B5 | 0x383220 | — |
| block_6 | BlockNode | B6 | 0x383224 | — |
| block_7 | BlockNode | B7 | 0x383244 | — |
| block_8 | BlockNode | B8 | 0x383234 | — |
| block_9 | BlockNode | B9 | 0x383238 | — |
| stmt_0 | StmtNode | load | 0x3831cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3831cc | 1 |
| expr_3 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3831d0 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3831d0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3831d4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x3831d8 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3831d8 | 6 |
| expr_13 | ExprNode | None (ram, 0x383234, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3831dc | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3831dc | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3831dc | 9 |
| expr_19 | ExprNode | (unique, 0x10000088, 8) (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3831e0 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3831e0 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3831e0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000090, 8) (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3831e4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000022, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x3831e8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000024, 2) (unique, 0x10000022, 2), (const, 0xfff, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x3831ec | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000024, 2), (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x3831ec | 16 |
| expr_33 | ExprNode | None (ram, 0x383234, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | load | 0x3831f0 | 17 |
| expr_35 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3831f0 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3831f4 | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3831f4 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3831f8 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x3831fc | 22 |
| expr_45 | ExprNode | None (ram, 0x383234, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x383200 | 23 |
| expr_47 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x383200 | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_50 | StmtNode | load | 0x383204 | 25 |
| expr_51 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x383204 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (const, 0x13, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x383208 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x4d600, 2), (unique, 0x4d600, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x38320c | 28 |
| expr_57 | ExprNode | None (ram, 0x383234, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x383210 | 29 |
| expr_59 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x383210 | 30 |
| expr_61 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_62 | StmtNode | load | 0x383214 | 31 |
| expr_63 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x383214 | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (const, 0x15, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x383218 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4d600, 2), (unique, 0x4d600, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x38321c | 34 |
| expr_69 | ExprNode | None (ram, 0x383234, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x383220 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000020, 2), (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x383220 | 36 |
| expr_73 | ExprNode | None (ram, 0x383244, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x383220 | 37 |
| expr_75 | ExprNode | (unique, 0x1000001e, 2) (unique, 0x4a500, 2), (const, 0x2, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x383220 | 38 |
| expr_77 | ExprNode | (unique, 0x10000020, 2) (unique, 0x1000001e, 2), (const, 0x1, 2) | — | — |
| stmt_78 | StmtNode | load | 0x383224 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x383224 | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x383224 | 41 |
| expr_83 | ExprNode | (unique, 0x10000098, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | load | 0x383228 | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x383228 | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (const, 0x17, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x383228 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | call | 0x38322c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x383230 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x383230 | 47 |
| expr_95 | ExprNode | None (ram, 0x383244, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x383234 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x383238 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | return | 0x383240 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x383240 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x383244 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x383248 | 53 |
| expr_107 | ExprNode | None (ram, 0x383238, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3831cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 1 | 0x3831cc | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3831d0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 3 | 0x3831d0 | (unique, 0x10000030, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3831d4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x3831d8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x3831d8 | if ((unique, 0x31300, 1)) goto (ram, 0x383234, 1) |  | (ram, 0x383234, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x3831dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 8 | 0x3831dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 9 | 0x3831dc | (unique, 0x10000088, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000088, 8) | (unique, 0xbe00, 8) | inferred |
| 10 | 0x3831e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 11 | 0x3831e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 12 | 0x3831e0 | (unique, 0x10000090, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000090, 8) | (unique, 0xbe00, 8) | inferred |
| 13 | 0x3831e4 | (unique, 0x10000022, 2) = int_xor((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x10000022, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 14 | 0x3831e8 | (unique, 0x10000024, 2) = int_and((unique, 0x10000022, 2), (const, 0xfff, 2)) | (unique, 0x10000024, 2) | (unique, 0x10000022, 2), (const, 0xfff, 2) | inferred |
| 15 | 0x3831ec | (unique, 0x31300, 1) = int_equal((unique, 0x10000024, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x10000024, 2), (const, 0x0, 2) | inferred |
| 16 | 0x3831ec | if ((unique, 0x31300, 1)) goto (ram, 0x383234, 1) |  | (ram, 0x383234, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x3831f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x3831f0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 19 | 0x3831f4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x3831f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 21 | 0x3831f8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 22 | 0x3831fc | if ((register, 0x108, 1)) goto (ram, 0x383234, 1) |  | (ram, 0x383234, 1), (register, 0x108, 1) | inferred |
| 23 | 0x383200 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 24 | 0x383200 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 25 | 0x383204 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 26 | 0x383204 | (unique, 0xcb00, 8) = ptrsub((register, 0x4008, 8), (const, 0x13, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0x13, 8) | inferred |
| 27 | 0x383208 | (register, 0x108, 1) = int_equal((unique, 0x4d600, 2), (unique, 0x4d600, 2)) | (register, 0x108, 1) | (unique, 0x4d600, 2), (unique, 0x4d600, 2) | inferred |
| 28 | 0x38320c | if ((register, 0x108, 1)) goto (ram, 0x383234, 1) |  | (ram, 0x383234, 1), (register, 0x108, 1) | inferred |
| 29 | 0x383210 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 30 | 0x383210 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 31 | 0x383214 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 32 | 0x383214 | (unique, 0xcb00, 8) = ptrsub((register, 0x4008, 8), (const, 0x15, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0x15, 8) | inferred |
| 33 | 0x383218 | (register, 0x108, 1) = int_equal((unique, 0x4d600, 2), (unique, 0x4d600, 2)) | (register, 0x108, 1) | (unique, 0x4d600, 2), (unique, 0x4d600, 2) | inferred |
| 34 | 0x38321c | if ((register, 0x108, 1)) goto (ram, 0x383234, 1) |  | (ram, 0x383234, 1), (register, 0x108, 1) | inferred |
| 35 | 0x383220 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000020, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000020, 2), (const, 0x0, 2) | inferred |
| 36 | 0x383220 | if ((unique, 0x30c00, 1)) goto (ram, 0x383244, 1) |  | (ram, 0x383244, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x383220 | (unique, 0x1000001e, 2) = int_right((unique, 0x4a500, 2), (const, 0x2, 4)) | (unique, 0x1000001e, 2) | (unique, 0x4a500, 2), (const, 0x2, 4) | inferred |
| 38 | 0x383220 | (unique, 0x10000020, 2) = int_and((unique, 0x1000001e, 2), (const, 0x1, 2)) | (unique, 0x10000020, 2) | (unique, 0x1000001e, 2), (const, 0x1, 2) | inferred |
| 39 | 0x383224 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 40 | 0x383224 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 41 | 0x383224 | (unique, 0x10000098, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x10000098, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 42 | 0x383228 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 43 | 0x383228 | (unique, 0xcb00, 8) = ptrsub((register, 0x4008, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0x17, 8) | inferred |
| 44 | 0x383228 | (unique, 0x100000a0, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x100000a0, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 45 | 0x38322c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x383230 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x383230 | if ((unique, 0x31500, 1)) goto (ram, 0x383244, 1) |  | (ram, 0x383244, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x383234 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 49 | 0x383238 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 50 | 0x383240 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x383240 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 52 | 0x383244 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 53 | 0x383248 | branch((ram, 0x383238, 1)) |  | (ram, 0x383238, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3831b8\n0x3831d8"]
    BB1["Block 1\n0x3831dc\n0x3831ec"]
    BB2["Block 2\n0x3831f0\n0x3831fc"]
    BB3["Block 3\n0x383200\n0x38320c"]
    BB4["Block 4\n0x383210\n0x38321c"]
    BB5["Block 5\n0x383220\n0x383220"]
    BB6["Block 6\n0x383224\n0x383230"]
    BB7["Block 7\n0x383244\n0x383248"]
    BB8["Block 8\n0x383234\n0x383234"]
    BB9["Block 9\n0x383238\n0x383240"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3831b8 | 0x3831d8 | 0 | 2 |
| 1 | 0x3831dc | 0x3831ec | 1 | 2 |
| 2 | 0x3831f0 | 0x3831fc | 1 | 2 |
| 3 | 0x383200 | 0x38320c | 1 | 2 |
| 4 | 0x383210 | 0x38321c | 1 | 2 |
| 5 | 0x383220 | 0x383220 | 1 | 2 |
| 6 | 0x383224 | 0x383230 | 1 | 2 |
| 7 | 0x383244 | 0x383248 | 2 | 1 |
| 8 | 0x383234 | 0x383234 | 6 | 1 |
| 9 | 0x383238 | 0x383240 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3831b8\n0x3831db"]
    BB1["Block 1\n0x3831dc\n0x3831ef"]
    BB2["Block 2\n0x3831f0\n0x3831ff"]
    BB3["Block 3\n0x383200\n0x38320f"]
    BB4["Block 4\n0x383210\n0x38321f"]
    BB5["Block 5\n0x383220\n0x383223"]
    BB6["Block 6\n0x383224\n0x383233"]
    BB7["Block 7\n0x383234\n0x383237"]
    BB8["Block 8\n0x383238\n0x383243"]
    BB9["Block 9\n0x383244\n0x38324b"]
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
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3831b8 | 0x3831db | 9 |
| 1 | 0x3831dc | 0x3831ef | 5 |
| 2 | 0x3831f0 | 0x3831ff | 4 |
| 3 | 0x383200 | 0x38320f | 4 |
| 4 | 0x383210 | 0x38321f | 4 |
| 5 | 0x383220 | 0x383223 | 1 |
| 6 | 0x383224 | 0x383233 | 4 |
| 7 | 0x383234 | 0x383237 | 1 |
| 8 | 0x383238 | 0x383243 | 3 |
| 9 | 0x383244 | 0x38324b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | other | TextureDatabaseEntry * |
| parameter | this | TextureDatabaseEntry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator__["operator=="]
    strcmp_callee["strcmp"]
    operator__ -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    operator__ -->|"call"| strcmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x3831d4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x38322c` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8697a8` | — | — | INDIRECTION | No | Yes |
| `0x892728` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | TextureDatabaseEntry::operator== | TextureDatabaseEntry | WRITE | Yes | Yes |

## Class Context: `TextureDatabaseEntry`

```mermaid
classDiagram
    class TextureDatabaseEntry {
        char * name
        uint nameHash
        unsigned short:4 format
        unsigned short:4 alphaFormat
        unsigned short:4 streamMode
        operator==()
        LoadInstance()
        LoadPNG()
        Delete()
    }
    note "No inheritance relations found"
```

