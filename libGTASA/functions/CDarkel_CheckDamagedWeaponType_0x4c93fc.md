# Function: `CheckDamagedWeaponType`

> **Qualified Name:** `CDarkel::CheckDamagedWeaponType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c93fc` |
| **Signature** | `bool CheckDamagedWeaponType(Int32 DamagedBy, Int32 GeneralWeaponType)` |
| **Return Type** | `bool` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x4c93fc` .. `0x4c944f` |

## Function Metadata

**Comment:**

darkel.cpp:967
DWARF DIE: 538f4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c93fc
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: bool CheckDamagedWeaponType(Int32 DamagedBy, Int32 GeneralWeaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ulong | ulong
 */

/* darkel.cpp:967
   DWARF DIE: 538f4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CDarkel::CheckDamagedWeaponType(Int32 DamagedBy,Int32 GeneralWeaponType)

{
  ulong uVar1;
  
  if (DamagedBy == -1) {
    return false;
  }
  if (GeneralWeaponType == 0x39) {
    if (0x3a < (uint)DamagedBy) {
      return false;
    }
    uVar1 = 0x183fffffffffff;
  }
  else {
    if (GeneralWeaponType != 0x38) {
      return false;
    }
    if (0x3a < (uint)DamagedBy) {
      return false;
    }
    uVar1 = 0xffff;
  }
  return (bool)((byte)(uVar1 >> ((ulong)(uint)DamagedBy & 0x3f)) & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c93fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1 | `0x4c9400` | **CBRANCH** | `` | `(ram, 0x4c9448, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4c9404` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x39, 4)` | Integer equality comparison (==) |
| 3 | `0x4c9408` | **CBRANCH** | `` | `(ram, 0x4c9428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c940c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38, 4)` | Integer inequality comparison (!=) |
| 5 | `0x4c9410` | **CBRANCH** | `` | `(ram, 0x4c9448, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4c9414` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3a, 4), (unique, 0x10000010, 4)` | Unsigned integer less-than (<) |
| 7 | `0x4c9414` | **CAST** | `(unique, 0x10000010, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 8 | `0x4c9418` | **CBRANCH** | `` | `(ram, 0x4c9448, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4c941c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000014, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4c941c` | **CAST** | `(unique, 0x10000014, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 11 | `0x4c9420` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffff, 8)` | Direct copy/assignment of a value |
| 12 | `0x4c9424` | **BRANCH** | `` | `(ram, 0x4c943c, 1)` | Unconditional jump to target address |
| 13 | `0x4c9428` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3a, 4), (unique, 0x1000000c, 4)` | Unsigned integer less-than (<) |
| 14 | `0x4c9428` | **CAST** | `(unique, 0x1000000c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 15 | `0x4c942c` | **CBRANCH** | `` | `(ram, 0x4c9448, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4c9438` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x183fffffffffff, 8)` | Direct copy/assignment of a value |
| 17 | `0x4c943c` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 18 | `0x4c943c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 19 | `0x4c943c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4c9440` | **INT_AND** | `(unique, 0x10000018, 1)` | `(unique, 0x10000008, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x4c9440` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x10000018, 1)` | Type cast without changing bit representation |
| 22 | `0x4c9444` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x4c9444` | **SUBPIECE** | `(unique, 0x10000008, 1)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x4c944c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x4c944c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x4c944c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x4c944c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x4c944c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x4c944c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x4c944c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x4c944c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GeneralWeaponType | (register, 0x4008, 4) | ? | — | 16 | 27 | 11 |
| DamagedBy | (register, 0x4000, 4) | ? | — | 5 | 143 | 138 |
| uVar1 | (register, 0x4048, 8) | ? | — | 51 | 124 | 73 |
| uVar1 | (register, 0x4048, 8) | ? | — | 48 | 124 | 76 |
| uVar1 | (register, 0x4048, 8) | ? | — | 74 | 124 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GeneralWeaponType | typedef Int32 sdword | 1 |
| DamagedBy | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4048, 8) | 0x4c943c | INT_RIGHT@0x4c943c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c93fc | — |
| block_1 | BlockNode | B1 | 0x4c9404 | — |
| block_2 | BlockNode | B2 | 0x4c9428 | — |
| block_3 | BlockNode | B3 | 0x4c9448 | — |
| block_4 | BlockNode | B4 | 0x4c9430 | — |
| block_5 | BlockNode | B5 | 0x4c940c | — |
| block_6 | BlockNode | B6 | 0x4c9448 | — |
| block_7 | BlockNode | B7 | 0x4c9414 | — |
| block_8 | BlockNode | B8 | 0x4c9448 | — |
| block_9 | BlockNode | B9 | 0x4c941c | — |
| block_10 | BlockNode | B10 | 0x4c943c | — |
| block_11 | BlockNode | B11 | 0x4c9448 | — |
| stmt_0 | StmtNode | assignment | 0x4c93fc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4c9400 | 1 |
| expr_3 | ExprNode | None (ram, 0x4c9448, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c9404 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x39, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4c9408 | 3 |
| expr_7 | ExprNode | None (ram, 0x4c9428, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c940c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4c9410 | 5 |
| expr_11 | ExprNode | None (ram, 0x4c9448, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c9414 | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (const, 0x3a, 4), (unique, 0x10000010, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c9414 | 7 |
| expr_15 | ExprNode | (unique, 0x10000010, 4) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4c9418 | 8 |
| expr_17 | ExprNode | None (ram, 0x4c9448, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c941c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x10000014, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c941c | 10 |
| expr_21 | ExprNode | (unique, 0x10000014, 4) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c9420 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0xffff, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4c9424 | 12 |
| expr_25 | ExprNode | None (ram, 0x4c943c, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c9428 | 13 |
| expr_27 | ExprNode | (register, 0x105, 1) (const, 0x3a, 4), (unique, 0x1000000c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c9428 | 14 |
| expr_29 | ExprNode | (unique, 0x1000000c, 4) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4c942c | 15 |
| expr_31 | ExprNode | None (ram, 0x4c9448, 1), (register, 0x105, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c9438 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x183fffffffffff, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c943c | 17 |
| expr_35 | ExprNode | (unique, 0x50700, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c943c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (unique, 0x50700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c943c | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c9440 | 20 |
| expr_41 | ExprNode | (unique, 0x10000018, 1) (unique, 0x10000008, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c9440 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (unique, 0x10000018, 1) | — | — |
| stmt_44 | StmtNode | return | 0x4c9444 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c9444 | 23 |
| expr_47 | ExprNode | (unique, 0x10000008, 1) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | return | 0x4c944c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c944c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c944c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | return | 0x4c944c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c944c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | return | 0x4c944c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c944c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | return | 0x4c944c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c93fc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4c9400 | if ((register, 0x108, 1)) goto (ram, 0x4c9448, 1) |  | (ram, 0x4c9448, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4c9404 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x39, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x39, 4) | inferred |
| 3 | 0x4c9408 | if ((register, 0x108, 1)) goto (ram, 0x4c9428, 1) |  | (ram, 0x4c9428, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4c940c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x38, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38, 4) | inferred |
| 5 | 0x4c9410 | if ((register, 0x108, 1)) goto (ram, 0x4c9448, 1) |  | (ram, 0x4c9448, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4c9414 | (register, 0x105, 1) = int_less((const, 0x3a, 4), (unique, 0x10000010, 4)) | (register, 0x105, 1) | (const, 0x3a, 4), (unique, 0x10000010, 4) | inferred |
| 7 | 0x4c9414 | (unique, 0x10000010, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000010, 4) | (register, 0x4000, 4) | inferred |
| 8 | 0x4c9418 | if ((register, 0x105, 1)) goto (ram, 0x4c9448, 1) |  | (ram, 0x4c9448, 1), (register, 0x105, 1) | inferred |
| 9 | 0x4c941c | (register, 0x4040, 8) = int_zext((unique, 0x10000014, 4)) | (register, 0x4040, 8) | (unique, 0x10000014, 4) | inferred |
| 10 | 0x4c941c | (unique, 0x10000014, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000014, 4) | (register, 0x4000, 4) | inferred |
| 11 | 0x4c9420 | (register, 0x4048, 8) = copy((const, 0xffff, 8)) | (register, 0x4048, 8) | (const, 0xffff, 8) | inferred |
| 12 | 0x4c9424 | branch((ram, 0x4c943c, 1)) |  | (ram, 0x4c943c, 1) | inferred |
| 13 | 0x4c9428 | (register, 0x105, 1) = int_less((const, 0x3a, 4), (unique, 0x1000000c, 4)) | (register, 0x105, 1) | (const, 0x3a, 4), (unique, 0x1000000c, 4) | inferred |
| 14 | 0x4c9428 | (unique, 0x1000000c, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000000c, 4) | (register, 0x4000, 4) | inferred |
| 15 | 0x4c942c | if ((register, 0x105, 1)) goto (ram, 0x4c9448, 1) |  | (ram, 0x4c9448, 1), (register, 0x105, 1) | inferred |
| 16 | 0x4c9438 | (register, 0x4048, 8) = copy((const, 0x183fffffffffff, 8)) | (register, 0x4048, 8) | (const, 0x183fffffffffff, 8) | inferred |
| 17 | 0x4c943c | (unique, 0x50700, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 18 | 0x4c943c | (register, 0x4040, 8) = int_right((register, 0x4048, 8), (unique, 0x50700, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (unique, 0x50700, 8) | inferred |
| 19 | 0x4c943c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 20 | 0x4c9440 | (unique, 0x10000018, 1) = int_and((unique, 0x10000008, 1), (const, 0x1, 1)) | (unique, 0x10000018, 1) | (unique, 0x10000008, 1), (const, 0x1, 1) | inferred |
| 21 | 0x4c9440 | (register, 0x4000, 1) = cast((unique, 0x10000018, 1)) | (register, 0x4000, 1) | (unique, 0x10000018, 1) | inferred |
| 22 | 0x4c9444 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x4c9444 | (unique, 0x10000008, 1) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000008, 1) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 24 | 0x4c944c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x4c944c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x4c944c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x4c944c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x4c944c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x4c944c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x4c944c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x4c944c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4c93fc\n0x4c9400"]
    BB1["Block 1\n0x4c9404\n0x4c9408"]
    BB2["Block 2\n0x4c9428\n0x4c942c"]
    BB3["Block 3\n0x4c9448\n0x4c944c"]
    BB4["Block 4\n0x4c9430\n0x4c9438"]
    BB5["Block 5\n0x4c940c\n0x4c9410"]
    BB6["Block 6\n0x4c9448\n0x4c944c"]
    BB7["Block 7\n0x4c9414\n0x4c9418"]
    BB8["Block 8\n0x4c9448\n0x4c944c"]
    BB9["Block 9\n0x4c941c\n0x4c9424"]
    BB10["Block 10\n0x4c943c\n0x4c9444"]
    BB11["Block 11\n0x4c9448\n0x4c944c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB11
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c93fc | 0x4c9400 | 0 | 2 |
| 1 | 0x4c9404 | 0x4c9408 | 1 | 2 |
| 2 | 0x4c9428 | 0x4c942c | 1 | 2 |
| 3 | 0x4c9448 | 0x4c944c | 1 | 0 |
| 4 | 0x4c9430 | 0x4c9438 | 1 | 1 |
| 5 | 0x4c940c | 0x4c9410 | 1 | 2 |
| 6 | 0x4c9448 | 0x4c944c | 1 | 0 |
| 7 | 0x4c9414 | 0x4c9418 | 1 | 2 |
| 8 | 0x4c9448 | 0x4c944c | 1 | 0 |
| 9 | 0x4c941c | 0x4c9424 | 1 | 1 |
| 10 | 0x4c943c | 0x4c9444 | 2 | 0 |
| 11 | 0x4c9448 | 0x4c944c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4c93fc\n0x4c9403"]
    BB1["Block 1\n0x4c9404\n0x4c940b"]
    BB2["Block 2\n0x4c940c\n0x4c9413"]
    BB3["Block 3\n0x4c9414\n0x4c941b"]
    BB4["Block 4\n0x4c941c\n0x4c9427"]
    BB5["Block 5\n0x4c9428\n0x4c942f"]
    BB6["Block 6\n0x4c9430\n0x4c943b"]
    BB7["Block 7\n0x4c943c\n0x4c9447"]
    BB8["Block 8\n0x4c9448\n0x4c944f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c93fc | 0x4c9403 | 2 |
| 1 | 0x4c9404 | 0x4c940b | 2 |
| 2 | 0x4c940c | 0x4c9413 | 2 |
| 3 | 0x4c9414 | 0x4c941b | 2 |
| 4 | 0x4c941c | 0x4c9427 | 3 |
| 5 | 0x4c9428 | 0x4c942f | 2 |
| 6 | 0x4c9430 | 0x4c943b | 3 |
| 7 | 0x4c943c | 0x4c9447 | 3 |
| 8 | 0x4c9448 | 0x4c944f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 1 | 5 |
| 5 | 7 |
| 7 | 9 |
| 1 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GeneralWeaponType | typedef Int32 sdword |
| parameter | DamagedBy | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckDamagedWeaponType["CheckDamagedWeaponType"]
    CheckDamagedWeaponType_caller["CheckDamagedWeaponType"]
    CheckDamagedWeaponType_caller --> CheckDamagedWeaponType
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckDamagedWeaponType` | `CDarkel` | `0x32b910` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946d38` | — | — | DATA | No | Yes |
| `0x32b91c` | CDarkel::CheckDamagedWeaponType | CDarkel | COMPUTED_CALL | Yes | Yes |
| `0x871b40` | — | — | INDIRECTION | No | Yes |
| `0x8b4b68` | — | — | DATA | No | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```

