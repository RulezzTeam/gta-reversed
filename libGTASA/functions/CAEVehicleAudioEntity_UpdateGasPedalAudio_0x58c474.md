# Function: `UpdateGasPedalAudio`

> **Qualified Name:** `CAEVehicleAudioEntity::UpdateGasPedalAudio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58c474` |
| **Signature** | `void UpdateGasPedalAudio(CAEVehicleAudioEntity * this, CVehicle * pVehicle, Int32 nVehicleType)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x58c474` .. `0x58c4cb` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:5057
DWARF DIE: 9170a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdateGasPedalAudio(CAEVehicleAudioEntity * this, CVehicle * pVehicle, Int32 nVehicleType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58c474
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void UpdateGasPedalAudio(CAEVehicleAudioEntity * this, CVehicle * pVehicle, Int32 nVehicleType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:5057
   DWARF DIE: 9170a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdateGasPedalAudio(CAEVehicleAudioEntity * this, CVehicle *
   pVehicle, Int32 nVehicleType) */

void __thiscall
CAEVehicleAudioEntity::UpdateGasPedalAudio
          (CAEVehicleAudioEntity *this,CVehicle *pVehicle,Int32 nVehicleType)

{
  float *pfVar1;
  float fVar2;
  
                    /* Unresolved local var: float * p_fVehicleGasPedalAudioRevs@[???]
                       Unresolved local var: float fAbsGas@[???] */
  if (nVehicleType == 9) {
    pfVar1 = (float *)&pVehicle[1].m_VehicleAudioEntity.m_EngineSounds[2].field_0x4;
  }
  else {
    if (nVehicleType != 0) {
      return;
    }
    pfVar1 = &pVehicle[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
              m_RelativePlaybackFrequency;
  }
  fVar2 = *pfVar1;
  if (ABS(pVehicle->m_fGasPedal) <= fVar2) {
    fVar2 = fVar2 + -0.07;
  }
  else {
    fVar2 = (float)NEON_fminnm(fVar2 + 0.09,ABS(pVehicle->m_fGasPedal));
  }
  *pfVar1 = fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58c474` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x58c474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58c478` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 3 | `0x58c47c` | **CBRANCH** | `` | `(ram, 0x58c48c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x58c480` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x58c480` | **CBRANCH** | `` | `(ram, 0x58c4c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x58c484` | **PTRADD** | `(unique, 0x10000015, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x58c484` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(unique, 0x10000015, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x58c484` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x1000001d, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x58c484` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x58c484` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x10000065, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x58c484` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000085, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x58c488` | **BRANCH** | `` | `(ram, 0x58c490, 1)` | Unconditional jump to target address |
| 13 | `0x58c48c` | **PTRADD** | `(unique, 0x1000002d, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x58c48c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0x1000002d, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x58c48c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x10000035, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x58c48c` | **PTRADD** | `(unique, 0x10000075, 8)` | `(unique, 0x10000055, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x58c48c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000075, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x58c48c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 19 | `0x58c490` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 20 | `0x58c490` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x58c494` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 22 | `0x58c49c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 23 | `0x58c49c` | **CBRANCH** | `` | `(ram, 0x58c4b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x58c4a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3db851ec, 4)` | Floating-point addition |
| 25 | `0x58c4ac` | **CALLOTHER** | `(unique, 0x100000a5, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x58c4ac` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| 27 | `0x58c4b0` | **BRANCH** | `` | `(ram, 0x58c4c4, 1)` | Unconditional jump to target address |
| 28 | `0x58c4bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbd8f5c29, 4)` | Floating-point addition |
| 29 | `0x58c4c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 30 | `0x58c4c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x58c4c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x58c4c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 68 | 144 | 76 |
| fVar2 | (register, 0x5000, 4) | ? | — | 144 | 207 | 63 |
| fVar2 | (register, 0x5020, 4) | ? | — | 78 | 144 | 66 |
| fVar2 | (register, 0x5020, 4) | ? | — | 28 | 78 | 50 |
| pVehicle | (register, 0x4008, 8) | ? | — | 187 | 191 | 4 |
| pfVar1 | (unique, 0x23700, 8) | ? | — | 140 | 204 | 64 |
| pfVar1 | (unique, 0x23700, 8) | ? | — | 140 | 206 | 66 |
| pfVar1 | (register, 0x4040, 8) | ? | — | 28 | 140 | 112 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| nVehicleType | (register, 0x4010, 4) | ? | — | 11 | 17 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| this | CAEVehicleAudioEntity * | 1 |
| nVehicleType | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x58c4c4 | STORE@0x58c4c4 |
| pfVar1 | (register, 0x4040, 8) | 0x58c490 | LOAD@0x58c490, STORE@0x58c4c4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 22

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58c474 | — |
| block_1 | BlockNode | B1 | 0x58c48c | — |
| block_2 | BlockNode | B2 | 0x58c480 | — |
| block_3 | BlockNode | B3 | 0x58c4c8 | — |
| block_4 | BlockNode | B4 | 0x58c484 | — |
| block_5 | BlockNode | B5 | 0x58c490 | — |
| block_6 | BlockNode | B6 | 0x58c4b4 | — |
| block_7 | BlockNode | B7 | 0x58c4a0 | — |
| block_8 | BlockNode | B8 | 0x58c4c4 | — |
| stmt_0 | StmtNode | load | 0x58c474 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58c474 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x608, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x58c478 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x9, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x58c47c | 3 |
| expr_7 | ExprNode | None (ram, 0x58c48c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x58c480 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x58c480 | 5 |
| expr_11 | ExprNode | None (ram, 0x58c4c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x58c484 | 6 |
| expr_13 | ExprNode | (unique, 0x10000015, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_14 | StmtNode | assignment | 0x58c484 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001d, 8) (unique, 0x10000015, 8), (const, 0x198, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x58c484 | 8 |
| expr_17 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000001d, 8), (const, 0x228, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x58c484 | 9 |
| expr_19 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x58c484 | 10 |
| expr_21 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000065, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x58c484 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000085, 8), (const, 0x70, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x58c488 | 12 |
| expr_25 | ExprNode | None (ram, 0x58c490, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x58c48c | 13 |
| expr_27 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_28 | StmtNode | assignment | 0x58c48c | 14 |
| expr_29 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000002d, 8), (const, 0x198, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x58c48c | 15 |
| expr_31 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000035, 8), (const, 0xf8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x58c48c | 16 |
| expr_33 | ExprNode | (unique, 0x10000075, 8) (unique, 0x10000055, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | assignment | 0x58c48c | 17 |
| expr_35 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000075, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x58c48c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_38 | StmtNode | load | 0x58c490 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x58c490 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x58c494 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x58c49c | 22 |
| expr_45 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x58c49c | 23 |
| expr_47 | ExprNode | None (ram, 0x58c4b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x58c4a8 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3db851ec, 4) | — | — |
| stmt_50 | StmtNode | call | 0x58c4ac | 25 |
| expr_51 | ExprNode | (unique, 0x100000a5, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x58c4ac | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (unique, 0x100000a5, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x58c4b0 | 27 |
| expr_55 | ExprNode | None (ram, 0x58c4c4, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x58c4bc | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbd8f5c29, 4) | — | — |
| stmt_58 | StmtNode | store | 0x58c4c4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x58c4c4 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | return | 0x58c4c8 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | return | 0x58c4c8 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58c474 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x58c474 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x608, 8) | inferred |
| 2 | 0x58c478 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x9, 4) | inferred |
| 3 | 0x58c47c | if ((register, 0x108, 1)) goto (ram, 0x58c48c, 1) |  | (ram, 0x58c48c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x58c480 | (unique, 0x31300, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 5 | 0x58c480 | if ((unique, 0x31300, 1)) goto (ram, 0x58c4c8, 1) |  | (ram, 0x58c4c8, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x58c484 | (unique, 0x10000015, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000015, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 7 | 0x58c484 | (unique, 0x1000001d, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x198, 8)) | (unique, 0x1000001d, 8) | (unique, 0x10000015, 8), (const, 0x198, 8) | inferred |
| 8 | 0x58c484 | (unique, 0x10000045, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x228, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000001d, 8), (const, 0x228, 8) | inferred |
| 9 | 0x58c484 | (unique, 0x10000065, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 10 | 0x58c484 | (unique, 0x10000085, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x10, 8)) | (unique, 0x10000085, 8) | (unique, 0x10000065, 8), (const, 0x10, 8) | inferred |
| 11 | 0x58c484 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x70, 8)) | (unique, 0x23700, 8) | (unique, 0x10000085, 8), (const, 0x70, 8) | inferred |
| 12 | 0x58c488 | branch((ram, 0x58c490, 1)) |  | (ram, 0x58c490, 1) | inferred |
| 13 | 0x58c48c | (unique, 0x1000002d, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000002d, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 14 | 0x58c48c | (unique, 0x10000035, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x198, 8)) | (unique, 0x10000035, 8) | (unique, 0x1000002d, 8), (const, 0x198, 8) | inferred |
| 15 | 0x58c48c | (unique, 0x10000055, 8) = ptrsub((unique, 0x10000035, 8), (const, 0xf8, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000035, 8), (const, 0xf8, 8) | inferred |
| 16 | 0x58c48c | (unique, 0x10000075, 8) = ptradd((unique, 0x10000055, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000075, 8) | (unique, 0x10000055, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 17 | 0x58c48c | (unique, 0x1000009d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x4, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000075, 8), (const, 0x4, 8) | inferred |
| 18 | 0x58c48c | (unique, 0x23700, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009d, 8) | inferred |
| 19 | 0x58c490 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 20 | 0x58c490 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x58c494 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x58c49c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 23 | 0x58c49c | if ((unique, 0x2b00, 1)) goto (ram, 0x58c4b4, 1) |  | (ram, 0x58c4b4, 1), (unique, 0x2b00, 1) | inferred |
| 24 | 0x58c4a8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3db851ec, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3db851ec, 4) | inferred |
| 25 | 0x58c4ac | (unique, 0x100000a5, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x100000a5, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x58c4ac | (register, 0x5000, 4) = cast((unique, 0x100000a5, 4)) | (register, 0x5000, 4) | (unique, 0x100000a5, 4) | inferred |
| 27 | 0x58c4b0 | branch((ram, 0x58c4c4, 1)) |  | (ram, 0x58c4c4, 1) | inferred |
| 28 | 0x58c4bc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbd8f5c29, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbd8f5c29, 4) | inferred |
| 29 | 0x58c4c4 | *((register, 0x4040, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | exact |
| 30 | 0x58c4c4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x58c4c8 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x58c4c8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x58c474\n0x58c47c"]
    BB1["Block 1\n0x58c48c\n0x58c48c"]
    BB2["Block 2\n0x58c480\n0x58c480"]
    BB3["Block 3\n0x58c4c8\n0x58c4c8"]
    BB4["Block 4\n0x58c484\n0x58c488"]
    BB5["Block 5\n0x58c490\n0x58c49c"]
    BB6["Block 6\n0x58c4b4\n0x58c4c0"]
    BB7["Block 7\n0x58c4a0\n0x58c4b0"]
    BB8["Block 8\n0x58c4c4\n0x58c4c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58c474 | 0x58c47c | 0 | 2 |
| 1 | 0x58c48c | 0x58c48c | 1 | 1 |
| 2 | 0x58c480 | 0x58c480 | 1 | 2 |
| 3 | 0x58c4c8 | 0x58c4c8 | 1 | 0 |
| 4 | 0x58c484 | 0x58c488 | 1 | 1 |
| 5 | 0x58c490 | 0x58c49c | 2 | 2 |
| 6 | 0x58c4b4 | 0x58c4c0 | 1 | 1 |
| 7 | 0x58c4a0 | 0x58c4b0 | 1 | 1 |
| 8 | 0x58c4c4 | 0x58c4c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x58c474\n0x58c47f"]
    BB1["Block 1\n0x58c480\n0x58c483"]
    BB2["Block 2\n0x58c484\n0x58c48b"]
    BB3["Block 3\n0x58c48c\n0x58c48f"]
    BB4["Block 4\n0x58c490\n0x58c49f"]
    BB5["Block 5\n0x58c4a0\n0x58c4b3"]
    BB6["Block 6\n0x58c4b4\n0x58c4c3"]
    BB7["Block 7\n0x58c4c4\n0x58c4c7"]
    BB8["Block 8\n0x58c4c8\n0x58c4cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58c474 | 0x58c47f | 3 |
| 1 | 0x58c480 | 0x58c483 | 1 |
| 2 | 0x58c484 | 0x58c48b | 2 |
| 3 | 0x58c48c | 0x58c48f | 1 |
| 4 | 0x58c490 | 0x58c49f | 4 |
| 5 | 0x58c4a0 | 0x58c4b3 | 5 |
| 6 | 0x58c4b4 | 0x58c4c3 | 4 |
| 7 | 0x58c4c4 | 0x58c4c7 | 1 |
| 8 | 0x58c4c8 | 0x58c4cb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | nVehicleType | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateGasPedalAudio["UpdateGasPedalAudio"]
    None_callee[""]
    UpdateGasPedalAudio -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58c4ac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877138` | — | — | INDIRECTION | No | Yes |
| `0x8ca168` | — | — | DATA | No | Yes |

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
