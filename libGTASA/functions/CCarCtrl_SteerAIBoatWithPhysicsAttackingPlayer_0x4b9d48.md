# Function: `SteerAIBoatWithPhysicsAttackingPlayer`

> **Qualified Name:** `CCarCtrl::SteerAIBoatWithPhysicsAttackingPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b9d48` |
| **Signature** | `void SteerAIBoatWithPhysicsAttackingPlayer(CVehicle * pVehicle, float * pSteerAngle, float * pGas, float * pBrake, bool * pHandBrake)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 159 |
| **Body Range** | `0x4b9d48` .. `0x4b9fc3` |

## Function Metadata

**Comment:**

carctrl.cpp:9972
DWARF DIE: 4fdde1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b9d48
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAIBoatWithPhysicsAttackingPlayer(CVehicle * pVehicle, float * pSteerAngle, float * pGas, float * pBrake, bool * pHandBrake)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FindPlayerSpeed @ 0x324050 | (global)
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: FireFixedMachineGuns @ 0x322ea0 | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVector * | CVector
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool * | bool
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:9972
   DWARF DIE: 4fdde1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAIBoatWithPhysicsAttackingPlayer
               (CVehicle *pVehicle,float *pSteerAngle,float *pGas,float *pBrake,bool *pHandBrake)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CVector *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector CVar10;
  CVector CVar11;
  
                    /* Unresolved local var: float BoatDirX@[???]
                       Unresolved local var: float BoatDirY@[???]
                       Unresolved local var: float TargetDist@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: float ThinkAhead@[???]
                       Unresolved local var: float TargetX@[???]
                       Unresolved local var: float TargetY@[???]
                       Unresolved local var: float TargetOrientation@[???]
                       Unresolved local var: float BoatOrientation@[???]
                       Unresolved local var: float AngleDiff@[???]
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: float SpeedDiff@[???]
                       Unresolved local var: float Ratio@[???]
                       Unresolved local var: CVector SpeedVector@[???] */
  CVar10 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = pCVar2;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar8 = CVar10.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
  fVar5 = pCVar4->xy;
  fVar9 = pCVar4->yy;
  fVar6 = CVar10.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar7 = CVar10.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
  fVar7 = SQRT(fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7);
  fVar6 = SQRT(fVar9 * fVar9 + fVar5 * fVar5);
  fVar8 = (float)NEON_fminnm(fVar7 / 20.0,0x40000000);
  if (fVar6 == 0.0) {
    fVar5 = 1.0;
  }
  else {
    fVar5 = fVar5 / fVar6;
    fVar9 = fVar9 / fVar6;
  }
  CVar10 = FindPlayerCoors(-1);
  pCVar3 = FindPlayerSpeed(-1);
  fVar6 = (pCVar3->super_RwV3d).x;
  CVar11 = FindPlayerCoors(-1);
  pCVar3 = FindPlayerSpeed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar4->tx;
  }
  fVar6 = CGeneral::GetATanOfXY
                    ((CVar10.super_RwV3d.x + fVar8 * fVar6 * 60.0) -
                     (pCVar2->m_translate).super_RwV3d.x,
                     (CVar11.super_RwV3d.y + fVar8 * (pCVar3->super_RwV3d).y * 60.0) -
                     (pCVar2->m_translate).super_RwV3d.y);
  fVar5 = CGeneral::GetATanOfXY(fVar5,fVar9);
  for (fVar6 = fVar6 - fVar5; fVar6 < -3.1415927; fVar6 = fVar6 + 6.2831855) {
  }
  for (; 3.1415927 < fVar6; fVar6 = fVar6 + -6.2831855) {
  }
  fVar5 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar8 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar9 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).CruiseSpeed);
  fVar5 = fVar9 + SQRT(fVar8 * fVar8 + fVar5 * fVar5 + 0.0) * -60.0;
  if (fVar5 <= 0.0) {
    if (-5.0 <= fVar5) {
      fVar5 = -0.1;
    }
    else {
      fVar5 = -0.2;
    }
  }
  else if (fVar5 / fVar9 <= 0.25) {
    fVar5 = (0.25 - fVar5 / fVar9) * -4.0 + 1.0;
  }
  else {
    fVar5 = 1.0;
  }
  *pGas = fVar5;
  *pBrake = 0.0;
  *pSteerAngle = fVar6;
  *pHandBrake = false;
  if ((((pVehicle->super_CPhysical).super_CEntity.m_nModelIndex == 0x1ae) && (fVar7 < 40.0)) &&
     (fVar6 < 0.15)) {
    CVehicle::FireFixedMachineGuns(pVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b9d84` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4b9d84` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4b9d84` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4b9d84` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4b9d88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4b9d88` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4b9d88` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4b9d88` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b9d88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b9d8c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4b9d8c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4b9d8c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4b9d8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000290, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4b9d94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4b9d98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4b9d9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4b9d9c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000320, 8), (unique, 0x10000328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4b9d9c` | **COPY** | `(unique, 0x10000320, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x4b9d9c` | **COPY** | `(unique, 0x10000328, 8)` | `(unique, 0x10000330, 8)` | Direct copy/assignment of a value |
| 19 | `0x4b9d9c` | **CAST** | `(unique, 0x10000330, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x4b9da0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8)` | Load value from memory address |
| 21 | `0x4b9da0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x4b9da0` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4b9da0` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4b9da0` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4b9da0` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4b9da0` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4b9da0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4b9da4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x4b9da4` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4b9da4` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4b9da4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000200, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4b9da8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 33 | `0x4b9dac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 34 | `0x4b9dac` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 35 | `0x4b9dac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b9dac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4b9db0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 38 | `0x4b9db4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 39 | `0x4b9db8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 40 | `0x4b9dbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 41 | `0x4b9dbc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x4b9dc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 43 | `0x4b9dc0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x4b9dc4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 45 | `0x4b9dc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 46 | `0x4b9dc8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x4b9dcc` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 48 | `0x4b9dd4` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 49 | `0x4b9dd8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 50 | `0x4b9ddc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 51 | `0x4b9de0` | **CALLOTHER** | `(unique, 0x10000338, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x40000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 52 | `0x4b9de0` | **CAST** | `(register, 0x5180, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| 53 | `0x4b9de4` | **CBRANCH** | `` | `(ram, 0x4b9df4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4b9de8` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 55 | `0x4b9dec` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point division |
| 56 | `0x4b9df0` | **BRANCH** | `` | `(ram, 0x4b9df8, 1)` | Unconditional jump to target address |
| 57 | `0x4b9df4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 58 | `0x4b9df8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4b9df8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4b9dfc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 61 | `0x4b9dfc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x4b9e08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 63 | `0x4b9e0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000210, 8)` | Load value from memory address |
| 64 | `0x4b9e0c` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4b9e0c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4b9e1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 67 | `0x4b9e20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 68 | `0x4b9e20` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x4b9e24` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 70 | `0x4b9e24` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x4b9e30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 72 | `0x4b9e34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x4b9e34` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4b9e34` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4b9e34` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4b9e34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4b9e38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x4b9e38` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4b9e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000142, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4b9e3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4b9e40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x4b9e44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4b9e44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000310, 8), (unique, 0x10000318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4b9e44` | **COPY** | `(unique, 0x10000310, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 85 | `0x4b9e44` | **COPY** | `(unique, 0x10000318, 8)` | `(unique, 0x1000033c, 8)` | Direct copy/assignment of a value |
| 86 | `0x4b9e44` | **CAST** | `(unique, 0x1000033c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 87 | `0x4b9e48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8)` | Load value from memory address |
| 88 | `0x4b9e48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 89 | `0x4b9e48` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4b9e48` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4b9e48` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4b9e48` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4b9e48` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4b9e48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000238, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4b9e4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 96 | `0x4b9e50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 97 | `0x4b9e50` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x4b9e54` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 99 | `0x4b9e58` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 100 | `0x4b9e5c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 101 | `0x4b9e6c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5120, 4), (register, 0x5100, 4)` | Direct function call |
| 102 | `0x4b9e78` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 103 | `0x4b9e7c` | **FLOAT_LESS** | `(unique, 0x100001be, 1)` | `(unique, 0x100001ba, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 104 | `0x4b9e80` | **CBRANCH** | `` | `(ram, 0x4b9e98, 1), (unique, 0x100001be, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4b9e80` | **MULTIEQUAL** | `(unique, 0x100001ba, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4b9e8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100001ba, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 107 | `0x4b9ea4` | **FLOAT_LESS** | `(unique, 0x100001bf, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100001c4, 4)` | Floating-point less-than |
| 108 | `0x4b9ea4` | **CBRANCH** | `` | `(ram, 0x4b9ebc, 1), (unique, 0x100001bf, 1)` | Conditional branch based on boolean condition |
| 109 | `0x4b9ea4` | **MULTIEQUAL** | `(unique, 0x100001c4, 4)` | `(register, 0x5000, 4), (unique, 0x100001ba, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4b9eb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100001c4, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 111 | `0x4b9ebc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000248, 8)` | Load value from memory address |
| 112 | `0x4b9ebc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 113 | `0x4b9ebc` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4b9ebc` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4b9ebc` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4b9ebc` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4b9ebc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000172, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4b9ebc` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x1000018a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4b9ebc` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4b9ebc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4b9ec0` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x4b9ec0` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x4b9ec0` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4b9ec0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019a, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4b9ecc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 126 | `0x4b9ed4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 127 | `0x4b9ed4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 128 | `0x4b9ed8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 129 | `0x4b9edc` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 130 | `0x4b9ee0` | **CALLOTHER** | `(unique, 0x10000344, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 131 | `0x4b9ee0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000344, 4)` | Type cast without changing bit representation |
| 132 | `0x4b9ee4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xc2700000, 4)` | Floating-point multiplication |
| 133 | `0x4b9ee4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 134 | `0x4b9eec` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 135 | `0x4b9eec` | **CBRANCH** | `` | `(ram, 0x4b9f08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x4b9ef0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 137 | `0x4b9efc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point less-than-or-equal |
| 138 | `0x4b9efc` | **CBRANCH** | `` | `(ram, 0x4b9f20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x4b9f00` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 140 | `0x4b9f04` | **BRANCH** | `` | `(ram, 0x4b9f3c, 1)` | Unconditional jump to target address |
| 141 | `0x4b9f0c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0a00000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 142 | `0x4b9f10` | **CBRANCH** | `` | `(ram, 0x4b9f34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 143 | `0x4b9f18` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| 144 | `0x4b9f1c` | **BRANCH** | `` | `(ram, 0x4b9f3c, 1)` | Unconditional jump to target address |
| 145 | `0x4b9f20` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3e800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 146 | `0x4b9f2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 147 | `0x4b9f2c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 148 | `0x4b9f30` | **BRANCH** | `` | `(ram, 0x4b9f3c, 1)` | Unconditional jump to target address |
| 149 | `0x4b9f38` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 150 | `0x4b9f3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4)` | Store value to memory address |
| 151 | `0x4b9f3c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4b9f40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 153 | `0x4b9f44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100001c4, 4)` | Store value to memory address |
| 154 | `0x4b9f48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1)` | Store value to memory address |
| 155 | `0x4b9f4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 156 | `0x4b9f4c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4b9f4c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4b9f4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000270, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4b9f50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1ae, 2)` | Integer equality comparison (==) |
| 160 | `0x4b9f54` | **CBRANCH** | `` | `(ram, 0x4b9fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x4b9f60` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x42200000, 4)` | Floating-point less-than |
| 162 | `0x4b9f64` | **CBRANCH** | `` | `(ram, 0x4b9fa0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 163 | `0x4b9f70` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x100001c4, 4), (const, 0x3e19999a, 4)` | Floating-point less-than |
| 164 | `0x4b9f74` | **CBRANCH** | `` | `(ram, 0x4b9fa0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 165 | `0x4b9f9c` | **CALL** | `` | `(ram, 0x322ea0, 8), (register, 0x4000, 8)` | Direct function call |
| 166 | `0x4b9f9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 167 | `0x4b9fc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| FLOAT_EQUAL | Floating-point equality comparison |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | ? | — | 54 | 2123 | 2069 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 234 | 2129 | 1895 |
| fVar5 | (register, 0x5000, 4) | ? | — | 112 | 184 | 72 |
| fVar5 | (register, 0x5000, 4) | ? | — | 303 | 311 | 8 |
| fVar5 | (register, 0x5020, 4) | ? | — | 407 | 442 | 35 |
| fVar5 | (register, 0x5020, 4) | ? | — | 456 | 1933 | 1477 |
| fVar5 | (register, 0x5020, 4) | ? | — | 505 | 1928 | 1423 |
| fVar5 | (register, 0x5020, 4) | ? | — | 1297 | 1928 | 631 |
| fVar5 | (register, 0x5020, 4) | ? | — | 713 | 1928 | 1215 |
| fVar5 | (register, 0x5020, 4) | ? | — | 736 | 1928 | 1192 |
| fVar5 | (register, 0x5020, 4) | ? | — | 744 | 1928 | 1184 |
| fVar5 | (register, 0x5120, 4) | ? | — | 303 | 1829 | 1526 |
| fVar5 | (register, 0x5120, 4) | ? | — | 184 | 1829 | 1645 |
| fVar5 | (register, 0x5120, 4) | ? | — | 1620 | 1829 | 209 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2185 | 2190 | 5 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 826 | 2131 | 1305 |
| pCVar2 | (unique, 0x10000310, 8) | ? | — | 826 | 2188 | 1362 |
| pCVar2 | (unique, 0x10000318, 8) | ? | — | 826 | 2189 | 1363 |
| pSteerAngle | (register, 0x4008, 8) | ? | — | 510 | 510 | 0 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 203 | 2124 | 1921 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 232 | 2127 | 1895 |
| pVehicle | (register, 0x4000, 8) | ? | — | 633 | 2140 | 1507 |
| fVar8 | (register, 0x5040, 4) | ? | — | 413 | 431 | 18 |
| fVar8 | (register, 0x5060, 4) | ? | — | 106 | 138 | 32 |
| fVar8 | (register, 0x5180, 4) | ? | — | 218 | 2193 | 1975 |
| pBrake | (register, 0x4018, 8) | ? | — | 508 | 508 | 0 |
| fVar9 | (register, 0x5040, 4) | ? | — | 456 | 2195 | 1739 |
| fVar9 | (register, 0x5100, 4) | ? | — | 303 | 1828 | 1525 |
| fVar9 | (register, 0x5100, 4) | ? | — | 189 | 1828 | 1639 |
| fVar9 | (register, 0x5100, 4) | ? | — | 118 | 1828 | 1710 |
| pGas | (register, 0x4010, 8) | ? | — | 505 | 505 | 0 |
| fVar6 | (unique, 0x100001ba, 4) | ? | — | 337 | 2146 | 1809 |
| fVar6 | (unique, 0x100001c4, 4) | ? | — | 376 | 2146 | 1770 |
| fVar6 | (register, 0x5000, 4) | ? | — | 205 | 218 | 13 |
| fVar6 | (register, 0x5000, 4) | ? | — | 385 | 2146 | 1761 |
| fVar6 | (register, 0x5000, 4) | ? | — | 311 | 2142 | 1831 |
| fVar6 | (register, 0x5000, 4) | ? | — | 337 | 2142 | 1805 |
| fVar6 | (register, 0x5000, 4) | ? | — | 292 | 311 | 19 |
| fVar6 | (register, 0x5020, 4) | ? | — | 123 | 128 | 5 |
| fVar6 | (register, 0x5020, 4) | ? | — | 159 | 1818 | 1659 |
| fVar7 | (register, 0x5040, 4) | ? | — | 133 | 140 | 7 |
| fVar7 | (register, 0x5160, 4) | ? | — | 149 | 1945 | 1796 |
| pHandBrake | (register, 0x4020, 8) | ? | — | 514 | 514 | 0 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 52 | 773 | 721 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 197 | 777 | 580 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 226 | 780 | 554 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 827 | 2120 | 1293 |
| pCVar1 | (unique, 0x10000320, 8) | ? | — | 827 | 2190 | 1363 |
| pCVar1 | (unique, 0x10000328, 8) | ? | — | 827 | 2191 | 1364 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSteerAngle | float * | 1 |
| pVehicle | CVehicle * | 1 |
| pBrake | float * | 1 |
| pGas | float * | 1 |
| pHandBrake | bool * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5020, 4) | 0x4b9f3c | STORE@0x4b9f3c |
| fVar5 | (register, 0x5120, 4) | 0x4b9df8 | CALL@0x4b9e6c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b9e44 | PTRSUB@0x4b9e48, PTRSUB@0x4b9e48 |
| fVar9 | (register, 0x5100, 4) | 0x4b9df8 | CALL@0x4b9e6c |
| fVar6 | (unique, 0x100001ba, 4) | 0x4b9e80 | FLOAT_LESS@0x4b9e7c, FLOAT_ADD@0x4b9e8c, MULTIEQUAL@0x4b9ea4 |
| fVar6 | (unique, 0x100001c4, 4) | 0x4b9ea4 | FLOAT_LESS@0x4b9ea4, FLOAT_ADD@0x4b9eb0, STORE@0x4b9f44, FLOAT_LESS@0x4b9f70 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b9d9c | PTRSUB@0x4b9da0, PTRSUB@0x4b9da0, PTRSUB@0x4b9da4 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 132

## Decompiler AST

Nodes: 361 | Edges: 360

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b9d48 | — |
| block_1 | BlockNode | B1 | 0x4b9d9c | — |
| block_2 | BlockNode | B2 | 0x4b9d9c | — |
| block_3 | BlockNode | B3 | 0x4b9df4 | — |
| block_4 | BlockNode | B4 | 0x4b9de8 | — |
| block_5 | BlockNode | B5 | 0x4b9df8 | — |
| block_6 | BlockNode | B6 | 0x4b9e44 | — |
| block_7 | BlockNode | B7 | 0x4b9e44 | — |
| block_8 | BlockNode | B8 | 0x4b9e80 | — |
| block_9 | BlockNode | B9 | 0x4b9e8c | — |
| block_10 | BlockNode | B10 | 0x4b9ea4 | — |
| block_11 | BlockNode | B11 | 0x4b9eb0 | — |
| block_12 | BlockNode | B12 | 0x4b9ebc | — |
| block_13 | BlockNode | B13 | 0x4b9f08 | — |
| block_14 | BlockNode | B14 | 0x4b9f34 | — |
| block_15 | BlockNode | B15 | 0x4b9f14 | — |
| block_16 | BlockNode | B16 | 0x4b9ef0 | — |
| block_17 | BlockNode | B17 | 0x4b9f20 | — |
| block_18 | BlockNode | B18 | 0x4b9f00 | — |
| block_19 | BlockNode | B19 | 0x4b9f3c | — |
| block_20 | BlockNode | B20 | 0x4b9f58 | — |
| block_21 | BlockNode | B21 | 0x4b9f68 | — |
| block_22 | BlockNode | B22 | 0x4b9f78 | — |
| block_23 | BlockNode | B23 | 0x4b9fa0 | — |
| stmt_0 | StmtNode | call | 0x4b9d84 | 0 |
| expr_1 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b9d84 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b9d84 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b9d84 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x4b9d88 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b9d88 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b9d88 | 6 |
| expr_13 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b9d88 | 7 |
| expr_15 | ExprNode | (unique, 0x10000280, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b9d88 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000280, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b9d8c | 9 |
| expr_19 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b9d8c | 10 |
| expr_21 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b9d8c | 11 |
| expr_23 | ExprNode | (unique, 0x10000290, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b9d8c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000290, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b9d94 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b9d98 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4b9d9c | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b9d9c | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000320, 8), (unique, 0x10000328, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b9d9c | 17 |
| expr_35 | ExprNode | (unique, 0x10000320, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b9d9c | 18 |
| expr_37 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000330, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b9d9c | 19 |
| expr_39 | ExprNode | (unique, 0x10000330, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4b9da0 | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002a0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4b9da0 | 21 |
| expr_43 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b9da0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b9da0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b9da0 | 24 |
| expr_49 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b9da0 | 25 |
| expr_51 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b9da0 | 26 |
| expr_53 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b9da0 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001f0, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4b9da4 | 28 |
| expr_57 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b9da4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b9da4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000200, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b9da4 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000200, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b9da8 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_66 | StmtNode | load | 0x4b9dac | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4b9dac | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b9dac | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b9dac | 36 |
| expr_73 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b9db0 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b9db4 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b9db8 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b9dbc | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b9dbc | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b9dc0 | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b9dc0 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b9dc4 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b9dc8 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b9dc8 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b9dcc | 47 |
| expr_95 | ExprNode | (register, 0x5160, 4) (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b9dd4 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b9dd8 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (const, 0x41a00000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b9ddc | 50 |
| expr_101 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | call | 0x4b9de0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000338, 4) (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x40... | — | — |
| stmt_104 | StmtNode | assignment | 0x4b9de0 | 52 |
| expr_105 | ExprNode | (register, 0x5180, 4) (unique, 0x10000338, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4b9de4 | 53 |
| expr_107 | ExprNode | None (ram, 0x4b9df4, 1), (register, 0x101, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b9de8 | 54 |
| expr_109 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b9dec | 55 |
| expr_111 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4b9df0 | 56 |
| expr_113 | ExprNode | None (ram, 0x4b9df8, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b9df4 | 57 |
| expr_115 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b9df8 | 58 |
| expr_117 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b9df8 | 59 |
| expr_119 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_120 | StmtNode | call | 0x4b9dfc | 60 |
| expr_121 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b9dfc | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | call | 0x4b9e08 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x324050, 8), (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | load | 0x4b9e0c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000210, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b9e0c | 64 |
| expr_129 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b9e0c | 65 |
| expr_131 | ExprNode | (unique, 0x10000210, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b9e1c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b9e20 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b9e20 | 68 |
| expr_137 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | call | 0x4b9e24 | 69 |
| expr_139 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b9e24 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | call | 0x4b9e30 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x324050, 8), (const, 0xffffffff, 4) | — | — |
| stmt_144 | StmtNode | load | 0x4b9e34 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b9e34 | 73 |
| expr_147 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b9e34 | 74 |
| expr_149 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b9e34 | 75 |
| expr_151 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b9e34 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b8, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4b9e38 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b9e38 | 78 |
| expr_157 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b9e38 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000142, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b9e3c | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b9e40 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x4b9e44 | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b9e44 | 83 |
| expr_167 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000310, 8), (unique, 0x10000318, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b9e44 | 84 |
| expr_169 | ExprNode | (unique, 0x10000310, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b9e44 | 85 |
| expr_171 | ExprNode | (unique, 0x10000318, 8) (unique, 0x1000033c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b9e44 | 86 |
| expr_173 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4b9e48 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002c8, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4b9e48 | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b9e48 | 89 |
| expr_179 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b9e48 | 90 |
| expr_181 | ExprNode | (unique, 0x10000162, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b9e48 | 91 |
| expr_183 | ExprNode | (unique, 0x10000230, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b9e48 | 92 |
| expr_185 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b9e48 | 93 |
| expr_187 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b9e48 | 94 |
| expr_189 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000238, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b9e4c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b9e50 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b9e50 | 97 |
| expr_195 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b9e54 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b9e58 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_200 | StmtNode | call | 0x4b9e5c | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_202 | StmtNode | call | 0x4b9e6c | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5120, 4), (register, 0... | — | — |
| stmt_204 | StmtNode | assignment | 0x4b9e78 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b9e7c | 103 |
| expr_207 | ExprNode | (unique, 0x100001be, 1) (unique, 0x100001ba, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x4b9e80 | 104 |
| expr_209 | ExprNode | None (ram, 0x4b9e98, 1), (unique, 0x100001be, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b9e80 | 105 |
| expr_211 | ExprNode | (unique, 0x100001ba, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b9e8c | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (unique, 0x100001ba, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b9ea4 | 107 |
| expr_215 | ExprNode | (unique, 0x100001bf, 1) (const, 0x40490fdb, 4), (unique, 0x100001c4, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x4b9ea4 | 108 |
| expr_217 | ExprNode | None (ram, 0x4b9ebc, 1), (unique, 0x100001bf, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b9ea4 | 109 |
| expr_219 | ExprNode | (unique, 0x100001c4, 4) (register, 0x5000, 4), (unique, 0x100001ba, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b9eb0 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (unique, 0x100001c4, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_222 | StmtNode | load | 0x4b9ebc | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000248, 8) | — | — |
| stmt_224 | StmtNode | load | 0x4b9ebc | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b9ebc | 113 |
| expr_227 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b9ebc | 114 |
| expr_229 | ExprNode | (unique, 0x10000182, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b9ebc | 115 |
| expr_231 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4b9ebc | 116 |
| expr_233 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b9ebc | 117 |
| expr_235 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000172, 8), (const, 0x68, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b9ebc | 118 |
| expr_237 | ExprNode | (unique, 0x10000258, 8) (unique, 0x1000018a, 8), (const, 0x68, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b9ebc | 119 |
| expr_239 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b9ebc | 120 |
| expr_241 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002d8, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | load | 0x4b9ec0 | 121 |
| expr_243 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4b9ec0 | 122 |
| expr_245 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b9ec0 | 123 |
| expr_247 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4b9ec0 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019a, 8), (const, 0x40, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b9ecc | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4b9ed4 | 126 |
| expr_253 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4b9ed4 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4b9ed8 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4b9edc | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | call | 0x4b9ee0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000344, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4b9ee0 | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (unique, 0x10000344, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4b9ee4 | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0xc2700000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b9ee4 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4b9eec | 134 |
| expr_269 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x4b9eec | 135 |
| expr_271 | ExprNode | None (ram, 0x4b9f08, 1), (unique, 0x2b00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b9ef0 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4b9efc | 137 |
| expr_275 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x3e800000, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x4b9efc | 138 |
| expr_277 | ExprNode | None (ram, 0x4b9f20, 1), (unique, 0x2b00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4b9f00 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x4b9f04 | 140 |
| expr_281 | ExprNode | None (ram, 0x4b9f3c, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4b9f0c | 141 |
| expr_283 | ExprNode | (register, 0x100, 1) (const, 0xc0a00000, 4), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x4b9f10 | 142 |
| expr_285 | ExprNode | None (ram, 0x4b9f34, 1), (register, 0x100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4b9f18 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (const, 0xbe4ccccd, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x4b9f1c | 144 |
| expr_289 | ExprNode | None (ram, 0x4b9f3c, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4b9f20 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (const, 0x3e800000, 4), (register, 0x5020, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4b9f2c | 146 |
| expr_293 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0xc0800000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4b9f2c | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x4b9f30 | 148 |
| expr_297 | ExprNode | None (ram, 0x4b9f3c, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4b9f38 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (const, 0xbdcccccd, 4) | — | — |
| stmt_300 | StmtNode | store | 0x4b9f3c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4b9f3c | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_304 | StmtNode | store | 0x4b9f40 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | store | 0x4b9f44 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100001c4, 4) | — | — |
| stmt_308 | StmtNode | store | 0x4b9f48 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | load | 0x4b9f4c | 155 |
| expr_311 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4b9f4c | 156 |
| expr_313 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b9f4c | 157 |
| expr_315 | ExprNode | (unique, 0x10000270, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4b9f4c | 158 |
| expr_317 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000270, 8), (const, 0x32, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4b9f50 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1ae, 2) | — | — |
| stmt_320 | StmtNode | branch | 0x4b9f54 | 160 |
| expr_321 | ExprNode | None (ram, 0x4b9fa0, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x4b9f60 | 161 |
| expr_323 | ExprNode | (register, 0x100, 1) (register, 0x5160, 4), (const, 0x42200000, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x4b9f64 | 162 |
| expr_325 | ExprNode | None (ram, 0x4b9fa0, 1), (register, 0x100, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4b9f70 | 163 |
| expr_327 | ExprNode | (register, 0x100, 1) (unique, 0x100001c4, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x4b9f74 | 164 |
| expr_329 | ExprNode | None (ram, 0x4b9fa0, 1), (register, 0x100, 1) | — | — |
| stmt_330 | StmtNode | call | 0x4b9f9c | 165 |
| expr_331 | ExprNode | None (ram, 0x322ea0, 8), (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | return | 0x4b9f9c | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | return | 0x4b9fc0 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b9d84 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4b9d84 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x4b9d84 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x4b9d84 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x4b9d88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4b9d88 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4b9d88 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4b9d88 | (unique, 0x10000280, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4b9d88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8), (const, 0x18, 8) | inferred |
| 9 | 0x4b9d8c | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4b9d8c | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4b9d8c | (unique, 0x10000290, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4b9d8c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000290, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4b9d94 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 14 | 0x4b9d98 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4b9d9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4b9d9c | (unique, 0x3b500, 8) = phi((unique, 0x10000320, 8), (unique, 0x10000328, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000320, 8), (unique, 0x10000328, 8) | inferred |
| 17 | 0x4b9d9c | (unique, 0x10000320, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000320, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x4b9d9c | (unique, 0x10000328, 8) = copy((unique, 0x10000330, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000330, 8) | inferred |
| 19 | 0x4b9d9c | (unique, 0x10000330, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000330, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x4b9da0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002a0, 8) | exact |
| 21 | 0x4b9da0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x4b9da0 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4b9da0 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4b9da0 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4b9da0 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4b9da0 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4b9da0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001f0, 8), (const, 0x4, 8) | inferred |
| 28 | 0x4b9da4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x4b9da4 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4b9da4 | (unique, 0x10000200, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4b9da4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000200, 8), (const, 0x8, 8) | inferred |
| 32 | 0x4b9da8 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 33 | 0x4b9dac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 34 | 0x4b9dac | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 35 | 0x4b9dac | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 36 | 0x4b9dac | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 37 | 0x4b9db0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 38 | 0x4b9db4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x4b9db8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 40 | 0x4b9dbc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 41 | 0x4b9dbc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x4b9dc0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x4b9dc0 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x4b9dc4 | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 45 | 0x4b9dc8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x4b9dc8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x4b9dcc | (register, 0x5160, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5160, 4) | (register, 0x5040, 4) | inferred |
| 48 | 0x4b9dd4 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 49 | 0x4b9dd8 | (register, 0x5040, 4) = float_div((register, 0x5160, 4), (const, 0x41a00000, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (const, 0x41a00000, 4) | inferred |
| 50 | 0x4b9ddc | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 51 | 0x4b9de0 | (unique, 0x10000338, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x40000000, 4)) | (unique, 0x10000338, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x40000000, 4) | inferred |
| 52 | 0x4b9de0 | (register, 0x5180, 4) = cast((unique, 0x10000338, 4)) | (register, 0x5180, 4) | (unique, 0x10000338, 4) | inferred |
| 53 | 0x4b9de4 | if ((register, 0x101, 1)) goto (ram, 0x4b9df4, 1) |  | (ram, 0x4b9df4, 1), (register, 0x101, 1) | inferred |
| 54 | 0x4b9de8 | (register, 0x5120, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x4b9dec | (register, 0x5100, 4) = float_div((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x4b9df0 | branch((ram, 0x4b9df8, 1)) |  | (ram, 0x4b9df8, 1) | inferred |
| 57 | 0x4b9df4 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 58 | 0x4b9df8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 59 | 0x4b9df8 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 60 | 0x4b9dfc | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 61 | 0x4b9dfc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 62 | 0x4b9e08 | (register, 0x4000, 8) = (ram, 0x324050, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x324050, 8), (const, 0xffffffff, 4) | inferred |
| 63 | 0x4b9e0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000210, 8) | exact |
| 64 | 0x4b9e0c | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4b9e0c | (unique, 0x10000210, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4b9e1c | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x4b9e20 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x42700000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 68 | 0x4b9e20 | (register, 0x51c0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x4b9e24 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 70 | 0x4b9e24 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 71 | 0x4b9e30 | (register, 0x4000, 8) = (ram, 0x324050, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x324050, 8), (const, 0xffffffff, 4) | inferred |
| 72 | 0x4b9e34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x4b9e34 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4b9e34 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4b9e34 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4b9e34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b8, 8), (const, 0x18, 8) | inferred |
| 77 | 0x4b9e38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x4b9e38 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4b9e38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000142, 8), (const, 0x4, 8) | inferred |
| 80 | 0x4b9e3c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 81 | 0x4b9e40 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4b9e44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 83 | 0x4b9e44 | (unique, 0x3b500, 8) = phi((unique, 0x10000310, 8), (unique, 0x10000318, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000310, 8), (unique, 0x10000318, 8) | inferred |
| 84 | 0x4b9e44 | (unique, 0x10000310, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000310, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x4b9e44 | (unique, 0x10000318, 8) = copy((unique, 0x1000033c, 8)) | (unique, 0x10000318, 8) | (unique, 0x1000033c, 8) | inferred |
| 86 | 0x4b9e44 | (unique, 0x1000033c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000033c, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x4b9e48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002c8, 8) | exact |
| 88 | 0x4b9e48 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 89 | 0x4b9e48 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4b9e48 | (unique, 0x10000162, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4b9e48 | (unique, 0x10000230, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4b9e48 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4b9e48 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4b9e48 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000238, 8), (const, 0x4, 8) | inferred |
| 95 | 0x4b9e4c | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x4b9e50 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x42700000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 97 | 0x4b9e50 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x4b9e54 | (register, 0x5000, 4) = float_sub((register, 0x51c0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x4b9e58 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 100 | 0x4b9e5c | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 101 | 0x4b9e6c | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5120, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 102 | 0x4b9e78 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x4b9e7c | (unique, 0x100001be, 1) = float_less((unique, 0x100001ba, 4), (const, 0xc0490fdb, 4)) | (unique, 0x100001be, 1) | (unique, 0x100001ba, 4), (const, 0xc0490fdb, 4) | inferred |
| 104 | 0x4b9e80 | if ((unique, 0x100001be, 1)) goto (ram, 0x4b9e98, 1) |  | (ram, 0x4b9e98, 1), (unique, 0x100001be, 1) | inferred |
| 105 | 0x4b9e80 | (unique, 0x100001ba, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x100001ba, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x4b9e8c | (register, 0x5000, 4) = float_add((unique, 0x100001ba, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x100001ba, 4), (const, 0x40c90fdb, 4) | inferred |
| 107 | 0x4b9ea4 | (unique, 0x100001bf, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x100001c4, 4)) | (unique, 0x100001bf, 1) | (const, 0x40490fdb, 4), (unique, 0x100001c4, 4) | inferred |
| 108 | 0x4b9ea4 | if ((unique, 0x100001bf, 1)) goto (ram, 0x4b9ebc, 1) |  | (ram, 0x4b9ebc, 1), (unique, 0x100001bf, 1) | inferred |
| 109 | 0x4b9ea4 | (unique, 0x100001c4, 4) = phi((register, 0x5000, 4), (unique, 0x100001ba, 4)) | (unique, 0x100001c4, 4) | (register, 0x5000, 4), (unique, 0x100001ba, 4) | inferred |
| 110 | 0x4b9eb0 | (register, 0x5000, 4) = float_add((unique, 0x100001c4, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x100001c4, 4), (const, 0xc0c90fdb, 4) | inferred |
| 111 | 0x4b9ebc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000248, 8) | exact |
| 112 | 0x4b9ebc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 113 | 0x4b9ebc | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4b9ebc | (unique, 0x10000182, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 115 | 0x4b9ebc | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4b9ebc | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4b9ebc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000172, 8), (const, 0x68, 8) | inferred |
| 118 | 0x4b9ebc | (unique, 0x10000258, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x68, 8)) | (unique, 0x10000258, 8) | (unique, 0x1000018a, 8), (const, 0x68, 8) | inferred |
| 119 | 0x4b9ebc | (unique, 0x100002d8, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4b9ebc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d8, 8), (const, 0x4, 8) | inferred |
| 121 | 0x4b9ec0 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x4b9ec0 | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 123 | 0x4b9ec0 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 124 | 0x4b9ec0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019a, 8), (const, 0x40, 8) | inferred |
| 125 | 0x4b9ecc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 126 | 0x4b9ed4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 127 | 0x4b9ed4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 128 | 0x4b9ed8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 129 | 0x4b9edc | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 130 | 0x4b9ee0 | (unique, 0x10000344, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x10000344, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 131 | 0x4b9ee0 | (register, 0x5040, 4) = cast((unique, 0x10000344, 4)) | (register, 0x5040, 4) | (unique, 0x10000344, 4) | inferred |
| 132 | 0x4b9ee4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xc2700000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xc2700000, 4) | inferred |
| 133 | 0x4b9ee4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 134 | 0x4b9eec | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 135 | 0x4b9eec | if ((unique, 0x2b00, 1)) goto (ram, 0x4b9f08, 1) |  | (ram, 0x4b9f08, 1), (unique, 0x2b00, 1) | inferred |
| 136 | 0x4b9ef0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 137 | 0x4b9efc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3e800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 138 | 0x4b9efc | if ((unique, 0x2b00, 1)) goto (ram, 0x4b9f20, 1) |  | (ram, 0x4b9f20, 1), (unique, 0x2b00, 1) | inferred |
| 139 | 0x4b9f00 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 140 | 0x4b9f04 | branch((ram, 0x4b9f3c, 1)) |  | (ram, 0x4b9f3c, 1) | inferred |
| 141 | 0x4b9f0c | (register, 0x100, 1) = float_lessequal((const, 0xc0a00000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0xc0a00000, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x4b9f10 | if ((register, 0x100, 1)) goto (ram, 0x4b9f34, 1) |  | (ram, 0x4b9f34, 1), (register, 0x100, 1) | inferred |
| 143 | 0x4b9f18 | (register, 0x5020, 4) = copy((const, 0xbe4ccccd, 4)) | (register, 0x5020, 4) | (const, 0xbe4ccccd, 4) | inferred |
| 144 | 0x4b9f1c | branch((ram, 0x4b9f3c, 1)) |  | (ram, 0x4b9f3c, 1) | inferred |
| 145 | 0x4b9f20 | (register, 0x5020, 4) = float_sub((const, 0x3e800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3e800000, 4), (register, 0x5020, 4) | inferred |
| 146 | 0x4b9f2c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xc0800000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xc0800000, 4) | inferred |
| 147 | 0x4b9f2c | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 148 | 0x4b9f30 | branch((ram, 0x4b9f3c, 1)) |  | (ram, 0x4b9f3c, 1) | inferred |
| 149 | 0x4b9f38 | (register, 0x5020, 4) = copy((const, 0xbdcccccd, 4)) | (register, 0x5020, 4) | (const, 0xbdcccccd, 4) | inferred |
| 150 | 0x4b9f3c | *((register, 0x4010, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | exact |
| 151 | 0x4b9f3c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 152 | 0x4b9f40 | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 153 | 0x4b9f44 | *((register, 0x4008, 8)) = (unique, 0x100001c4, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100001c4, 4) | exact |
| 154 | 0x4b9f48 | *((register, 0x4020, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1) | exact |
| 155 | 0x4b9f4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 156 | 0x4b9f4c | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4b9f4c | (unique, 0x10000270, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 158 | 0x4b9f4c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000270, 8), (const, 0x32, 8) | inferred |
| 159 | 0x4b9f50 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1ae, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1ae, 2) | inferred |
| 160 | 0x4b9f54 | if ((register, 0x108, 1)) goto (ram, 0x4b9fa0, 1) |  | (ram, 0x4b9fa0, 1), (register, 0x108, 1) | inferred |
| 161 | 0x4b9f60 | (register, 0x100, 1) = float_less((register, 0x5160, 4), (const, 0x42200000, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (const, 0x42200000, 4) | inferred |
| 162 | 0x4b9f64 | if ((register, 0x100, 1)) goto (ram, 0x4b9fa0, 1) |  | (ram, 0x4b9fa0, 1), (register, 0x100, 1) | inferred |
| 163 | 0x4b9f70 | (register, 0x100, 1) = float_less((unique, 0x100001c4, 4), (const, 0x3e19999a, 4)) | (register, 0x100, 1) | (unique, 0x100001c4, 4), (const, 0x3e19999a, 4) | inferred |
| 164 | 0x4b9f74 | if ((register, 0x100, 1)) goto (ram, 0x4b9fa0, 1) |  | (ram, 0x4b9fa0, 1), (register, 0x100, 1) | inferred |
| 165 | 0x4b9f9c | (ram, 0x322ea0, 8)((register, 0x4000, 8)) |  | (ram, 0x322ea0, 8), (register, 0x4000, 8) | inferred |
| 166 | 0x4b9f9c | return  |  | (const, 0x0, 8) | inferred |
| 167 | 0x4b9fc0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x4b9d48\n0x4b9d9c"]
    BB1["Block 1\n0x4b9d9c\n0x4b9d9c"]
    BB2["Block 2\n0x4b9d9c\n0x4b9de4"]
    BB3["Block 3\n0x4b9df4\n0x4b9df4"]
    BB4["Block 4\n0x4b9de8\n0x4b9df0"]
    BB5["Block 5\n0x4b9df8\n0x4b9e44"]
    BB6["Block 6\n0x4b9e44\n0x4b9e44"]
    BB7["Block 7\n0x4b9e44\n0x4b9e80"]
    BB8["Block 8\n0x4b9e80\n0x4b9e80"]
    BB9["Block 9\n0x4b9e8c\n0x4b9e94"]
    BB10["Block 10\n0x4b9ea4\n0x4b9ea4"]
    BB11["Block 11\n0x4b9eb0\n0x4b9eb8"]
    BB12["Block 12\n0x4b9ebc\n0x4b9eec"]
    BB13["Block 13\n0x4b9f08\n0x4b9f10"]
    BB14["Block 14\n0x4b9f34\n0x4b9f38"]
    BB15["Block 15\n0x4b9f14\n0x4b9f1c"]
    BB16["Block 16\n0x4b9ef0\n0x4b9efc"]
    BB17["Block 17\n0x4b9f20\n0x4b9f30"]
    BB18["Block 18\n0x4b9f00\n0x4b9f04"]
    BB19["Block 19\n0x4b9f3c\n0x4b9f54"]
    BB20["Block 20\n0x4b9f58\n0x4b9f64"]
    BB21["Block 21\n0x4b9f68\n0x4b9f74"]
    BB22["Block 22\n0x4b9f78\n0x4b9f9c"]
    BB23["Block 23\n0x4b9fa0\n0x4b9fc0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB10
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b9d48 | 0x4b9d9c | 0 | 2 |
| 1 | 0x4b9d9c | 0x4b9d9c | 1 | 1 |
| 2 | 0x4b9d9c | 0x4b9de4 | 2 | 2 |
| 3 | 0x4b9df4 | 0x4b9df4 | 1 | 1 |
| 4 | 0x4b9de8 | 0x4b9df0 | 1 | 1 |
| 5 | 0x4b9df8 | 0x4b9e44 | 2 | 2 |
| 6 | 0x4b9e44 | 0x4b9e44 | 1 | 1 |
| 7 | 0x4b9e44 | 0x4b9e80 | 2 | 1 |
| 8 | 0x4b9e80 | 0x4b9e80 | 2 | 2 |
| 9 | 0x4b9e8c | 0x4b9e94 | 1 | 1 |
| 10 | 0x4b9ea4 | 0x4b9ea4 | 2 | 2 |
| 11 | 0x4b9eb0 | 0x4b9eb8 | 1 | 1 |
| 12 | 0x4b9ebc | 0x4b9eec | 1 | 2 |
| 13 | 0x4b9f08 | 0x4b9f10 | 1 | 2 |
| 14 | 0x4b9f34 | 0x4b9f38 | 1 | 1 |
| 15 | 0x4b9f14 | 0x4b9f1c | 1 | 1 |
| 16 | 0x4b9ef0 | 0x4b9efc | 1 | 2 |
| 17 | 0x4b9f20 | 0x4b9f30 | 1 | 1 |
| 18 | 0x4b9f00 | 0x4b9f04 | 1 | 1 |
| 19 | 0x4b9f3c | 0x4b9f54 | 4 | 2 |
| 20 | 0x4b9f58 | 0x4b9f64 | 1 | 2 |
| 21 | 0x4b9f68 | 0x4b9f74 | 1 | 2 |
| 22 | 0x4b9f78 | 0x4b9f9c | 1 | 0 |
| 23 | 0x4b9fa0 | 0x4b9fc0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4b9d48\n0x4b9de7"]
    BB1["Block 1\n0x4b9de8\n0x4b9df3"]
    BB2["Block 2\n0x4b9df4\n0x4b9df7"]
    BB3["Block 3\n0x4b9df8\n0x4b9e83"]
    BB4["Block 4\n0x4b9e84\n0x4b9e8b"]
    BB5["Block 5\n0x4b9e8c\n0x4b9e97"]
    BB6["Block 6\n0x4b9e98\n0x4b9ea7"]
    BB7["Block 7\n0x4b9ea8\n0x4b9eaf"]
    BB8["Block 8\n0x4b9eb0\n0x4b9ebb"]
    BB9["Block 9\n0x4b9ebc\n0x4b9eef"]
    BB10["Block 10\n0x4b9ef0\n0x4b9eff"]
    BB11["Block 11\n0x4b9f00\n0x4b9f07"]
    BB12["Block 12\n0x4b9f08\n0x4b9f13"]
    BB13["Block 13\n0x4b9f14\n0x4b9f1f"]
    BB14["Block 14\n0x4b9f20\n0x4b9f33"]
    BB15["Block 15\n0x4b9f34\n0x4b9f3b"]
    BB16["Block 16\n0x4b9f3c\n0x4b9f57"]
    BB17["Block 17\n0x4b9f58\n0x4b9f67"]
    BB18["Block 18\n0x4b9f68\n0x4b9f77"]
    BB19["Block 19\n0x4b9f78\n0x4b9f9f"]
    BB20["Block 20\n0x4b9fa0\n0x4b9fc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b9d48 | 0x4b9de7 | 40 |
| 1 | 0x4b9de8 | 0x4b9df3 | 3 |
| 2 | 0x4b9df4 | 0x4b9df7 | 1 |
| 3 | 0x4b9df8 | 0x4b9e83 | 35 |
| 4 | 0x4b9e84 | 0x4b9e8b | 2 |
| 5 | 0x4b9e8c | 0x4b9e97 | 3 |
| 6 | 0x4b9e98 | 0x4b9ea7 | 4 |
| 7 | 0x4b9ea8 | 0x4b9eaf | 2 |
| 8 | 0x4b9eb0 | 0x4b9ebb | 3 |
| 9 | 0x4b9ebc | 0x4b9eef | 13 |
| 10 | 0x4b9ef0 | 0x4b9eff | 4 |
| 11 | 0x4b9f00 | 0x4b9f07 | 2 |
| 12 | 0x4b9f08 | 0x4b9f13 | 3 |
| 13 | 0x4b9f14 | 0x4b9f1f | 3 |
| 14 | 0x4b9f20 | 0x4b9f33 | 5 |
| 15 | 0x4b9f34 | 0x4b9f3b | 2 |
| 16 | 0x4b9f3c | 0x4b9f57 | 7 |
| 17 | 0x4b9f58 | 0x4b9f67 | 4 |
| 18 | 0x4b9f68 | 0x4b9f77 | 4 |
| 19 | 0x4b9f78 | 0x4b9f9f | 10 |
| 20 | 0x4b9fa0 | 0x4b9fc3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 16 | 18 |
| 12 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 19 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSteerAngle | float * |
| parameter | pVehicle | CVehicle * |
| parameter | pBrake | float * |
| parameter | pGas | float * |
| parameter | pHandBrake | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x324050, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x324050, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (ram, 0x322ea0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SteerAIBoatWithPhysicsAttackingPlayer["SteerAIBoatWithPhysicsAttackingPlayer"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> SteerAIBoatWithPhysicsAttackingPlayer
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAIBoatWithPhysicsAttackingPlayer -->|"call"| FindPlayerCoors_callee
    None_callee[""]
    SteerAIBoatWithPhysicsAttackingPlayer -->|"call"| None_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAIBoatWithPhysicsAttackingPlayer -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    SteerAIBoatWithPhysicsAttackingPlayer -->|"call"| FindPlayerSpeed_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAIBoatWithPhysicsAttackingPlayer -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    SteerAIBoatWithPhysicsAttackingPlayer -->|"call"| FindPlayerSpeed_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAIBoatWithPhysicsAttackingPlayer -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAIBoatWithPhysicsAttackingPlayer -->|"call"| GetATanOfXY_callee
    None_callee[""]
    SteerAIBoatWithPhysicsAttackingPlayer -->|"call"| None_callee
    FireFixedMachineGuns_callee["FireFixedMachineGuns"]
    SteerAIBoatWithPhysicsAttackingPlayer -->|"call"| FireFixedMachineGuns_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b9d84` | No | Yes | FindPlayerCoors |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b9de0` | No | No |  |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b9dfc` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x4b9e08` | No | Yes | FindPlayerSpeed |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b9e24` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x4b9e30` | No | Yes | FindPlayerSpeed |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b9e5c` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b9e6c` | No | Yes | GetATanOfXY |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4b9ee0` | No | No |  |
| `FireFixedMachineGuns` | `CVehicle` | `0x322ea0` | `0x4b9f9c` | No | Yes | FireFixedMachineGuns |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871488` | — | — | INDIRECTION | No | Yes |
| `0x8b3010` | — | — | DATA | No | Yes |
| `0x4b6d90` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CCarCtrl::SteerAIBoatWithPhysicsAttackingPlayer | CCarCtrl | WRITE | Yes | Yes |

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

