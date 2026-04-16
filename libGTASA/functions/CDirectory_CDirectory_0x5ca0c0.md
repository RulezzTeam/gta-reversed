# Function: `CDirectory`

> **Qualified Name:** `CDirectory::CDirectory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca0c0` |
| **Signature** | `void CDirectory(CDirectory * this, int32 size)` |
| **Return Type** | `void` |
| **Namespace** | `CDirectory` |
| **Class** | `CDirectory` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5ca0c0` .. `0x5ca107` |

## Function Metadata

**Comment:**

Directory.cpp:24
DWARF DIE: 9a31ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CDirectory(CDirectory * this, int32 size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca0c0
 * Qualified namespace: CDirectory
 * Class / struct (namespace): CDirectory
 * Signature: void CDirectory(CDirectory * this, int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * TYPE: CDirectory * | CDirectory
 * TYPE: ulong | ulong
 * TYPE: DirectoryInfo * | DirectoryInfo
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Directory.cpp:24
   DWARF DIE: 9a31ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CDirectory(CDirectory * this, int32 size) */

void __thiscall CDirectory::CDirectory(CDirectory *this,int32 size)

{
  undefined1[16] auVar1 [16];
  DirectoryInfo *pDVar2;
  ulong uVar3;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (long)size;
  uVar3 = -(ulong)((uint)size >> 0x1f) & 0xffffffe000000000 | (ulong)(uint)size << 5;
  if (SUB168(auVar1 * ZEXT816(0x20),8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  this->m_size = size;
  this->m_number = 0;
  pDVar2 = operator_new__(uVar3);
  this->m_pDirInfo = pDVar2;
  this->m_bOwnBuffer = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca0c0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000052, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5ca0c0` | **CAST** | `(unique, 0x10000052, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x5ca0cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5ca0d4` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 4 | `0x5ca0d4` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x20, 8)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5ca0d4` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 6 | `0x5ca0d4` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x5ca0d4` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x5ca0d4` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 9 | `0x5ca0d8` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4008, 8), (const, 0x5, 8)` | Left bit shift |
| 10 | `0x5ca0d8` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000015, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5ca0d8` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 12 | `0x5ca0d8` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffe000000000, 8)` | Bitwise AND |
| 13 | `0x5ca0d8` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 14 | `0x5ca0d8` | **INT_RIGHT** | `(unique, 0x10000015, 4)` | `(unique, 0x10000056, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 15 | `0x5ca0d8` | **CAST** | `(unique, 0x10000056, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 16 | `0x5ca0dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x5ca0e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5ca0e4` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 19 | `0x5ca0e4` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4048, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5ca0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 21 | `0x5ca0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x5ca0e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5ca0e8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5ca0ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 25 | `0x5ca0f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (register, 0x4000, 8)` | Store value to memory address |
| 26 | `0x5ca0f4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5ca0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 28 | `0x5ca0f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5ca104` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 115 | 118 | 3 |
| uVar3 | (unique, 0x3d000, 8) | ? | — | 62 | 83 | 21 |
| uVar3 | (unique, 0x3d000, 8) | ? | — | 52 | 83 | 31 |
| uVar3 | (register, 0x4048, 8) | ? | — | 36 | 83 | 47 |
| pDVar2 | (register, 0x4000, 8) | ? | — | 62 | 65 | 3 |
| auVar1 | (unique, 0x84a00, 16) | ? | — | 18 | 20 | 2 |
| size | (register, 0x4008, 4) | ? | — | 16 | 122 | 106 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDirectory * | 1 |
| size | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3d000, 8) | 0x5ca0e4 | CALL@0x5ca0ec |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ca0c0 | — |
| block_1 | BlockNode | B1 | 0x5ca0e4 | — |
| block_2 | BlockNode | B2 | 0x5ca0e4 | — |
| stmt_0 | StmtNode | assignment | 0x5ca0c0 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (unique, 0x10000052, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ca0c0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000052, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ca0cc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ca0d4 | 3 |
| expr_7 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ca0d4 | 4 |
| expr_9 | ExprNode | (unique, 0x84b00, 16) (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ca0d4 | 5 |
| expr_11 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ca0d4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ca0d4 | 7 |
| expr_15 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ca0d4 | 8 |
| expr_17 | ExprNode | (unique, 0x84a00, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ca0d8 | 9 |
| expr_19 | ExprNode | (unique, 0x67500, 8) (register, 0x4008, 8), (const, 0x5, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ca0d8 | 10 |
| expr_21 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000015, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ca0d8 | 11 |
| expr_23 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ca0d8 | 12 |
| expr_25 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffffe000000000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ca0d8 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ca0d8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000015, 4) (unique, 0x10000056, 4), (const, 0x1f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ca0d8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000056, 4) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ca0dc | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x5ca0e4 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ca0e4 | 18 |
| expr_37 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ca0e4 | 19 |
| expr_39 | ExprNode | (unique, 0x3d000, 8) (register, 0x4048, 8), (unique, 0x3d000, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5ca0e8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | store | 0x5ca0e8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ca0e8 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ca0e8 | 23 |
| expr_47 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | call | 0x5ca0ec | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_50 | StmtNode | store | 0x5ca0f4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ca0f4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | store | 0x5ca0f8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ca0f8 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | return | 0x5ca104 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca0c0 | (register, 0x4008, 8) = int_zext((unique, 0x10000052, 4)) | (register, 0x4008, 8) | (unique, 0x10000052, 4) | inferred |
| 1 | 0x5ca0c0 | (unique, 0x10000052, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000052, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x5ca0cc | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x5ca0d4 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 4 | 0x5ca0d4 | (unique, 0x84b00, 16) = int_zext((const, 0x20, 8)) | (unique, 0x84b00, 16) | (const, 0x20, 8) | inferred |
| 5 | 0x5ca0d4 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 6 | 0x5ca0d4 | (register, 0x4040, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 7 | 0x5ca0d4 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x5ca0d4 | (unique, 0x84a00, 8) = copy((register, 0x4040, 8)) | (unique, 0x84a00, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x5ca0d8 | (unique, 0x67500, 8) = int_left((register, 0x4008, 8), (const, 0x5, 8)) | (unique, 0x67500, 8) | (register, 0x4008, 8), (const, 0x5, 8) | inferred |
| 10 | 0x5ca0d8 | (unique, 0x67600, 8) = int_zext((unique, 0x10000015, 4)) | (unique, 0x67600, 8) | (unique, 0x10000015, 4) | inferred |
| 11 | 0x5ca0d8 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 12 | 0x5ca0d8 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffe000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffe000000000, 8) | inferred |
| 13 | 0x5ca0d8 | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 14 | 0x5ca0d8 | (unique, 0x10000015, 4) = int_right((unique, 0x10000056, 4), (const, 0x1f, 8)) | (unique, 0x10000015, 4) | (unique, 0x10000056, 4), (const, 0x1f, 8) | inferred |
| 15 | 0x5ca0d8 | (unique, 0x10000056, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000056, 4) | (register, 0x4008, 4) | inferred |
| 16 | 0x5ca0dc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5ca0e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x5ca0e4 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 19 | 0x5ca0e4 | (unique, 0x3d000, 8) = phi((register, 0x4048, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (register, 0x4048, 8), (unique, 0x3d000, 8) | inferred |
| 20 | 0x5ca0e8 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 21 | 0x5ca0e8 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 22 | 0x5ca0e8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5ca0e8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 24 | 0x5ca0ec | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 25 | 0x5ca0f4 | *((unique, 0x10000042, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (register, 0x4000, 8) | exact |
| 26 | 0x5ca0f4 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5ca0f8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 28 | 0x5ca0f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 29 | 0x5ca104 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca0c0\n0x5ca0e4"]
    BB1["Block 1\n0x5ca0e4\n0x5ca0e4"]
    BB2["Block 2\n0x5ca0e4\n0x5ca104"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca0c0 | 0x5ca0e4 | 0 | 2 |
| 1 | 0x5ca0e4 | 0x5ca0e4 | 1 | 1 |
| 2 | 0x5ca0e4 | 0x5ca104 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca0c0\n0x5ca107"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca0c0 | 0x5ca107 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDirectory * |
| parameter | size | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CDirectory["CDirectory"]
    CDirectory_caller["CDirectory"]
    CDirectory_caller --> CDirectory
    operator_new___callee["operator.new[]"]
    CDirectory -->|"call"| operator_new___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CDirectory` | `CDirectory` | `0x32b5f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x5ca0ec` | No | Yes | operator.new[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ba8` | — | — | DATA | No | Yes |
| `0x32b5fc` | CDirectory::CDirectory | CDirectory | COMPUTED_CALL | Yes | Yes |
| `0x8781e0` | — | — | INDIRECTION | No | Yes |
| `0x8ce800` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDirectory::CDirectory | CDirectory | WRITE | Yes | Yes |

## Class Context: `CDirectory`

```mermaid
classDiagram
    class CDirectory {
        DirectoryInfo * m_pDirInfo
        int32 m_size
        int32 m_number
        bool m_bOwnBuffer
        AddItem()
        Init()
        ReadDirFile()
        FindItem()
        FindItem()
    }
    note "No inheritance relations found"
```

