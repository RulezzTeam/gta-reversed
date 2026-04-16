# Function: `ProcessWideScreenOn`

> **Qualified Name:** `CCamera::ProcessWideScreenOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bc820` |
| **Signature** | `void ProcessWideScreenOn(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x5bc820` .. `0x5bc873` |

## Function Metadata

**Comment:**

Camera.cpp:14053
DWARF DIE: 981738
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ProcessWideScreenOn(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bc820
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void ProcessWideScreenOn(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCamera * | CCamera
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14053
   DWARF DIE: 981738
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ProcessWideScreenOn(CCamera * this) */

void __thiscall CCamera::ProcessWideScreenOn(CCamera *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (this->m_bWantsToSwitchWidescreenOff == false) {
    fVar2 = 1.0;
    fVar3 = this->Cams[this->ActiveCam].FOV * 0.3;
    fVar1 = 30.0;
  }
  else {
    fVar1 = 0.0;
    fVar3 = 0.0;
    fVar2 = 0.0;
    this->m_bWantsToSwitchWidescreenOff = false;
    this->m_WideScreenOn = false;
  }
  this->m_ScreenReductionPercentage = fVar1;
  this->m_fFOV_Wide_Screen = fVar3;
  this->m_fWideScreenReductionAmount = fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bc820` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5bc820` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bc824` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x5bc824` | **CBRANCH** | `` | `(ram, 0x5bc83c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5bc828` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x5bc82c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x5bc830` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x5bc834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x5bc834` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5bc834` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5bc834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x5bc838` | **BRANCH** | `` | `(ram, 0x5bc864, 1)` | Unconditional jump to target address |
| 12 | `0x5bc83c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x5bc83c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x5bc83c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5bc854` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x5bc854` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5bc854` | **PTRADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5bc854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000050, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5bc858` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 20 | `0x5bc85c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 21 | `0x5bc860` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 22 | `0x5bc864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 23 | `0x5bc864` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5bc864` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5bc864` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5bc864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5bc868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 28 | `0x5bc868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5bc86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 30 | `0x5bc86c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5bc870` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 98 | 111 | 13 |
| fVar1 | (register, 0x5000, 4) | ? | — | 29 | 83 | 54 |
| fVar1 | (register, 0x5000, 4) | ? | — | 6 | 83 | 77 |
| fVar1 | (register, 0x5000, 4) | ? | — | 65 | 83 | 18 |
| fVar2 | (register, 0x5020, 4) | ? | — | 33 | 88 | 55 |
| fVar2 | (register, 0x5020, 4) | ? | — | 18 | 88 | 70 |
| fVar2 | (register, 0x5020, 4) | ? | — | 55 | 88 | 33 |
| fVar3 | (register, 0x5040, 4) | ? | — | 31 | 93 | 62 |
| fVar3 | (register, 0x5040, 4) | ? | — | 12 | 93 | 81 |
| fVar3 | (register, 0x5040, 4) | ? | — | 60 | 93 | 33 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x5bc864 | STORE@0x5bc864 |
| fVar2 | (register, 0x5020, 4) | 0x5bc864 | STORE@0x5bc86c |
| fVar3 | (register, 0x5040, 4) | 0x5bc864 | STORE@0x5bc868 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bc820 | — |
| block_1 | BlockNode | B1 | 0x5bc83c | — |
| block_2 | BlockNode | B2 | 0x5bc828 | — |
| block_3 | BlockNode | B3 | 0x5bc864 | — |
| stmt_0 | StmtNode | load | 0x5bc820 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bc820 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bc824 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5bc824 | 3 |
| expr_7 | ExprNode | None (ram, 0x5bc83c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bc828 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bc82c | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bc830 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | store | 0x5bc834 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bc834 | 8 |
| expr_17 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bc834 | 9 |
| expr_19 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x43, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5bc834 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x5bc838 | 11 |
| expr_23 | ExprNode | None (ram, 0x5bc864, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5bc83c | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bc83c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bc83c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5bc854 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bc854 | 16 |
| expr_33 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bc854 | 17 |
| expr_35 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000028, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_36 | StmtNode | assignment | 0x5bc854 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000050, 8), (const, 0x8c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bc858 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bc85c | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5bc860 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x41f00000, 4) | — | — |
| stmt_44 | StmtNode | store | 0x5bc864 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5bc864 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5bc864 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bc864 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5bc864 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x148, 8) | — | — |
| stmt_54 | StmtNode | store | 0x5bc868 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5bc868 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_58 | StmtNode | store | 0x5bc86c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5bc86c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_62 | StmtNode | return | 0x5bc870 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bc820 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5bc820 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 2 | 0x5bc824 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x5bc824 | if ((unique, 0x31500, 1)) goto (ram, 0x5bc83c, 1) |  | (ram, 0x5bc83c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5bc828 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x5bc82c | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x5bc830 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x5bc834 | *((unique, 0x10000060, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1) | exact |
| 8 | 0x5bc834 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 9 | 0x5bc834 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x43, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x43, 8) | inferred |
| 10 | 0x5bc834 | *((unique, 0x10000068, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1) | exact |
| 11 | 0x5bc838 | branch((ram, 0x5bc864, 1)) |  | (ram, 0x5bc864, 1) | inferred |
| 12 | 0x5bc83c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x5bc83c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x5bc83c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 15 | 0x5bc854 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x5bc854 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 17 | 0x5bc854 | (unique, 0x10000050, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 18 | 0x5bc854 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000050, 8), (const, 0x8c, 8) | inferred |
| 19 | 0x5bc858 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 20 | 0x5bc85c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e99999a, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e99999a, 4) | inferred |
| 21 | 0x5bc860 | (register, 0x5000, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5000, 4) | (const, 0x41f00000, 4) | inferred |
| 22 | 0x5bc864 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 23 | 0x5bc864 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x5bc864 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x5bc864 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x5bc864 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x148, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x148, 8) | inferred |
| 27 | 0x5bc868 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 28 | 0x5bc868 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 29 | 0x5bc86c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 30 | 0x5bc86c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 31 | 0x5bc870 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5bc820\n0x5bc824"]
    BB1["Block 1\n0x5bc83c\n0x5bc860"]
    BB2["Block 2\n0x5bc828\n0x5bc838"]
    BB3["Block 3\n0x5bc864\n0x5bc870"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bc820 | 0x5bc824 | 0 | 2 |
| 1 | 0x5bc83c | 0x5bc860 | 1 | 1 |
| 2 | 0x5bc828 | 0x5bc838 | 1 | 1 |
| 3 | 0x5bc864 | 0x5bc870 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5bc820\n0x5bc827"]
    BB1["Block 1\n0x5bc828\n0x5bc83b"]
    BB2["Block 2\n0x5bc83c\n0x5bc863"]
    BB3["Block 3\n0x5bc864\n0x5bc873"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bc820 | 0x5bc827 | 2 |
| 1 | 0x5bc828 | 0x5bc83b | 5 |
| 2 | 0x5bc83c | 0x5bc863 | 10 |
| 3 | 0x5bc864 | 0x5bc873 | 4 |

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
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877d58` | — | — | INDIRECTION | No | Yes |
| `0x8cd680` | — | — | DATA | No | Yes |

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
