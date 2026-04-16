# Function: `GetCutSceneFinishTime`

> **Qualified Name:** `CCamera::GetCutSceneFinishTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9d08` |
| **Signature** | `UInt32 GetCutSceneFinishTime(CCamera * this)` |
| **Return Type** | `typedef UInt32 dword` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5b9d08` .. `0x5b9d4f` |

## Function Metadata

**Comment:**

Camera.cpp:11275
DWARF DIE: 980882
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: UInt32 GetCutSceneFinishTime(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b9d08
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: UInt32 GetCutSceneFinishTime(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:11275
   DWARF DIE: 980882
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: UInt32 GetCutSceneFinishTime(CCamera * this) */

UInt32 __thiscall CCamera::GetCutSceneFinishTime(CCamera *this)

{
  ulong uVar1;
  
  uVar1 = (ulong)this->ActiveCam;
  if ((this->Cams[uVar1].Mode != 0x11) &&
     (uVar1 = (ulong)(~(uint)this->ActiveCam & 1), this->Cams[uVar1].Mode != 0x11)) {
    return 0;
  }
  return this->Cams[uVar1].m_uiFinishTime;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b9d08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5b9d08` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5b9d08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b9d14` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x5b9d14` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b9d14` | **PTRADD** | `(unique, 0x10000071, 8)` | `(unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5b9d14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000071, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b9d18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x11, 2)` | Integer inequality comparison (!=) |
| 8 | `0x5b9d1c` | **CBRANCH** | `` | `(ram, 0x5b9d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5b9d20` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4040, 4)` | Bitwise NOT (one's complement) |
| 10 | `0x5b9d20` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5b9d24` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x5b9d24` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5b9d2c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x5b9d2c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b9d2c` | **PTRADD** | `(unique, 0x10000081, 8)` | `(unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5b9d2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000081, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5b9d30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x11, 2)` | Integer inequality comparison (!=) |
| 18 | `0x5b9d34` | **CBRANCH** | `` | `(ram, 0x5b9d48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5b9d38` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5b9d40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x5b9d40` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b9d40` | **PTRADD** | `(unique, 0x10000091, 8)` | `(unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5b9d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000091, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b9d44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 25 | `0x5b9d44` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 26 | `0x5b9d4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x5b9d4c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 8) | ? | — | 78 | 110 | 32 |
| uVar1 | (register, 0x4040, 8) | ? | — | 2 | 106 | 104 |
| uVar1 | (register, 0x4040, 8) | ? | — | 23 | 108 | 85 |
| this | (register, 0x4000, 8) | ? | — | 93 | 104 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 8) | 0x5b9d38 | PTRADD@0x5b9d40 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b9d08 | — |
| block_1 | BlockNode | B1 | 0x5b9d20 | — |
| block_2 | BlockNode | B2 | 0x5b9d48 | — |
| block_3 | BlockNode | B3 | 0x5b9d38 | — |
| stmt_0 | StmtNode | load | 0x5b9d08 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b9d08 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b9d08 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5b9d14 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b9d14 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b9d14 | 5 |
| expr_11 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000021, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_12 | StmtNode | assignment | 0x5b9d14 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000071, 8), (const, 0xe, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b9d18 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x11, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x5b9d1c | 8 |
| expr_17 | ExprNode | None (ram, 0x5b9d38, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b9d20 | 9 |
| expr_19 | ExprNode | (unique, 0x56300, 4) (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b9d20 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b9d24 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b9d24 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | load | 0x5b9d2c | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b9d2c | 14 |
| expr_29 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b9d2c | 15 |
| expr_31 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000041, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x5b9d2c | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000081, 8), (const, 0xe, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b9d30 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x11, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x5b9d34 | 18 |
| expr_37 | ExprNode | None (ram, 0x5b9d48, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b9d38 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5b9d40 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b9d40 | 21 |
| expr_43 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b9d40 | 22 |
| expr_45 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000061, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x5b9d40 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000091, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | return | 0x5b9d44 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b9d44 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | return | 0x5b9d4c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b9d4c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b9d08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5b9d08 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x5b9d08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 3 | 0x5b9d14 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x5b9d14 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 5 | 0x5b9d14 | (unique, 0x10000071, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 6 | 0x5b9d14 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000071, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000071, 8), (const, 0xe, 8) | inferred |
| 7 | 0x5b9d18 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x11, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x11, 2) | inferred |
| 8 | 0x5b9d1c | if ((register, 0x108, 1)) goto (ram, 0x5b9d38, 1) |  | (ram, 0x5b9d38, 1), (register, 0x108, 1) | inferred |
| 9 | 0x5b9d20 | (unique, 0x56300, 4) = int_negate((register, 0x4040, 4)) | (unique, 0x56300, 4) | (register, 0x4040, 4) | inferred |
| 10 | 0x5b9d20 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x5b9d24 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x1, 4) | inferred |
| 12 | 0x5b9d24 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 13 | 0x5b9d2c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x5b9d2c | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 15 | 0x5b9d2c | (unique, 0x10000081, 8) = ptradd((unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 16 | 0x5b9d2c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000081, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000081, 8), (const, 0xe, 8) | inferred |
| 17 | 0x5b9d30 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x11, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x11, 2) | inferred |
| 18 | 0x5b9d34 | if ((register, 0x108, 1)) goto (ram, 0x5b9d48, 1) |  | (ram, 0x5b9d48, 1), (register, 0x108, 1) | inferred |
| 19 | 0x5b9d38 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 20 | 0x5b9d40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x5b9d40 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 22 | 0x5b9d40 | (unique, 0x10000091, 8) = ptradd((unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 23 | 0x5b9d40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000091, 8), (const, 0x10, 8) | inferred |
| 24 | 0x5b9d44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x5b9d44 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 26 | 0x5b9d4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x5b9d4c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9d08\n0x5b9d1c"]
    BB1["Block 1\n0x5b9d20\n0x5b9d34"]
    BB2["Block 2\n0x5b9d48\n0x5b9d4c"]
    BB3["Block 3\n0x5b9d38\n0x5b9d44"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9d08 | 0x5b9d1c | 0 | 2 |
| 1 | 0x5b9d20 | 0x5b9d34 | 1 | 2 |
| 2 | 0x5b9d48 | 0x5b9d4c | 1 | 0 |
| 3 | 0x5b9d38 | 0x5b9d44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9d08\n0x5b9d1f"]
    BB1["Block 1\n0x5b9d20\n0x5b9d37"]
    BB2["Block 2\n0x5b9d38\n0x5b9d47"]
    BB3["Block 3\n0x5b9d48\n0x5b9d4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b9d08 | 0x5b9d1f | 6 |
| 1 | 0x5b9d20 | 0x5b9d37 | 6 |
| 2 | 0x5b9d38 | 0x5b9d47 | 4 |
| 3 | 0x5b9d48 | 0x5b9d4f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCutSceneFinishTime["GetCutSceneFinishTime"]
    GetCutSceneFinishTime_caller["GetCutSceneFinishTime"]
    GetCutSceneFinishTime_caller --> GetCutSceneFinishTime
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCutSceneFinishTime` | `CCamera` | `0x322fd0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942898` | — | — | DATA | No | Yes |
| `0x322fdc` | CCamera::GetCutSceneFinishTime | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877cd0` | — | — | INDIRECTION | No | Yes |
| `0x8cd470` | — | — | DATA | No | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
