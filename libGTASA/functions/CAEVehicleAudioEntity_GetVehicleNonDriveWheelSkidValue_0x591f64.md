# Function: `GetVehicleNonDriveWheelSkidValue`

> **Qualified Name:** `CAEVehicleAudioEntity::GetVehicleNonDriveWheelSkidValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591f64` |
| **Signature** | `float GetVehicleNonDriveWheelSkidValue(CAEVehicleAudioEntity * this, CVehicle * pVehicle, int32 WheelState, cTransmission * pTransmission, float fSpeed)` |
| **Return Type** | `float` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x591f64` .. `0x591fe3` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:5642
DWARF DIE: 91aa87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetVehicleNonDriveWheelSkidValue(CAEVehicleAudioEntity * this, CVehicle * pVehicle, int32 WheelState, cTransmission * pTransmission, float fSpeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x591f64
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: float GetVehicleNonDriveWheelSkidValue(CAEVehicleAudioEntity * this, CVehicle * pVehicle, int32 WheelState, cTransmission * pTransmission, float fSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CVehicle * | CVehicle
 * TYPE: cTransmission * | cTransmission
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:5642
   DWARF DIE: 91aa87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetVehicleNonDriveWheelSkidValue(CAEVehicleAudioEntity * this,
   CVehicle * pVehicle, int32 WheelState, cTransmission * pTransmission, float fSpeed) */

float __thiscall
CAEVehicleAudioEntity::GetVehicleNonDriveWheelSkidValue
          (CAEVehicleAudioEntity *this,CVehicle *pVehicle,int32 WheelState,
          cTransmission *pTransmission,float fSpeed)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float fGas@[???]
                       Unresolved local var: float fSpin@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float fAbsVel@[???]
                       Unresolved local var: CVector vecTurnSpeed@[???] */
  fVar1 = 0.0;
  if (WheelState == 3) {
    if (0.04 < ABS(fSpeed)) {
      fVar1 = (float)NEON_fminnm(ABS(fSpeed) * 5.0,0x3f800000);
      fVar1 = fVar1 * 1.2;
    }
  }
  else if (WheelState == 2) {
    fVar1 = 0.75;
    if (ABS(fSpeed) <= 1.0) {
      fVar1 = ABS(fSpeed) * 0.75;
    }
    fVar2 = fVar1 * 0.2;
    if ((this->m_VehicleAudioSetting).VehicleAudioType != '\x02') {
      fVar2 = fVar1;
    }
    return fVar2;
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x591f68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1 | `0x591f6c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x591f70` | **CBRANCH** | `` | `(ram, 0x591fb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x591f74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 4 | `0x591f78` | **CBRANCH** | `` | `(ram, 0x591fe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x591f80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 6 | `0x591f80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x591f80` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x591f88` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 9 | `0x591f8c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 10 | `0x591f94` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 11 | `0x591f9c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 12 | `0x591f9c` | **CBRANCH** | `` | `(ram, 0x591fa0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 13 | `0x591f9c` | **COPY** | `(unique, 0x10000040, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 14 | `0x591f9c` | **COPY** | `(unique, 0x10000044, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 15 | `0x591fa0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 16 | `0x591fa0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x591fa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 18 | `0x591fa8` | **CBRANCH** | `` | `(ram, 0x591fac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x591fa8` | **COPY** | `(unique, 0x10000038, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 20 | `0x591fa8` | **COPY** | `(unique, 0x1000003c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 21 | `0x591fac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 22 | `0x591fac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000038, 4), (unique, 0x1000003c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x591fb8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 24 | `0x591fc0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d23d70a, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 25 | `0x591fc0` | **CBRANCH** | `` | `(ram, 0x591fe0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x591fd0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 27 | `0x591fd8` | **CALLOTHER** | `(unique, 0x10000048, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x591fd8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| 29 | `0x591fdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 30 | `0x591fe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 31 | `0x591fe0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| FLOAT_LESS | Floating-point less-than |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4008, 8) | ? | — | — | — | — |
| pTransmission | (register, 0x4018, 8) | ? | — | — | — | — |
| WheelState | (register, 0x4010, 4) | ? | — | 8 | 25 | 17 |
| fSpeed | (register, 0x5000, 4) | ? | — | 42 | 127 | 85 |
| fVar2 | (unique, 0x10000038, 4) | ? | — | 215 | 303 | 88 |
| fVar2 | (unique, 0x1000003c, 4) | ? | — | 215 | 304 | 89 |
| fVar2 | (register, 0x5000, 4) | ? | — | 117 | 215 | 98 |
| this | (register, 0x4000, 8) | ? | — | 301 | 301 | 0 |
| fVar1 | (unique, 0x10000040, 4) | ? | — | 216 | 305 | 89 |
| fVar1 | (unique, 0x10000044, 4) | ? | — | 216 | 306 | 90 |
| fVar1 | (register, 0x5000, 4) | ? | — | 119 | 217 | 98 |
| fVar1 | (register, 0x5000, 4) | ? | — | 14 | 217 | 203 |
| fVar1 | (register, 0x5000, 4) | ? | — | 170 | 217 | 47 |
| fVar1 | (register, 0x5000, 4) | ? | — | 170 | 307 | 137 |
| fVar1 | (register, 0x5000, 4) | ? | — | 89 | 304 | 215 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| pTransmission | cTransmission * | 1 |
| WheelState | typedef int32 sdword | 1 |
| fSpeed | float | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fSpeed | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x591fac | RETURN@0x591fac |
| fVar1 | (register, 0x5000, 4) | 0x591fe0 | RETURN@0x591fe0 |
| fVar1 | (register, 0x5000, 4) | 0x591fa0 | FLOAT_MULT@0x591fa0, COPY@0x591fa8 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 27

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x591f64 | — |
| block_1 | BlockNode | B1 | 0x591fb0 | — |
| block_2 | BlockNode | B2 | 0x591fc4 | — |
| block_3 | BlockNode | B3 | 0x591f74 | — |
| block_4 | BlockNode | B4 | 0x591f7c | — |
| block_5 | BlockNode | B5 | 0x591f9c | — |
| block_6 | BlockNode | B6 | 0x591fa0 | — |
| block_7 | BlockNode | B7 | 0x591fa8 | — |
| block_8 | BlockNode | B8 | 0x591fac | — |
| block_9 | BlockNode | B9 | 0x591fe0 | — |
| stmt_0 | StmtNode | assignment | 0x591f68 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x591f6c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x591f70 | 2 |
| expr_5 | ExprNode | None (ram, 0x591fb0, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x591f74 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x591f78 | 4 |
| expr_9 | ExprNode | None (ram, 0x591fe0, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x591f80 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x591f80 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x591f80 | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x591f88 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x591f8c | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x3f400000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x591f94 | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x591f9c | 11 |
| expr_23 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x591f9c | 12 |
| expr_25 | ExprNode | None (ram, 0x591fa0, 1), (unique, 0x4100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x591f9c | 13 |
| expr_27 | ExprNode | (unique, 0x10000040, 4) (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x591f9c | 14 |
| expr_29 | ExprNode | (unique, 0x10000044, 4) (register, 0x5080, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x591fa0 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x591fa0 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (unique, 0x10000040, 4), (unique, 0x10000044, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x591fa4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x591fa8 | 18 |
| expr_37 | ExprNode | None (ram, 0x591fac, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x591fa8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000038, 4) (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x591fa8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003c, 4) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | return | 0x591fac | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x591fac | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (unique, 0x10000038, 4), (unique, 0x1000003c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x591fb8 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x591fc0 | 24 |
| expr_49 | ExprNode | (unique, 0x2b00, 1) (const, 0x3d23d70a, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x591fc0 | 25 |
| expr_51 | ExprNode | None (ram, 0x591fe0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x591fd0 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x40a00000, 4) | — | — |
| stmt_54 | StmtNode | call | 0x591fd8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000048, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_56 | StmtNode | assignment | 0x591fd8 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (unique, 0x10000048, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x591fdc | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f99999a, 4) | — | — |
| stmt_60 | StmtNode | return | 0x591fe0 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x591fe0 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x591f68 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 1 | 0x591f6c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x591f70 | if ((register, 0x108, 1)) goto (ram, 0x591fb0, 1) |  | (ram, 0x591fb0, 1), (register, 0x108, 1) | inferred |
| 3 | 0x591f74 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 4 | 0x591f78 | if ((register, 0x108, 1)) goto (ram, 0x591fe0, 1) |  | (ram, 0x591fe0, 1), (register, 0x108, 1) | inferred |
| 5 | 0x591f80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 6 | 0x591f80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 7 | 0x591f80 | (unique, 0x10000030, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x591f88 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x591f8c | (register, 0x5020, 4) = copy((const, 0x3f400000, 4)) | (register, 0x5020, 4) | (const, 0x3f400000, 4) | inferred |
| 10 | 0x591f94 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (const, 0x3f400000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 11 | 0x591f9c | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 12 | 0x591f9c | if ((unique, 0x4100, 1)) goto (ram, 0x591fa0, 1) |  | (ram, 0x591fa0, 1), (unique, 0x4100, 1) | inferred |
| 13 | 0x591f9c | (unique, 0x10000040, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000040, 4) | (register, 0x5020, 4) | inferred |
| 14 | 0x591f9c | (unique, 0x10000044, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000044, 4) | (register, 0x5080, 4) | inferred |
| 15 | 0x591fa0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 16 | 0x591fa0 | (register, 0x5000, 4) = phi((unique, 0x10000040, 4), (unique, 0x10000044, 4)) | (register, 0x5000, 4) | (unique, 0x10000040, 4), (unique, 0x10000044, 4) | inferred |
| 17 | 0x591fa4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 18 | 0x591fa8 | if ((register, 0x108, 1)) goto (ram, 0x591fac, 1) |  | (ram, 0x591fac, 1), (register, 0x108, 1) | inferred |
| 19 | 0x591fa8 | (unique, 0x10000038, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000038, 4) | (register, 0x5020, 4) | inferred |
| 20 | 0x591fa8 | (unique, 0x1000003c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000003c, 4) | (register, 0x5000, 4) | inferred |
| 21 | 0x591fac | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 22 | 0x591fac | (register, 0x5000, 4) = phi((unique, 0x10000038, 4), (unique, 0x1000003c, 4)) | (register, 0x5000, 4) | (unique, 0x10000038, 4), (unique, 0x1000003c, 4) | inferred |
| 23 | 0x591fb8 | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 24 | 0x591fc0 | (unique, 0x2b00, 1) = float_less((const, 0x3d23d70a, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3d23d70a, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x591fc0 | if ((unique, 0x2b00, 1)) goto (ram, 0x591fe0, 1) |  | (ram, 0x591fe0, 1), (unique, 0x2b00, 1) | inferred |
| 26 | 0x591fd0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x40a00000, 4) | inferred |
| 27 | 0x591fd8 | (unique, 0x10000048, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000048, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 28 | 0x591fd8 | (register, 0x5000, 4) = cast((unique, 0x10000048, 4)) | (register, 0x5000, 4) | (unique, 0x10000048, 4) | inferred |
| 29 | 0x591fdc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f99999a, 4) | inferred |
| 30 | 0x591fe0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 31 | 0x591fe0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x591f64\n0x591f70"]
    BB1["Block 1\n0x591fb0\n0x591fc0"]
    BB2["Block 2\n0x591fc4\n0x591fdc"]
    BB3["Block 3\n0x591f74\n0x591f78"]
    BB4["Block 4\n0x591f7c\n0x591f9c"]
    BB5["Block 5\n0x591f9c\n0x591f9c"]
    BB6["Block 6\n0x591fa0\n0x591fa8"]
    BB7["Block 7\n0x591fa8\n0x591fa8"]
    BB8["Block 8\n0x591fac\n0x591fac"]
    BB9["Block 9\n0x591fe0\n0x591fe0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591f64 | 0x591f70 | 0 | 2 |
| 1 | 0x591fb0 | 0x591fc0 | 1 | 2 |
| 2 | 0x591fc4 | 0x591fdc | 1 | 1 |
| 3 | 0x591f74 | 0x591f78 | 1 | 2 |
| 4 | 0x591f7c | 0x591f9c | 1 | 2 |
| 5 | 0x591f9c | 0x591f9c | 1 | 1 |
| 6 | 0x591fa0 | 0x591fa8 | 2 | 2 |
| 7 | 0x591fa8 | 0x591fa8 | 1 | 1 |
| 8 | 0x591fac | 0x591fac | 2 | 0 |
| 9 | 0x591fe0 | 0x591fe0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x591f64\n0x591f73"]
    BB1["Block 1\n0x591f74\n0x591f7b"]
    BB2["Block 2\n0x591f7c\n0x591faf"]
    BB3["Block 3\n0x591fb0\n0x591fc3"]
    BB4["Block 4\n0x591fc4\n0x591fdf"]
    BB5["Block 5\n0x591fe0\n0x591fe3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x591f64 | 0x591f73 | 4 |
| 1 | 0x591f74 | 0x591f7b | 2 |
| 2 | 0x591f7c | 0x591faf | 13 |
| 3 | 0x591fb0 | 0x591fc3 | 5 |
| 4 | 0x591fc4 | 0x591fdf | 7 |
| 5 | 0x591fe0 | 0x591fe3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | pTransmission | cTransmission * |
| parameter | WheelState | typedef int32 sdword |
| parameter | fSpeed | float |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetVehicleNonDriveWheelSkidValue["GetVehicleNonDriveWheelSkidValue"]
    None_callee[""]
    GetVehicleNonDriveWheelSkidValue -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x591fd8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877290` | — | — | INDIRECTION | No | Yes |
| `0x8ca740` | — | — | DATA | No | Yes |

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
