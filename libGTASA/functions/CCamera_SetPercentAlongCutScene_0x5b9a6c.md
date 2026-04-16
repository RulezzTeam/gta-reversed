# Function: `SetPercentAlongCutScene`

> **Qualified Name:** `CCamera::SetPercentAlongCutScene`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9a6c` |
| **Signature** | `void SetPercentAlongCutScene(CCamera * this, float Percentage)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5b9a6c` .. `0x5b9ac3` |

## Function Metadata

**Comment:**

Camera.cpp:14436
DWARF DIE: 98068f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetPercentAlongCutScene(CCamera * this, float Percentage)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b9a6c
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetPercentAlongCutScene(CCamera * this, float Percentage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: CCamera * | CCamera
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14436
   DWARF DIE: 98068f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetPercentAlongCutScene(CCamera * this, float Percentage) */

void __thiscall CCamera::SetPercentAlongCutScene(CCamera *this,float Percentage)

{
  ulong uVar1;
  float fVar2;
  
  uVar1 = (ulong)this->ActiveCam;
  if ((this->Cams[uVar1].Mode == 0x11) ||
     (uVar1 = (ulong)(~(uint)this->ActiveCam & 1), this->Cams[uVar1].Mode == 0x11)) {
    fVar2 = (float)NEON_ucvtf(this->Cams[uVar1].m_uiFinishTime);
    this->Cams[uVar1].m_fTimeElapsedFloat = (Percentage / 100.0) * fVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b9a6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5b9a6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5b9a6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b9a78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x5b9a78` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b9a78` | **PTRADD** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5b9a78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a1, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b9a7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x11, 2)` | Integer equality comparison (==) |
| 8 | `0x5b9a80` | **CBRANCH** | `` | `(ram, 0x5b9a9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5b9a84` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4040, 4)` | Bitwise NOT (one's complement) |
| 10 | `0x5b9a84` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5b9a88` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x5b9a88` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5b9a90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x5b9a90` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b9a90` | **PTRADD** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5b9a90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b1, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5b9a94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x11, 2)` | Integer equality comparison (==) |
| 18 | `0x5b9a98` | **CBRANCH** | `` | `(ram, 0x5b9ac0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5b9a9c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5b9aac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x5b9aac` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b9aac` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5b9aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b9ab0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 25 | `0x5b9ab4` | **CALLOTHER** | `(unique, 0x100000e1, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x5b9ab4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| 27 | `0x5b9ab8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 28 | `0x5b9abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 29 | `0x5b9abc` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5b9abc` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000091, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5b9abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5b9ac0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Percentage | (register, 0x5000, 4) | ? | — | 59 | 59 | 0 |
| this | (register, 0x4000, 8) | ? | — | 146 | 163 | 17 |
| uVar1 | (register, 0x4040, 8) | ? | — | 116 | 171 | 55 |
| uVar1 | (register, 0x4040, 8) | ? | — | 2 | 165 | 163 |
| uVar1 | (register, 0x4040, 8) | ? | — | 23 | 167 | 144 |
| fVar2 | (register, 0x5020, 4) | ? | — | 65 | 173 | 108 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Percentage | float | 1 |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 8) | 0x5b9a9c | PTRADD@0x5b9aac, PTRADD@0x5b9abc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b9a6c | — |
| block_1 | BlockNode | B1 | 0x5b9a84 | — |
| block_2 | BlockNode | B2 | 0x5b9a9c | — |
| block_3 | BlockNode | B3 | 0x5b9ac0 | — |
| stmt_0 | StmtNode | load | 0x5b9a6c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b9a6c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b9a6c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5b9a78 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b9a78 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b9a78 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000021, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_12 | StmtNode | assignment | 0x5b9a78 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a1, 8), (const, 0xe, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b9a7c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x11, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x5b9a80 | 8 |
| expr_17 | ExprNode | None (ram, 0x5b9a9c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b9a84 | 9 |
| expr_19 | ExprNode | (unique, 0x56300, 4) (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b9a84 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b9a88 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b9a88 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | load | 0x5b9a90 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b9a90 | 14 |
| expr_29 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b9a90 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000041, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x5b9a90 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b1, 8), (const, 0xe, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b9a94 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x11, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x5b9a98 | 18 |
| expr_37 | ExprNode | None (ram, 0x5b9ac0, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b9a9c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5b9aac | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b9aac | 21 |
| expr_43 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b9aac | 22 |
| expr_45 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000079, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x5b9aac | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b9ab0 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_50 | StmtNode | call | 0x5b9ab4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e1, 4) (const, 0x10a, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b9ab4 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (unique, 0x100000e1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b9ab8 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | store | 0x5b9abc | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b9abc | 29 |
| expr_59 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b9abc | 30 |
| expr_61 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000091, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x5b9abc | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d1, 8), (const, 0x68, 8) | — | — |
| stmt_64 | StmtNode | return | 0x5b9ac0 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b9a6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5b9a6c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x5b9a6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 3 | 0x5b9a78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x5b9a78 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 5 | 0x5b9a78 | (unique, 0x100000a1, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 6 | 0x5b9a78 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a1, 8), (const, 0xe, 8) | inferred |
| 7 | 0x5b9a7c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x11, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x11, 2) | inferred |
| 8 | 0x5b9a80 | if ((register, 0x108, 1)) goto (ram, 0x5b9a9c, 1) |  | (ram, 0x5b9a9c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x5b9a84 | (unique, 0x56300, 4) = int_negate((register, 0x4040, 4)) | (unique, 0x56300, 4) | (register, 0x4040, 4) | inferred |
| 10 | 0x5b9a84 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x5b9a88 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x1, 4) | inferred |
| 12 | 0x5b9a88 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 13 | 0x5b9a90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x5b9a90 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 15 | 0x5b9a90 | (unique, 0x100000b1, 8) = ptradd((unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 16 | 0x5b9a90 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b1, 8), (const, 0xe, 8) | inferred |
| 17 | 0x5b9a94 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x11, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x11, 2) | inferred |
| 18 | 0x5b9a98 | if ((register, 0x108, 1)) goto (ram, 0x5b9ac0, 1) |  | (ram, 0x5b9ac0, 1), (register, 0x108, 1) | inferred |
| 19 | 0x5b9a9c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 20 | 0x5b9aac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x5b9aac | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 22 | 0x5b9aac | (unique, 0x100000c1, 8) = ptradd((unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 23 | 0x5b9aac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8), (const, 0x10, 8) | inferred |
| 24 | 0x5b9ab0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 25 | 0x5b9ab4 | (unique, 0x100000e1, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x100000e1, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x5b9ab4 | (register, 0x5020, 4) = cast((unique, 0x100000e1, 4)) | (register, 0x5020, 4) | (unique, 0x100000e1, 4) | inferred |
| 27 | 0x5b9ab8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x5b9abc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 29 | 0x5b9abc | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 30 | 0x5b9abc | (unique, 0x100000d1, 8) = ptradd((unique, 0x10000091, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000091, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 31 | 0x5b9abc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d1, 8), (const, 0x68, 8) | inferred |
| 32 | 0x5b9ac0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9a6c\n0x5b9a80"]
    BB1["Block 1\n0x5b9a84\n0x5b9a98"]
    BB2["Block 2\n0x5b9a9c\n0x5b9abc"]
    BB3["Block 3\n0x5b9ac0\n0x5b9ac0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9a6c | 0x5b9a80 | 0 | 2 |
| 1 | 0x5b9a84 | 0x5b9a98 | 1 | 2 |
| 2 | 0x5b9a9c | 0x5b9abc | 2 | 1 |
| 3 | 0x5b9ac0 | 0x5b9ac0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9a6c\n0x5b9a83"]
    BB1["Block 1\n0x5b9a84\n0x5b9a9b"]
    BB2["Block 2\n0x5b9a9c\n0x5b9abf"]
    BB3["Block 3\n0x5b9ac0\n0x5b9ac3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b9a6c | 0x5b9a83 | 6 |
| 1 | 0x5b9a84 | 0x5b9a9b | 6 |
| 2 | 0x5b9a9c | 0x5b9abf | 9 |
| 3 | 0x5b9ac0 | 0x5b9ac3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Percentage | float |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPercentAlongCutScene["SetPercentAlongCutScene"]
    None_callee[""]
    SetPercentAlongCutScene -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5b9ab4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877cb8` | — | — | INDIRECTION | No | Yes |
| `0x8cd408` | — | — | DATA | No | Yes |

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
