# Function: `FindMaxSteerAngle`

> **Qualified Name:** `CCarCtrl::FindMaxSteerAngle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b7840` |
| **Signature** | `float FindMaxSteerAngle(CVehicle * pVehicle)` |
| **Return Type** | `float` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x4b7840` .. `0x4b7883` |

## Function Metadata

**Comment:**

carctrl.cpp:7458
DWARF DIE: 4fb8ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b7840
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: float FindMaxSteerAngle(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:7458
   DWARF DIE: 4fb8ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCarCtrl::FindMaxSteerAngle(CVehicle *pVehicle)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float Speed@[???]
                       Unresolved local var: float MaxForSpeed@[???]
                       Unresolved local var: float BaseVal@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar1 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar2 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar3 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  fVar2 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
  fVar1 = 0.2;
  if (fVar2 <= 0.7) {
    fVar1 = 0.9 - fVar2;
  }
  fVar1 = (float)NEON_fminnm(fVar1,0x3f333333);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b7840` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 1 | `0x4b7840` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x4b7840` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b7840` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b7840` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b7840` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4b7840` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000000a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4b7840` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x10000022, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b7840` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b7840` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000072, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4b7844` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x4b7844` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4b7844` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x10000032, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4b7844` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4b7844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4b7854` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 16 | `0x4b7858` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 17 | `0x4b7858` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 18 | `0x4b7864` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 19 | `0x4b7864` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 20 | `0x4b7868` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 21 | `0x4b786c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 22 | `0x4b7870` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f666666, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 23 | `0x4b7878` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| 24 | `0x4b7878` | **CBRANCH** | `` | `(ram, 0x4b787c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4b7878` | **COPY** | `(unique, 0x100000a2, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 26 | `0x4b7878` | **COPY** | `(unique, 0x100000a6, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 27 | `0x4b787c` | **CALLOTHER** | `(unique, 0x100000aa, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f333333, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x4b787c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000a2, 4), (unique, 0x100000a6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4b787c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| 30 | `0x4b7880` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5040, 4) | ? | — | 13 | 40 | 27 |
| fVar1 | (unique, 0x100000a2, 4) | ? | — | 92 | 128 | 36 |
| fVar1 | (unique, 0x100000a6, 4) | ? | — | 92 | 129 | 37 |
| fVar1 | (register, 0x5000, 4) | ? | — | 85 | 92 | 7 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 31 | 30 |
| fVar1 | (register, 0x5000, 4) | ? | — | 87 | 130 | 43 |
| fVar2 | (register, 0x5000, 4) | ? | — | 48 | 72 | 24 |
| fVar2 | (register, 0x5020, 4) | ? | — | 7 | 26 | 19 |
| pVehicle | (register, 0x4000, 8) | ? | — | 109 | 114 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x4b787c | CALLOTHER@0x4b787c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b7840 | — |
| block_1 | BlockNode | B1 | 0x4b7878 | — |
| block_2 | BlockNode | B2 | 0x4b787c | — |
| stmt_0 | StmtNode | load | 0x4b7840 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4b7840 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b7840 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b7840 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b7840 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b7840 | 5 |
| expr_11 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b7840 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000000a, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b7840 | 7 |
| expr_15 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000022, 8), (const, 0x68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b7840 | 8 |
| expr_17 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b7840 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000072, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4b7844 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b7844 | 11 |
| expr_23 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b7844 | 12 |
| expr_25 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000032, 8), (const, 0x68, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b7844 | 13 |
| expr_27 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b7844 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b7854 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b7858 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b7858 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b7864 | 18 |
| expr_37 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b7864 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b7868 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b786c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b7870 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (const, 0x3f666666, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b7878 | 23 |
| expr_47 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3f333333, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4b7878 | 24 |
| expr_49 | ExprNode | None (ram, 0x4b787c, 1), (unique, 0x4100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b7878 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a2, 4) (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b7878 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a6, 4) (register, 0x5060, 4) | — | — |
| stmt_54 | StmtNode | call | 0x4b787c | 27 |
| expr_55 | ExprNode | (unique, 0x100000aa, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_56 | StmtNode | assignment | 0x4b787c | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (unique, 0x100000a2, 4), (unique, 0x100000a6, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b787c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (unique, 0x100000aa, 4) | — | — |
| stmt_60 | StmtNode | return | 0x4b7880 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b7840 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 1 | 0x4b7840 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x4b7840 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4b7840 | (unique, 0x1000001a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4b7840 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4b7840 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4b7840 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000000a, 8), (const, 0x68, 8) | inferred |
| 7 | 0x4b7840 | (unique, 0x10000052, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x68, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000022, 8), (const, 0x68, 8) | inferred |
| 8 | 0x4b7840 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4b7840 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000072, 8), (const, 0x4, 8) | inferred |
| 10 | 0x4b7844 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x4b7844 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4b7844 | (unique, 0x10000062, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x68, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000032, 8), (const, 0x68, 8) | inferred |
| 13 | 0x4b7844 | (unique, 0x10000082, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4b7844 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 15 | 0x4b7854 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x4b7858 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x4b7858 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 18 | 0x4b7864 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 19 | 0x4b7864 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 20 | 0x4b7868 | (register, 0x5040, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x5040, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 21 | 0x4b786c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x4b7870 | (register, 0x5060, 4) = float_sub((const, 0x3f666666, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (const, 0x3f666666, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x4b7878 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f333333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 24 | 0x4b7878 | if ((unique, 0x4100, 1)) goto (ram, 0x4b787c, 1) |  | (ram, 0x4b787c, 1), (unique, 0x4100, 1) | inferred |
| 25 | 0x4b7878 | (unique, 0x100000a2, 4) = copy((register, 0x5040, 4)) | (unique, 0x100000a2, 4) | (register, 0x5040, 4) | inferred |
| 26 | 0x4b7878 | (unique, 0x100000a6, 4) = copy((register, 0x5060, 4)) | (unique, 0x100000a6, 4) | (register, 0x5060, 4) | inferred |
| 27 | 0x4b787c | (unique, 0x100000aa, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f333333, 4)) | (unique, 0x100000aa, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 28 | 0x4b787c | (register, 0x5000, 4) = phi((unique, 0x100000a2, 4), (unique, 0x100000a6, 4)) | (register, 0x5000, 4) | (unique, 0x100000a2, 4), (unique, 0x100000a6, 4) | inferred |
| 29 | 0x4b787c | (register, 0x5000, 4) = cast((unique, 0x100000aa, 4)) | (register, 0x5000, 4) | (unique, 0x100000aa, 4) | inferred |
| 30 | 0x4b7880 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4b7840\n0x4b7878"]
    BB1["Block 1\n0x4b7878\n0x4b7878"]
    BB2["Block 2\n0x4b787c\n0x4b7880"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b7840 | 0x4b7878 | 0 | 2 |
| 1 | 0x4b7878 | 0x4b7878 | 1 | 1 |
| 2 | 0x4b787c | 0x4b7880 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4b7840\n0x4b7883"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b7840 | 0x4b7883 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindMaxSteerAngle["FindMaxSteerAngle"]
    FindMaxSteerAngle_caller["FindMaxSteerAngle"]
    FindMaxSteerAngle_caller --> FindMaxSteerAngle
    None_callee[""]
    FindMaxSteerAngle -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindMaxSteerAngle` | `CCarCtrl` | `0x325f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b787c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944068` | — | — | DATA | No | Yes |
| `0x325f7c` | CCarCtrl::FindMaxSteerAngle | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871438` | — | — | INDIRECTION | No | Yes |
| `0x8b2e30` | — | — | DATA | No | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

