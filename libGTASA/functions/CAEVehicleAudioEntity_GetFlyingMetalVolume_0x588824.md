# Function: `GetFlyingMetalVolume`

> **Qualified Name:** `CAEVehicleAudioEntity::GetFlyingMetalVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x588824` |
| **Signature** | `float GetFlyingMetalVolume(CAEVehicleAudioEntity * this, CPhysical * pPhysical)` |
| **Return Type** | `float` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x588824` .. `0x58887b` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:8454
DWARF DIE: 91308a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetFlyingMetalVolume(CAEVehicleAudioEntity * this, CPhysical * pPhysical)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x588824
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: float GetFlyingMetalVolume(CAEVehicleAudioEntity * this, CPhysical * pPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * TYPE: float | float
 * TYPE: CPhysical * | CPhysical
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEVehicleAudioEntity.cpp:8454
   DWARF DIE: 91308a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetFlyingMetalVolume(CAEVehicleAudioEntity * this, CPhysical *
   pPhysical) */

float __thiscall
CAEVehicleAudioEntity::GetFlyingMetalVolume(CAEVehicleAudioEntity *this,CPhysical *pPhysical)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float fTurnSpeedSqr@[???]
                       Unresolved local var: float Volume@[???]
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar1 = (pPhysical->m_vecTurnSpeed).super_RwV3d.x;
  fVar2 = (pPhysical->m_vecTurnSpeed).super_RwV3d.y;
  fVar3 = (pPhysical->m_vecTurnSpeed).super_RwV3d.z;
  fVar1 = (float)NEON_fminnm(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3,0x3f100000);
  if (fVar1 / 0.5625 < 9.9999994e-11) {
    return -100.0;
  }
  fVar1 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)(fVar1 / 0.5625)));
  return fVar1 * 10.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x588824` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 1 | `0x588824` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x588824` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x588824` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x588824` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x588824` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x588824` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x588824` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000079, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x588828` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x588828` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x588828` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x588828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000089, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x588834` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 13 | `0x588838` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 14 | `0x588838` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 15 | `0x58883c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 16 | `0x58883c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 17 | `0x588844` | **CALLOTHER** | `(unique, 0x100000aa, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f100000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 18 | `0x588844` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| 19 | `0x588848` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f100000, 4)` | Floating-point division |
| 20 | `0x588848` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100000ae, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x588848` | **CAST** | `(unique, 0x100000ae, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 22 | `0x58884c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x2edbe6fe, 4)` | Floating-point less-than |
| 23 | `0x588850` | **CBRANCH** | `` | `(ram, 0x588860, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x58885c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 25 | `0x58885c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 26 | `0x588868` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 27 | `0x588868` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100000b2, 16)` | P-code operation |
| 28 | `0x588868` | **CAST** | `(unique, 0x100000b2, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 29 | `0x588870` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 30 | `0x588878` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 31 | `0x588878` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| FLOAT2FLOAT | P-code operation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5040, 4) | ? | — | 13 | 32 | 19 |
| fVar2 | (register, 0x5020, 4) | ? | — | 7 | 25 | 18 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 30 | 29 |
| fVar1 | (register, 0x5000, 4) | ? | — | 40 | 223 | 183 |
| fVar1 | (register, 0x5000, 4) | ? | — | 76 | 82 | 6 |
| pPhysical | (register, 0x4008, 8) | ? | — | 208 | 212 | 4 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPhysical | CPhysical * | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x588824 | — |
| block_1 | BlockNode | B1 | 0x588860 | — |
| block_2 | BlockNode | B2 | 0x588854 | — |
| stmt_0 | StmtNode | load | 0x588824 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_2 | StmtNode | load | 0x588824 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x588824 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x74, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x588824 | 3 |
| expr_7 | ExprNode | (unique, 0x10000048, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x588824 | 4 |
| expr_9 | ExprNode | (unique, 0x10000050, 8) (register, 0x4008, 8), (const, 0x74, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x588824 | 5 |
| expr_11 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x588824 | 6 |
| expr_13 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x588824 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000079, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x588828 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x588828 | 9 |
| expr_19 | ExprNode | (unique, 0x10000060, 8) (register, 0x4008, 8), (const, 0x74, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x588828 | 10 |
| expr_21 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x588828 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000089, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x588834 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x588838 | 13 |
| expr_27 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x588838 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x58883c | 15 |
| expr_31 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x58883c | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_34 | StmtNode | call | 0x588844 | 17 |
| expr_35 | ExprNode | (unique, 0x100000aa, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_36 | StmtNode | assignment | 0x588844 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (unique, 0x100000aa, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x588848 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f100000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x588848 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 16) (unique, 0x100000ae, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x588848 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ae, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x58884c | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x2edbe6fe, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x588850 | 23 |
| expr_47 | ExprNode | None (ram, 0x588860, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | return | 0x58885c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x58885c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_52 | StmtNode | call | 0x588868 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x588868 | 27 |
| expr_55 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100000b2, 16) | — | — |
| stmt_56 | StmtNode | assignment | 0x588868 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b2, 16) (register, 0x5000, 16) | — | — |
| stmt_58 | StmtNode | assignment | 0x588870 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_60 | StmtNode | return | 0x588878 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x588878 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x588824 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 1 | 0x588824 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x588824 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x74, 8) | inferred |
| 3 | 0x588824 | (unique, 0x10000048, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x588824 | (unique, 0x10000050, 8) = ptrsub((register, 0x4008, 8), (const, 0x74, 8)) | (unique, 0x10000050, 8) | (register, 0x4008, 8), (const, 0x74, 8) | inferred |
| 5 | 0x588824 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 6 | 0x588824 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 7 | 0x588824 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000079, 8), (const, 0x4, 8) | inferred |
| 8 | 0x588828 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x588828 | (unique, 0x10000060, 8) = ptrsub((register, 0x4008, 8), (const, 0x74, 8)) | (unique, 0x10000060, 8) | (register, 0x4008, 8), (const, 0x74, 8) | inferred |
| 10 | 0x588828 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 11 | 0x588828 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000089, 8), (const, 0x8, 8) | inferred |
| 12 | 0x588834 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x588838 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 14 | 0x588838 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 15 | 0x58883c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 16 | 0x58883c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 17 | 0x588844 | (unique, 0x100000aa, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f100000, 4)) | (unique, 0x100000aa, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f100000, 4) | inferred |
| 18 | 0x588844 | (register, 0x5000, 4) = cast((unique, 0x100000aa, 4)) | (register, 0x5000, 4) | (unique, 0x100000aa, 4) | inferred |
| 19 | 0x588848 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3f100000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f100000, 4) | inferred |
| 20 | 0x588848 | (register, 0x5000, 16) = int_zext((unique, 0x100000ae, 4)) | (register, 0x5000, 16) | (unique, 0x100000ae, 4) | inferred |
| 21 | 0x588848 | (unique, 0x100000ae, 4) = cast((register, 0x5000, 4)) | (unique, 0x100000ae, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x58884c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x2edbe6fe, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x2edbe6fe, 4) | inferred |
| 23 | 0x588850 | if ((register, 0x100, 1)) goto (ram, 0x588860, 1) |  | (ram, 0x588860, 1), (register, 0x100, 1) | inferred |
| 24 | 0x58885c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 25 | 0x58885c | (register, 0x5000, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5000, 4) | (const, 0xc2c80000, 4) | inferred |
| 26 | 0x588868 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 27 | 0x588868 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100000b2, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100000b2, 16) | inferred |
| 28 | 0x588868 | (unique, 0x100000b2, 16) = cast((register, 0x5000, 16)) | (unique, 0x100000b2, 16) | (register, 0x5000, 16) | inferred |
| 29 | 0x588870 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 30 | 0x588878 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 31 | 0x588878 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x588824\n0x588850"]
    BB1["Block 1\n0x588860\n0x588878"]
    BB2["Block 2\n0x588854\n0x58885c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x588824 | 0x588850 | 0 | 2 |
| 1 | 0x588860 | 0x588878 | 1 | 0 |
| 2 | 0x588854 | 0x58885c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x588824\n0x588853"]
    BB1["Block 1\n0x588854\n0x58885f"]
    BB2["Block 2\n0x588860\n0x58887b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x588824 | 0x588853 | 12 |
| 1 | 0x588854 | 0x58885f | 3 |
| 2 | 0x588860 | 0x58887b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPhysical | CPhysical * |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| call_arg | callee: (ram, 0x330d50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetFlyingMetalVolume["GetFlyingMetalVolume"]
    None_callee[""]
    GetFlyingMetalVolume -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    GetFlyingMetalVolume -->|"call"| AudioLog10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x588844` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x588868` | No | Yes | AudioLog10 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877038` | — | — | INDIRECTION | No | Yes |
| `0x8c9d20` | — | — | DATA | No | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
