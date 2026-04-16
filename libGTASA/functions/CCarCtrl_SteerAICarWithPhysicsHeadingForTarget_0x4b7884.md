# Function: `SteerAICarWithPhysicsHeadingForTarget`

> **Qualified Name:** `CCarCtrl::SteerAICarWithPhysicsHeadingForTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b7884` |
| **Signature** | `void SteerAICarWithPhysicsHeadingForTarget(CVehicle * pVehicle, CPhysical * pException, float TargetX, float TargetY, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 205 |
| **Body Range** | `0x4b7884` .. `0x4b7bb7` |

## Function Metadata

**Comment:**

carctrl.cpp:9129
DWARF DIE: 4fb976
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b7884
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAICarWithPhysicsHeadingForTarget(CVehicle * pVehicle, CPhysical * pException, float TargetX, float TargetY, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: FindAngleToWeaveThroughTraffic @ 0x4b2e3c | CCarCtrl
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: bool * | bool
 * TYPE: byte | byte
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPhysical * | CPhysical
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:9129
   DWARF DIE: 4fb976
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAICarWithPhysicsHeadingForTarget
               (CVehicle *pVehicle,CPhysical *pException,float TargetX,float TargetY,
               float *pSteerAngle,float *pGasPedal,float *pBrakePedal,bool *pHandBrake)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  byte bVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
                    /* Unresolved local var: float CarDirY@[???]
                       Unresolved local var: float CarDirX@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: float TargetOrientation@[???]
                       Unresolved local var: float CarOrientation@[???]
                       Unresolved local var: float AngleDiff@[???]
                       Unresolved local var: float MaxSteerAngle@[???]
                       Unresolved local var: float CarToTarget@[???]
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: float SpeedMultiplier@[???]
                       Unresolved local var: float SpeedDiff@[???]
                       Unresolved local var: float ReqSpeed@[???]
                       Unresolved local var: CVector SpeedVector@[???] */
  *pHandBrake = false;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar4 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar5 = pCVar4->xy;
  fVar13 = pCVar4->yy;
  fVar6 = SQRT(fVar13 * fVar13 + fVar5 * fVar5);
  if (fVar6 == 0.0) {
    fVar5 = 1.0;
  }
  else {
    fVar5 = fVar5 / fVar6;
    fVar13 = fVar13 / fVar6;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = pCVar2;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  fVar6 = CGeneral::GetATanOfXY
                    (TargetX - (pCVar1->m_translate).super_RwV3d.x,
                     TargetY - (pCVar1->m_translate).super_RwV3d.y);
  fVar5 = CGeneral::GetATanOfXY(fVar5,fVar13);
  bVar3 = (pVehicle->AutoPilot).DrivingMode;
  if ((bVar3 < 7) && ((1 << (ulong)(bVar3 & 0x1f) & 100U) != 0)) {
    fVar6 = FindAngleToWeaveThroughTraffic(pVehicle,pException,fVar6,fVar5,1.0);
  }
  for (fVar6 = fVar6 - fVar5; fVar6 < -3.1415927; fVar6 = fVar6 + 6.2831855) {
  }
  for (; 3.1415927 < fVar6; fVar6 = fVar6 + -6.2831855) {
  }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar7 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar8 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar13 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  if ((0.3 < SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar13 * fVar13)) && (0.7 < ABS(fVar6))) {
    *pHandBrake = true;
    fVar7 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar8 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar13 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  }
                    /* Begin: inline float FindMaxSteerAngle(CVehicle * pVehicle)
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: float MaxForSpeed@[???]
                       Unresolved local var: float BaseVal@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar7 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar13 * fVar13);
  fVar13 = 0.2;
  if (fVar7 <= 0.7) {
    fVar13 = 0.9 - fVar7;
  }
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar4->tx;
  }
  fVar7 = (float)NEON_fminnm(fVar13,0x3f333333);
  fVar13 = CGeneral::GetATanOfXY
                     (TargetX - (pCVar2->m_translate).super_RwV3d.x,
                      TargetY - (pCVar2->m_translate).super_RwV3d.y);
                    /* Begin: inline float FindSpeedMultiplier(float Angle, float MaxAngle, float
                       MinAngle, float MinSpeed)
                       Unresolved local var: float Result@[???] */
  for (fVar13 = fVar13 - fVar5; fVar13 < -3.1415927; fVar13 = fVar13 + 6.2831855) {
  }
  if (fVar6 <= -fVar7) {
    fVar6 = -fVar7;
  }
  for (; 3.1415927 < fVar13; fVar13 = fVar13 + -6.2831855) {
  }
  fVar9 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar10 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar11 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  fVar8 = 1.0;
  fVar12 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).CruiseSpeed);
  fVar5 = 0.4;
  if (ABS(fVar13) + -0.4 <= 0.8000001) {
    fVar5 = ((ABS(fVar13) + -0.4) / 0.8000001) * -0.6 + 1.0;
  }
  fVar9 = SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11) * 60.0;
  fVar13 = fVar5 * fVar12 - fVar9;
  fVar5 = (float)NEON_fminnm(fVar6,fVar7);
  *pBrakePedal = 0.0;
  if (fVar13 <= 0.0) {
    fVar6 = (float)NEON_fminnm(fVar13 / -20.0,0x3f000000);
    *pGasPedal = 0.0;
    *pBrakePedal = fVar6;
  }
  else {
    if (fVar9 < 25.0) {
      fVar8 = (float)NEON_fminnm(fVar13 / 10.0,0x3f800000);
    }
    *pGasPedal = fVar8;
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
                    /* Begin: lexical_block_8
                       Unresolved local var: CBmx * pBmx@[???] */
    if (((3.0 < fVar13) && (pVehicle->m_vehicleType == 10)) &&
       (*(float *)&pVehicle[1].m_VehicleAudioEntity.m_EngineSounds[3].field_0x4 <= 0.0)) {
      *(undefined4 *)&pVehicle[1].m_VehicleAudioEntity.m_EngineSounds[3].field_0x4 = 0x41200000;
    }
  }
  *pSteerAngle = fVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b78b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x4b78b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x4b78b8` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b78b8` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b78b8` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b78b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003aa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4b78c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x4b78c8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x4b78c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b78c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4b78d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 11 | `0x4b78dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 12 | `0x4b78dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 13 | `0x4b78e0` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 14 | `0x4b78e4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 15 | `0x4b78e8` | **CBRANCH** | `` | `(ram, 0x4b78f8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4b78ec` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 17 | `0x4b78f0` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point division |
| 18 | `0x4b78f4` | **BRANCH** | `` | `(ram, 0x4b78fc, 1)` | Unconditional jump to target address |
| 19 | `0x4b78f8` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 20 | `0x4b78fc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4b78fc` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4b78fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4b7900` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4b7900` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4b7900` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4b7900` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4b7904` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x4b7908` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4b7908` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004d2, 8), (unique, 0x100004da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4b7908` | **COPY** | `(unique, 0x100004d2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 31 | `0x4b7908` | **COPY** | `(unique, 0x100004da, 8)` | `(unique, 0x100004fe, 8)` | Direct copy/assignment of a value |
| 32 | `0x4b7908` | **CAST** | `(unique, 0x100004fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x4b790c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ca, 8)` | Load value from memory address |
| 34 | `0x4b790c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 35 | `0x4b790c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b790c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4b790c` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b790c` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4b790c` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4b790c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4b7910` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 42 | `0x4b7914` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 43 | `0x4b7918` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 44 | `0x4b7928` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5180, 4), (register, 0x5140, 4)` | Direct function call |
| 45 | `0x4b792c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x4b792c` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4b792c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013e, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4b7938` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| 49 | `0x4b7938` | **CBRANCH** | `` | `(ram, 0x4b796c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4b7940` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 51 | `0x4b7940` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x4b7940` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 53 | `0x4b7940` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x4b7948` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x64, 4)` | Bitwise AND |
| 55 | `0x4b794c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x4b794c` | **CBRANCH** | `` | `(ram, 0x4b796c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4b7964` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4b2e3c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 58 | `0x4b796c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4b7974` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 60 | `0x4b7978` | **FLOAT_LESS** | `(unique, 0x10000272, 1)` | `(unique, 0x1000026e, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 61 | `0x4b797c` | **CBRANCH** | `` | `(ram, 0x4b7994, 1), (unique, 0x10000272, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4b797c` | **MULTIEQUAL** | `(unique, 0x1000026e, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4b7988` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x1000026e, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 64 | `0x4b79a0` | **FLOAT_LESS** | `(unique, 0x10000273, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000282, 4)` | Floating-point less-than |
| 65 | `0x4b79a0` | **CBRANCH** | `` | `(ram, 0x4b79b8, 1), (unique, 0x10000273, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4b79a0` | **MULTIEQUAL** | `(unique, 0x10000282, 4)` | `(register, 0x5160, 4), (unique, 0x1000026e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4b79ac` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x10000282, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 68 | `0x4b79b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ca, 8)` | Load value from memory address |
| 69 | `0x4b79b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 70 | `0x4b79b8` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4b79b8` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4b79b8` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4b79b8` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4b79b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000014e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4b79b8` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x10000166, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4b79b8` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4b79b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4b79bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x4b79bc` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4b79bc` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x10000176, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4b79bc` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4b79bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4b79c8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 84 | `0x4b79cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 85 | `0x4b79cc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 86 | `0x4b79d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 87 | `0x4b79d0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 88 | `0x4b79d4` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 89 | `0x4b79dc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e99999a, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 90 | `0x4b79dc` | **CBRANCH** | `` | `(ram, 0x4b7a04, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x4b79e8` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(unique, 0x10000282, 4)` | Floating-point absolute value |
| 92 | `0x4b79f0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f333333, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 93 | `0x4b79f0` | **CBRANCH** | `` | `(ram, 0x4b7a04, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4b79f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x1, 1)` | Store value to memory address |
| 95 | `0x4b79fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8)` | Load value from memory address |
| 96 | `0x4b79fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 97 | `0x4b79fc` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4b79fc` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4b79fc` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4b79fc` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4b79fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000186, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4b79fc` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x1000019e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4b79fc` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4b79fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4b7a00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x4b7a00` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4b7a00` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x100001ae, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4b7a00` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4b7a00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000040a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4b7a04` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 111 | `0x4b7a04` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4b7a04` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4b7a04` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4b7a18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 115 | `0x4b7a18` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x4b7a20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x4b7a20` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4b7a20` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4b7a20` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4b7a20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000041a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4b7a24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 122 | `0x4b7a24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x4b7a28` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 124 | `0x4b7a2c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 125 | `0x4b7a30` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f666666, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 126 | `0x4b7a38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4b7a3c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| 128 | `0x4b7a3c` | **CBRANCH** | `` | `(ram, 0x4b7a40, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 129 | `0x4b7a3c` | **COPY** | `(unique, 0x100004ea, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 130 | `0x4b7a3c` | **COPY** | `(unique, 0x100004ee, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 131 | `0x4b7a40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x4b7a40` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100004ea, 4), (unique, 0x100004ee, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4b7a44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x4b7a44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004c2, 8), (unique, 0x100004ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4b7a44` | **COPY** | `(unique, 0x100004c2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 136 | `0x4b7a44` | **COPY** | `(unique, 0x100004ca, 8)` | `(unique, 0x10000506, 8)` | Direct copy/assignment of a value |
| 137 | `0x4b7a44` | **CAST** | `(unique, 0x10000506, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 138 | `0x4b7a48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042a, 8)` | Load value from memory address |
| 139 | `0x4b7a48` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 140 | `0x4b7a48` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4b7a48` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4b7a48` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4b7a48` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4b7a48` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4b7a48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000342, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4b7a4c` | **CALLOTHER** | `(unique, 0x1000050e, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f333333, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 147 | `0x4b7a4c` | **CAST** | `(register, 0x51c0, 4)` | `(unique, 0x1000050e, 4)` | Type cast without changing bit representation |
| 148 | `0x4b7a50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 149 | `0x4b7a54` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 150 | `0x4b7a58` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x51c0, 4)` | Floating-point negation (unary minus) |
| 151 | `0x4b7a5c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 152 | `0x4b7a60` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 153 | `0x4b7a64` | **FLOAT_LESS** | `(unique, 0x1000027c, 1)` | `(unique, 0x10000278, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 154 | `0x4b7a68` | **CBRANCH** | `` | `(ram, 0x4b7a80, 1), (unique, 0x1000027c, 1)` | Conditional branch based on boolean condition |
| 155 | `0x4b7a68` | **MULTIEQUAL** | `(unique, 0x10000278, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x4b7a74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000278, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 157 | `0x4b7a84` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10000282, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 158 | `0x4b7a84` | **CBRANCH** | `` | `(ram, 0x4b7a88, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 159 | `0x4b7a84` | **COPY** | `(unique, 0x100004f6, 4)` | `(unique, 0x10000282, 4)` | Direct copy/assignment of a value |
| 160 | `0x4b7a84` | **COPY** | `(unique, 0x100004fa, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 161 | `0x4b7a88` | **FLOAT_LESS** | `(unique, 0x1000027d, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000286, 4)` | Floating-point less-than |
| 162 | `0x4b7a88` | **CBRANCH** | `` | `(ram, 0x4b7aa0, 1), (unique, 0x1000027d, 1)` | Conditional branch based on boolean condition |
| 163 | `0x4b7a88` | **MULTIEQUAL** | `(unique, 0x10000286, 4)` | `(register, 0x5020, 4), (unique, 0x10000278, 4), (unique, 0x10000278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4b7a88` | **MULTIEQUAL** | `(unique, 0x10000076, 4)` | `(unique, 0x100004f2, 4), (unique, 0x100004f6, 4), (unique, 0x100004fa...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4b7a94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000286, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 166 | `0x4b7a9c` | **COPY** | `(unique, 0x100004f2, 4)` | `(unique, 0x10000076, 4)` | Direct copy/assignment of a value |
| 167 | `0x4b7aa8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000352, 8)` | Load value from memory address |
| 168 | `0x4b7aa8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 169 | `0x4b7aa8` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4b7aa8` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4b7aa8` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4b7aa8` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4b7aa8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001ee, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4b7aa8` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x10000206, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4b7aa8` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4b7aa8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000043a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4b7aac` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(unique, 0x10000286, 4)` | Floating-point absolute value |
| 178 | `0x4b7ac0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0xbecccccd, 4)` | Floating-point addition |
| 179 | `0x4b7ac4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 180 | `0x4b7ac8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 181 | `0x4b7ac8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 182 | `0x4b7acc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x4b7acc` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4b7acc` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x10000216, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4b7acc` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4b7acc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4b7adc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 188 | `0x4b7ae4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3f4cccce, 4)` | Floating-point division |
| 189 | `0x4b7ae8` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 190 | `0x4b7af0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 191 | `0x4b7af0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 192 | `0x4b7af4` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 193 | `0x4b7af4` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 194 | `0x4b7af4` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4b7af4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000226, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4b7af8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0xbf19999a, 4)` | Floating-point multiplication |
| 197 | `0x4b7af8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 198 | `0x4b7b00` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 199 | `0x4b7b04` | **CALLOTHER** | `(unique, 0x10000512, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 200 | `0x4b7b04` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x10000512, 4)` | Type cast without changing bit representation |
| 201 | `0x4b7b08` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5060, 4), (const, 0x3f4cccce, 4)` | Floating-point less-than-or-equal |
| 202 | `0x4b7b08` | **CBRANCH** | `` | `(ram, 0x4b7b0c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 203 | `0x4b7b08` | **COPY** | `(unique, 0x100004e2, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 204 | `0x4b7b08` | **COPY** | `(unique, 0x100004e6, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 205 | `0x4b7b0c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 206 | `0x4b7b0c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100004e2, 4), (unique, 0x100004e6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x4b7b10` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 208 | `0x4b7b10` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 209 | `0x4b7b14` | **CALLOTHER** | `(unique, 0x10000516, 4)` | `(const, 0xa9, 4), (unique, 0x10000076, 4), (register, 0x51c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 210 | `0x4b7b14` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000516, 4)` | Type cast without changing bit representation |
| 211 | `0x4b7b1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 4)` | Store value to memory address |
| 212 | `0x4b7b20` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 213 | `0x4b7b20` | **CBRANCH** | `` | `(ram, 0x4b7b74, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 214 | `0x4b7b28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| 215 | `0x4b7b2c` | **CBRANCH** | `` | `(ram, 0x4b7b40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 216 | `0x4b7b34` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x41200000, 4)` | Floating-point division |
| 217 | `0x4b7b3c` | **CALLOTHER** | `(unique, 0x1000051e, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 218 | `0x4b7b3c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000051e, 4)` | Type cast without changing bit representation |
| 219 | `0x4b7b40` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x4b7b48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4)` | Store value to memory address |
| 221 | `0x4b7b4c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40400000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 222 | `0x4b7b4c` | **CBRANCH** | `` | `(ram, 0x4b7b8c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 223 | `0x4b7b50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x4b7b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4b7b54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 226 | `0x4b7b58` | **CBRANCH** | `` | `(ram, 0x4b7b8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x4b7b5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000522, 8)` | Load value from memory address |
| 228 | `0x4b7b5c` | **PTRADD** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x4b7b5c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x1000023e, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4b7b5c` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000246, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4b7b5c` | **PTRADD** | `(unique, 0x1000045a, 8)` | `(unique, 0x1000038a, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x4b7b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4b7b5c` | **CAST** | `(unique, 0x10000522, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 234 | `0x4b7b64` | **CBRANCH** | `` | `(ram, 0x4b7b8c, 1), (unique, 0x100000b3, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4b7b64` | **FLOAT_LESSEQUAL** | `(unique, 0x100000b3, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 236 | `0x4b7b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052a, 8), (const, 0x41200000, 4)` | Store value to memory address |
| 237 | `0x4b7b6c` | **PTRADD** | `(unique, 0x10000256, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x4b7b6c` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x10000256, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4b7b6c` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x1000025e, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4b7b6c` | **PTRADD** | `(unique, 0x1000046a, 8)` | `(unique, 0x1000039a, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x4b7b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4b7b6c` | **CAST** | `(unique, 0x1000052a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 243 | `0x4b7b70` | **BRANCH** | `` | `(ram, 0x4b7b8c, 1)` | Unconditional jump to target address |
| 244 | `0x4b7b78` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0xc1a00000, 4)` | Floating-point division |
| 245 | `0x4b7b80` | **CALLOTHER** | `(unique, 0x1000051a, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 246 | `0x4b7b80` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000051a, 4)` | Type cast without changing bit representation |
| 247 | `0x4b7b84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 248 | `0x4b7b88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5020, 4)` | Store value to memory address |
| 249 | `0x4b7b8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 250 | `0x4b7bb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TargetY | (register, 0x5020, 4) | ? | — | 159 | 537 | 378 |
| TargetX | (register, 0x5000, 4) | ? | — | 154 | 532 | 378 |
| pGasPedal | (register, 0x4018, 8) | ? | — | 874 | 1004 | 130 |
| pSteerAngle | (register, 0x4010, 8) | ? | — | 921 | 921 | 0 |
| pHandBrake | (register, 0x4028, 8) | ? | — | 52 | 410 | 358 |
| pBrakePedal | (register, 0x4020, 8) | ? | — | 817 | 1006 | 189 |
| fVar13 | (unique, 0x10000278, 4) | ? | — | 575 | 2549 | 1974 |
| fVar13 | (unique, 0x10000286, 4) | ? | — | 619 | 2549 | 1930 |
| fVar13 | (unique, 0x100004ea, 4) | ? | — | 2219 | 2628 | 409 |
| fVar13 | (unique, 0x100004ee, 4) | ? | — | 2219 | 2629 | 410 |
| fVar13 | (register, 0x5000, 4) | ? | — | 453 | 2177 | 1724 |
| fVar13 | (register, 0x5000, 4) | ? | — | 339 | 2177 | 1838 |
| fVar13 | (register, 0x5000, 4) | ? | — | 424 | 2177 | 1753 |
| fVar13 | (register, 0x5000, 4) | ? | — | 531 | 2219 | 1688 |
| fVar13 | (register, 0x5000, 4) | ? | — | 548 | 549 | 1 |
| fVar13 | (register, 0x5020, 4) | ? | — | 628 | 2549 | 1921 |
| fVar13 | (register, 0x5020, 4) | ? | — | 549 | 2544 | 1995 |
| fVar13 | (register, 0x5020, 4) | ? | — | 575 | 2544 | 1969 |
| fVar13 | (register, 0x5040, 4) | ? | — | 796 | 991 | 195 |
| fVar13 | (register, 0x5140, 4) | ? | — | 176 | 2099 | 1923 |
| fVar13 | (register, 0x5140, 4) | ? | — | 108 | 2099 | 1991 |
| fVar13 | (register, 0x5140, 4) | ? | — | 69 | 2099 | 2030 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 700 | 753 | 53 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 795 | 2636 | 1841 |
| fVar9 | (register, 0x5060, 4) | ? | — | 790 | 2307 | 1517 |
| fVar9 | (register, 0x5080, 4) | ? | — | 657 | 697 | 40 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 663 | 692 | 29 |
| fVar7 | (register, 0x5000, 4) | ? | — | 461 | 492 | 31 |
| fVar7 | (register, 0x5020, 4) | ? | — | 443 | 2173 | 1730 |
| fVar7 | (register, 0x5020, 4) | ? | — | 327 | 2173 | 1846 |
| fVar7 | (register, 0x5020, 4) | ? | — | 412 | 2173 | 1761 |
| fVar7 | (register, 0x51c0, 4) | ? | — | 542 | 2635 | 2093 |
| fVar8 | (register, 0x5020, 4) | ? | — | 874 | 2282 | 1408 |
| fVar8 | (register, 0x5020, 4) | ? | — | 1597 | 2282 | 685 |
| fVar8 | (register, 0x5020, 4) | ? | — | 2282 | 2639 | 357 |
| fVar8 | (register, 0x5040, 4) | ? | — | 429 | 1665 | 1236 |
| fVar8 | (register, 0x5040, 4) | ? | — | 333 | 1665 | 1332 |
| fVar8 | (register, 0x5040, 4) | ? | — | 418 | 1665 | 1247 |
| fVar5 | (unique, 0x100004e2, 4) | ? | — | 1662 | 2626 | 964 |
| fVar5 | (unique, 0x100004e6, 4) | ? | — | 1662 | 2627 | 965 |
| fVar5 | (register, 0x5000, 4) | ? | — | 63 | 103 | 40 |
| fVar5 | (register, 0x5000, 4) | ? | — | 176 | 549 | 373 |
| fVar5 | (register, 0x5000, 4) | ? | — | 921 | 2637 | 1716 |
| fVar5 | (register, 0x5040, 4) | ? | — | 795 | 1662 | 867 |
| fVar5 | (register, 0x5180, 4) | ? | — | 176 | 2100 | 1924 |
| fVar5 | (register, 0x5180, 4) | ? | — | 103 | 2100 | 1997 |
| fVar5 | (register, 0x5180, 4) | ? | — | 2000 | 2100 | 100 |
| fVar6 | (unique, 0x10000076, 4) | ? | — | 801 | 2630 | 1829 |
| fVar6 | (unique, 0x1000026e, 4) | ? | — | 257 | 2548 | 2291 |
| fVar6 | (unique, 0x10000282, 4) | ? | — | 296 | 2631 | 2335 |
| fVar6 | (unique, 0x100004f2, 4) | ? | — | 2621 | 2630 | 9 |
| fVar6 | (unique, 0x100004f6, 4) | ? | — | 2621 | 2631 | 10 |
| fVar6 | (unique, 0x100004fa, 4) | ? | — | 2621 | 2632 | 11 |
| fVar6 | (register, 0x5000, 4) | ? | — | 165 | 2112 | 1947 |
| fVar6 | (register, 0x5000, 4) | ? | — | 220 | 2112 | 1892 |
| fVar6 | (register, 0x5020, 4) | ? | — | 84 | 2090 | 2006 |
| fVar6 | (register, 0x5020, 4) | ? | — | 1006 | 2638 | 1632 |
| fVar6 | (register, 0x5160, 4) | ? | — | 305 | 2548 | 2243 |
| fVar6 | (register, 0x5160, 4) | ? | — | 231 | 2540 | 2309 |
| fVar6 | (register, 0x5160, 4) | ? | — | 257 | 2540 | 2283 |
| fVar6 | (register, 0x5160, 4) | ? | — | 231 | 2112 | 1881 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 178 | 1308 | 1130 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 54 | 2496 | 2442 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 452 | 2520 | 2068 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1109 | 2500 | 1391 |
| pCVar1 | (unique, 0x100004d2, 8) | ? | — | 1109 | 2624 | 1515 |
| pCVar1 | (unique, 0x100004da, 8) | ? | — | 1109 | 2625 | 1516 |
| pException | (register, 0x4008, 8) | ? | — | 220 | 220 | 0 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2613 | 2624 | 11 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1108 | 2522 | 1414 |
| pCVar2 | (unique, 0x100004c2, 8) | ? | — | 1108 | 2622 | 1514 |
| pCVar2 | (unique, 0x100004ca, 8) | ? | — | 1108 | 2623 | 1515 |
| pVehicle | (register, 0x4000, 8) | ? | — | 220 | 2537 | 2317 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TargetY | float | 1 |
| TargetX | float | 1 |
| pGasPedal | float * | 1 |
| pSteerAngle | float * | 1 |
| pHandBrake | bool * | 1 |
| pBrakePedal | float * | 1 |
| pException | CPhysical * | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar13 | (unique, 0x10000278, 4) | 0x4b7a68 | FLOAT_LESS@0x4b7a64, FLOAT_ADD@0x4b7a74, MULTIEQUAL@0x4b7a88, MULTIEQUAL@0x4b7a88 |
| fVar13 | (unique, 0x10000286, 4) | 0x4b7a88 | FLOAT_LESS@0x4b7a88, FLOAT_ADD@0x4b7a94, FLOAT_ABS@0x4b7aac |
| fVar13 | (register, 0x5000, 4) | 0x4b7a04 | FLOAT_MULT@0x4b7a24, FLOAT_MULT@0x4b7a24 |
| fVar13 | (register, 0x5000, 4) | 0x4b7a40 | CALLOTHER@0x4b7a4c |
| fVar13 | (register, 0x5140, 4) | 0x4b78fc | CALL@0x4b7928 |
| fVar7 | (register, 0x5020, 4) | 0x4b7a04 | FLOAT_MULT@0x4b7a18, FLOAT_MULT@0x4b7a18 |
| fVar8 | (register, 0x5020, 4) | 0x4b7b40 | STORE@0x4b7b48 |
| fVar8 | (register, 0x5040, 4) | 0x4b7a04 | FLOAT_MULT@0x4b7a04, FLOAT_MULT@0x4b7a04 |
| fVar5 | (register, 0x5040, 4) | 0x4b7b0c | FLOAT_MULT@0x4b7b10 |
| fVar5 | (register, 0x5180, 4) | 0x4b78fc | CALL@0x4b7928 |
| fVar6 | (unique, 0x10000076, 4) | 0x4b7a88 | COPY@0x4b7a9c, CALLOTHER@0x4b7b14 |
| fVar6 | (unique, 0x1000026e, 4) | 0x4b797c | FLOAT_LESS@0x4b7978, FLOAT_ADD@0x4b7988, MULTIEQUAL@0x4b79a0 |
| fVar6 | (unique, 0x10000282, 4) | 0x4b79a0 | FLOAT_LESS@0x4b79a0, FLOAT_ADD@0x4b79ac, FLOAT_ABS@0x4b79e8, FLOAT_LESSEQUAL@0x4b7a84, ... |
| fVar6 | (register, 0x5160, 4) | 0x4b796c | FLOAT_SUB@0x4b7974 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b7908 | PTRSUB@0x4b790c, PTRSUB@0x4b790c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b7a44 | PTRSUB@0x4b7a48, PTRSUB@0x4b7a48 |

### SSA Def-Use Graph

Nodes: 73 | Edges: 212

## Decompiler AST

Nodes: 541 | Edges: 540

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b7884 | — |
| block_1 | BlockNode | B1 | 0x4b78f8 | — |
| block_2 | BlockNode | B2 | 0x4b78ec | — |
| block_3 | BlockNode | B3 | 0x4b78fc | — |
| block_4 | BlockNode | B4 | 0x4b7908 | — |
| block_5 | BlockNode | B5 | 0x4b7908 | — |
| block_6 | BlockNode | B6 | 0x4b793c | — |
| block_7 | BlockNode | B7 | 0x4b7950 | — |
| block_8 | BlockNode | B8 | 0x4b796c | — |
| block_9 | BlockNode | B9 | 0x4b797c | — |
| block_10 | BlockNode | B10 | 0x4b7988 | — |
| block_11 | BlockNode | B11 | 0x4b79a0 | — |
| block_12 | BlockNode | B12 | 0x4b79ac | — |
| block_13 | BlockNode | B13 | 0x4b79b8 | — |
| block_14 | BlockNode | B14 | 0x4b79e0 | — |
| block_15 | BlockNode | B15 | 0x4b79f4 | — |
| block_16 | BlockNode | B16 | 0x4b7a04 | — |
| block_17 | BlockNode | B17 | 0x4b7a3c | — |
| block_18 | BlockNode | B18 | 0x4b7a40 | — |
| block_19 | BlockNode | B19 | 0x4b7a44 | — |
| block_20 | BlockNode | B20 | 0x4b7a44 | — |
| block_21 | BlockNode | B21 | 0x4b7a68 | — |
| block_22 | BlockNode | B22 | 0x4b7a74 | — |
| block_23 | BlockNode | B23 | 0x4b7a80 | — |
| block_24 | BlockNode | B24 | 0x4b7a84 | — |
| block_25 | BlockNode | B25 | 0x4b7a88 | — |
| block_26 | BlockNode | B26 | 0x4b7a94 | — |
| block_27 | BlockNode | B27 | 0x4b7aa0 | — |
| block_28 | BlockNode | B28 | 0x4b7b08 | — |
| block_29 | BlockNode | B29 | 0x4b7b0c | — |
| block_30 | BlockNode | B30 | 0x4b7b74 | — |
| block_31 | BlockNode | B31 | 0x4b7b24 | — |
| block_32 | BlockNode | B32 | 0x4b7b30 | — |
| block_33 | BlockNode | B33 | 0x4b7b40 | — |
| block_34 | BlockNode | B34 | 0x4b7b50 | — |
| block_35 | BlockNode | B35 | 0x4b7b5c | — |
| block_36 | BlockNode | B36 | 0x4b7b68 | — |
| block_37 | BlockNode | B37 | 0x4b7b8c | — |
| stmt_0 | StmtNode | store | 0x4b78b4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | load | 0x4b78b8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b78b8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b78b8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b78b8 | 4 |
| expr_9 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b78b8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003aa, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4b78c8 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4b78c8 | 7 |
| expr_15 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b78c8 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b78c8 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b78d8 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b78dc | 11 |
| expr_23 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b78dc | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b78e0 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b78e4 | 14 |
| expr_29 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4b78e8 | 15 |
| expr_31 | ExprNode | None (ram, 0x4b78f8, 1), (register, 0x101, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b78ec | 16 |
| expr_33 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b78f0 | 17 |
| expr_35 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x4b78f4 | 18 |
| expr_37 | ExprNode | None (ram, 0x4b78fc, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b78f8 | 19 |
| expr_39 | ExprNode | (register, 0x5180, 4) (const, 0x3f800000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b78fc | 20 |
| expr_41 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b78fc | 21 |
| expr_43 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b78fc | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b7900 | 23 |
| expr_47 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b7900 | 24 |
| expr_49 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b7900 | 25 |
| expr_51 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b7900 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ba, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b7904 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4b7908 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b7908 | 29 |
| expr_59 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004d2, 8), (unique, 0x100004da, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b7908 | 30 |
| expr_61 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b7908 | 31 |
| expr_63 | ExprNode | (unique, 0x100004da, 8) (unique, 0x100004fe, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b7908 | 32 |
| expr_65 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4b790c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003ca, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4b790c | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b790c | 35 |
| expr_71 | ExprNode | (unique, 0x10000126, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b790c | 36 |
| expr_73 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b790c | 37 |
| expr_75 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b790c | 38 |
| expr_77 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b790c | 39 |
| expr_79 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b790c | 40 |
| expr_81 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002b2, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b7910 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b7914 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | call | 0x4b7918 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_88 | StmtNode | call | 0x4b7928 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5180, 4), (register, 0... | — | — |
| stmt_90 | StmtNode | load | 0x4b792c | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b792c | 46 |
| expr_93 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b792c | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013e, 8), (const, 0x29, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b7938 | 48 |
| expr_97 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x4b7938 | 49 |
| expr_99 | ExprNode | None (ram, 0x4b796c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b7940 | 50 |
| expr_101 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b7940 | 51 |
| expr_103 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b7940 | 52 |
| expr_105 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b7940 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b7948 | 54 |
| expr_109 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x64, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b794c | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4b794c | 56 |
| expr_113 | ExprNode | None (ram, 0x4b796c, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | call | 0x4b7964 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (ram, 0x4b2e3c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x4b796c | 58 |
| expr_117 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_118 | StmtNode | assignment | 0x4b7974 | 59 |
| expr_119 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b7978 | 60 |
| expr_121 | ExprNode | (unique, 0x10000272, 1) (unique, 0x1000026e, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x4b797c | 61 |
| expr_123 | ExprNode | None (ram, 0x4b7994, 1), (unique, 0x10000272, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b797c | 62 |
| expr_125 | ExprNode | (unique, 0x1000026e, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b7988 | 63 |
| expr_127 | ExprNode | (register, 0x5160, 4) (unique, 0x1000026e, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b79a0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000273, 1) (const, 0x40490fdb, 4), (unique, 0x10000282, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x4b79a0 | 65 |
| expr_131 | ExprNode | None (ram, 0x4b79b8, 1), (unique, 0x10000273, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b79a0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000282, 4) (register, 0x5160, 4), (unique, 0x1000026e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b79ac | 67 |
| expr_135 | ExprNode | (register, 0x5160, 4) (unique, 0x10000282, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_136 | StmtNode | load | 0x4b79b8 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002ca, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4b79b8 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b79b8 | 70 |
| expr_141 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b79b8 | 71 |
| expr_143 | ExprNode | (unique, 0x1000015e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b79b8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b79b8 | 73 |
| expr_147 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b79b8 | 74 |
| expr_149 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000014e, 8), (const, 0x68, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b79b8 | 75 |
| expr_151 | ExprNode | (unique, 0x100002da, 8) (unique, 0x10000166, 8), (const, 0x68, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b79b8 | 76 |
| expr_153 | ExprNode | (unique, 0x100003da, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b79b8 | 77 |
| expr_155 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003da, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4b79bc | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b79bc | 79 |
| expr_159 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b79bc | 80 |
| expr_161 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x10000176, 8), (const, 0x68, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b79bc | 81 |
| expr_163 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b79bc | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ea, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b79c8 | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b79cc | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b79cc | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b79d0 | 86 |
| expr_173 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b79d0 | 87 |
| expr_175 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b79d4 | 88 |
| expr_177 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b79dc | 89 |
| expr_179 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e99999a, 4), (register, 0x5060, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x4b79dc | 90 |
| expr_181 | ExprNode | None (ram, 0x4b7a04, 1), (unique, 0x2b00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b79e8 | 91 |
| expr_183 | ExprNode | (register, 0x5080, 4) (unique, 0x10000282, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b79f0 | 92 |
| expr_185 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f333333, 4), (register, 0x5080, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4b79f0 | 93 |
| expr_187 | ExprNode | None (ram, 0x4b7a04, 1), (unique, 0x2b00, 1) | — | — |
| stmt_188 | StmtNode | store | 0x4b79f8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | load | 0x4b79fc | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002fa, 8) | — | — |
| stmt_192 | StmtNode | load | 0x4b79fc | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b79fc | 97 |
| expr_195 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b79fc | 98 |
| expr_197 | ExprNode | (unique, 0x10000196, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b79fc | 99 |
| expr_199 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b79fc | 100 |
| expr_201 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b79fc | 101 |
| expr_203 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000186, 8), (const, 0x68, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b79fc | 102 |
| expr_205 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x1000019e, 8), (const, 0x68, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b79fc | 103 |
| expr_207 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x1000030a, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b79fc | 104 |
| expr_209 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003fa, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | load | 0x4b7a00 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b7a00 | 106 |
| expr_213 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b7a00 | 107 |
| expr_215 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x100001ae, 8), (const, 0x68, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b7a00 | 108 |
| expr_217 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x1000031a, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b7a00 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000040a, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b7a04 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b7a04 | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_224 | StmtNode | assignment | 0x4b7a04 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_226 | StmtNode | assignment | 0x4b7a04 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_228 | StmtNode | assignment | 0x4b7a18 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b7a18 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | load | 0x4b7a20 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b7a20 | 117 |
| expr_235 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b7a20 | 118 |
| expr_237 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b7a20 | 119 |
| expr_239 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x1000032a, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b7a20 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000041a, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4b7a24 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4b7a24 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b7a28 | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4b7a2c | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b7a30 | 125 |
| expr_251 | ExprNode | (register, 0x5060, 4) (const, 0x3f666666, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4b7a38 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4b7a3c | 127 |
| expr_255 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3f333333, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x4b7a3c | 128 |
| expr_257 | ExprNode | None (ram, 0x4b7a40, 1), (unique, 0x4100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4b7a3c | 129 |
| expr_259 | ExprNode | (unique, 0x100004ea, 4) (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b7a3c | 130 |
| expr_261 | ExprNode | (unique, 0x100004ee, 4) (register, 0x5060, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4b7a40 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4b7a40 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (unique, 0x100004ea, 4), (unique, 0x100004ee, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x4b7a44 | 133 |
| expr_267 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4b7a44 | 134 |
| expr_269 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004c2, 8), (unique, 0x100004ca, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b7a44 | 135 |
| expr_271 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b7a44 | 136 |
| expr_273 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x10000506, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4b7a44 | 137 |
| expr_275 | ExprNode | (unique, 0x10000506, 8) (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | load | 0x4b7a48 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000042a, 8) | — | — |
| stmt_278 | StmtNode | load | 0x4b7a48 | 139 |
| expr_279 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4b7a48 | 140 |
| expr_281 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4b7a48 | 141 |
| expr_283 | ExprNode | (unique, 0x100001de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4b7a48 | 142 |
| expr_285 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4b7a48 | 143 |
| expr_287 | ExprNode | (unique, 0x10000342, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4b7a48 | 144 |
| expr_289 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x1000033a, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4b7a48 | 145 |
| expr_291 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000342, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | call | 0x4b7a4c | 146 |
| expr_293 | ExprNode | (unique, 0x1000050e, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_294 | StmtNode | assignment | 0x4b7a4c | 147 |
| expr_295 | ExprNode | (register, 0x51c0, 4) (unique, 0x1000050e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4b7a50 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4b7a54 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4b7a58 | 150 |
| expr_301 | ExprNode | (register, 0x5120, 4) (register, 0x51c0, 4) | — | — |
| stmt_302 | StmtNode | call | 0x4b7a5c | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_304 | StmtNode | assignment | 0x4b7a60 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4b7a64 | 153 |
| expr_307 | ExprNode | (unique, 0x1000027c, 1) (unique, 0x10000278, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x4b7a68 | 154 |
| expr_309 | ExprNode | None (ram, 0x4b7a80, 1), (unique, 0x1000027c, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x4b7a68 | 155 |
| expr_311 | ExprNode | (unique, 0x10000278, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4b7a74 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (unique, 0x10000278, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b7a84 | 157 |
| expr_315 | ExprNode | (unique, 0x177b00, 1) (unique, 0x10000282, 4), (register, 0x5120, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x4b7a84 | 158 |
| expr_317 | ExprNode | None (ram, 0x4b7a88, 1), (unique, 0x177b00, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x4b7a84 | 159 |
| expr_319 | ExprNode | (unique, 0x100004f6, 4) (unique, 0x10000282, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4b7a84 | 160 |
| expr_321 | ExprNode | (unique, 0x100004fa, 4) (register, 0x5120, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4b7a88 | 161 |
| expr_323 | ExprNode | (unique, 0x1000027d, 1) (const, 0x40490fdb, 4), (unique, 0x10000286, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x4b7a88 | 162 |
| expr_325 | ExprNode | None (ram, 0x4b7aa0, 1), (unique, 0x1000027d, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4b7a88 | 163 |
| expr_327 | ExprNode | (unique, 0x10000286, 4) (register, 0x5020, 4), (unique, 0x10000278, 4), (uniq... | — | — |
| stmt_328 | StmtNode | assignment | 0x4b7a88 | 164 |
| expr_329 | ExprNode | (unique, 0x10000076, 4) (unique, 0x100004f2, 4), (unique, 0x100004f6, 4), (un... | — | — |
| stmt_330 | StmtNode | assignment | 0x4b7a94 | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (unique, 0x10000286, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4b7a9c | 166 |
| expr_333 | ExprNode | (unique, 0x100004f2, 4) (unique, 0x10000076, 4) | — | — |
| stmt_334 | StmtNode | load | 0x4b7aa8 | 167 |
| expr_335 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000352, 8) | — | — |
| stmt_336 | StmtNode | load | 0x4b7aa8 | 168 |
| expr_337 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4b7aa8 | 169 |
| expr_339 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4b7aa8 | 170 |
| expr_341 | ExprNode | (unique, 0x100001fe, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4b7aa8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b7aa8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000352, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4b7aa8 | 173 |
| expr_347 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001ee, 8), (const, 0x68, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4b7aa8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000362, 8) (unique, 0x10000206, 8), (const, 0x68, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4b7aa8 | 175 |
| expr_351 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x10000362, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4b7aa8 | 176 |
| expr_353 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000043a, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4b7aac | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (unique, 0x10000286, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4b7ac0 | 178 |
| expr_357 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0xbecccccd, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4b7ac4 | 179 |
| expr_359 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4b7ac8 | 180 |
| expr_361 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4b7ac8 | 181 |
| expr_363 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_364 | StmtNode | load | 0x4b7acc | 182 |
| expr_365 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4b7acc | 183 |
| expr_367 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4b7acc | 184 |
| expr_369 | ExprNode | (unique, 0x10000372, 8) (unique, 0x10000216, 8), (const, 0x68, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4b7acc | 185 |
| expr_371 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x10000372, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4b7acc | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000044a, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4b7adc | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4b7ae4 | 188 |
| expr_377 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x3f4cccce, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4b7ae8 | 189 |
| expr_379 | ExprNode | (register, 0x50c0, 4) (const, 0x3ecccccd, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4b7af0 | 190 |
| expr_381 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4b7af0 | 191 |
| expr_383 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_384 | StmtNode | load | 0x4b7af4 | 192 |
| expr_385 | ExprNode | (register, 0x50a0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4b7af4 | 193 |
| expr_387 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x4b7af4 | 194 |
| expr_389 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4b7af4 | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000226, 8), (const, 0x40, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4b7af8 | 196 |
| expr_393 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0xbf19999a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4b7af8 | 197 |
| expr_395 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4b7b00 | 198 |
| expr_397 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_398 | StmtNode | call | 0x4b7b04 | 199 |
| expr_399 | ExprNode | (unique, 0x10000512, 4) (const, 0x10a, 4), (register, 0x50a0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4b7b04 | 200 |
| expr_401 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000512, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4b7b08 | 201 |
| expr_403 | ExprNode | (unique, 0x4100, 1) (register, 0x5060, 4), (const, 0x3f4cccce, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x4b7b08 | 202 |
| expr_405 | ExprNode | None (ram, 0x4b7b0c, 1), (unique, 0x4100, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x4b7b08 | 203 |
| expr_407 | ExprNode | (unique, 0x100004e2, 4) (register, 0x50c0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4b7b08 | 204 |
| expr_409 | ExprNode | (unique, 0x100004e6, 4) (register, 0x5040, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4b7b0c | 205 |
| expr_411 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x42700000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4b7b0c | 206 |
| expr_413 | ExprNode | (register, 0x5040, 4) (unique, 0x100004e2, 4), (unique, 0x100004e6, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4b7b10 | 207 |
| expr_415 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4b7b10 | 208 |
| expr_417 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_418 | StmtNode | call | 0x4b7b14 | 209 |
| expr_419 | ExprNode | (unique, 0x10000516, 4) (const, 0xa9, 4), (unique, 0x10000076, 4), (register,... | — | — |
| stmt_420 | StmtNode | assignment | 0x4b7b14 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (unique, 0x10000516, 4) | — | — |
| stmt_422 | StmtNode | store | 0x4b7b1c | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4b7b20 | 212 |
| expr_425 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x4b7b20 | 213 |
| expr_427 | ExprNode | None (ram, 0x4b7b74, 1), (unique, 0x2b00, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x4b7b28 | 214 |
| expr_429 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x41c80000, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x4b7b2c | 215 |
| expr_431 | ExprNode | None (ram, 0x4b7b40, 1), (register, 0x100, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x4b7b34 | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x41200000, 4) | — | — |
| stmt_434 | StmtNode | call | 0x4b7b3c | 217 |
| expr_435 | ExprNode | (unique, 0x1000051e, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f... | — | — |
| stmt_436 | StmtNode | assignment | 0x4b7b3c | 218 |
| expr_437 | ExprNode | (register, 0x5020, 4) (unique, 0x1000051e, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4b7b40 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_440 | StmtNode | store | 0x4b7b48 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4b7b4c | 221 |
| expr_443 | ExprNode | (unique, 0x2b00, 1) (const, 0x40400000, 4), (register, 0x5040, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x4b7b4c | 222 |
| expr_445 | ExprNode | None (ram, 0x4b7b8c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_446 | StmtNode | load | 0x4b7b50 | 223 |
| expr_447 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4b7b50 | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4b7b54 | 225 |
| expr_451 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x4b7b58 | 226 |
| expr_453 | ExprNode | None (ram, 0x4b7b8c, 1), (register, 0x108, 1) | — | — |
| stmt_454 | StmtNode | load | 0x4b7b5c | 227 |
| expr_455 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000522, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4b7b5c | 228 |
| expr_457 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_458 | StmtNode | assignment | 0x4b7b5c | 229 |
| expr_459 | ExprNode | (unique, 0x10000246, 8) (unique, 0x1000023e, 8), (const, 0x198, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4b7b5c | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b78b4 | *((register, 0x4028, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 1) | exact |
| 1 | 0x4b78b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x4b78b8 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4b78b8 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4b78b8 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4b78b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003aa, 8), (const, 0x18, 8) | inferred |
| 6 | 0x4b78c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x4b78c8 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x4b78c8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 9 | 0x4b78c8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 10 | 0x4b78d8 | (register, 0x5020, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 11 | 0x4b78dc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x4b78dc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 13 | 0x4b78e0 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 14 | 0x4b78e4 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 15 | 0x4b78e8 | if ((register, 0x101, 1)) goto (ram, 0x4b78f8, 1) |  | (ram, 0x4b78f8, 1), (register, 0x101, 1) | inferred |
| 16 | 0x4b78ec | (register, 0x5180, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x4b78f0 | (register, 0x5140, 4) = float_div((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x4b78f4 | branch((ram, 0x4b78fc, 1)) |  | (ram, 0x4b78fc, 1) | inferred |
| 19 | 0x4b78f8 | (register, 0x5180, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5180, 4) | (const, 0x3f800000, 4) | inferred |
| 20 | 0x4b78fc | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 21 | 0x4b78fc | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 22 | 0x4b78fc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 23 | 0x4b7900 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4b7900 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4b7900 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4b7900 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ba, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4b7904 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4b7908 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x4b7908 | (unique, 0x3b500, 8) = phi((unique, 0x100004d2, 8), (unique, 0x100004da, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004d2, 8), (unique, 0x100004da, 8) | inferred |
| 30 | 0x4b7908 | (unique, 0x100004d2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004d2, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x4b7908 | (unique, 0x100004da, 8) = copy((unique, 0x100004fe, 8)) | (unique, 0x100004da, 8) | (unique, 0x100004fe, 8) | inferred |
| 32 | 0x4b7908 | (unique, 0x100004fe, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004fe, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x4b790c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003ca, 8) | exact |
| 34 | 0x4b790c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 35 | 0x4b790c | (unique, 0x10000126, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4b790c | (unique, 0x1000012e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4b790c | (unique, 0x100002aa, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4b790c | (unique, 0x100002b2, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4b790c | (unique, 0x100003ca, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4b790c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002b2, 8), (const, 0x4, 8) | inferred |
| 41 | 0x4b7910 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x4b7914 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x4b7918 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x4b7928 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5180, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5180, 4), (register, 0x5140, 4) | inferred |
| 45 | 0x4b792c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x4b792c | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 47 | 0x4b792c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013e, 8), (const, 0x29, 8) | inferred |
| 48 | 0x4b7938 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 49 | 0x4b7938 | if ((unique, 0x1d00, 1)) goto (ram, 0x4b796c, 1) |  | (ram, 0x4b796c, 1), (unique, 0x1d00, 1) | inferred |
| 50 | 0x4b7940 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 51 | 0x4b7940 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 52 | 0x4b7940 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 53 | 0x4b7940 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 54 | 0x4b7948 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x64, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x64, 4) | inferred |
| 55 | 0x4b794c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 56 | 0x4b794c | if ((unique, 0x31500, 1)) goto (ram, 0x4b796c, 1) |  | (ram, 0x4b796c, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x4b7964 | (register, 0x5000, 4) = (ram, 0x4b2e3c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (ram, 0x4b2e3c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 58 | 0x4b796c | (register, 0x5160, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x4b7974 | (register, 0x5160, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x4b7978 | (unique, 0x10000272, 1) = float_less((unique, 0x1000026e, 4), (const, 0xc0490fdb, 4)) | (unique, 0x10000272, 1) | (unique, 0x1000026e, 4), (const, 0xc0490fdb, 4) | inferred |
| 61 | 0x4b797c | if ((unique, 0x10000272, 1)) goto (ram, 0x4b7994, 1) |  | (ram, 0x4b7994, 1), (unique, 0x10000272, 1) | inferred |
| 62 | 0x4b797c | (unique, 0x1000026e, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x1000026e, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 63 | 0x4b7988 | (register, 0x5160, 4) = float_add((unique, 0x1000026e, 4), (const, 0x40c90fdb, 4)) | (register, 0x5160, 4) | (unique, 0x1000026e, 4), (const, 0x40c90fdb, 4) | inferred |
| 64 | 0x4b79a0 | (unique, 0x10000273, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x10000282, 4)) | (unique, 0x10000273, 1) | (const, 0x40490fdb, 4), (unique, 0x10000282, 4) | inferred |
| 65 | 0x4b79a0 | if ((unique, 0x10000273, 1)) goto (ram, 0x4b79b8, 1) |  | (ram, 0x4b79b8, 1), (unique, 0x10000273, 1) | inferred |
| 66 | 0x4b79a0 | (unique, 0x10000282, 4) = phi((register, 0x5160, 4), (unique, 0x1000026e, 4)) | (unique, 0x10000282, 4) | (register, 0x5160, 4), (unique, 0x1000026e, 4) | inferred |
| 67 | 0x4b79ac | (register, 0x5160, 4) = float_add((unique, 0x10000282, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5160, 4) | (unique, 0x10000282, 4), (const, 0xc0c90fdb, 4) | inferred |
| 68 | 0x4b79b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002ca, 8) | exact |
| 69 | 0x4b79b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 70 | 0x4b79b8 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4b79b8 | (unique, 0x1000015e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4b79b8 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4b79b8 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4b79b8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000014e, 8), (const, 0x68, 8) | inferred |
| 75 | 0x4b79b8 | (unique, 0x100002da, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x68, 8)) | (unique, 0x100002da, 8) | (unique, 0x10000166, 8), (const, 0x68, 8) | inferred |
| 76 | 0x4b79b8 | (unique, 0x100003da, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4b79b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003da, 8), (const, 0x4, 8) | inferred |
| 78 | 0x4b79bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x4b79bc | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4b79bc | (unique, 0x100002ea, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x68, 8)) | (unique, 0x100002ea, 8) | (unique, 0x10000176, 8), (const, 0x68, 8) | inferred |
| 81 | 0x4b79bc | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4b79bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ea, 8), (const, 0x8, 8) | inferred |
| 83 | 0x4b79c8 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 84 | 0x4b79cc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 85 | 0x4b79cc | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 86 | 0x4b79d0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x4b79d0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 88 | 0x4b79d4 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 89 | 0x4b79dc | (unique, 0x2b00, 1) = float_less((const, 0x3e99999a, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x3e99999a, 4), (register, 0x5060, 4) | inferred |
| 90 | 0x4b79dc | if ((unique, 0x2b00, 1)) goto (ram, 0x4b7a04, 1) |  | (ram, 0x4b7a04, 1), (unique, 0x2b00, 1) | inferred |
| 91 | 0x4b79e8 | (register, 0x5080, 4) = float_abs((unique, 0x10000282, 4)) | (register, 0x5080, 4) | (unique, 0x10000282, 4) | inferred |
| 92 | 0x4b79f0 | (unique, 0x2b00, 1) = float_less((const, 0x3f333333, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (const, 0x3f333333, 4), (register, 0x5080, 4) | inferred |
| 93 | 0x4b79f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b7a04, 1) |  | (ram, 0x4b7a04, 1), (unique, 0x2b00, 1) | inferred |
| 94 | 0x4b79f8 | *((register, 0x4028, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x1, 1) | exact |
| 95 | 0x4b79fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002fa, 8) | exact |
| 96 | 0x4b79fc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 97 | 0x4b79fc | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4b79fc | (unique, 0x10000196, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4b79fc | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4b79fc | (unique, 0x100002fa, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4b79fc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000186, 8), (const, 0x68, 8) | inferred |
| 102 | 0x4b79fc | (unique, 0x1000030a, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x68, 8)) | (unique, 0x1000030a, 8) | (unique, 0x1000019e, 8), (const, 0x68, 8) | inferred |
| 103 | 0x4b79fc | (unique, 0x100003fa, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x1000030a, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4b79fc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003fa, 8), (const, 0x4, 8) | inferred |
| 105 | 0x4b7a00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x4b7a00 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4b7a00 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x68, 8)) | (unique, 0x1000031a, 8) | (unique, 0x100001ae, 8), (const, 0x68, 8) | inferred |
| 108 | 0x4b7a00 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x1000031a, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4b7a00 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040a, 8), (const, 0x8, 8) | inferred |
| 110 | 0x4b7a04 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 111 | 0x4b7a04 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 112 | 0x4b7a04 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 113 | 0x4b7a04 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x4b7a18 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x4b7a18 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x4b7a20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x4b7a20 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4b7a20 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4b7a20 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x1000032a, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4b7a20 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041a, 8), (const, 0x18, 8) | inferred |
| 121 | 0x4b7a24 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x4b7a24 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x4b7a28 | (register, 0x5020, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 124 | 0x4b7a2c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 125 | 0x4b7a30 | (register, 0x5060, 4) = float_sub((const, 0x3f666666, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (const, 0x3f666666, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x4b7a38 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 127 | 0x4b7a3c | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f333333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 128 | 0x4b7a3c | if ((unique, 0x4100, 1)) goto (ram, 0x4b7a40, 1) |  | (ram, 0x4b7a40, 1), (unique, 0x4100, 1) | inferred |
| 129 | 0x4b7a3c | (unique, 0x100004ea, 4) = copy((register, 0x5020, 4)) | (unique, 0x100004ea, 4) | (register, 0x5020, 4) | inferred |
| 130 | 0x4b7a3c | (unique, 0x100004ee, 4) = copy((register, 0x5060, 4)) | (unique, 0x100004ee, 4) | (register, 0x5060, 4) | inferred |
| 131 | 0x4b7a40 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4b7a40 | (register, 0x5000, 4) = phi((unique, 0x100004ea, 4), (unique, 0x100004ee, 4)) | (register, 0x5000, 4) | (unique, 0x100004ea, 4), (unique, 0x100004ee, 4) | inferred |
| 133 | 0x4b7a44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 134 | 0x4b7a44 | (unique, 0x3b500, 8) = phi((unique, 0x100004c2, 8), (unique, 0x100004ca, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004c2, 8), (unique, 0x100004ca, 8) | inferred |
| 135 | 0x4b7a44 | (unique, 0x100004c2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004c2, 8) | (unique, 0x23700, 8) | inferred |
| 136 | 0x4b7a44 | (unique, 0x100004ca, 8) = copy((unique, 0x10000506, 8)) | (unique, 0x100004ca, 8) | (unique, 0x10000506, 8) | inferred |
| 137 | 0x4b7a44 | (unique, 0x10000506, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000506, 8) | (unique, 0x23700, 8) | inferred |
| 138 | 0x4b7a48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000042a, 8) | exact |
| 139 | 0x4b7a48 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 140 | 0x4b7a48 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4b7a48 | (unique, 0x100001de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4b7a48 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 143 | 0x4b7a48 | (unique, 0x10000342, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4b7a48 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4b7a48 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000342, 8), (const, 0x4, 8) | inferred |
| 146 | 0x4b7a4c | (unique, 0x1000050e, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f333333, 4)) | (unique, 0x1000050e, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 147 | 0x4b7a4c | (register, 0x51c0, 4) = cast((unique, 0x1000050e, 4)) | (register, 0x51c0, 4) | (unique, 0x1000050e, 4) | inferred |
| 148 | 0x4b7a50 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 149 | 0x4b7a54 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 150 | 0x4b7a58 | (register, 0x5120, 4) = float_neg((register, 0x51c0, 4)) | (register, 0x5120, 4) | (register, 0x51c0, 4) | inferred |
| 151 | 0x4b7a5c | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 152 | 0x4b7a60 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 153 | 0x4b7a64 | (unique, 0x1000027c, 1) = float_less((unique, 0x10000278, 4), (const, 0xc0490fdb, 4)) | (unique, 0x1000027c, 1) | (unique, 0x10000278, 4), (const, 0xc0490fdb, 4) | inferred |
| 154 | 0x4b7a68 | if ((unique, 0x1000027c, 1)) goto (ram, 0x4b7a80, 1) |  | (ram, 0x4b7a80, 1), (unique, 0x1000027c, 1) | inferred |
| 155 | 0x4b7a68 | (unique, 0x10000278, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x10000278, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 156 | 0x4b7a74 | (register, 0x5020, 4) = float_add((unique, 0x10000278, 4), (const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (unique, 0x10000278, 4), (const, 0x40c90fdb, 4) | inferred |
| 157 | 0x4b7a84 | (unique, 0x177b00, 1) = float_lessequal((unique, 0x10000282, 4), (register, 0x5120, 4)) | (unique, 0x177b00, 1) | (unique, 0x10000282, 4), (register, 0x5120, 4) | inferred |
| 158 | 0x4b7a84 | if ((unique, 0x177b00, 1)) goto (ram, 0x4b7a88, 1) |  | (ram, 0x4b7a88, 1), (unique, 0x177b00, 1) | inferred |
| 159 | 0x4b7a84 | (unique, 0x100004f6, 4) = copy((unique, 0x10000282, 4)) | (unique, 0x100004f6, 4) | (unique, 0x10000282, 4) | inferred |
| 160 | 0x4b7a84 | (unique, 0x100004fa, 4) = copy((register, 0x5120, 4)) | (unique, 0x100004fa, 4) | (register, 0x5120, 4) | inferred |
| 161 | 0x4b7a88 | (unique, 0x1000027d, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x10000286, 4)) | (unique, 0x1000027d, 1) | (const, 0x40490fdb, 4), (unique, 0x10000286, 4) | inferred |
| 162 | 0x4b7a88 | if ((unique, 0x1000027d, 1)) goto (ram, 0x4b7aa0, 1) |  | (ram, 0x4b7aa0, 1), (unique, 0x1000027d, 1) | inferred |
| 163 | 0x4b7a88 | (unique, 0x10000286, 4) = phi((register, 0x5020, 4), (unique, 0x10000278, 4), (unique, 0x10000278, 4)) | (unique, 0x10000286, 4) | (register, 0x5020, 4), (unique, 0x10000278, 4), (unique, 0x10000278... | inferred |
| 164 | 0x4b7a88 | (unique, 0x10000076, 4) = phi((unique, 0x100004f2, 4), (unique, 0x100004f6, 4), (unique, 0x100004fa, 4)) | (unique, 0x10000076, 4) | (unique, 0x100004f2, 4), (unique, 0x100004f6, 4), (unique, 0x100004... | inferred |
| 165 | 0x4b7a94 | (register, 0x5020, 4) = float_add((unique, 0x10000286, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5020, 4) | (unique, 0x10000286, 4), (const, 0xc0c90fdb, 4) | inferred |
| 166 | 0x4b7a9c | (unique, 0x100004f2, 4) = copy((unique, 0x10000076, 4)) | (unique, 0x100004f2, 4) | (unique, 0x10000076, 4) | inferred |
| 167 | 0x4b7aa8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000352, 8) | exact |
| 168 | 0x4b7aa8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 169 | 0x4b7aa8 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4b7aa8 | (unique, 0x100001fe, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 171 | 0x4b7aa8 | (unique, 0x10000206, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4b7aa8 | (unique, 0x10000352, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4b7aa8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100001ee, 8), (const, 0x68, 8) | inferred |
| 174 | 0x4b7aa8 | (unique, 0x10000362, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x68, 8)) | (unique, 0x10000362, 8) | (unique, 0x10000206, 8), (const, 0x68, 8) | inferred |
| 175 | 0x4b7aa8 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 176 | 0x4b7aa8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000043a, 8), (const, 0x4, 8) | inferred |
| 177 | 0x4b7aac | (register, 0x5020, 4) = float_abs((unique, 0x10000286, 4)) | (register, 0x5020, 4) | (unique, 0x10000286, 4) | inferred |
| 178 | 0x4b7ac0 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (const, 0xbecccccd, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0xbecccccd, 4) | inferred |
| 179 | 0x4b7ac4 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 180 | 0x4b7ac8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 181 | 0x4b7ac8 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 182 | 0x4b7acc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x4b7acc | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4b7acc | (unique, 0x10000372, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x68, 8)) | (unique, 0x10000372, 8) | (unique, 0x10000216, 8), (const, 0x68, 8) | inferred |
| 185 | 0x4b7acc | (unique, 0x1000044a, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4b7acc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044a, 8), (const, 0x8, 8) | inferred |
| 187 | 0x4b7adc | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 188 | 0x4b7ae4 | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (const, 0x3f4cccce, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3f4cccce, 4) | inferred |
| 189 | 0x4b7ae8 | (register, 0x50c0, 4) = copy((const, 0x3ecccccd, 4)) | (register, 0x50c0, 4) | (const, 0x3ecccccd, 4) | inferred |
| 190 | 0x4b7af0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 191 | 0x4b7af0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 192 | 0x4b7af4 | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 193 | 0x4b7af4 | (register, 0x50a0, 4) = int_zext((register, 0x50a0, 1)) | (register, 0x50a0, 4) | (register, 0x50a0, 1) | inferred |
| 194 | 0x4b7af4 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 195 | 0x4b7af4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000226, 8), (const, 0x40, 8) | inferred |
| 196 | 0x4b7af8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0xbf19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0xbf19999a, 4) | inferred |
| 197 | 0x4b7af8 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 198 | 0x4b7b00 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 199 | 0x4b7b04 | (unique, 0x10000512, 4) = (const, 0x10a, 4)((register, 0x50a0, 4)) | (unique, 0x10000512, 4) | (const, 0x10a, 4), (register, 0x50a0, 4) | inferred |
| 200 | 0x4b7b04 | (register, 0x50a0, 4) = cast((unique, 0x10000512, 4)) | (register, 0x50a0, 4) | (unique, 0x10000512, 4) | inferred |
| 201 | 0x4b7b08 | (unique, 0x4100, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3f4cccce, 4)) | (unique, 0x4100, 1) | (register, 0x5060, 4), (const, 0x3f4cccce, 4) | inferred |
| 202 | 0x4b7b08 | if ((unique, 0x4100, 1)) goto (ram, 0x4b7b0c, 1) |  | (ram, 0x4b7b0c, 1), (unique, 0x4100, 1) | inferred |
| 203 | 0x4b7b08 | (unique, 0x100004e2, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100004e2, 4) | (register, 0x50c0, 4) | inferred |
| 204 | 0x4b7b08 | (unique, 0x100004e6, 4) = copy((register, 0x5040, 4)) | (unique, 0x100004e6, 4) | (register, 0x5040, 4) | inferred |
| 205 | 0x4b7b0c | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (const, 0x42700000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x42700000, 4) | inferred |
| 206 | 0x4b7b0c | (register, 0x5040, 4) = phi((unique, 0x100004e2, 4), (unique, 0x100004e6, 4)) | (register, 0x5040, 4) | (unique, 0x100004e2, 4), (unique, 0x100004e6, 4) | inferred |
| 207 | 0x4b7b10 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 208 | 0x4b7b10 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 209 | 0x4b7b14 | (unique, 0x10000516, 4) = (const, 0xa9, 4)((unique, 0x10000076, 4), (register, 0x51c0, 4)) | (unique, 0x10000516, 4) | (const, 0xa9, 4), (unique, 0x10000076, 4), (register, 0x51c0, 4) | inferred |
| 210 | 0x4b7b14 | (register, 0x5000, 4) = cast((unique, 0x10000516, 4)) | (register, 0x5000, 4) | (unique, 0x10000516, 4) | inferred |
| 211 | 0x4b7b1c | *((register, 0x4020, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 4) | exact |
| 212 | 0x4b7b20 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 213 | 0x4b7b20 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b7b74, 1) |  | (ram, 0x4b7b74, 1), (unique, 0x2b00, 1) | inferred |
| 214 | 0x4b7b28 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x41c80000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x41c80000, 4) | inferred |
| 215 | 0x4b7b2c | if ((register, 0x100, 1)) goto (ram, 0x4b7b40, 1) |  | (ram, 0x4b7b40, 1), (register, 0x100, 1) | inferred |
| 216 | 0x4b7b34 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0x41200000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x41200000, 4) | inferred |
| 217 | 0x4b7b3c | (unique, 0x1000051e, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x1000051e, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 218 | 0x4b7b3c | (register, 0x5020, 4) = cast((unique, 0x1000051e, 4)) | (register, 0x5020, 4) | (unique, 0x1000051e, 4) | inferred |
| 219 | 0x4b7b40 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 220 | 0x4b7b48 | *((register, 0x4018, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4) | exact |
| 221 | 0x4b7b4c | (unique, 0x2b00, 1) = float_less((const, 0x40400000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x40400000, 4), (register, 0x5040, 4) | inferred |
| 222 | 0x4b7b4c | if ((unique, 0x2b00, 1)) goto (ram, 0x4b7b8c, 1) |  | (ram, 0x4b7b8c, 1), (unique, 0x2b00, 1) | inferred |
| 223 | 0x4b7b50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x4b7b50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 225 | 0x4b7b54 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 226 | 0x4b7b58 | if ((register, 0x108, 1)) goto (ram, 0x4b7b8c, 1) |  | (ram, 0x4b7b8c, 1), (register, 0x108, 1) | inferred |
| 227 | 0x4b7b5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000522, 8) | exact |
| 228 | 0x4b7b5c | (unique, 0x1000023e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 229 | 0x4b7b5c | (unique, 0x10000246, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x198, 8)) | (unique, 0x10000246, 8) | (unique, 0x1000023e, 8), (const, 0x198, 8) | inferred |
| 230 | 0x4b7b5c | (unique, 0x1000038a, 8) = ptrsub((unique, 0x10000246, 8), (const, 0xf8, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000246, 8), (const, 0xf8, 8) | inferred |
| 231 | 0x4b7b5c | (unique, 0x1000045a, 8) = ptradd((unique, 0x1000038a, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000045a, 8) | (unique, 0x1000038a, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 232 | 0x4b7b5c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045a, 8), (const, 0x4, 8) | inferred |
| 233 | 0x4b7b5c | (unique, 0x10000522, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000522, 8) | (unique, 0xc000, 8) | inferred |
| 234 | 0x4b7b64 | if ((unique, 0x100000b3, 1)) goto (ram, 0x4b7b8c, 1) |  | (ram, 0x4b7b8c, 1), (unique, 0x100000b3, 1) | inferred |
| 235 | 0x4b7b64 | (unique, 0x100000b3, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x100000b3, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 236 | 0x4b7b6c | *((unique, 0x1000052a, 8)) = (const, 0x41200000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000052a, 8), (const, 0x41200000, 4) | exact |
| 237 | 0x4b7b6c | (unique, 0x10000256, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000256, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 238 | 0x4b7b6c | (unique, 0x1000025e, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x198, 8)) | (unique, 0x1000025e, 8) | (unique, 0x10000256, 8), (const, 0x198, 8) | inferred |
| 239 | 0x4b7b6c | (unique, 0x1000039a, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0xf8, 8)) | (unique, 0x1000039a, 8) | (unique, 0x1000025e, 8), (const, 0xf8, 8) | inferred |
| 240 | 0x4b7b6c | (unique, 0x1000046a, 8) = ptradd((unique, 0x1000039a, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000046a, 8) | (unique, 0x1000039a, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 241 | 0x4b7b6c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046a, 8), (const, 0x4, 8) | inferred |
| 242 | 0x4b7b6c | (unique, 0x1000052a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000052a, 8) | (unique, 0xc000, 8) | inferred |
| 243 | 0x4b7b70 | branch((ram, 0x4b7b8c, 1)) |  | (ram, 0x4b7b8c, 1) | inferred |
| 244 | 0x4b7b78 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0xc1a00000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0xc1a00000, 4) | inferred |
| 245 | 0x4b7b80 | (unique, 0x1000051a, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x1000051a, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 246 | 0x4b7b80 | (register, 0x5020, 4) = cast((unique, 0x1000051a, 4)) | (register, 0x5020, 4) | (unique, 0x1000051a, 4) | inferred |
| 247 | 0x4b7b84 | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 248 | 0x4b7b88 | *((register, 0x4020, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5020, 4) | exact |
| 249 | 0x4b7b8c | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 250 | 0x4b7bb4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x4b7884\n0x4b78e8"]
    BB1["Block 1\n0x4b78f8\n0x4b78f8"]
    BB2["Block 2\n0x4b78ec\n0x4b78f4"]
    BB3["Block 3\n0x4b78fc\n0x4b7908"]
    BB4["Block 4\n0x4b7908\n0x4b7908"]
    BB5["Block 5\n0x4b7908\n0x4b7938"]
    BB6["Block 6\n0x4b793c\n0x4b794c"]
    BB7["Block 7\n0x4b7950\n0x4b7968"]
    BB8["Block 8\n0x4b796c\n0x4b797c"]
    BB9["Block 9\n0x4b797c\n0x4b797c"]
    BB10["Block 10\n0x4b7988\n0x4b7990"]
    BB11["Block 11\n0x4b79a0\n0x4b79a0"]
    BB12["Block 12\n0x4b79ac\n0x4b79b4"]
    BB13["Block 13\n0x4b79b8\n0x4b79dc"]
    BB14["Block 14\n0x4b79e0\n0x4b79f0"]
    BB15["Block 15\n0x4b79f4\n0x4b7a00"]
    BB16["Block 16\n0x4b7a04\n0x4b7a3c"]
    BB17["Block 17\n0x4b7a3c\n0x4b7a3c"]
    BB18["Block 18\n0x4b7a40\n0x4b7a44"]
    BB19["Block 19\n0x4b7a44\n0x4b7a44"]
    BB20["Block 20\n0x4b7a44\n0x4b7a68"]
    BB21["Block 21\n0x4b7a68\n0x4b7a68"]
    BB22["Block 22\n0x4b7a74\n0x4b7a7c"]
    BB23["Block 23\n0x4b7a80\n0x4b7a84"]
    BB24["Block 24\n0x4b7a84\n0x4b7a84"]
    BB25["Block 25\n0x4b7a88\n0x4b7a88"]
    BB26["Block 26\n0x4b7a94\n0x4b7a9c"]
    BB27["Block 27\n0x4b7aa0\n0x4b7b08"]
    BB28["Block 28\n0x4b7b08\n0x4b7b08"]
    BB29["Block 29\n0x4b7b0c\n0x4b7b20"]
    BB30["Block 30\n0x4b7b74\n0x4b7b88"]
    BB31["Block 31\n0x4b7b24\n0x4b7b2c"]
    BB32["Block 32\n0x4b7b30\n0x4b7b3c"]
    BB33["Block 33\n0x4b7b40\n0x4b7b4c"]
    BB34["Block 34\n0x4b7b50\n0x4b7b58"]
    BB35["Block 35\n0x4b7b5c\n0x4b7b64"]
    BB36["Block 36\n0x4b7b68\n0x4b7b70"]
    BB37["Block 37\n0x4b7b8c\n0x4b7bb4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB21
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB25
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB37
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b7884 | 0x4b78e8 | 0 | 2 |
| 1 | 0x4b78f8 | 0x4b78f8 | 1 | 1 |
| 2 | 0x4b78ec | 0x4b78f4 | 1 | 1 |
| 3 | 0x4b78fc | 0x4b7908 | 2 | 2 |
| 4 | 0x4b7908 | 0x4b7908 | 1 | 1 |
| 5 | 0x4b7908 | 0x4b7938 | 2 | 2 |
| 6 | 0x4b793c | 0x4b794c | 1 | 2 |
| 7 | 0x4b7950 | 0x4b7968 | 1 | 1 |
| 8 | 0x4b796c | 0x4b797c | 3 | 1 |
| 9 | 0x4b797c | 0x4b797c | 2 | 2 |
| 10 | 0x4b7988 | 0x4b7990 | 1 | 1 |
| 11 | 0x4b79a0 | 0x4b79a0 | 2 | 2 |
| 12 | 0x4b79ac | 0x4b79b4 | 1 | 1 |
| 13 | 0x4b79b8 | 0x4b79dc | 1 | 2 |
| 14 | 0x4b79e0 | 0x4b79f0 | 1 | 2 |
| 15 | 0x4b79f4 | 0x4b7a00 | 1 | 1 |
| 16 | 0x4b7a04 | 0x4b7a3c | 3 | 2 |
| 17 | 0x4b7a3c | 0x4b7a3c | 1 | 1 |
| 18 | 0x4b7a40 | 0x4b7a44 | 2 | 2 |
| 19 | 0x4b7a44 | 0x4b7a44 | 1 | 1 |
| 20 | 0x4b7a44 | 0x4b7a68 | 2 | 1 |
| 21 | 0x4b7a68 | 0x4b7a68 | 2 | 2 |
| 22 | 0x4b7a74 | 0x4b7a7c | 1 | 1 |
| 23 | 0x4b7a80 | 0x4b7a84 | 1 | 2 |
| 24 | 0x4b7a84 | 0x4b7a84 | 1 | 1 |
| 25 | 0x4b7a88 | 0x4b7a88 | 3 | 2 |
| 26 | 0x4b7a94 | 0x4b7a9c | 1 | 1 |
| 27 | 0x4b7aa0 | 0x4b7b08 | 1 | 2 |
| 28 | 0x4b7b08 | 0x4b7b08 | 1 | 1 |
| 29 | 0x4b7b0c | 0x4b7b20 | 2 | 2 |
| 30 | 0x4b7b74 | 0x4b7b88 | 1 | 1 |
| 31 | 0x4b7b24 | 0x4b7b2c | 1 | 2 |
| 32 | 0x4b7b30 | 0x4b7b3c | 1 | 1 |
| 33 | 0x4b7b40 | 0x4b7b4c | 2 | 2 |
| 34 | 0x4b7b50 | 0x4b7b58 | 1 | 2 |
| 35 | 0x4b7b5c | 0x4b7b64 | 1 | 2 |
| 36 | 0x4b7b68 | 0x4b7b70 | 1 | 1 |
| 37 | 0x4b7b8c | 0x4b7bb4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x4b7884\n0x4b78eb"]
    BB1["Block 1\n0x4b78ec\n0x4b78f7"]
    BB2["Block 2\n0x4b78f8\n0x4b78fb"]
    BB3["Block 3\n0x4b78fc\n0x4b793b"]
    BB4["Block 4\n0x4b793c\n0x4b794f"]
    BB5["Block 5\n0x4b7950\n0x4b796b"]
    BB6["Block 6\n0x4b796c\n0x4b797f"]
    BB7["Block 7\n0x4b7980\n0x4b7987"]
    BB8["Block 8\n0x4b7988\n0x4b7993"]
    BB9["Block 9\n0x4b7994\n0x4b79a3"]
    BB10["Block 10\n0x4b79a4\n0x4b79ab"]
    BB11["Block 11\n0x4b79ac\n0x4b79b7"]
    BB12["Block 12\n0x4b79b8\n0x4b79df"]
    BB13["Block 13\n0x4b79e0\n0x4b79f3"]
    BB14["Block 14\n0x4b79f4\n0x4b7a03"]
    BB15["Block 15\n0x4b7a04\n0x4b7a6b"]
    BB16["Block 16\n0x4b7a6c\n0x4b7a73"]
    BB17["Block 17\n0x4b7a74\n0x4b7a7f"]
    BB18["Block 18\n0x4b7a80\n0x4b7a8b"]
    BB19["Block 19\n0x4b7a8c\n0x4b7a93"]
    BB20["Block 20\n0x4b7a94\n0x4b7a9f"]
    BB21["Block 21\n0x4b7aa0\n0x4b7b23"]
    BB22["Block 22\n0x4b7b24\n0x4b7b2f"]
    BB23["Block 23\n0x4b7b30\n0x4b7b3f"]
    BB24["Block 24\n0x4b7b40\n0x4b7b4f"]
    BB25["Block 25\n0x4b7b50\n0x4b7b5b"]
    BB26["Block 26\n0x4b7b5c\n0x4b7b67"]
    BB27["Block 27\n0x4b7b68\n0x4b7b73"]
    BB28["Block 28\n0x4b7b74\n0x4b7b8b"]
    BB29["Block 29\n0x4b7b8c\n0x4b7bb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b7884 | 0x4b78eb | 26 |
| 1 | 0x4b78ec | 0x4b78f7 | 3 |
| 2 | 0x4b78f8 | 0x4b78fb | 1 |
| 3 | 0x4b78fc | 0x4b793b | 16 |
| 4 | 0x4b793c | 0x4b794f | 5 |
| 5 | 0x4b7950 | 0x4b796b | 7 |
| 6 | 0x4b796c | 0x4b797f | 5 |
| 7 | 0x4b7980 | 0x4b7987 | 2 |
| 8 | 0x4b7988 | 0x4b7993 | 3 |
| 9 | 0x4b7994 | 0x4b79a3 | 4 |
| 10 | 0x4b79a4 | 0x4b79ab | 2 |
| 11 | 0x4b79ac | 0x4b79b7 | 3 |
| 12 | 0x4b79b8 | 0x4b79df | 10 |
| 13 | 0x4b79e0 | 0x4b79f3 | 5 |
| 14 | 0x4b79f4 | 0x4b7a03 | 4 |
| 15 | 0x4b7a04 | 0x4b7a6b | 26 |
| 16 | 0x4b7a6c | 0x4b7a73 | 2 |
| 17 | 0x4b7a74 | 0x4b7a7f | 3 |
| 18 | 0x4b7a80 | 0x4b7a8b | 3 |
| 19 | 0x4b7a8c | 0x4b7a93 | 2 |
| 20 | 0x4b7a94 | 0x4b7a9f | 3 |
| 21 | 0x4b7aa0 | 0x4b7b23 | 33 |
| 22 | 0x4b7b24 | 0x4b7b2f | 3 |
| 23 | 0x4b7b30 | 0x4b7b3f | 4 |
| 24 | 0x4b7b40 | 0x4b7b4f | 4 |
| 25 | 0x4b7b50 | 0x4b7b5b | 3 |
| 26 | 0x4b7b5c | 0x4b7b67 | 3 |
| 27 | 0x4b7b68 | 0x4b7b73 | 3 |
| 28 | 0x4b7b74 | 0x4b7b8b | 6 |
| 29 | 0x4b7b8c | 0x4b7bb7 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 16 | 18 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 29 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TargetY | float |
| parameter | TargetX | float |
| parameter | pGasPedal | float * |
| parameter | pSteerAngle | float * |
| parameter | pHandBrake | bool * |
| parameter | pBrakePedal | float * |
| parameter | pException | CPhysical * |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4028, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x4b2e3c, 8) |
| global_write | addr: (register, 0x4028, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0x1000052a, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SteerAICarWithPhysicsHeadingForTarget["SteerAICarWithPhysicsHeadingForTarget"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> SteerAICarWithPhysicsHeadingForTarget
    SteerPlayerWhilstCruising_caller["SteerPlayerWhilstCruising"]
    SteerPlayerWhilstCruising_caller --> SteerAICarWithPhysicsHeadingForTarget
    SteerAICarParkParallel_caller["SteerAICarParkParallel"]
    SteerAICarParkParallel_caller --> SteerAICarWithPhysicsHeadingForTarget
    SteerAICarWithPhysicsTryingToBlockTarget_caller["SteerAICarWithPhysicsTryingToBlockTarget"]
    SteerAICarWithPhysicsTryingToBlockTarget_caller --> SteerAICarWithPhysicsHeadingForTarget
    SteerAICarWithPhysicsFollowPath_Racing_caller["SteerAICarWithPhysicsFollowPath_Racing"]
    SteerAICarWithPhysicsFollowPath_Racing_caller --> SteerAICarWithPhysicsHeadingForTarget
    SteerAICarParkPerpendicular_caller["SteerAICarParkPerpendicular"]
    SteerAICarParkPerpendicular_caller --> SteerAICarWithPhysicsHeadingForTarget
    SteerAICarWithPhysicsFollowPath_caller["SteerAICarWithPhysicsFollowPath"]
    SteerAICarWithPhysicsFollowPath_caller --> SteerAICarWithPhysicsHeadingForTarget
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAICarWithPhysicsHeadingForTarget -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAICarWithPhysicsHeadingForTarget -->|"call"| GetATanOfXY_callee
    FindAngleToWeaveThroughTraffic_callee["FindAngleToWeaveThroughTraffic"]
    SteerAICarWithPhysicsHeadingForTarget -->|"call"| FindAngleToWeaveThroughTraffic_callee
    None_callee[""]
    SteerAICarWithPhysicsHeadingForTarget -->|"call"| None_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAICarWithPhysicsHeadingForTarget -->|"call"| GetATanOfXY_callee
    None_callee[""]
    SteerAICarWithPhysicsHeadingForTarget -->|"call"| None_callee
    None_callee[""]
    SteerAICarWithPhysicsHeadingForTarget -->|"call"| None_callee
    None_callee[""]
    SteerAICarWithPhysicsHeadingForTarget -->|"call"| None_callee
    None_callee[""]
    SteerAICarWithPhysicsHeadingForTarget -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |
| `SteerPlayerWhilstCruising` | `CCarCtrl` | `0x4bbb14` |
| `SteerAICarParkParallel` | `CCarCtrl` | `0x4bb268` |
| `SteerAICarWithPhysicsTryingToBlockTarget` | `CCarCtrl` | `0x4b7bb8` |
| `SteerAICarWithPhysicsFollowPath_Racing` | `CCarCtrl` | `0x4b8a24` |
| `SteerAICarParkPerpendicular` | `CCarCtrl` | `0x4baf68` |
| `SteerAICarWithPhysicsFollowPath` | `CCarCtrl` | `0x4b7e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b7918` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b7928` | No | Yes | GetATanOfXY |
| `FindAngleToWeaveThroughTraffic` | `CCarCtrl` | `0x4b2e3c` | `0x4b7964` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b7a4c` | No | No |  |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b7a5c` | No | Yes | GetATanOfXY |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4b7b04` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b7b14` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b7b3c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b7b80` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871440` | — | — | INDIRECTION | No | Yes |
| `0x8b2e48` | — | — | DATA | No | Yes |
| `0x4b7c1c` | CCarCtrl::SteerAICarWithPhysicsTryingToBlockTarget | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8e80` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb10c` | CCarCtrl::SteerAICarParkPerpendicular | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb3f4` | CCarCtrl::SteerAICarParkParallel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6b6c` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6c7c` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b75b4` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b71f8` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8a20` | CCarCtrl::SteerAICarWithPhysicsFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc670` | CCarCtrl::SteerPlayerWhilstCruising | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b783c` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CCarCtrl::SteerAICarWithPhysicsHeadingForTarget | CCarCtrl | WRITE | Yes | Yes |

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

