# Function: `CamShakeNoPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b4818` |
| **Signature** | `void CamShakeNoPos(CCamera * pCam, float Power)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x5b4818` .. `0x5b4863` |

## Function Metadata

**Comment:**

Camera.cpp:10903
DWARF DIE: 97f6d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b4818
 * Signature: void CamShakeNoPos(CCamera * pCam, float Power)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CCamera * | CCamera
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:10903
   DWARF DIE: 97f6d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CamShakeNoPos(CCamera *pCam,float Power)

{
  uint32 uVar1;
  float fVar2;
  
                    /* Unresolved local var: float CurrentShakeForce@[DW_OP_constu: 0;
                       DW_OP_stack_value]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar1 = CTimer::m_snTimeInMilliseconds;
  fVar2 = (float)NEON_fminnm(pCam->m_fCamShakeForce +
                             (float)(CTimer::m_snTimeInMilliseconds - pCam->m_uiCamShakeStart) *
                             -0.001,0x40000000);
  if (fVar2 <= 0.0) {
    fVar2 = 0.0;
  }
  if (fVar2 < Power) {
    pCam->m_fCamShakeForce = Power;
    pCam->m_uiCamShakeStart = uVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b4818` | **COPY** | `(unique, 0x1000002c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x5b4820` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x5b4820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b4830` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x5b4830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b4834` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 6 | `0x5b4838` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5b4838` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 8 | `0x5b483c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0xba83126f, 4)` | Floating-point multiplication |
| 9 | `0x5b483c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 10 | `0x5b4844` | **CALLOTHER** | `(unique, 0x10000030, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x40000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 11 | `0x5b4844` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| 12 | `0x5b484c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 13 | `0x5b484c` | **CBRANCH** | `` | `(ram, 0x5b4850, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5b484c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x5b4850` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5b4850` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 17 | `0x5b4854` | **CBRANCH** | `` | `(ram, 0x5b4860, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5b4858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 19 | `0x5b4858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5b4858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5b485c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000002c, 4)` | Store value to memory address |
| 22 | `0x5b485c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5b485c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b4860` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x5b4860` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 26 | `0x5b4860` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCam | (register, 0x4000, 8) | ? | — | 107 | 110 | 3 |
| uVar1 | (unique, 0x1000002c, 4) | ? | — | 73 | 111 | 38 |
| Power | (register, 0x5000, 4) | ? | — | 71 | 95 | 24 |
| fVar2 | (register, 0x5020, 4) | ? | — | 85 | 95 | 10 |
| fVar2 | (register, 0x5020, 4) | ? | — | 49 | 112 | 63 |
| fVar2 | (register, 0x5020, 4) | ? | — | 51 | 85 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCam | CCamera * | 1 |
| Power | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | 0x5b4850 | FLOAT_LESS@0x5b4850 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b4818 | — |
| block_1 | BlockNode | B1 | 0x5b484c | — |
| block_2 | BlockNode | B2 | 0x5b4850 | — |
| block_3 | BlockNode | B3 | 0x5b4858 | — |
| block_4 | BlockNode | B4 | 0x5b4860 | — |
| stmt_0 | StmtNode | assignment | 0x5b4818 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002c, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5b4820 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b4820 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5b4830 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b4830 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b4834 | 5 |
| expr_11 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b4838 | 6 |
| expr_13 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b4838 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b483c | 8 |
| expr_17 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0xba83126f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b483c | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_20 | StmtNode | call | 0x5b4844 | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x40... | — | — |
| stmt_22 | StmtNode | assignment | 0x5b4844 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (unique, 0x10000030, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b484c | 12 |
| expr_25 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5b484c | 13 |
| expr_27 | ExprNode | None (ram, 0x5b4850, 1), (unique, 0x177b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b484c | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b4850 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b4850 | 16 |
| expr_33 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x5b4854 | 17 |
| expr_35 | ExprNode | None (ram, 0x5b4860, 1), (register, 0x100, 1) | — | — |
| stmt_36 | StmtNode | store | 0x5b4858 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b4858 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b4858 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5b485c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000002c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b485c | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b485c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_48 | StmtNode | return | 0x5b4860 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b4860 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b4860 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b4818 | (unique, 0x1000002c, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000002c, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x5b4820 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x5b4820 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 3 | 0x5b4830 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x5b4830 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 5 | 0x5b4834 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 6 | 0x5b4838 | (unique, 0x2b9700, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x79a00, 4) | inferred |
| 7 | 0x5b4838 | (register, 0x5060, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5060, 4) | (unique, 0x2b9700, 8) | inferred |
| 8 | 0x5b483c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0xba83126f, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0xba83126f, 4) | inferred |
| 9 | 0x5b483c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 10 | 0x5b4844 | (unique, 0x10000030, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x40000000, 4)) | (unique, 0x10000030, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 11 | 0x5b4844 | (register, 0x5020, 4) = cast((unique, 0x10000030, 4)) | (register, 0x5020, 4) | (unique, 0x10000030, 4) | inferred |
| 12 | 0x5b484c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 13 | 0x5b484c | if ((unique, 0x177b00, 1)) goto (ram, 0x5b4850, 1) |  | (ram, 0x5b4850, 1), (unique, 0x177b00, 1) | inferred |
| 14 | 0x5b484c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x5b4850 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x5b4850 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x5b4854 | if ((register, 0x100, 1)) goto (ram, 0x5b4860, 1) |  | (ram, 0x5b4860, 1), (register, 0x100, 1) | inferred |
| 18 | 0x5b4858 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 19 | 0x5b4858 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 20 | 0x5b4858 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 21 | 0x5b485c | *((unique, 0xc000, 8)) = (unique, 0x1000002c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000002c, 4) | exact |
| 22 | 0x5b485c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 23 | 0x5b485c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 24 | 0x5b4860 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x5b4860 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 26 | 0x5b4860 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5b4818\n0x5b484c"]
    BB1["Block 1\n0x5b484c\n0x5b484c"]
    BB2["Block 2\n0x5b4850\n0x5b4854"]
    BB3["Block 3\n0x5b4858\n0x5b485c"]
    BB4["Block 4\n0x5b4860\n0x5b4860"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b4818 | 0x5b484c | 0 | 2 |
| 1 | 0x5b484c | 0x5b484c | 1 | 1 |
| 2 | 0x5b4850 | 0x5b4854 | 2 | 2 |
| 3 | 0x5b4858 | 0x5b485c | 1 | 1 |
| 4 | 0x5b4860 | 0x5b4860 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5b4818\n0x5b4857"]
    BB1["Block 1\n0x5b4858\n0x5b485f"]
    BB2["Block 2\n0x5b4860\n0x5b4863"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b4818 | 0x5b4857 | 16 |
| 1 | 0x5b4858 | 0x5b485f | 2 |
| 2 | 0x5b4860 | 0x5b4863 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCam | CCamera * |
| parameter | Power | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CamShakeNoPos["CamShakeNoPos"]
    CamShakeNoPos_caller["CamShakeNoPos"]
    CamShakeNoPos_caller --> CamShakeNoPos
    None_callee[""]
    CamShakeNoPos -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CamShakeNoPos` | `—` | `0x3290c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5b4844` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945910` | — | — | DATA | No | Yes |
| `0x3290cc` | CamShakeNoPos | — | COMPUTED_CALL | Yes | Yes |
| `0x877bb8` | — | — | INDIRECTION | No | Yes |
| `0x8ccfd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CamShakeNoPos | — | DATA | Yes | Yes |
