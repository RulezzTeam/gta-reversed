# Function: `GetSlowMoFrequencyScalingFactor`

> **Qualified Name:** `CAESound::GetSlowMoFrequencyScalingFactor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583cfc` |
| **Signature** | `float GetSlowMoFrequencyScalingFactor(CAESound * this)` |
| **Return Type** | `float` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x583cfc` .. `0x583d53` |

## Function Metadata

**Comment:**

AESoundManager.cpp:833
DWARF DIE: 8f5af5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetSlowMoFrequencyScalingFactor(CAESound * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583cfc
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: float GetSlowMoFrequencyScalingFactor(CAESound * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsSlowMotionActive @ 0x32d680 | CTimer
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CAESound * | CAESound
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AESoundManager.cpp:833
   DWARF DIE: 8f5af5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetSlowMoFrequencyScalingFactor(CAESound * this) */

float __thiscall CAESound::GetSlowMoFrequencyScalingFactor(CAESound *this)

{
  bool bVar1;
  float fVar2;
  
  fVar2 = 1.0;
  if (((((byte)this->m_Environment >> 4 & 1) == 0) &&
      (bVar1 = CTimer::GetIsSlowMotionActive(), fVar2 = 1.0, bVar1)) &&
     (TheCamera.Cams[TheCamera.ActiveCam].Mode != 0x2e)) {
    fVar2 = 0.5;
  }
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583d08` | **LOAD** | `(unique, 0x1000005a, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x583d08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x583d08` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000005a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x583d0c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 4 | `0x583d0c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 5 | `0x583d10` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x583d10` | **CBRANCH** | `` | `(ram, 0x583d44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x583d10` | **INT_RIGHT** | `(unique, 0x1000000d, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x583d10` | **INT_AND** | `(unique, 0x1000000e, 1)` | `(unique, 0x1000000d, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x583d10` | **COPY** | `(unique, 0x1000005c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 10 | `0x583d14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d680, 8)` | Direct function call |
| 11 | `0x583d14` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x583d18` | **CBRANCH** | `` | `(ram, 0x583d44, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x583d18` | **COPY** | `(unique, 0x10000060, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 14 | `0x583d28` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x583d34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x583d34` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x583d34` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000012, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x583d34` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x1000003a, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x583d34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000004a, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x583d38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2e, 2)` | Integer inequality comparison (!=) |
| 21 | `0x583d3c` | **CBRANCH** | `` | `(ram, 0x583d44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x583d40` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 23 | `0x583d44` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000060, 4), (unique, 0x10000060...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x583d44` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x583d50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 26 | `0x583d50` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 27 | `0x583d50` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (unique, 0x1000005c, 4) | ? | — | 157 | 185 | 28 |
| fVar2 | (unique, 0x10000060, 4) | ? | — | 157 | 186 | 29 |
| fVar2 | (register, 0x5100, 4) | ? | — | 132 | 157 | 25 |
| fVar2 | (register, 0x5100, 4) | ? | — | 157 | 159 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 29 | 34 | 5 |
| this | (register, 0x4000, 8) | ? | — | 177 | 177 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESound * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5100, 4) | 0x583d44 | COPY@0x583d50 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x583cfc | — |
| block_1 | BlockNode | B1 | 0x583d14 | — |
| block_2 | BlockNode | B2 | 0x583d1c | — |
| block_3 | BlockNode | B3 | 0x583d40 | — |
| block_4 | BlockNode | B4 | 0x583d44 | — |
| stmt_0 | StmtNode | load | 0x583d08 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005a, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x583d08 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x583d08 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000005a, 2), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x583d0c | 3 |
| expr_7 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x583d0c | 4 |
| expr_9 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x583d10 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000e, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x583d10 | 6 |
| expr_13 | ExprNode | None (ram, 0x583d44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x583d10 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x583d10 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x1000000d, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x583d10 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005c, 4) (register, 0x5100, 4) | — | — |
| stmt_20 | StmtNode | call | 0x583d14 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x32d680, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x583d14 | 11 |
| expr_23 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1d, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x583d18 | 12 |
| expr_25 | ExprNode | None (ram, 0x583d44, 1), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x583d18 | 13 |
| expr_27 | ExprNode | (unique, 0x10000060, 4) (register, 0x5100, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x583d28 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_30 | StmtNode | load | 0x583d34 | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x583d34 | 16 |
| expr_33 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x583d34 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000012, 8), (const, 0x178, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x583d34 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x1000003a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x583d34 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000004a, 8), (const, 0xe, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x583d38 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2e, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x583d3c | 21 |
| expr_43 | ExprNode | None (ram, 0x583d44, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x583d40 | 22 |
| expr_45 | ExprNode | (register, 0x5100, 4) (const, 0x3f000000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x583d44 | 23 |
| expr_47 | ExprNode | (register, 0x5100, 4) (unique, 0x1000005c, 4), (unique, 0x10000060, 4), (uniq... | — | — |
| stmt_48 | StmtNode | assignment | 0x583d44 | 24 |
| expr_49 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_50 | StmtNode | return | 0x583d50 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x583d50 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x583d50 | 27 |
| expr_55 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x583d08 | (unique, 0x1000005a, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000005a, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x583d08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 2 | 0x583d08 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000005a, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000005a, 2), (const, 0x0, 4) | inferred |
| 3 | 0x583d0c | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 4 | 0x583d0c | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 5 | 0x583d10 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000e, 1), (const, 0x0, 1) | inferred |
| 6 | 0x583d10 | if ((unique, 0x30c00, 1)) goto (ram, 0x583d44, 1) |  | (ram, 0x583d44, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x583d10 | (unique, 0x1000000d, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000000d, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 8 | 0x583d10 | (unique, 0x1000000e, 1) = int_and((unique, 0x1000000d, 1), (const, 0x1, 1)) | (unique, 0x1000000e, 1) | (unique, 0x1000000d, 1), (const, 0x1, 1) | inferred |
| 9 | 0x583d10 | (unique, 0x1000005c, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000005c, 4) | (register, 0x5100, 4) | inferred |
| 10 | 0x583d14 | (register, 0x4000, 1) = (ram, 0x32d680, 8)() | (register, 0x4000, 1) | (ram, 0x32d680, 8) | inferred |
| 11 | 0x583d14 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1d, 4) | inferred |
| 12 | 0x583d18 | if ((register, 0x4000, 1)) goto (ram, 0x583d44, 1) |  | (ram, 0x583d44, 1), (register, 0x4000, 1) | inferred |
| 13 | 0x583d18 | (unique, 0x10000060, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000060, 4) | (register, 0x5100, 4) | inferred |
| 14 | 0x583d28 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 15 | 0x583d34 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x583d34 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 17 | 0x583d34 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x178, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000012, 8), (const, 0x178, 8) | inferred |
| 18 | 0x583d34 | (unique, 0x1000004a, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x1000004a, 8) | (unique, 0x1000003a, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 19 | 0x583d34 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000004a, 8), (const, 0xe, 8) | inferred |
| 20 | 0x583d38 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x2e, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2e, 2) | inferred |
| 21 | 0x583d3c | if ((register, 0x108, 1)) goto (ram, 0x583d44, 1) |  | (ram, 0x583d44, 1), (register, 0x108, 1) | inferred |
| 22 | 0x583d40 | (register, 0x5100, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5100, 4) | (const, 0x3f000000, 4) | inferred |
| 23 | 0x583d44 | (register, 0x5100, 4) = phi((unique, 0x1000005c, 4), (unique, 0x10000060, 4), (unique, 0x10000060, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x1000005c, 4), (unique, 0x10000060, 4), (unique, 0x100000... | inferred |
| 24 | 0x583d44 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 25 | 0x583d50 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 26 | 0x583d50 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 27 | 0x583d50 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x583cfc\n0x583d10"]
    BB1["Block 1\n0x583d14\n0x583d18"]
    BB2["Block 2\n0x583d1c\n0x583d3c"]
    BB3["Block 3\n0x583d40\n0x583d40"]
    BB4["Block 4\n0x583d44\n0x583d50"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583cfc | 0x583d10 | 0 | 2 |
| 1 | 0x583d14 | 0x583d18 | 1 | 2 |
| 2 | 0x583d1c | 0x583d3c | 1 | 2 |
| 3 | 0x583d40 | 0x583d40 | 1 | 1 |
| 4 | 0x583d44 | 0x583d50 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x583cfc\n0x583d13"]
    BB1["Block 1\n0x583d14\n0x583d1b"]
    BB2["Block 2\n0x583d1c\n0x583d3f"]
    BB3["Block 3\n0x583d40\n0x583d43"]
    BB4["Block 4\n0x583d44\n0x583d53"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x583cfc | 0x583d13 | 6 |
| 1 | 0x583d14 | 0x583d1b | 2 |
| 2 | 0x583d1c | 0x583d3f | 9 |
| 3 | 0x583d40 | 0x583d43 | 1 |
| 4 | 0x583d44 | 0x583d53 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d680, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetSlowMoFrequencyScalingFactor["GetSlowMoFrequencyScalingFactor"]
    GetIsSlowMotionActive_callee["GetIsSlowMotionActive"]
    GetSlowMoFrequencyScalingFactor -->|"call"| GetIsSlowMotionActive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsSlowMotionActive` | `CTimer` | `0x32d680` | `0x583d14` | No | Yes | GetIsSlowMotionActive |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876d70` | — | — | INDIRECTION | No | Yes |
| `0x8c9208` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAESound::GetSlowMoFrequencyScalingFactor | CAESound | WRITE | Yes | Yes |

## Class Context: `CAESound`

```mermaid
classDiagram
    class CAESound {
        Int16 m_BankSlotID
        Int16 m_SoundID
        CAEAudioEntity * m_pAudioEntity
        CEntity * m_pPhysicalEntity
        tAudioEvent m_AudioEvent
        StopSound()
        StopSoundAndForget()
        SetIndividualEnvironment()
        SetPosition()
        ~CAESound()
    }
    note "No inheritance relations found"
```

