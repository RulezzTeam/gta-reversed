# Function: `GetUpperCase`

> **Qualified Name:** `CText::GetUpperCase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76d364` |
| **Signature** | `GxtChar GetUpperCase(CText * this, GxtChar C)` |
| **Return Type** | `typedef GxtChar Char16` |
| **Namespace** | `CText` |
| **Class** | `CText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x76d364` .. `0x76d41f` |

## Function Metadata

**Comment:**

text.cpp:548
DWARF DIE: 10b2b4b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: GxtChar GetUpperCase(CText * this, GxtChar C)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76d364
 * Qualified namespace: CText
 * Class / struct (namespace): CText
 * Signature: GxtChar GetUpperCase(CText * this, GxtChar C)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 * TYPE: CText * | CText
 * TYPE: GxtChar * | GxtChar
 */

/* text.cpp:548
   DWARF DIE: 10b2b4b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: GxtChar GetUpperCase(CText * this, GxtChar C) */

GxtChar __thiscall CText::GetUpperCase(CText *this,GxtChar C)

{
  GxtChar *pGVar1;
  
  switch(this->LanguageCode) {
  case 'e':
    if (0x19 < (ushort)(C - 0x61)) {
      return C;
    }
    return C - 0x20;
  case 'f':
    if ((ushort)(C - 0x61) < 0x1a) {
LAB_0076d3e4:
      return C - 0x20;
    }
    if ((C & 0xff80) != 0x80) {
      return C;
    }
    pGVar1 = FrenchUpperCaseTable;
    break;
  case 'g':
  case 'i':
  case 's':
    if ((ushort)(C - 0x61) < 0x1a) goto LAB_0076d3e4;
    if ((C & 0xff80) != 0x80) {
      return C;
    }
    pGVar1 = UpperCaseTable;
    break;
  default:
    goto switchD_0076d384_caseD_68;
  }
  C = pGVar1[(ulong)C - 0x80];
switchD_0076d384_caseD_68:
  return C;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76d364` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x76d364` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x76d384` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 3 | `0x76d38c` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4008, 2), (const, 0x61, 2)` | Integer subtraction |
| 4 | `0x76d394` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000057, 2), (const, 0x1a, 2)` | Unsigned integer less-than (<) |
| 5 | `0x76d394` | **CBRANCH** | `` | `(ram, 0x76d3e4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x76d394` | **CAST** | `(unique, 0x10000057, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 7 | `0x76d398` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4008, 2), (const, 0xff80, 2)` | Bitwise AND |
| 8 | `0x76d39c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x80, 2)` | Integer inequality comparison (!=) |
| 9 | `0x76d3a0` | **CBRANCH** | `` | `(ram, 0x76d418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x76d3ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x861180, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x76d3b0` | **BRANCH** | `` | `(ram, 0x76d410, 1)` | Unconditional jump to target address |
| 12 | `0x76d3b8` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4008, 2), (const, 0x61, 2)` | Integer subtraction |
| 13 | `0x76d3c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x19, 2), (unique, 0x1000005b, 2)` | Unsigned integer less-than (<) |
| 14 | `0x76d3c0` | **CBRANCH** | `` | `(ram, 0x76d418, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x76d3c0` | **CAST** | `(unique, 0x1000005b, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 16 | `0x76d3c8` | **INT_SUB** | `(register, 0x4000, 2)` | `(register, 0x4008, 2), (const, 0x20, 2)` | Integer subtraction |
| 17 | `0x76d3d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 18 | `0x76d3d8` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4008, 2), (const, 0x61, 2)` | Integer subtraction |
| 19 | `0x76d3e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000059, 2), (const, 0x1a, 2)` | Unsigned integer less-than (<) |
| 20 | `0x76d3e0` | **CBRANCH** | `` | `(ram, 0x76d3f8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x76d3e0` | **CAST** | `(unique, 0x10000059, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 22 | `0x76d3ec` | **INT_SUB** | `(register, 0x4000, 2)` | `(register, 0x4008, 2), (const, 0x20, 2)` | Integer subtraction |
| 23 | `0x76d3f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 24 | `0x76d3f8` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4008, 2), (const, 0xff80, 2)` | Bitwise AND |
| 25 | `0x76d3fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x80, 2)` | Integer inequality comparison (!=) |
| 26 | `0x76d400` | **CBRANCH** | `` | `(ram, 0x76d418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x76d40c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x861080, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x76d410` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 29 | `0x76d410` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x76d414` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 31 | `0x76d414` | **INT_SUB** | `(unique, 0x10000046, 8)` | `(unique, 0xab00, 8), (const, 0x80, 8)` | Integer subtraction |
| 32 | `0x76d414` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x10000046, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x76d418` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (unique, 0x4d600, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x76d41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 35 | `0x76d41c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4008, 2)` | Direct copy/assignment of a value |
| 36 | `0x76d41c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4008, 2)` | Direct copy/assignment of a value |
| 37 | `0x76d41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 38 | `0x76d41c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4008, 2)` | Direct copy/assignment of a value |
| 39 | `0x76d41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 40 | `0x76d41c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4008, 2)` | Direct copy/assignment of a value |
| 41 | `0x76d41c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| C | (unique, 0x4d600, 2) | ? | — | 97 | 340 | 243 |
| C | (register, 0x4008, 2) | ? | — | 258 | 340 | 82 |
| C | (register, 0x4008, 2) | ? | — | 86 | 373 | 287 |
| this | (register, 0x4000, 8) | ? | — | 362 | 362 | 0 |
| pGVar1 | (unique, 0x23700, 8) | ? | — | 81 | 308 | 227 |
| pGVar1 | (unique, 0x23700, 8) | ? | — | 151 | 308 | 157 |
| pGVar1 | (register, 0x4048, 8) | ? | — | 308 | 365 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| C | typedef GxtChar Char16 | 3 |
| this | CText * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| C | (register, 0x4008, 2) | 0x76d418 | COPY@0x76d41c |
| pGVar1 | (register, 0x4048, 8) | 0x76d410 | PTRADD@0x76d414 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 23

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76d364 | — |
| block_1 | BlockNode | B1 | 0x76d388 | — |
| block_2 | BlockNode | B2 | 0x76d398 | — |
| block_3 | BlockNode | B3 | 0x76d418 | — |
| block_4 | BlockNode | B4 | 0x76d3a4 | — |
| block_5 | BlockNode | B5 | 0x76d3d4 | — |
| block_6 | BlockNode | B6 | 0x76d3e4 | — |
| block_7 | BlockNode | B7 | 0x76d3f8 | — |
| block_8 | BlockNode | B8 | 0x76d418 | — |
| block_9 | BlockNode | B9 | 0x76d404 | — |
| block_10 | BlockNode | B10 | 0x76d410 | — |
| block_11 | BlockNode | B11 | 0x76d418 | — |
| block_12 | BlockNode | B12 | 0x76d3b4 | — |
| block_13 | BlockNode | B13 | 0x76d3c4 | — |
| block_14 | BlockNode | B14 | 0x76d418 | — |
| stmt_0 | StmtNode | load | 0x76d364 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76d364 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x76d384 | 2 |
| expr_5 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x76d38c | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 2) (register, 0x4008, 2), (const, 0x61, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x76d394 | 4 |
| expr_9 | ExprNode | (unique, 0x2000, 1) (unique, 0x10000057, 2), (const, 0x1a, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x76d394 | 5 |
| expr_11 | ExprNode | None (ram, 0x76d3e4, 1), (unique, 0x2000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x76d394 | 6 |
| expr_13 | ExprNode | (unique, 0x10000057, 2) (unique, 0x24300, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x76d398 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 2) (register, 0x4008, 2), (const, 0xff80, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x76d39c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x80, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x76d3a0 | 9 |
| expr_19 | ExprNode | None (ram, 0x76d418, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x76d3ac | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x861180, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x76d3b0 | 11 |
| expr_23 | ExprNode | None (ram, 0x76d410, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x76d3b8 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 2) (register, 0x4008, 2), (const, 0x61, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x76d3c0 | 13 |
| expr_27 | ExprNode | (unique, 0x1d00, 1) (const, 0x19, 2), (unique, 0x1000005b, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x76d3c0 | 14 |
| expr_29 | ExprNode | None (ram, 0x76d418, 1), (unique, 0x1d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x76d3c0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005b, 2) (unique, 0x24300, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x76d3c8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 2) (register, 0x4008, 2), (const, 0x20, 2) | — | — |
| stmt_34 | StmtNode | return | 0x76d3d0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x76d3d8 | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 2) (register, 0x4008, 2), (const, 0x61, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x76d3e0 | 19 |
| expr_39 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000059, 2), (const, 0x1a, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x76d3e0 | 20 |
| expr_41 | ExprNode | None (ram, 0x76d3f8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x76d3e0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000059, 2) (unique, 0x24300, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x76d3ec | 22 |
| expr_45 | ExprNode | (register, 0x4000, 2) (register, 0x4008, 2), (const, 0x20, 2) | — | — |
| stmt_46 | StmtNode | return | 0x76d3f4 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x76d3f8 | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 2) (register, 0x4008, 2), (const, 0xff80, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x76d3fc | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x80, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x76d400 | 26 |
| expr_53 | ExprNode | None (ram, 0x76d418, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x76d40c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x861080, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76d410 | 28 |
| expr_57 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x76d410 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | load | 0x76d414 | 30 |
| expr_61 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76d414 | 31 |
| expr_63 | ExprNode | (unique, 0x10000046, 8) (unique, 0xab00, 8), (const, 0x80, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76d414 | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (unique, 0x10000046, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x76d418 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (unique, 0x4d600, 2) | — | — |
| stmt_68 | StmtNode | return | 0x76d41c | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x76d41c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 2) (register, 0x4008, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x76d41c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 2) (register, 0x4008, 2) | — | — |
| stmt_74 | StmtNode | return | 0x76d41c | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x76d41c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 2) (register, 0x4008, 2) | — | — |
| stmt_78 | StmtNode | return | 0x76d41c | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x76d41c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 2) (register, 0x4008, 2) | — | — |
| stmt_82 | StmtNode | return | 0x76d41c | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76d364 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x76d364 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x76d384 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 3 | 0x76d38c | (unique, 0x24300, 2) = (register, 0x4008, 2) - (const, 0x61, 2) | (unique, 0x24300, 2) | (register, 0x4008, 2), (const, 0x61, 2) | exact |
| 4 | 0x76d394 | (unique, 0x2000, 1) = int_less((unique, 0x10000057, 2), (const, 0x1a, 2)) | (unique, 0x2000, 1) | (unique, 0x10000057, 2), (const, 0x1a, 2) | inferred |
| 5 | 0x76d394 | if ((unique, 0x2000, 1)) goto (ram, 0x76d3e4, 1) |  | (ram, 0x76d3e4, 1), (unique, 0x2000, 1) | inferred |
| 6 | 0x76d394 | (unique, 0x10000057, 2) = cast((unique, 0x24300, 2)) | (unique, 0x10000057, 2) | (unique, 0x24300, 2) | inferred |
| 7 | 0x76d398 | (unique, 0x24300, 2) = int_and((register, 0x4008, 2), (const, 0xff80, 2)) | (unique, 0x24300, 2) | (register, 0x4008, 2), (const, 0xff80, 2) | inferred |
| 8 | 0x76d39c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 2), (const, 0x80, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x80, 2) | inferred |
| 9 | 0x76d3a0 | if ((register, 0x108, 1)) goto (ram, 0x76d418, 1) |  | (ram, 0x76d418, 1), (register, 0x108, 1) | inferred |
| 10 | 0x76d3ac | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x861180, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x861180, 8) | inferred |
| 11 | 0x76d3b0 | branch((ram, 0x76d410, 1)) |  | (ram, 0x76d410, 1) | inferred |
| 12 | 0x76d3b8 | (unique, 0x24300, 2) = (register, 0x4008, 2) - (const, 0x61, 2) | (unique, 0x24300, 2) | (register, 0x4008, 2), (const, 0x61, 2) | exact |
| 13 | 0x76d3c0 | (unique, 0x1d00, 1) = int_less((const, 0x19, 2), (unique, 0x1000005b, 2)) | (unique, 0x1d00, 1) | (const, 0x19, 2), (unique, 0x1000005b, 2) | inferred |
| 14 | 0x76d3c0 | if ((unique, 0x1d00, 1)) goto (ram, 0x76d418, 1) |  | (ram, 0x76d418, 1), (unique, 0x1d00, 1) | inferred |
| 15 | 0x76d3c0 | (unique, 0x1000005b, 2) = cast((unique, 0x24300, 2)) | (unique, 0x1000005b, 2) | (unique, 0x24300, 2) | inferred |
| 16 | 0x76d3c8 | (register, 0x4000, 2) = (register, 0x4008, 2) - (const, 0x20, 2) | (register, 0x4000, 2) | (register, 0x4008, 2), (const, 0x20, 2) | exact |
| 17 | 0x76d3d0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 18 | 0x76d3d8 | (unique, 0x24300, 2) = (register, 0x4008, 2) - (const, 0x61, 2) | (unique, 0x24300, 2) | (register, 0x4008, 2), (const, 0x61, 2) | exact |
| 19 | 0x76d3e0 | (unique, 0x1d00, 1) = int_less((unique, 0x10000059, 2), (const, 0x1a, 2)) | (unique, 0x1d00, 1) | (unique, 0x10000059, 2), (const, 0x1a, 2) | inferred |
| 20 | 0x76d3e0 | if ((unique, 0x1d00, 1)) goto (ram, 0x76d3f8, 1) |  | (ram, 0x76d3f8, 1), (unique, 0x1d00, 1) | inferred |
| 21 | 0x76d3e0 | (unique, 0x10000059, 2) = cast((unique, 0x24300, 2)) | (unique, 0x10000059, 2) | (unique, 0x24300, 2) | inferred |
| 22 | 0x76d3ec | (register, 0x4000, 2) = (register, 0x4008, 2) - (const, 0x20, 2) | (register, 0x4000, 2) | (register, 0x4008, 2), (const, 0x20, 2) | exact |
| 23 | 0x76d3f4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 24 | 0x76d3f8 | (unique, 0x24300, 2) = int_and((register, 0x4008, 2), (const, 0xff80, 2)) | (unique, 0x24300, 2) | (register, 0x4008, 2), (const, 0xff80, 2) | inferred |
| 25 | 0x76d3fc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 2), (const, 0x80, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x80, 2) | inferred |
| 26 | 0x76d400 | if ((register, 0x108, 1)) goto (ram, 0x76d418, 1) |  | (ram, 0x76d418, 1), (register, 0x108, 1) | inferred |
| 27 | 0x76d40c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x861080, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x861080, 8) | inferred |
| 28 | 0x76d410 | (unique, 0xab00, 8) = int_zext((register, 0x4008, 2)) | (unique, 0xab00, 8) | (register, 0x4008, 2) | inferred |
| 29 | 0x76d410 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x76d414 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 31 | 0x76d414 | (unique, 0x10000046, 8) = (unique, 0xab00, 8) - (const, 0x80, 8) | (unique, 0x10000046, 8) | (unique, 0xab00, 8), (const, 0x80, 8) | exact |
| 32 | 0x76d414 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000046, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x10000046, 8), (const, 0x2, 8) | inferred |
| 33 | 0x76d418 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (unique, 0x4d600, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (unique, 0x4d600, 2) | inferred |
| 34 | 0x76d41c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 35 | 0x76d41c | (register, 0x4000, 2) = copy((register, 0x4008, 2)) | (register, 0x4000, 2) | (register, 0x4008, 2) | inferred |
| 36 | 0x76d41c | (register, 0x4000, 2) = copy((register, 0x4008, 2)) | (register, 0x4000, 2) | (register, 0x4008, 2) | inferred |
| 37 | 0x76d41c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 38 | 0x76d41c | (register, 0x4000, 2) = copy((register, 0x4008, 2)) | (register, 0x4000, 2) | (register, 0x4008, 2) | inferred |
| 39 | 0x76d41c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 40 | 0x76d41c | (register, 0x4000, 2) = copy((register, 0x4008, 2)) | (register, 0x4000, 2) | (register, 0x4008, 2) | inferred |
| 41 | 0x76d41c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x76d364\n0x76d384"]
    BB1["Block 1\n0x76d388\n0x76d394"]
    BB2["Block 2\n0x76d398\n0x76d3a0"]
    BB3["Block 3\n0x76d418\n0x76d41c"]
    BB4["Block 4\n0x76d3a4\n0x76d3b0"]
    BB5["Block 5\n0x76d3d4\n0x76d3e0"]
    BB6["Block 6\n0x76d3e4\n0x76d3f4"]
    BB7["Block 7\n0x76d3f8\n0x76d400"]
    BB8["Block 8\n0x76d418\n0x76d41c"]
    BB9["Block 9\n0x76d404\n0x76d40c"]
    BB10["Block 10\n0x76d410\n0x76d414"]
    BB11["Block 11\n0x76d418\n0x76d41c"]
    BB12["Block 12\n0x76d3b4\n0x76d3c0"]
    BB13["Block 13\n0x76d3c4\n0x76d3d0"]
    BB14["Block 14\n0x76d418\n0x76d41c"]
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB14
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB14
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB14
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76d364 | 0x76d384 | 0 | 4 |
| 1 | 0x76d388 | 0x76d394 | 1 | 2 |
| 2 | 0x76d398 | 0x76d3a0 | 1 | 2 |
| 3 | 0x76d418 | 0x76d41c | 1 | 0 |
| 4 | 0x76d3a4 | 0x76d3b0 | 1 | 1 |
| 5 | 0x76d3d4 | 0x76d3e0 | 1 | 2 |
| 6 | 0x76d3e4 | 0x76d3f4 | 2 | 0 |
| 7 | 0x76d3f8 | 0x76d400 | 1 | 2 |
| 8 | 0x76d418 | 0x76d41c | 1 | 0 |
| 9 | 0x76d404 | 0x76d40c | 1 | 1 |
| 10 | 0x76d410 | 0x76d414 | 2 | 1 |
| 11 | 0x76d418 | 0x76d41c | 2 | 0 |
| 12 | 0x76d3b4 | 0x76d3c0 | 1 | 2 |
| 13 | 0x76d3c4 | 0x76d3d0 | 1 | 0 |
| 14 | 0x76d418 | 0x76d41c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x76d364\n0x76d373"]
    BB1["Block 1\n0x76d374\n0x76d383"]
    BB2["Block 2\n0x76d384\n0x76d387"]
    BB3["Block 3\n0x76d388\n0x76d397"]
    BB4["Block 4\n0x76d398\n0x76d3a3"]
    BB5["Block 5\n0x76d3a4\n0x76d3b3"]
    BB6["Block 6\n0x76d3b4\n0x76d3c3"]
    BB7["Block 7\n0x76d3c4\n0x76d3d3"]
    BB8["Block 8\n0x76d3d4\n0x76d3e3"]
    BB9["Block 9\n0x76d3e4\n0x76d3f7"]
    BB10["Block 10\n0x76d3f8\n0x76d403"]
    BB11["Block 11\n0x76d404\n0x76d40f"]
    BB12["Block 12\n0x76d410\n0x76d417"]
    BB13["Block 13\n0x76d418\n0x76d41f"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB13
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76d364 | 0x76d373 | 4 |
| 1 | 0x76d374 | 0x76d383 | 4 |
| 2 | 0x76d384 | 0x76d387 | 1 |
| 3 | 0x76d388 | 0x76d397 | 4 |
| 4 | 0x76d398 | 0x76d3a3 | 3 |
| 5 | 0x76d3a4 | 0x76d3b3 | 4 |
| 6 | 0x76d3b4 | 0x76d3c3 | 4 |
| 7 | 0x76d3c4 | 0x76d3d3 | 4 |
| 8 | 0x76d3d4 | 0x76d3e3 | 4 |
| 9 | 0x76d3e4 | 0x76d3f7 | 5 |
| 10 | 0x76d3f8 | 0x76d403 | 3 |
| 11 | 0x76d404 | 0x76d40f | 3 |
| 12 | 0x76d410 | 0x76d417 | 2 |
| 13 | 0x76d418 | 0x76d41f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 0 | 5 |
| 0 | 6 |
| 5 | 7 |
| 7 | 9 |
| 0 | 10 |
| 0 | 12 |
| 12 | 13 |
| 0 | 14 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 4 | 0..3 | 12, 5, 1, 14 | out_edges=4 |
| jump_table_candidate | 0 | 0x76d384 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | C | typedef GxtChar Char16 |
| parameter | this | CText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| `0x8847f8` | — | — | INDIRECTION | No | Yes |
| `0x9023d8` | — | — | DATA | No | Yes |

## Class Context: `CText`

```mermaid
classDiagram
    class CText {
        CKeyArray KeyArray
        CData Data
        CKeyArray MissionTextKeyArray
        CData MissionTextData
        Char LanguageCode
        Get()
        GetNameOfLoadedMissionText()
        Unload()
        LoadMissionText()
        Load()
    }
    note "No inheritance relations found"
```

