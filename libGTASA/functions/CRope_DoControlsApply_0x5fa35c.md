# Function: `DoControlsApply`

> **Qualified Name:** `CRope::DoControlsApply`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fa35c` |
| **Signature** | `bool DoControlsApply(CRope * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CRope` |
| **Class** | `CRope` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x5fa35c` .. `0x5fa3cb` |

## Function Metadata

**Comment:**

Ropes.cpp:474
DWARF DIE: a90779
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool DoControlsApply(CRope * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fa35c
 * Qualified namespace: CRope
 * Class / struct (namespace): CRope
 * Signature: bool DoControlsApply(CRope * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: CRope * | CRope
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Ropes.cpp:474
   DWARF DIE: a90779
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool DoControlsApply(CRope * this) */

bool __thiscall CRope::DoControlsApply(CRope *this)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = this->RopeType;
  if ((((bVar1 != 4) || (CRopes::PlayerControlsCrane != 1)) &&
      ((bVar1 != 5 || (CRopes::PlayerControlsCrane != 2)))) &&
     ((uVar2 = (uint)bVar1, uVar2 != 7 || (CRopes::PlayerControlsCrane != 3)))) {
    return uVar2 - 1 < 3 || uVar2 == 6 && CRopes::PlayerControlsCrane == 4;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fa360` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5fa360` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x339, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5fa368` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 3 | `0x5fa370` | **CBRANCH** | `` | `(ram, 0x5fa37c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5fa374` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5850, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 5 | `0x5fa378` | **CBRANCH** | `` | `(ram, 0x5fa39c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5fa37c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 7 | `0x5fa380` | **CBRANCH** | `` | `(ram, 0x5fa38c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5fa384` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5850, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 9 | `0x5fa388` | **CBRANCH** | `` | `(ram, 0x5fa39c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5fa38c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 11 | `0x5fa38c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5fa390` | **CBRANCH** | `` | `(ram, 0x5fa3a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5fa394` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5850, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 14 | `0x5fa398` | **CBRANCH** | `` | `(ram, 0x5fa3a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5fa3a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x5fa3a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x5fa3a0` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 18 | `0x5fa3a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 19 | `0x5fa3a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 20 | `0x5fa3b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5850, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 21 | `0x5fa3b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 22 | `0x5fa3bc` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 23 | `0x5fa3c4` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x105, 1), (unique, 0x24900, 1)` | Boolean OR |
| 24 | `0x5fa3c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x5fa3c8` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a100, 1)` | Direct copy/assignment of a value |
| 26 | `0x5fa3c8` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_AND | Boolean AND |
| BOOL_OR | Boolean OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 4) | ? | — | 60 | 176 | 116 |
| this | (register, 0x4000, 8) | ? | — | 229 | 229 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 2 | 176 | 174 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRope * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fa35c | — |
| block_1 | BlockNode | B1 | 0x5fa374 | — |
| block_2 | BlockNode | B2 | 0x5fa37c | — |
| block_3 | BlockNode | B3 | 0x5fa384 | — |
| block_4 | BlockNode | B4 | 0x5fa38c | — |
| block_5 | BlockNode | B5 | 0x5fa394 | — |
| block_6 | BlockNode | B6 | 0x5fa3a4 | — |
| block_7 | BlockNode | B7 | 0x5fa39c | — |
| stmt_0 | StmtNode | load | 0x5fa360 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fa360 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x339, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fa368 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5fa370 | 3 |
| expr_7 | ExprNode | None (ram, 0x5fa37c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fa374 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xcd5850, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5fa378 | 5 |
| expr_11 | ExprNode | None (ram, 0x5fa39c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fa37c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5fa380 | 7 |
| expr_15 | ExprNode | None (ram, 0x5fa38c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fa384 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0xcd5850, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5fa388 | 9 |
| expr_19 | ExprNode | None (ram, 0x5fa39c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fa38c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fa38c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x5fa390 | 12 |
| expr_25 | ExprNode | None (ram, 0x5fa3a4, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fa394 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0xcd5850, 4), (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5fa398 | 14 |
| expr_29 | ExprNode | None (ram, 0x5fa3a4, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | return | 0x5fa3a0 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fa3a0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fa3a0 | 17 |
| expr_35 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fa3a4 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x6, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fa3a8 | 19 |
| expr_39 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fa3b0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (ram, 0xcd5850, 4), (const, 0x4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fa3b8 | 21 |
| expr_43 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fa3bc | 22 |
| expr_45 | ExprNode | (unique, 0x24900, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fa3c4 | 23 |
| expr_47 | ExprNode | (unique, 0x5a100, 1) (register, 0x105, 1), (unique, 0x24900, 1) | — | — |
| stmt_48 | StmtNode | return | 0x5fa3c8 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fa3c8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (unique, 0x5a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5fa3c8 | 26 |
| expr_53 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fa360 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5fa360 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x339, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x339, 8) | inferred |
| 2 | 0x5fa368 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 3 | 0x5fa370 | if ((register, 0x108, 1)) goto (ram, 0x5fa37c, 1) |  | (ram, 0x5fa37c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x5fa374 | (register, 0x108, 1) = int_notequal((ram, 0xcd5850, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xcd5850, 4), (const, 0x1, 4) | inferred |
| 5 | 0x5fa378 | if ((register, 0x108, 1)) goto (ram, 0x5fa39c, 1) |  | (ram, 0x5fa39c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5fa37c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 7 | 0x5fa380 | if ((register, 0x108, 1)) goto (ram, 0x5fa38c, 1) |  | (ram, 0x5fa38c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x5fa384 | (register, 0x108, 1) = int_notequal((ram, 0xcd5850, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xcd5850, 4), (const, 0x2, 4) | inferred |
| 9 | 0x5fa388 | if ((register, 0x108, 1)) goto (ram, 0x5fa39c, 1) |  | (ram, 0x5fa39c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x5fa38c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 11 | 0x5fa38c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x5fa390 | if ((register, 0x108, 1)) goto (ram, 0x5fa3a4, 1) |  | (ram, 0x5fa3a4, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5fa394 | (register, 0x108, 1) = int_notequal((ram, 0xcd5850, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (ram, 0xcd5850, 4), (const, 0x3, 4) | inferred |
| 14 | 0x5fa398 | if ((register, 0x108, 1)) goto (ram, 0x5fa3a4, 1) |  | (ram, 0x5fa3a4, 1), (register, 0x108, 1) | inferred |
| 15 | 0x5fa3a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x5fa3a0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x5fa3a0 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 18 | 0x5fa3a4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 19 | 0x5fa3a8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 20 | 0x5fa3b0 | (register, 0x108, 1) = int_equal((ram, 0xcd5850, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (ram, 0xcd5850, 4), (const, 0x4, 4) | inferred |
| 21 | 0x5fa3b8 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 22 | 0x5fa3bc | (unique, 0x24900, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x24900, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 23 | 0x5fa3c4 | (unique, 0x5a100, 1) = bool_or((register, 0x105, 1), (unique, 0x24900, 1)) | (unique, 0x5a100, 1) | (register, 0x105, 1), (unique, 0x24900, 1) | inferred |
| 24 | 0x5fa3c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x5fa3c8 | (register, 0x4000, 1) = copy((unique, 0x5a100, 1)) | (register, 0x4000, 1) | (unique, 0x5a100, 1) | inferred |
| 26 | 0x5fa3c8 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa35c\n0x5fa370"]
    BB1["Block 1\n0x5fa374\n0x5fa378"]
    BB2["Block 2\n0x5fa37c\n0x5fa380"]
    BB3["Block 3\n0x5fa384\n0x5fa388"]
    BB4["Block 4\n0x5fa38c\n0x5fa390"]
    BB5["Block 5\n0x5fa394\n0x5fa398"]
    BB6["Block 6\n0x5fa3a4\n0x5fa3c8"]
    BB7["Block 7\n0x5fa39c\n0x5fa3a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fa35c | 0x5fa370 | 0 | 2 |
| 1 | 0x5fa374 | 0x5fa378 | 1 | 2 |
| 2 | 0x5fa37c | 0x5fa380 | 2 | 2 |
| 3 | 0x5fa384 | 0x5fa388 | 1 | 2 |
| 4 | 0x5fa38c | 0x5fa390 | 2 | 2 |
| 5 | 0x5fa394 | 0x5fa398 | 1 | 2 |
| 6 | 0x5fa3a4 | 0x5fa3c8 | 2 | 0 |
| 7 | 0x5fa39c | 0x5fa3a0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa35c\n0x5fa373"]
    BB1["Block 1\n0x5fa374\n0x5fa37b"]
    BB2["Block 2\n0x5fa37c\n0x5fa383"]
    BB3["Block 3\n0x5fa384\n0x5fa38b"]
    BB4["Block 4\n0x5fa38c\n0x5fa393"]
    BB5["Block 5\n0x5fa394\n0x5fa39b"]
    BB6["Block 6\n0x5fa39c\n0x5fa3a3"]
    BB7["Block 7\n0x5fa3a4\n0x5fa3cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fa35c | 0x5fa373 | 6 |
| 1 | 0x5fa374 | 0x5fa37b | 2 |
| 2 | 0x5fa37c | 0x5fa383 | 2 |
| 3 | 0x5fa384 | 0x5fa38b | 2 |
| 4 | 0x5fa38c | 0x5fa393 | 2 |
| 5 | 0x5fa394 | 0x5fa39b | 2 |
| 6 | 0x5fa39c | 0x5fa3a3 | 2 |
| 7 | 0x5fa3a4 | 0x5fa3cb | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRope * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8795a8` | — | — | INDIRECTION | No | Yes |
| `0x8d3980` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CRope::DoControlsApply | CRope | DATA | Yes | Yes |

## Class Context: `CRope`

```mermaid
classDiagram
    class CRope {
        CVector[32] aCoors
        CVector[32] aSpeeds
        u_native ID
        float GroundHeight
        float m_RopeLength
        ReleasePickedUpObject()
        Remove()
        PickUpObject()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

