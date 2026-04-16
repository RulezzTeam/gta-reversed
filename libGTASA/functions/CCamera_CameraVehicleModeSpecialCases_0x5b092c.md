# Function: `CameraVehicleModeSpecialCases`

> **Qualified Name:** `CCamera::CameraVehicleModeSpecialCases`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b092c` |
| **Signature** | `void CameraVehicleModeSpecialCases(CCamera * this, CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x5b092c` .. `0x5b09b3` |

## Function Metadata

**Comment:**

Camera.cpp:16613
DWARF DIE: 96579d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CameraVehicleModeSpecialCases(CCamera * this, CVehicle * pVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b092c
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void CameraVehicleModeSpecialCases(CCamera * this, CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CCamera * | CCamera
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16613
   DWARF DIE: 96579d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CameraVehicleModeSpecialCases(CCamera * this, CVehicle * pVehicle)
    */

void __thiscall CCamera::CameraVehicleModeSpecialCases(CCamera *this,CVehicle *pVehicle)

{
  int iVar1;
  CVehicle *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: float SPEED_FOR_CAMERA_TO_IGNORE_VECHICLES@[???]
                       Unresolved local var: float speedSqr@[???]
                       Unresolved local var: CEntity * pTrailer@[???]
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar3 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar4 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar5 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  CCollision::bCamCollideWithVehicles = true;
  fVar3 = fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5;
  CCollision::relVelCamCollisionVehiclesSqr = 1.0;
  if (fVar3 <= 0.040000003) {
    CCollision::relVelCamCollisionVehiclesSqr = 0.010000001;
  }
  CCollision::bCamCollideWithObjects = fVar3 <= 0.040000003;
  pCVar2 = pVehicle->m_pVehicleBeingTowed;
  CCollision::bCamCollideWithPeds = CCollision::bCamCollideWithObjects;
  if (pCVar2 != (CVehicle *)0x0) {
    iVar1 = this->m_numExtrasEntitysToIgnore;
    this->m_numExtrasEntitysToIgnore = iVar1 + 1;
    this->m_pExtrasEntitysToIgnore[iVar1] = (CEntity *)pCVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b092c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 1 | `0x5b092c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x5b092c` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b092c` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5b092c` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b092c` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x1000001f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b092c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000000f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b092c` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000027, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b092c` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5b092c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b0938` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x5b0938` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b0938` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000037, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b0938` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b0938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b094c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 16 | `0x5b0954` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 17 | `0x5b0954` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 18 | `0x5b0958` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3c23d70b, 4)` | Direct copy/assignment of a value |
| 19 | `0x5b0960` | **COPY** | `(ram, 0x95ebec, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 20 | `0x5b096c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 21 | `0x5b096c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 22 | `0x5b0980` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 23 | `0x5b0980` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 24 | `0x5b0980` | **CBRANCH** | `` | `(ram, 0x5b0984, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5b0980` | **COPY** | `(unique, 0x100000e7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 26 | `0x5b0980` | **COPY** | `(unique, 0x100000eb, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 27 | `0x5b0984` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000e7, 4), (unique, 0x100000eb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5b0988` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 29 | `0x5b0994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x5b0994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5b0998` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x5b0998` | **CBRANCH** | `` | `(ram, 0x5b09b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5b0998` | **COPY** | `(unique, 0x100000f0, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |
| 34 | `0x5b099c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x5b099c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x5b099c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc74, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5b09a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 38 | `0x5b09a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 39 | `0x5b09a8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5b09a8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(unique, 0x5d00, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5b09a8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(unique, 0x100000f0, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5b09a8` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(register, 0x5000, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5b09a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc74, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5b09ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000f1, 8)` | Store value to memory address |
| 45 | `0x5b09ac` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5b09ac` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5b09ac` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5b09ac` | **INDIRECT** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5b09ac` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0xc78, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5b09ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000006f, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5b09ac` | **CAST** | `(unique, 0x100000f1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 52 | `0x5b09b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x5b09b0` | **COPY** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1)` | Direct copy/assignment of a value |
| 54 | `0x5b09b0` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5b09b0` | **COPY** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1)` | Direct copy/assignment of a value |
| 56 | `0x5b09b0` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(unique, 0x5d00, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5b09b0` | **COPY** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1)` | Direct copy/assignment of a value |
| 58 | `0x5b09b0` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(unique, 0x100000f0, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5b09b0` | **COPY** | `(ram, 0x95ebf0, 4)` | `(ram, 0x95ebf0, 4)` | Direct copy/assignment of a value |
| 60 | `0x5b09b0` | **MULTIEQUAL** | `(ram, 0x95ebf0, 4)` | `(register, 0x5000, 4), (ram, 0x95ebf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 105 | 110 | 5 |
| this | (register, 0x4000, 8) | ? | — | 211 | 215 | 4 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1 | 37 | 36 |
| fVar3 | (register, 0x5000, 4) | ? | — | 52 | 92 | 40 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 101 | 234 | 133 |
| fVar5 | (register, 0x5040, 4) | ? | — | 15 | 51 | 36 |
| pVehicle | (register, 0x4008, 8) | ? | — | 203 | 210 | 7 |
| fVar4 | (register, 0x5020, 4) | ? | — | 7 | 31 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 25

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b092c | — |
| block_1 | BlockNode | B1 | 0x5b0980 | — |
| block_2 | BlockNode | B2 | 0x5b0984 | — |
| block_3 | BlockNode | B3 | 0x5b099c | — |
| block_4 | BlockNode | B4 | 0x5b09b0 | — |
| stmt_0 | StmtNode | load | 0x5b092c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5b092c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b092c | 2 |
| expr_5 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b092c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b092c | 4 |
| expr_9 | ExprNode | (unique, 0x10000027, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b092c | 5 |
| expr_11 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x1000001f, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b092c | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000000f, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b092c | 7 |
| expr_15 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000027, 8), (const, 0x68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b092c | 8 |
| expr_17 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b092c | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b7, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5b0938 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b0938 | 11 |
| expr_23 | ExprNode | (unique, 0x10000037, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b0938 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000037, 8), (const, 0x68, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b0938 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b0938 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c7, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b094c | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b0954 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b0954 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b0958 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x3c23d70b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b0960 | 19 |
| expr_39 | ExprNode | (ram, 0x95ebec, 1) (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b096c | 20 |
| expr_41 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b096c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b0980 | 22 |
| expr_45 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3d23d70b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b0980 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x5b0980 | 24 |
| expr_49 | ExprNode | None (ram, 0x5b0984, 1), (unique, 0x4100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b0980 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e7, 4) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b0980 | 26 |
| expr_53 | ExprNode | (unique, 0x100000eb, 4) (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b0984 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (unique, 0x100000e7, 4), (unique, 0x100000eb, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b0988 | 28 |
| expr_57 | ExprNode | (unique, 0x5d00, 1) (register, 0x5000, 4), (const, 0x3d23d70b, 4) | — | — |
| stmt_58 | StmtNode | load | 0x5b0994 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b0994 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x640, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b0998 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x5b0998 | 32 |
| expr_65 | ExprNode | None (ram, 0x5b09b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b0998 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f0, 1) (unique, 0x5d00, 1) | — | — |
| stmt_68 | StmtNode | load | 0x5b099c | 34 |
| expr_69 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b099c | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b099c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc74, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b09a0 | 37 |
| expr_75 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | store | 0x5b09a8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b09a8 | 39 |
| expr_79 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0x7b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b09a8 | 40 |
| expr_81 | ExprNode | (ram, 0x95ebed, 1) (unique, 0x5d00, 1), (const, 0x7b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b09a8 | 41 |
| expr_83 | ExprNode | (ram, 0x95ebef, 1) (unique, 0x100000f0, 1), (const, 0x7b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b09a8 | 42 |
| expr_85 | ExprNode | (ram, 0x95ebf0, 4) (register, 0x5000, 4), (const, 0x7b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b09a8 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc74, 8) | — | — |
| stmt_88 | StmtNode | store | 0x5b09ac | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000f1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b09ac | 45 |
| expr_91 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0x7d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b09ac | 46 |
| expr_93 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (const, 0x7d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b09ac | 47 |
| expr_95 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (const, 0x7d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b09ac | 48 |
| expr_97 | ExprNode | (ram, 0x95ebf0, 4) (ram, 0x95ebf0, 4), (const, 0x7d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b09ac | 49 |
| expr_99 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0xc78, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b09ac | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006f, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x5b09ac | 51 |
| expr_103 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | return | 0x5b09b0 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b09b0 | 53 |
| expr_107 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b09b0 | 54 |
| expr_109 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (ram, 0x95ebec, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b09b0 | 55 |
| expr_111 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b09b0 | 56 |
| expr_113 | ExprNode | (ram, 0x95ebed, 1) (unique, 0x5d00, 1), (ram, 0x95ebed, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b09b0 | 57 |
| expr_115 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b09b0 | 58 |
| expr_117 | ExprNode | (ram, 0x95ebef, 1) (unique, 0x100000f0, 1), (ram, 0x95ebef, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b09b0 | 59 |
| expr_119 | ExprNode | (ram, 0x95ebf0, 4) (ram, 0x95ebf0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b09b0 | 60 |
| expr_121 | ExprNode | (ram, 0x95ebf0, 4) (register, 0x5000, 4), (ram, 0x95ebf0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b092c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 1 | 0x5b092c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x5b092c | (unique, 0x1000000f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000000f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5b092c | (unique, 0x1000001f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5b092c | (unique, 0x10000027, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5b092c | (unique, 0x1000007f, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0x1000001f, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5b092c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000000f, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000000f, 8), (const, 0x68, 8) | inferred |
| 7 | 0x5b092c | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x68, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000027, 8), (const, 0x68, 8) | inferred |
| 8 | 0x5b092c | (unique, 0x100000b7, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5b092c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b7, 8), (const, 0x4, 8) | inferred |
| 10 | 0x5b0938 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x5b0938 | (unique, 0x10000037, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5b0938 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x68, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000037, 8), (const, 0x68, 8) | inferred |
| 13 | 0x5b0938 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5b0938 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c7, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5b094c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x5b0954 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x5b0954 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 18 | 0x5b0958 | (register, 0x5020, 4) = copy((const, 0x3c23d70b, 4)) | (register, 0x5020, 4) | (const, 0x3c23d70b, 4) | inferred |
| 19 | 0x5b0960 | (ram, 0x95ebec, 1) = copy((const, 0x1, 1)) | (ram, 0x95ebec, 1) | (const, 0x1, 1) | inferred |
| 20 | 0x5b096c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 21 | 0x5b096c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 22 | 0x5b0980 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d23d70b, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3d23d70b, 4) | inferred |
| 23 | 0x5b0980 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 24 | 0x5b0980 | if ((unique, 0x4100, 1)) goto (ram, 0x5b0984, 1) |  | (ram, 0x5b0984, 1), (unique, 0x4100, 1) | inferred |
| 25 | 0x5b0980 | (unique, 0x100000e7, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000e7, 4) | (register, 0x5000, 4) | inferred |
| 26 | 0x5b0980 | (unique, 0x100000eb, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000eb, 4) | (register, 0x5020, 4) | inferred |
| 27 | 0x5b0984 | (register, 0x5000, 4) = phi((unique, 0x100000e7, 4), (unique, 0x100000eb, 4)) | (register, 0x5000, 4) | (unique, 0x100000e7, 4), (unique, 0x100000eb, 4) | inferred |
| 28 | 0x5b0988 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d23d70b, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (const, 0x3d23d70b, 4) | inferred |
| 29 | 0x5b0994 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x5b0994 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x640, 8) | inferred |
| 31 | 0x5b0998 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5b0998 | if ((unique, 0x31600, 1)) goto (ram, 0x5b09b0, 1) |  | (ram, 0x5b09b0, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x5b0998 | (unique, 0x100000f0, 1) = copy((unique, 0x5d00, 1)) | (unique, 0x100000f0, 1) | (unique, 0x5d00, 1) | inferred |
| 34 | 0x5b099c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x5b099c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 36 | 0x5b099c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc74, 8) | inferred |
| 37 | 0x5b09a0 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 38 | 0x5b09a8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 39 | 0x5b09a8 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x7b, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x7b, 4) | inferred |
| 40 | 0x5b09a8 | (ram, 0x95ebed, 1) = indirect((unique, 0x5d00, 1), (const, 0x7b, 4)) | (ram, 0x95ebed, 1) | (unique, 0x5d00, 1), (const, 0x7b, 4) | inferred |
| 41 | 0x5b09a8 | (ram, 0x95ebef, 1) = indirect((unique, 0x100000f0, 1), (const, 0x7b, 4)) | (ram, 0x95ebef, 1) | (unique, 0x100000f0, 1), (const, 0x7b, 4) | inferred |
| 42 | 0x5b09a8 | (ram, 0x95ebf0, 4) = indirect((register, 0x5000, 4), (const, 0x7b, 4)) | (ram, 0x95ebf0, 4) | (register, 0x5000, 4), (const, 0x7b, 4) | inferred |
| 43 | 0x5b09a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc74, 8) | inferred |
| 44 | 0x5b09ac | *((unique, 0xc200, 8)) = (unique, 0x100000f1, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000f1, 8) | exact |
| 45 | 0x5b09ac | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x7d, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x7d, 4) | inferred |
| 46 | 0x5b09ac | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x7d, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x7d, 4) | inferred |
| 47 | 0x5b09ac | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x7d, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x7d, 4) | inferred |
| 48 | 0x5b09ac | (ram, 0x95ebf0, 4) = indirect((ram, 0x95ebf0, 4), (const, 0x7d, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4), (const, 0x7d, 4) | inferred |
| 49 | 0x5b09ac | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc78, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0xc78, 8) | inferred |
| 50 | 0x5b09ac | (unique, 0xc200, 8) = ptradd((unique, 0x1000006f, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006f, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 51 | 0x5b09ac | (unique, 0x100000f1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000f1, 8) | (register, 0x4040, 8) | inferred |
| 52 | 0x5b09b0 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x5b09b0 | (ram, 0x95ebec, 1) = copy((ram, 0x95ebec, 1)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1) | inferred |
| 54 | 0x5b09b0 | (ram, 0x95ebec, 1) = phi((ram, 0x95ebec, 1), (ram, 0x95ebec, 1)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (ram, 0x95ebec, 1) | inferred |
| 55 | 0x5b09b0 | (ram, 0x95ebed, 1) = copy((ram, 0x95ebed, 1)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1) | inferred |
| 56 | 0x5b09b0 | (ram, 0x95ebed, 1) = phi((unique, 0x5d00, 1), (ram, 0x95ebed, 1)) | (ram, 0x95ebed, 1) | (unique, 0x5d00, 1), (ram, 0x95ebed, 1) | inferred |
| 57 | 0x5b09b0 | (ram, 0x95ebef, 1) = copy((ram, 0x95ebef, 1)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1) | inferred |
| 58 | 0x5b09b0 | (ram, 0x95ebef, 1) = phi((unique, 0x100000f0, 1), (ram, 0x95ebef, 1)) | (ram, 0x95ebef, 1) | (unique, 0x100000f0, 1), (ram, 0x95ebef, 1) | inferred |
| 59 | 0x5b09b0 | (ram, 0x95ebf0, 4) = copy((ram, 0x95ebf0, 4)) | (ram, 0x95ebf0, 4) | (ram, 0x95ebf0, 4) | inferred |
| 60 | 0x5b09b0 | (ram, 0x95ebf0, 4) = phi((register, 0x5000, 4), (ram, 0x95ebf0, 4)) | (ram, 0x95ebf0, 4) | (register, 0x5000, 4), (ram, 0x95ebf0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5b092c\n0x5b0980"]
    BB1["Block 1\n0x5b0980\n0x5b0980"]
    BB2["Block 2\n0x5b0984\n0x5b0998"]
    BB3["Block 3\n0x5b099c\n0x5b09ac"]
    BB4["Block 4\n0x5b09b0\n0x5b09b0"]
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
| 0 | 0x5b092c | 0x5b0980 | 0 | 2 |
| 1 | 0x5b0980 | 0x5b0980 | 1 | 1 |
| 2 | 0x5b0984 | 0x5b0998 | 2 | 2 |
| 3 | 0x5b099c | 0x5b09ac | 1 | 1 |
| 4 | 0x5b09b0 | 0x5b09b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5b092c\n0x5b099b"]
    BB1["Block 1\n0x5b099c\n0x5b09af"]
    BB2["Block 2\n0x5b09b0\n0x5b09b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b092c | 0x5b099b | 28 |
| 1 | 0x5b099c | 0x5b09af | 5 |
| 2 | 0x5b09b0 | 0x5b09b3 | 1 |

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
| parameter | this | CCamera * |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877a50` | — | — | INDIRECTION | No | Yes |
| `0x8cc990` | — | — | DATA | No | Yes |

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
