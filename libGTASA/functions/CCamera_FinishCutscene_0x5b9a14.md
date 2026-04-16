# Function: `FinishCutscene`

> **Qualified Name:** `CCamera::FinishCutscene`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9a14` |
| **Signature** | `void FinishCutscene(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5b9a14` .. `0x5b9a6b` |

## Function Metadata

**Comment:**

Camera.cpp:11188
DWARF DIE: 980642
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void FinishCutscene(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b9a14
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void FinishCutscene(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: ulong | ulong
 * TYPE: CCamera * | CCamera
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:11188
   DWARF DIE: 980642
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void FinishCutscene(CCamera * this) */

void __thiscall CCamera::FinishCutscene(CCamera *this)

{
  ulong uVar1;
  float fVar2;
  
                    /* Begin: inline void SetPercentAlongCutScene(CCamera * this, float Percentage)
                        */
  uVar1 = (ulong)this->ActiveCam;
  if ((this->Cams[uVar1].Mode == 0x11) ||
     (uVar1 = (ulong)(~(uint)this->ActiveCam & 1), this->Cams[uVar1].Mode == 0x11)) {
    fVar2 = (float)NEON_ucvtf(this->Cams[uVar1].m_uiFinishTime);
    this->Cams[uVar1].m_fTimeElapsedFloat = fVar2;
  }
  this->m_fPositionAlongSpline = 1.0;
  this->m_bcutsceneFinished = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b9a14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5b9a14` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5b9a14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b9a20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x5b9a20` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b9a20` | **PTRADD** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5b9a20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b1, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b9a24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x11, 2)` | Integer equality comparison (==) |
| 8 | `0x5b9a28` | **CBRANCH** | `` | `(ram, 0x5b9a44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5b9a2c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4040, 4)` | Bitwise NOT (one's complement) |
| 10 | `0x5b9a2c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5b9a30` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x5b9a30` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5b9a38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x5b9a38` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b9a38` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5b9a38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c1, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5b9a3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x11, 2)` | Integer equality comparison (==) |
| 18 | `0x5b9a40` | **CBRANCH** | `` | `(ram, 0x5b9a58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5b9a44` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5b9a4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x5b9a4c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b9a4c` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5b9a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b9a50` | **CALLOTHER** | `(unique, 0x100000f1, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 25 | `0x5b9a50` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| 26 | `0x5b9a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 27 | `0x5b9a54` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5b9a54` | **PTRADD** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000091, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5b9a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5b9a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 31 | `0x5b9a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5b9a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 33 | `0x5b9a64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5b9a68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 8) | ? | — | 110 | 161 | 51 |
| uVar1 | (register, 0x4040, 8) | ? | — | 2 | 155 | 153 |
| uVar1 | (register, 0x4040, 8) | ? | — | 23 | 157 | 134 |
| this | (register, 0x4000, 8) | ? | — | 134 | 154 | 20 |
| fVar2 | (register, 0x5000, 4) | ? | — | 54 | 163 | 109 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 8) | 0x5b9a44 | PTRADD@0x5b9a4c, PTRADD@0x5b9a54 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b9a14 | — |
| block_1 | BlockNode | B1 | 0x5b9a2c | — |
| block_2 | BlockNode | B2 | 0x5b9a44 | — |
| block_3 | BlockNode | B3 | 0x5b9a58 | — |
| stmt_0 | StmtNode | load | 0x5b9a14 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b9a14 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b9a14 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5b9a20 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b9a20 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b9a20 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000021, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_12 | StmtNode | assignment | 0x5b9a20 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b1, 8), (const, 0xe, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b9a24 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x11, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x5b9a28 | 8 |
| expr_17 | ExprNode | None (ram, 0x5b9a44, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b9a2c | 9 |
| expr_19 | ExprNode | (unique, 0x56300, 4) (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b9a2c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b9a30 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b9a30 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | load | 0x5b9a38 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b9a38 | 14 |
| expr_29 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b9a38 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000041, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x5b9a38 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c1, 8), (const, 0xe, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b9a3c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x11, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x5b9a40 | 18 |
| expr_37 | ExprNode | None (ram, 0x5b9a58, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b9a44 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5b9a4c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b9a4c | 21 |
| expr_43 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b9a4c | 22 |
| expr_45 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000079, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x5b9a4c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d1, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | call | 0x5b9a50 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f1, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b9a50 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (unique, 0x100000f1, 4) | — | — |
| stmt_52 | StmtNode | store | 0x5b9a54 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b9a54 | 27 |
| expr_55 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b9a54 | 28 |
| expr_57 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000091, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x5b9a54 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e1, 8), (const, 0x68, 8) | — | — |
| stmt_60 | StmtNode | store | 0x5b9a60 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b9a60 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x144, 8) | — | — |
| stmt_64 | StmtNode | store | 0x5b9a64 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b9a64 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_68 | StmtNode | return | 0x5b9a68 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b9a14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5b9a14 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x5b9a14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 3 | 0x5b9a20 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x5b9a20 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 5 | 0x5b9a20 | (unique, 0x100000b1, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 6 | 0x5b9a20 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b1, 8), (const, 0xe, 8) | inferred |
| 7 | 0x5b9a24 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x11, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x11, 2) | inferred |
| 8 | 0x5b9a28 | if ((register, 0x108, 1)) goto (ram, 0x5b9a44, 1) |  | (ram, 0x5b9a44, 1), (register, 0x108, 1) | inferred |
| 9 | 0x5b9a2c | (unique, 0x56300, 4) = int_negate((register, 0x4040, 4)) | (unique, 0x56300, 4) | (register, 0x4040, 4) | inferred |
| 10 | 0x5b9a2c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x5b9a30 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x1, 4) | inferred |
| 12 | 0x5b9a30 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 13 | 0x5b9a38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x5b9a38 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 15 | 0x5b9a38 | (unique, 0x100000c1, 8) = ptradd((unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 16 | 0x5b9a38 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c1, 8), (const, 0xe, 8) | inferred |
| 17 | 0x5b9a3c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x11, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x11, 2) | inferred |
| 18 | 0x5b9a40 | if ((register, 0x108, 1)) goto (ram, 0x5b9a58, 1) |  | (ram, 0x5b9a58, 1), (register, 0x108, 1) | inferred |
| 19 | 0x5b9a44 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 20 | 0x5b9a4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x5b9a4c | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 22 | 0x5b9a4c | (unique, 0x100000d1, 8) = ptradd((unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 23 | 0x5b9a4c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d1, 8), (const, 0x10, 8) | inferred |
| 24 | 0x5b9a50 | (unique, 0x100000f1, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100000f1, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x5b9a50 | (register, 0x5000, 4) = cast((unique, 0x100000f1, 4)) | (register, 0x5000, 4) | (unique, 0x100000f1, 4) | inferred |
| 26 | 0x5b9a54 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 27 | 0x5b9a54 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 28 | 0x5b9a54 | (unique, 0x100000e1, 8) = ptradd((unique, 0x10000091, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000091, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 29 | 0x5b9a54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e1, 8), (const, 0x68, 8) | inferred |
| 30 | 0x5b9a60 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 31 | 0x5b9a60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x144, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x144, 8) | inferred |
| 32 | 0x5b9a64 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 33 | 0x5b9a64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 34 | 0x5b9a68 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9a14\n0x5b9a28"]
    BB1["Block 1\n0x5b9a2c\n0x5b9a40"]
    BB2["Block 2\n0x5b9a44\n0x5b9a54"]
    BB3["Block 3\n0x5b9a58\n0x5b9a68"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9a14 | 0x5b9a28 | 0 | 2 |
| 1 | 0x5b9a2c | 0x5b9a40 | 1 | 2 |
| 2 | 0x5b9a44 | 0x5b9a54 | 2 | 1 |
| 3 | 0x5b9a58 | 0x5b9a68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9a14\n0x5b9a2b"]
    BB1["Block 1\n0x5b9a2c\n0x5b9a43"]
    BB2["Block 2\n0x5b9a44\n0x5b9a57"]
    BB3["Block 3\n0x5b9a58\n0x5b9a6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b9a14 | 0x5b9a2b | 6 |
| 1 | 0x5b9a2c | 0x5b9a43 | 6 |
| 2 | 0x5b9a44 | 0x5b9a57 | 5 |
| 3 | 0x5b9a58 | 0x5b9a6b | 5 |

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
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FinishCutscene["FinishCutscene"]
    FinishCutscene_caller["FinishCutscene"]
    FinishCutscene_caller --> FinishCutscene
    None_callee[""]
    FinishCutscene -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FinishCutscene` | `CCamera` | `0x32c300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5b9a50` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947230` | — | — | DATA | No | Yes |
| `0x32c30c` | CCamera::FinishCutscene | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877cb0` | — | — | INDIRECTION | No | Yes |
| `0x8cd3f0` | — | — | DATA | No | Yes |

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
