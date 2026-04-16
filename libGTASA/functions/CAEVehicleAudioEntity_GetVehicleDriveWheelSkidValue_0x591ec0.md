# Function: `GetVehicleDriveWheelSkidValue`

> **Qualified Name:** `CAEVehicleAudioEntity::GetVehicleDriveWheelSkidValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591ec0` |
| **Signature** | `float GetVehicleDriveWheelSkidValue(CAEVehicleAudioEntity * this, CVehicle * pVehicle, int32 WheelState, float fGasPedalAudioRevs, cTransmission * pTransmission, float fSpeed)` |
| **Return Type** | `float` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x591ec0` .. `0x591f63` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:5581
DWARF DIE: 91a9dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetVehicleDriveWheelSkidValue(CAEVehicleAudioEntity * this, CVehicle * pVehicle, int32 WheelState, float fGasPedalAudioRevs, cTransmission * pTransmission, float fSpeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x591ec0
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: float GetVehicleDriveWheelSkidValue(CAEVehicleAudioEntity * this, CVehicle * pVehicle, int32 WheelState, float fGasPedalAudioRevs, cTransmission * pTransmission, float fSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: cTransmission * | cTransmission
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:5581
   DWARF DIE: 91a9dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetVehicleDriveWheelSkidValue(CAEVehicleAudioEntity * this,
   CVehicle * pVehicle, int32 WheelState, float fGasPedalAudioRevs, cTransmission * pTransmission,
   float fSpeed) */

float __thiscall
CAEVehicleAudioEntity::GetVehicleDriveWheelSkidValue
          (CAEVehicleAudioEntity *this,CVehicle *pVehicle,int32 WheelState,float fGasPedalAudioRevs,
          cTransmission *pTransmission,float fSpeed)

{
  float fVar1;
  float fGas;
  
                    /* Unresolved local var: float fSpin@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float fAbsVel@[???]
                       Unresolved local var: CVector vecTurnSpeed@[???] */
  fVar1 = 0.0;
  if (WheelState == 3) {
    if (0.04 < ABS(fSpeed)) {
      fVar1 = (float)NEON_fminnm(ABS(fSpeed) * 5.0,0x3f800000);
      return fVar1 * 1.2;
    }
  }
  else if (WheelState == 2) {
    fVar1 = ABS(fSpeed);
    if (fVar1 <= 1.0) goto LAB_00591f58;
    fVar1 = 0.75;
  }
  else if ((WheelState == 1) && (0.4 < fGasPedalAudioRevs)) {
    fVar1 = (fGasPedalAudioRevs + -0.4) / 0.6;
LAB_00591f58:
    return fVar1 * 0.75;
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x591ec4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1 | `0x591ec8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x591ecc` | **CBRANCH** | `` | `(ram, 0x591f0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x591ed0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 4 | `0x591ed4` | **CBRANCH** | `` | `(ram, 0x591f40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x591ed8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 6 | `0x591edc` | **CBRANCH** | `` | `(ram, 0x591f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x591eec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ecccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 8 | `0x591eec` | **CBRANCH** | `` | `(ram, 0x591f54, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x591f00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbecccccd, 4)` | Floating-point addition |
| 10 | `0x591f04` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point division |
| 11 | `0x591f08` | **BRANCH** | `` | `(ram, 0x591f58, 1)` | Unconditional jump to target address |
| 12 | `0x591f14` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 13 | `0x591f1c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d23d70a, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 14 | `0x591f1c` | **CBRANCH** | `` | `(ram, 0x591f54, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x591f2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 16 | `0x591f34` | **CALLOTHER** | `(unique, 0x10000030, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 17 | `0x591f34` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| 18 | `0x591f38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 19 | `0x591f3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 20 | `0x591f40` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 21 | `0x591f4c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 22 | `0x591f4c` | **CBRANCH** | `` | `(ram, 0x591f58, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x591f50` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 24 | `0x591f54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 25 | `0x591f54` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x591f58` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x591f5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 28 | `0x591f60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 103 | 255 | 152 |
| fVar1 | (register, 0x5000, 4) | ? | — | 14 | 255 | 241 |
| fVar1 | (register, 0x5000, 4) | ? | — | 129 | 255 | 126 |
| fVar1 | (register, 0x5000, 4) | ? | — | 184 | 339 | 155 |
| fVar1 | (register, 0x5000, 4) | ? | — | 95 | 254 | 159 |
| fVar1 | (register, 0x5000, 4) | ? | — | 84 | 254 | 170 |
| fVar1 | (register, 0x5000, 4) | ? | — | 104 | 254 | 150 |
| pVehicle | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fGasPedalAudioRevs | (register, 0x5000, 4) | ? | — | 63 | 79 | 16 |
| WheelState | (register, 0x4010, 4) | ? | — | 8 | 36 | 28 |
| fSpeed | (register, 0x5020, 4) | ? | — | 104 | 141 | 37 |
| pTransmission | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| this | CAEVehicleAudioEntity * | 1 |
| fGasPedalAudioRevs | float | 1 |
| WheelState | typedef int32 sdword | 1 |
| fSpeed | float | 1 |
| pTransmission | cTransmission * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fGasPedalAudioRevs | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x591f54 | RETURN@0x591f54 |
| fVar1 | (register, 0x5000, 4) | 0x591f58 | FLOAT_MULT@0x591f5c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 24

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x591ec0 | — |
| block_1 | BlockNode | B1 | 0x591f0c | — |
| block_2 | BlockNode | B2 | 0x591f20 | — |
| block_3 | BlockNode | B3 | 0x591ed0 | — |
| block_4 | BlockNode | B4 | 0x591f40 | — |
| block_5 | BlockNode | B5 | 0x591f50 | — |
| block_6 | BlockNode | B6 | 0x591ed8 | — |
| block_7 | BlockNode | B7 | 0x591ee0 | — |
| block_8 | BlockNode | B8 | 0x591ef0 | — |
| block_9 | BlockNode | B9 | 0x591f58 | — |
| block_10 | BlockNode | B10 | 0x591f54 | — |
| stmt_0 | StmtNode | assignment | 0x591ec4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x591ec8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x591ecc | 2 |
| expr_5 | ExprNode | None (ram, 0x591f0c, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x591ed0 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x591ed4 | 4 |
| expr_9 | ExprNode | None (ram, 0x591f40, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x591ed8 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x591edc | 6 |
| expr_13 | ExprNode | None (ram, 0x591f54, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x591eec | 7 |
| expr_15 | ExprNode | (unique, 0x2b00, 1) (const, 0x3ecccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x591eec | 8 |
| expr_17 | ExprNode | None (ram, 0x591f54, 1), (unique, 0x2b00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x591f00 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbecccccd, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x591f04 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x591f08 | 11 |
| expr_23 | ExprNode | None (ram, 0x591f58, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x591f14 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x591f1c | 13 |
| expr_27 | ExprNode | (unique, 0x2b00, 1) (const, 0x3d23d70a, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x591f1c | 14 |
| expr_29 | ExprNode | None (ram, 0x591f54, 1), (unique, 0x2b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x591f2c | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x40a00000, 4) | — | — |
| stmt_32 | StmtNode | call | 0x591f34 | 16 |
| expr_33 | ExprNode | (unique, 0x10000030, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_34 | StmtNode | assignment | 0x591f34 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (unique, 0x10000030, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x591f38 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f99999a, 4) | — | — |
| stmt_38 | StmtNode | return | 0x591f3c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x591f40 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x591f4c | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x591f4c | 22 |
| expr_45 | ExprNode | None (ram, 0x591f58, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x591f50 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x3f400000, 4) | — | — |
| stmt_48 | StmtNode | return | 0x591f54 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x591f54 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_52 | StmtNode | assignment | 0x591f58 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x591f5c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_56 | StmtNode | return | 0x591f60 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x591ec4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 1 | 0x591ec8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x591ecc | if ((register, 0x108, 1)) goto (ram, 0x591f0c, 1) |  | (ram, 0x591f0c, 1), (register, 0x108, 1) | inferred |
| 3 | 0x591ed0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 4 | 0x591ed4 | if ((register, 0x108, 1)) goto (ram, 0x591f40, 1) |  | (ram, 0x591f40, 1), (register, 0x108, 1) | inferred |
| 5 | 0x591ed8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 6 | 0x591edc | if ((register, 0x108, 1)) goto (ram, 0x591f54, 1) |  | (ram, 0x591f54, 1), (register, 0x108, 1) | inferred |
| 7 | 0x591eec | (unique, 0x2b00, 1) = float_less((const, 0x3ecccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3ecccccd, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x591eec | if ((unique, 0x2b00, 1)) goto (ram, 0x591f54, 1) |  | (ram, 0x591f54, 1), (unique, 0x2b00, 1) | inferred |
| 9 | 0x591f00 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbecccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbecccccd, 4) | inferred |
| 10 | 0x591f04 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3f19999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f19999a, 4) | inferred |
| 11 | 0x591f08 | branch((ram, 0x591f58, 1)) |  | (ram, 0x591f58, 1) | inferred |
| 12 | 0x591f14 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 13 | 0x591f1c | (unique, 0x2b00, 1) = float_less((const, 0x3d23d70a, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3d23d70a, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x591f1c | if ((unique, 0x2b00, 1)) goto (ram, 0x591f54, 1) |  | (ram, 0x591f54, 1), (unique, 0x2b00, 1) | inferred |
| 15 | 0x591f2c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x40a00000, 4) | inferred |
| 16 | 0x591f34 | (unique, 0x10000030, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000030, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 17 | 0x591f34 | (register, 0x5000, 4) = cast((unique, 0x10000030, 4)) | (register, 0x5000, 4) | (unique, 0x10000030, 4) | inferred |
| 18 | 0x591f38 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f99999a, 4) | inferred |
| 19 | 0x591f3c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 20 | 0x591f40 | (register, 0x5000, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 21 | 0x591f4c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 22 | 0x591f4c | if ((unique, 0x2b00, 1)) goto (ram, 0x591f58, 1) |  | (ram, 0x591f58, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x591f50 | (register, 0x5000, 4) = copy((const, 0x3f400000, 4)) | (register, 0x5000, 4) | (const, 0x3f400000, 4) | inferred |
| 24 | 0x591f54 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 25 | 0x591f54 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 26 | 0x591f58 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x591f5c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 28 | 0x591f60 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x591ec0\n0x591ecc"]
    BB1["Block 1\n0x591f0c\n0x591f1c"]
    BB2["Block 2\n0x591f20\n0x591f3c"]
    BB3["Block 3\n0x591ed0\n0x591ed4"]
    BB4["Block 4\n0x591f40\n0x591f4c"]
    BB5["Block 5\n0x591f50\n0x591f50"]
    BB6["Block 6\n0x591ed8\n0x591edc"]
    BB7["Block 7\n0x591ee0\n0x591eec"]
    BB8["Block 8\n0x591ef0\n0x591f08"]
    BB9["Block 9\n0x591f58\n0x591f60"]
    BB10["Block 10\n0x591f54\n0x591f54"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591ec0 | 0x591ecc | 0 | 2 |
| 1 | 0x591f0c | 0x591f1c | 1 | 2 |
| 2 | 0x591f20 | 0x591f3c | 1 | 0 |
| 3 | 0x591ed0 | 0x591ed4 | 1 | 2 |
| 4 | 0x591f40 | 0x591f4c | 1 | 2 |
| 5 | 0x591f50 | 0x591f50 | 1 | 1 |
| 6 | 0x591ed8 | 0x591edc | 1 | 2 |
| 7 | 0x591ee0 | 0x591eec | 1 | 2 |
| 8 | 0x591ef0 | 0x591f08 | 1 | 1 |
| 9 | 0x591f58 | 0x591f60 | 2 | 0 |
| 10 | 0x591f54 | 0x591f54 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x591ec0\n0x591ecf"]
    BB1["Block 1\n0x591ed0\n0x591ed7"]
    BB2["Block 2\n0x591ed8\n0x591edf"]
    BB3["Block 3\n0x591ee0\n0x591eef"]
    BB4["Block 4\n0x591ef0\n0x591f0b"]
    BB5["Block 5\n0x591f0c\n0x591f1f"]
    BB6["Block 6\n0x591f20\n0x591f3f"]
    BB7["Block 7\n0x591f40\n0x591f4f"]
    BB8["Block 8\n0x591f50\n0x591f53"]
    BB9["Block 9\n0x591f54\n0x591f57"]
    BB10["Block 10\n0x591f58\n0x591f63"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x591ec0 | 0x591ecf | 4 |
| 1 | 0x591ed0 | 0x591ed7 | 2 |
| 2 | 0x591ed8 | 0x591edf | 2 |
| 3 | 0x591ee0 | 0x591eef | 4 |
| 4 | 0x591ef0 | 0x591f0b | 7 |
| 5 | 0x591f0c | 0x591f1f | 5 |
| 6 | 0x591f20 | 0x591f3f | 8 |
| 7 | 0x591f40 | 0x591f4f | 4 |
| 8 | 0x591f50 | 0x591f53 | 1 |
| 9 | 0x591f54 | 0x591f57 | 1 |
| 10 | 0x591f58 | 0x591f63 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 3 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | fGasPedalAudioRevs | float |
| parameter | WheelState | typedef int32 sdword |
| parameter | fSpeed | float |
| parameter | pTransmission | cTransmission * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetVehicleDriveWheelSkidValue["GetVehicleDriveWheelSkidValue"]
    None_callee[""]
    GetVehicleDriveWheelSkidValue -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x591f34` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877288` | — | — | INDIRECTION | No | Yes |
| `0x8ca728` | — | — | DATA | No | Yes |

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
