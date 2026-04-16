# Function: `SteerAIBoatWithPhysicsCirclingPlayer`

> **Qualified Name:** `CCarCtrl::SteerAIBoatWithPhysicsCirclingPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b9fc4` |
| **Signature** | `void SteerAIBoatWithPhysicsCirclingPlayer(CVehicle * pVehicle, float * pSteerAngle, float * pGas, float * pBrake, bool * pHandBrake)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x4b9fc4` .. `0x4ba1c7` |

## Function Metadata

**Comment:**

carctrl.cpp:10068
DWARF DIE: 4fe073
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b9fc4
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAIBoatWithPhysicsCirclingPlayer(CVehicle * pVehicle, float * pSteerAngle, float * pGas, float * pBrake, bool * pHandBrake)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: float * | float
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
/* carctrl.cpp:10068
   DWARF DIE: 4fe073
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAIBoatWithPhysicsCirclingPlayer
               (CVehicle *pVehicle,float *pSteerAngle,float *pGas,float *pBrake,bool *pHandBrake)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CVector CVar8;
  CVector local_70;
  
                    /* Unresolved local var: CVector VecTo@[???]
                       Unresolved local var: float Temp@[???]
                       Unresolved local var: float BoatDirY@[???]
                       Unresolved local var: float BoatDirX@[???]
                       Unresolved local var: CVector TargetCoors@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: float TargetOrientation@[???]
                       Unresolved local var: float BoatOrientation@[???]
                       Unresolved local var: float AngleDiff@[???]
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: float SpeedDiff@[???]
                       Unresolved local var: float Ratio@[???]
                       Unresolved local var: CVector SpeedVector@[???] */
  CVar8 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar1 = pCVar2;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_70.super_RwV3d.z = 0.0;
  local_70.super_RwV3d.x = CVar8.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
  local_70.super_RwV3d.y = CVar8.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
  CVector::Normalise(&local_70);
  fVar5 = 26.0;
  if (((pVehicle->super_CPhysical).super_CEntity.RandomSeed & 1) != 0) {
    fVar5 = -12.0;
  }
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  fVar4 = fVar5 * local_70.super_RwV3d.y;
  local_70.super_RwV3d.y = -(local_70.super_RwV3d.x * fVar5);
  local_70.super_RwV3d.z = fVar5 * local_70.super_RwV3d.z;
  local_70.super_RwV3d.x = fVar4;
  CVar8 = FindPlayerCoors(-1);
  pCVar3 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar5 = pCVar3->xy;
  fVar7 = pCVar3->yy;
  fVar4 = SQRT(fVar7 * fVar7 + fVar5 * fVar5);
  if (fVar4 == 0.0) {
    fVar5 = 1.0;
  }
  else {
    fVar5 = fVar5 / fVar4;
    fVar7 = fVar7 / fVar4;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar3->tx;
  }
  fVar4 = CGeneral::GetATanOfXY
                    ((local_70.super_RwV3d.x + CVar8.super_RwV3d.x) -
                     (pCVar2->m_translate).super_RwV3d.x,
                     (CVar8.super_RwV3d.y + local_70.super_RwV3d.y) -
                     (pCVar2->m_translate).super_RwV3d.y);
  fVar5 = CGeneral::GetATanOfXY(fVar5,fVar7);
  for (fVar4 = fVar4 - fVar5; fVar4 < -3.1415927; fVar4 = fVar4 + 6.2831855) {
  }
  for (; 3.1415927 < fVar4; fVar4 = fVar4 + -6.2831855) {
  }
  fVar5 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  fVar7 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar6 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).CruiseSpeed);
  fVar5 = fVar6 + SQRT(fVar7 * fVar7 + fVar5 * fVar5 + 0.0) * -60.0;
  if (fVar5 <= 0.0) {
    if (-5.0 <= fVar5) {
      fVar5 = -0.1;
    }
    else {
      fVar5 = -0.2;
    }
  }
  else if (fVar5 / fVar6 <= 0.25) {
    fVar5 = (0.25 - fVar5 / fVar6) * -4.0 + 1.0;
  }
  else {
    fVar5 = 1.0;
  }
  *pGas = fVar5;
  *pBrake = 0.0;
  *pSteerAngle = fVar4;
  *pHandBrake = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b9fc4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4b9ffc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x4b9ffc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4b9ffc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4ba000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4ba000` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ba000` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4ba000` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ba000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4ba004` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4ba004` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4ba004` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4ba004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000022d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4ba00c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4ba010` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4ba014` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4ba014` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002b5, 8), (unique, 0x100002bd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4ba014` | **COPY** | `(unique, 0x100002b5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x4ba014` | **COPY** | `(unique, 0x100002bd, 8)` | `(unique, 0x100002c9, 8)` | Direct copy/assignment of a value |
| 19 | `0x4ba014` | **CAST** | `(unique, 0x100002c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x4ba018` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8)` | Load value from memory address |
| 21 | `0x4ba018` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x4ba018` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4ba018` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4ba018` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4ba018` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4ba018` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4ba018` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4ba01c` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x4ba020` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 30 | `0x4ba024` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 31 | `0x4ba02c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 32 | `0x4ba02c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4ba02c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4ba02c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4ba030` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 36 | `0x4ba030` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4ba030` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4ba030` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001bd, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4ba040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000088, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 40 | `0x4ba040` | **INT_AND** | `(unique, 0x10000088, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 41 | `0x4ba044` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x41d00000, 4)` | Direct copy/assignment of a value |
| 42 | `0x4ba044` | **CBRANCH** | `` | `(ram, 0x4ba048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4ba044` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc1400000, 4)` | Direct copy/assignment of a value |
| 44 | `0x4ba048` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 45 | `0x4ba048` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4ba04c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 47 | `0x4ba04c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 48 | `0x4ba05c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 49 | `0x4ba064` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 50 | `0x4ba064` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x4ba064` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x4ba064` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100002c5, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4ba064` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4ba064` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4ba064` | **COPY** | `(unique, 0x100002c5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 56 | `0x4ba068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x4ba068` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4ba068` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4ba068` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4ba068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000255, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4ba070` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 62 | `0x4ba070` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 63 | `0x4ba070` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4ba070` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4ba074` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5000, 4)` | Floating-point addition |
| 66 | `0x4ba078` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point addition |
| 67 | `0x4ba07c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 68 | `0x4ba080` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 69 | `0x4ba080` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x4ba084` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 71 | `0x4ba088` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 72 | `0x4ba08c` | **CBRANCH** | `` | `(ram, 0x4ba09c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4ba090` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 74 | `0x4ba094` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point division |
| 75 | `0x4ba098` | **BRANCH** | `` | `(ram, 0x4ba0a0, 1)` | Unconditional jump to target address |
| 76 | `0x4ba09c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 77 | `0x4ba0a0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4ba0a0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4ba0a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4ba0a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x4ba0a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4ba0a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a5, 8), (unique, 0x100002ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4ba0a8` | **COPY** | `(unique, 0x100002a5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 84 | `0x4ba0a8` | **COPY** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002d1, 8)` | Direct copy/assignment of a value |
| 85 | `0x4ba0a8` | **CAST** | `(unique, 0x100002d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 86 | `0x4ba0ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000265, 8)` | Load value from memory address |
| 87 | `0x4ba0ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 88 | `0x4ba0ac` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4ba0ac` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4ba0ac` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4ba0ac` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4ba0ac` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4ba0ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4ba0b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 95 | `0x4ba0b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 96 | `0x4ba0b8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 97 | `0x4ba0b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4ba0b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4ba0b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4ba0c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5120, 4), (register, 0x5100, 4)` | Direct function call |
| 101 | `0x4ba0c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4ba0c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4ba0c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4ba0d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 105 | `0x4ba0d8` | **FLOAT_LESS** | `(unique, 0x1000017b, 1)` | `(unique, 0x10000177, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 106 | `0x4ba0dc` | **CBRANCH** | `` | `(ram, 0x4ba0f4, 1), (unique, 0x1000017b, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4ba0dc` | **MULTIEQUAL** | `(unique, 0x10000177, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4ba0e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000177, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 109 | `0x4ba100` | **FLOAT_LESS** | `(unique, 0x1000017c, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000181, 4)` | Floating-point less-than |
| 110 | `0x4ba100` | **CBRANCH** | `` | `(ram, 0x4ba118, 1), (unique, 0x1000017c, 1)` | Conditional branch based on boolean condition |
| 111 | `0x4ba100` | **MULTIEQUAL** | `(unique, 0x10000181, 4)` | `(register, 0x5000, 4), (unique, 0x10000177, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4ba10c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000181, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 113 | `0x4ba118` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8)` | Load value from memory address |
| 114 | `0x4ba118` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 115 | `0x4ba118` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4ba118` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4ba118` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4ba118` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4ba118` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000013f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4ba118` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x10000157, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4ba118` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4ba118` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000275, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4ba11c` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x4ba11c` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x4ba11c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4ba11c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000167, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4ba128` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 128 | `0x4ba130` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 129 | `0x4ba130` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 130 | `0x4ba134` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 131 | `0x4ba138` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 132 | `0x4ba13c` | **CALLOTHER** | `(unique, 0x100002d9, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 133 | `0x4ba13c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| 134 | `0x4ba140` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xc2700000, 4)` | Floating-point multiplication |
| 135 | `0x4ba140` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 136 | `0x4ba148` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 137 | `0x4ba148` | **CBRANCH** | `` | `(ram, 0x4ba164, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x4ba14c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 139 | `0x4ba158` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point less-than-or-equal |
| 140 | `0x4ba158` | **CBRANCH** | `` | `(ram, 0x4ba17c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 141 | `0x4ba15c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 142 | `0x4ba160` | **BRANCH** | `` | `(ram, 0x4ba198, 1)` | Unconditional jump to target address |
| 143 | `0x4ba168` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0a00000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 144 | `0x4ba16c` | **CBRANCH** | `` | `(ram, 0x4ba190, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 145 | `0x4ba174` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| 146 | `0x4ba178` | **BRANCH** | `` | `(ram, 0x4ba198, 1)` | Unconditional jump to target address |
| 147 | `0x4ba17c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3e800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 148 | `0x4ba188` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 149 | `0x4ba188` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 150 | `0x4ba18c` | **BRANCH** | `` | `(ram, 0x4ba198, 1)` | Unconditional jump to target address |
| 151 | `0x4ba194` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 152 | `0x4ba198` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4)` | Store value to memory address |
| 153 | `0x4ba198` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x4ba19c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 155 | `0x4ba1a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000181, 4)` | Store value to memory address |
| 156 | `0x4ba1a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1)` | Store value to memory address |
| 157 | `0x4ba1c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 682 | 1524 | 842 |
| pCVar1 | (unique, 0x100002b5, 8) | ? | — | 682 | 1586 | 904 |
| pCVar1 | (unique, 0x100002bd, 8) | ? | — | 682 | 1587 | 905 |
| pVehicle | (register, 0x4000, 8) | ? | — | 1518 | 1541 | 23 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1581 | 1586 | 5 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 681 | 1534 | 853 |
| pCVar2 | (unique, 0x100002a5, 8) | ? | — | 681 | 1584 | 903 |
| pCVar2 | (unique, 0x100002ad, 8) | ? | — | 681 | 1585 | 904 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 47 | 1522 | 1475 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 184 | 1532 | 1348 |
| pGas | (register, 0x4010, 8) | ? | — | 513 | 513 | 0 |
| fVar4 | (unique, 0x10000177, 4) | ? | — | 345 | 1547 | 1202 |
| fVar4 | (unique, 0x10000181, 4) | ? | — | 384 | 1547 | 1163 |
| fVar4 | (register, 0x5000, 4) | ? | — | 393 | 1547 | 1154 |
| fVar4 | (register, 0x5000, 4) | ? | — | 319 | 1543 | 1224 |
| fVar4 | (register, 0x5000, 4) | ? | — | 345 | 1543 | 1198 |
| fVar4 | (register, 0x5000, 4) | ? | — | 300 | 319 | 19 |
| fVar4 | (register, 0x5020, 4) | ? | — | 152 | 1588 | 1436 |
| fVar4 | (register, 0x5060, 4) | ? | — | 226 | 1313 | 1087 |
| pSteerAngle | (register, 0x4008, 8) | ? | — | 518 | 518 | 0 |
| pHandBrake | (register, 0x4020, 8) | ? | — | 522 | 522 | 0 |
| pBrake | (register, 0x4018, 8) | ? | — | 516 | 516 | 0 |
| fVar5 | (register, 0x5000, 4) | ? | — | 311 | 319 | 8 |
| fVar5 | (register, 0x5020, 4) | ? | — | 415 | 450 | 35 |
| fVar5 | (register, 0x5020, 4) | ? | — | 464 | 1410 | 946 |
| fVar5 | (register, 0x5020, 4) | ? | — | 513 | 1405 | 892 |
| fVar5 | (register, 0x5020, 4) | ? | — | 1044 | 1405 | 361 |
| fVar5 | (register, 0x5020, 4) | ? | — | 587 | 1405 | 818 |
| fVar5 | (register, 0x5020, 4) | ? | — | 610 | 1405 | 795 |
| fVar5 | (register, 0x5020, 4) | ? | — | 618 | 1405 | 787 |
| fVar5 | (register, 0x5040, 4) | ? | — | 152 | 1084 | 932 |
| fVar5 | (register, 0x5040, 4) | ? | — | 141 | 1084 | 943 |
| fVar5 | (register, 0x5040, 4) | ? | — | 147 | 1084 | 937 |
| fVar5 | (register, 0x5040, 4) | ? | — | 198 | 245 | 47 |
| fVar5 | (register, 0x5120, 4) | ? | — | 311 | 1323 | 1012 |
| fVar5 | (register, 0x5120, 4) | ? | — | 245 | 1323 | 1078 |
| fVar5 | (register, 0x5120, 4) | ? | — | 1243 | 1323 | 80 |
| fVar6 | (register, 0x5040, 4) | ? | — | 464 | 1591 | 1127 |
| fVar7 | (register, 0x5040, 4) | ? | — | 421 | 439 | 18 |
| fVar7 | (register, 0x5100, 4) | ? | — | 311 | 1322 | 1011 |
| fVar7 | (register, 0x5100, 4) | ? | — | 250 | 1322 | 1072 |
| fVar7 | (register, 0x5100, 4) | ? | — | 204 | 1322 | 1118 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 45 | 641 | 596 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 182 | 645 | 463 |
| local_70 | (unique, 0x100002c5, 4) | ? | — | 1428 | 1588 | 160 |
| local_70 | (register, 0x5000, 4) | ? | — | 92 | 1427 | 1335 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 157 | 1427 | 1270 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 209 | 1429 | 1220 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1429 | 1430 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1430 | 1430 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| pGas | float * | 1 |
| pSteerAngle | float * | 1 |
| pHandBrake | bool * | 1 |
| pBrake | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4ba014 | PTRSUB@0x4ba018, PTRSUB@0x4ba018 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4ba0a8 | PTRSUB@0x4ba0ac, PTRSUB@0x4ba0ac |
| fVar4 | (unique, 0x10000177, 4) | 0x4ba0dc | FLOAT_LESS@0x4ba0d8, FLOAT_ADD@0x4ba0e8, MULTIEQUAL@0x4ba100 |
| fVar4 | (unique, 0x10000181, 4) | 0x4ba100 | FLOAT_LESS@0x4ba100, FLOAT_ADD@0x4ba10c, STORE@0x4ba1a0 |
| fVar5 | (register, 0x5020, 4) | 0x4ba198 | STORE@0x4ba198 |
| fVar5 | (register, 0x5040, 4) | 0x4ba048 | FLOAT_MULT@0x4ba048, FLOAT_MULT@0x4ba04c, FLOAT_MULT@0x4ba05c |
| fVar5 | (register, 0x5120, 4) | 0x4ba0a0 | CALL@0x4ba0c8 |
| fVar7 | (register, 0x5100, 4) | 0x4ba0a0 | CALL@0x4ba0c8 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 128

## Decompiler AST

Nodes: 339 | Edges: 338

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b9fc4 | — |
| block_1 | BlockNode | B1 | 0x4ba014 | — |
| block_2 | BlockNode | B2 | 0x4ba014 | — |
| block_3 | BlockNode | B3 | 0x4ba044 | — |
| block_4 | BlockNode | B4 | 0x4ba048 | — |
| block_5 | BlockNode | B5 | 0x4ba09c | — |
| block_6 | BlockNode | B6 | 0x4ba090 | — |
| block_7 | BlockNode | B7 | 0x4ba0a0 | — |
| block_8 | BlockNode | B8 | 0x4ba0a8 | — |
| block_9 | BlockNode | B9 | 0x4ba0a8 | — |
| block_10 | BlockNode | B10 | 0x4ba0dc | — |
| block_11 | BlockNode | B11 | 0x4ba0e8 | — |
| block_12 | BlockNode | B12 | 0x4ba100 | — |
| block_13 | BlockNode | B13 | 0x4ba10c | — |
| block_14 | BlockNode | B14 | 0x4ba118 | — |
| block_15 | BlockNode | B15 | 0x4ba164 | — |
| block_16 | BlockNode | B16 | 0x4ba190 | — |
| block_17 | BlockNode | B17 | 0x4ba170 | — |
| block_18 | BlockNode | B18 | 0x4ba14c | — |
| block_19 | BlockNode | B19 | 0x4ba17c | — |
| block_20 | BlockNode | B20 | 0x4ba15c | — |
| block_21 | BlockNode | B21 | 0x4ba198 | — |
| stmt_0 | StmtNode | assignment | 0x4b9fc4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4b9ffc | 1 |
| expr_3 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b9ffc | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b9ffc | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x4ba000 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ba000 | 5 |
| expr_11 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ba000 | 6 |
| expr_13 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ba000 | 7 |
| expr_15 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ba000 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021d, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ba004 | 9 |
| expr_19 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ba004 | 10 |
| expr_21 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ba004 | 11 |
| expr_23 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ba004 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022d, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ba00c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ba010 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4ba014 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ba014 | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002b5, 8), (unique, 0x100002bd, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ba014 | 17 |
| expr_35 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ba014 | 18 |
| expr_37 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100002c9, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ba014 | 19 |
| expr_39 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4ba018 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000023d, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4ba018 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ba018 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ba018 | 23 |
| expr_47 | ExprNode | (unique, 0x100000df, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ba018 | 24 |
| expr_49 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ba018 | 25 |
| expr_51 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ba018 | 26 |
| expr_53 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ba018 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001ad, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ba01c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ba020 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ba024 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_62 | StmtNode | call | 0x4ba02c | 31 |
| expr_63 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ba02c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0x6b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ba02c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0x6b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ba02c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x6b, 4) | — | — |
| stmt_70 | StmtNode | load | 0x4ba030 | 35 |
| expr_71 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ba030 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ba030 | 37 |
| expr_75 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ba030 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001bd, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ba040 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x10000088, 2), (const, 0x0, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ba040 | 40 |
| expr_81 | ExprNode | (unique, 0x10000088, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ba044 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (const, 0x41d00000, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4ba044 | 42 |
| expr_85 | ExprNode | None (ram, 0x4ba048, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ba044 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (const, 0xc1400000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ba048 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ba048 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ba04c | 46 |
| expr_93 | ExprNode | (unique, 0x19a400, 4) (stack, 0xffffffffffffff90, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ba04c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (unique, 0x19a400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ba05c | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_98 | StmtNode | call | 0x4ba064 | 49 |
| expr_99 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ba064 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ba064 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ba064 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x100002c5, 4), (const, 0xb6, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ba064 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5000, 4), (const, 0xb6, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ba064 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0xb6, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ba064 | 55 |
| expr_111 | ExprNode | (unique, 0x100002c5, 4) (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | load | 0x4ba068 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ba068 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ba068 | 58 |
| expr_117 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ba068 | 59 |
| expr_119 | ExprNode | (unique, 0x10000255, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ba068 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000255, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | load | 0x4ba070 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_124 | StmtNode | load | 0x4ba070 | 62 |
| expr_125 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ba070 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ba070 | 64 |
| expr_129 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ba074 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff90, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ba078 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ba07c | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ba080 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ba080 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ba084 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ba088 | 71 |
| expr_143 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x4ba08c | 72 |
| expr_145 | ExprNode | None (ram, 0x4ba09c, 1), (register, 0x101, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ba090 | 73 |
| expr_147 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ba094 | 74 |
| expr_149 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5060, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x4ba098 | 75 |
| expr_151 | ExprNode | None (ram, 0x4ba0a0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ba09c | 76 |
| expr_153 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ba0a0 | 77 |
| expr_155 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ba0a0 | 78 |
| expr_157 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ba0a0 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ba0a4 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x4ba0a8 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ba0a8 | 82 |
| expr_165 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002a5, 8), (unique, 0x100002ad, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ba0a8 | 83 |
| expr_167 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ba0a8 | 84 |
| expr_169 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002d1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ba0a8 | 85 |
| expr_171 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4ba0ac | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000265, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4ba0ac | 87 |
| expr_175 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ba0ac | 88 |
| expr_177 | ExprNode | (unique, 0x10000127, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ba0ac | 89 |
| expr_179 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ba0ac | 90 |
| expr_181 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ba0ac | 91 |
| expr_183 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ba0ac | 92 |
| expr_185 | ExprNode | (unique, 0x10000265, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4ba0ac | 93 |
| expr_187 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001e5, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ba0b0 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ba0b4 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_192 | StmtNode | call | 0x4ba0b8 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x4ba0b8 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x12c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ba0b8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x12c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ba0b8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x12c, 4) | — | — |
| stmt_200 | StmtNode | call | 0x4ba0c8 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5120, 4), (register, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x4ba0c8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x137, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ba0c8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x137, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ba0c8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x137, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ba0d4 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ba0d8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000017b, 1) (unique, 0x10000177, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x4ba0dc | 106 |
| expr_213 | ExprNode | None (ram, 0x4ba0f4, 1), (unique, 0x1000017b, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ba0dc | 107 |
| expr_215 | ExprNode | (unique, 0x10000177, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ba0e8 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (unique, 0x10000177, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ba100 | 109 |
| expr_219 | ExprNode | (unique, 0x1000017c, 1) (const, 0x40490fdb, 4), (unique, 0x10000181, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x4ba100 | 110 |
| expr_221 | ExprNode | None (ram, 0x4ba118, 1), (unique, 0x1000017c, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ba100 | 111 |
| expr_223 | ExprNode | (unique, 0x10000181, 4) (register, 0x5000, 4), (unique, 0x10000177, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ba10c | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (unique, 0x10000181, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_226 | StmtNode | load | 0x4ba118 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001f5, 8) | — | — |
| stmt_228 | StmtNode | load | 0x4ba118 | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ba118 | 115 |
| expr_231 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ba118 | 116 |
| expr_233 | ExprNode | (unique, 0x1000014f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4ba118 | 117 |
| expr_235 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ba118 | 118 |
| expr_237 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4ba118 | 119 |
| expr_239 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000013f, 8), (const, 0x68, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ba118 | 120 |
| expr_241 | ExprNode | (unique, 0x10000205, 8) (unique, 0x10000157, 8), (const, 0x68, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4ba118 | 121 |
| expr_243 | ExprNode | (unique, 0x10000275, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4ba118 | 122 |
| expr_245 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000275, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | load | 0x4ba11c | 123 |
| expr_247 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4ba11c | 124 |
| expr_249 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4ba11c | 125 |
| expr_251 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ba11c | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000167, 8), (const, 0x40, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4ba128 | 127 |
| expr_255 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4ba130 | 128 |
| expr_257 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4ba130 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4ba134 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4ba138 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_264 | StmtNode | call | 0x4ba13c | 132 |
| expr_265 | ExprNode | (unique, 0x100002d9, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4ba13c | 133 |
| expr_267 | ExprNode | (register, 0x5040, 4) (unique, 0x100002d9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4ba140 | 134 |
| expr_269 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0xc2700000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ba140 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4ba148 | 136 |
| expr_273 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x4ba148 | 137 |
| expr_275 | ExprNode | None (ram, 0x4ba164, 1), (unique, 0x2b00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4ba14c | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4ba158 | 139 |
| expr_279 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x3e800000, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x4ba158 | 140 |
| expr_281 | ExprNode | None (ram, 0x4ba17c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4ba15c | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x4ba160 | 142 |
| expr_285 | ExprNode | None (ram, 0x4ba198, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4ba168 | 143 |
| expr_287 | ExprNode | (register, 0x100, 1) (const, 0xc0a00000, 4), (register, 0x5020, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x4ba16c | 144 |
| expr_289 | ExprNode | None (ram, 0x4ba190, 1), (register, 0x100, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4ba174 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (const, 0xbe4ccccd, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x4ba178 | 146 |
| expr_293 | ExprNode | None (ram, 0x4ba198, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x4ba17c | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (const, 0x3e800000, 4), (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4ba188 | 148 |
| expr_297 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0xc0800000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4ba188 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x4ba18c | 150 |
| expr_301 | ExprNode | None (ram, 0x4ba198, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x4ba194 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (const, 0xbdcccccd, 4) | — | — |
| stmt_304 | StmtNode | store | 0x4ba198 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4ba198 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_308 | StmtNode | store | 0x4ba19c | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | store | 0x4ba1a0 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000181, 4) | — | — |
| stmt_312 | StmtNode | store | 0x4ba1a4 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | return | 0x4ba1c4 | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b9fc4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x4b9ffc | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 2 | 0x4b9ffc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x4b9ffc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x4ba000 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4ba000 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4ba000 | (unique, 0x10000185, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4ba000 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4ba000 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021d, 8), (const, 0x18, 8) | inferred |
| 9 | 0x4ba004 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4ba004 | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4ba004 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4ba004 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022d, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4ba00c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 14 | 0x4ba010 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4ba014 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4ba014 | (unique, 0x3b500, 8) = phi((unique, 0x100002b5, 8), (unique, 0x100002bd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002b5, 8), (unique, 0x100002bd, 8) | inferred |
| 17 | 0x4ba014 | (unique, 0x100002b5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002b5, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x4ba014 | (unique, 0x100002bd, 8) = copy((unique, 0x100002c9, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100002c9, 8) | inferred |
| 19 | 0x4ba014 | (unique, 0x100002c9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002c9, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x4ba018 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000023d, 8) | exact |
| 21 | 0x4ba018 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x4ba018 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4ba018 | (unique, 0x100000df, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4ba018 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4ba018 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4ba018 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4ba018 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ad, 8), (const, 0x4, 8) | inferred |
| 28 | 0x4ba01c | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x4ba020 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 30 | 0x4ba024 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 31 | 0x4ba02c | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 32 | 0x4ba02c | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0x6b, 4) | inferred |
| 33 | 0x4ba02c | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0x6b, 4) | inferred |
| 34 | 0x4ba02c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x6b, 4) | inferred |
| 35 | 0x4ba030 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 36 | 0x4ba030 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4ba030 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4ba030 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001bd, 8), (const, 0x30, 8) | inferred |
| 39 | 0x4ba040 | (register, 0x108, 1) = int_notequal((unique, 0x10000088, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000088, 2), (const, 0x0, 2) | inferred |
| 40 | 0x4ba040 | (unique, 0x10000088, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x10000088, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 41 | 0x4ba044 | (register, 0x5040, 4) = copy((const, 0x41d00000, 4)) | (register, 0x5040, 4) | (const, 0x41d00000, 4) | inferred |
| 42 | 0x4ba044 | if ((register, 0x108, 1)) goto (ram, 0x4ba048, 1) |  | (ram, 0x4ba048, 1), (register, 0x108, 1) | inferred |
| 43 | 0x4ba044 | (register, 0x5040, 4) = copy((const, 0xc1400000, 4)) | (register, 0x5040, 4) | (const, 0xc1400000, 4) | inferred |
| 44 | 0x4ba048 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 45 | 0x4ba048 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 46 | 0x4ba04c | (unique, 0x19a400, 4) = float_mult((stack, 0xffffffffffffff90, 4), (register, 0x5040, 4)) | (unique, 0x19a400, 4) | (stack, 0xffffffffffffff90, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x4ba04c | (register, 0x5000, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5000, 4) | (unique, 0x19a400, 4) | inferred |
| 48 | 0x4ba05c | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 49 | 0x4ba064 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 50 | 0x4ba064 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 51 | 0x4ba064 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 52 | 0x4ba064 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100002c5, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100002c5, 4), (const, 0xb6, 4) | inferred |
| 53 | 0x4ba064 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5000, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (const, 0xb6, 4) | inferred |
| 54 | 0x4ba064 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0xb6, 4) | inferred |
| 55 | 0x4ba064 | (unique, 0x100002c5, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002c5, 4) | (register, 0x5020, 4) | inferred |
| 56 | 0x4ba068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x4ba068 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4ba068 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4ba068 | (unique, 0x10000255, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4ba068 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000255, 8), (const, 0x18, 8) | inferred |
| 61 | 0x4ba070 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 62 | 0x4ba070 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 63 | 0x4ba070 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 64 | 0x4ba070 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 65 | 0x4ba074 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff90, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x4ba078 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 67 | 0x4ba07c | (register, 0x5060, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 68 | 0x4ba080 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 69 | 0x4ba080 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x4ba084 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 71 | 0x4ba088 | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 72 | 0x4ba08c | if ((register, 0x101, 1)) goto (ram, 0x4ba09c, 1) |  | (ram, 0x4ba09c, 1), (register, 0x101, 1) | inferred |
| 73 | 0x4ba090 | (register, 0x5120, 4) = float_div((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 74 | 0x4ba094 | (register, 0x5100, 4) = float_div((register, 0x5100, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 75 | 0x4ba098 | branch((ram, 0x4ba0a0, 1)) |  | (ram, 0x4ba0a0, 1) | inferred |
| 76 | 0x4ba09c | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 77 | 0x4ba0a0 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 78 | 0x4ba0a0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 79 | 0x4ba0a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 80 | 0x4ba0a4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4ba0a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x4ba0a8 | (unique, 0x3b500, 8) = phi((unique, 0x100002a5, 8), (unique, 0x100002ad, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a5, 8), (unique, 0x100002ad, 8) | inferred |
| 83 | 0x4ba0a8 | (unique, 0x100002a5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002a5, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x4ba0a8 | (unique, 0x100002ad, 8) = copy((unique, 0x100002d1, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100002d1, 8) | inferred |
| 85 | 0x4ba0a8 | (unique, 0x100002d1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002d1, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x4ba0ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000265, 8) | exact |
| 87 | 0x4ba0ac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 88 | 0x4ba0ac | (unique, 0x10000127, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4ba0ac | (unique, 0x1000012f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4ba0ac | (unique, 0x100001dd, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4ba0ac | (unique, 0x100001e5, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4ba0ac | (unique, 0x10000265, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4ba0ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001e5, 8), (const, 0x4, 8) | inferred |
| 94 | 0x4ba0b0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 95 | 0x4ba0b4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 96 | 0x4ba0b8 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 97 | 0x4ba0b8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x12c, 4) | inferred |
| 98 | 0x4ba0b8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x12c, 4) | inferred |
| 99 | 0x4ba0b8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x12c, 4) | inferred |
| 100 | 0x4ba0c8 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5120, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 101 | 0x4ba0c8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x137, 4) | inferred |
| 102 | 0x4ba0c8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x137, 4) | inferred |
| 103 | 0x4ba0c8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x137, 4) | inferred |
| 104 | 0x4ba0d4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x4ba0d8 | (unique, 0x1000017b, 1) = float_less((unique, 0x10000177, 4), (const, 0xc0490fdb, 4)) | (unique, 0x1000017b, 1) | (unique, 0x10000177, 4), (const, 0xc0490fdb, 4) | inferred |
| 106 | 0x4ba0dc | if ((unique, 0x1000017b, 1)) goto (ram, 0x4ba0f4, 1) |  | (ram, 0x4ba0f4, 1), (unique, 0x1000017b, 1) | inferred |
| 107 | 0x4ba0dc | (unique, 0x10000177, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000177, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x4ba0e8 | (register, 0x5000, 4) = float_add((unique, 0x10000177, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x10000177, 4), (const, 0x40c90fdb, 4) | inferred |
| 109 | 0x4ba100 | (unique, 0x1000017c, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x10000181, 4)) | (unique, 0x1000017c, 1) | (const, 0x40490fdb, 4), (unique, 0x10000181, 4) | inferred |
| 110 | 0x4ba100 | if ((unique, 0x1000017c, 1)) goto (ram, 0x4ba118, 1) |  | (ram, 0x4ba118, 1), (unique, 0x1000017c, 1) | inferred |
| 111 | 0x4ba100 | (unique, 0x10000181, 4) = phi((register, 0x5000, 4), (unique, 0x10000177, 4)) | (unique, 0x10000181, 4) | (register, 0x5000, 4), (unique, 0x10000177, 4) | inferred |
| 112 | 0x4ba10c | (register, 0x5000, 4) = float_add((unique, 0x10000181, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x10000181, 4), (const, 0xc0c90fdb, 4) | inferred |
| 113 | 0x4ba118 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001f5, 8) | exact |
| 114 | 0x4ba118 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 115 | 0x4ba118 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4ba118 | (unique, 0x1000014f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4ba118 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4ba118 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4ba118 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000013f, 8), (const, 0x68, 8) | inferred |
| 120 | 0x4ba118 | (unique, 0x10000205, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x68, 8)) | (unique, 0x10000205, 8) | (unique, 0x10000157, 8), (const, 0x68, 8) | inferred |
| 121 | 0x4ba118 | (unique, 0x10000275, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 122 | 0x4ba118 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000275, 8), (const, 0x4, 8) | inferred |
| 123 | 0x4ba11c | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x4ba11c | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 125 | 0x4ba11c | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 126 | 0x4ba11c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000167, 8), (const, 0x40, 8) | inferred |
| 127 | 0x4ba128 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 128 | 0x4ba130 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x4ba130 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 130 | 0x4ba134 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 131 | 0x4ba138 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 132 | 0x4ba13c | (unique, 0x100002d9, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x100002d9, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 133 | 0x4ba13c | (register, 0x5040, 4) = cast((unique, 0x100002d9, 4)) | (register, 0x5040, 4) | (unique, 0x100002d9, 4) | inferred |
| 134 | 0x4ba140 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xc2700000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xc2700000, 4) | inferred |
| 135 | 0x4ba140 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 136 | 0x4ba148 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 137 | 0x4ba148 | if ((unique, 0x2b00, 1)) goto (ram, 0x4ba164, 1) |  | (ram, 0x4ba164, 1), (unique, 0x2b00, 1) | inferred |
| 138 | 0x4ba14c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 139 | 0x4ba158 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3e800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 140 | 0x4ba158 | if ((unique, 0x2b00, 1)) goto (ram, 0x4ba17c, 1) |  | (ram, 0x4ba17c, 1), (unique, 0x2b00, 1) | inferred |
| 141 | 0x4ba15c | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 142 | 0x4ba160 | branch((ram, 0x4ba198, 1)) |  | (ram, 0x4ba198, 1) | inferred |
| 143 | 0x4ba168 | (register, 0x100, 1) = float_lessequal((const, 0xc0a00000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0xc0a00000, 4), (register, 0x5020, 4) | inferred |
| 144 | 0x4ba16c | if ((register, 0x100, 1)) goto (ram, 0x4ba190, 1) |  | (ram, 0x4ba190, 1), (register, 0x100, 1) | inferred |
| 145 | 0x4ba174 | (register, 0x5020, 4) = copy((const, 0xbe4ccccd, 4)) | (register, 0x5020, 4) | (const, 0xbe4ccccd, 4) | inferred |
| 146 | 0x4ba178 | branch((ram, 0x4ba198, 1)) |  | (ram, 0x4ba198, 1) | inferred |
| 147 | 0x4ba17c | (register, 0x5020, 4) = float_sub((const, 0x3e800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3e800000, 4), (register, 0x5020, 4) | inferred |
| 148 | 0x4ba188 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xc0800000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xc0800000, 4) | inferred |
| 149 | 0x4ba188 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 150 | 0x4ba18c | branch((ram, 0x4ba198, 1)) |  | (ram, 0x4ba198, 1) | inferred |
| 151 | 0x4ba194 | (register, 0x5020, 4) = copy((const, 0xbdcccccd, 4)) | (register, 0x5020, 4) | (const, 0xbdcccccd, 4) | inferred |
| 152 | 0x4ba198 | *((register, 0x4010, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | exact |
| 153 | 0x4ba198 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 154 | 0x4ba19c | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 155 | 0x4ba1a0 | *((register, 0x4008, 8)) = (unique, 0x10000181, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000181, 4) | exact |
| 156 | 0x4ba1a4 | *((register, 0x4020, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1) | exact |
| 157 | 0x4ba1c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4b9fc4\n0x4ba014"]
    BB1["Block 1\n0x4ba014\n0x4ba014"]
    BB2["Block 2\n0x4ba014\n0x4ba044"]
    BB3["Block 3\n0x4ba044\n0x4ba044"]
    BB4["Block 4\n0x4ba048\n0x4ba08c"]
    BB5["Block 5\n0x4ba09c\n0x4ba09c"]
    BB6["Block 6\n0x4ba090\n0x4ba098"]
    BB7["Block 7\n0x4ba0a0\n0x4ba0a8"]
    BB8["Block 8\n0x4ba0a8\n0x4ba0a8"]
    BB9["Block 9\n0x4ba0a8\n0x4ba0dc"]
    BB10["Block 10\n0x4ba0dc\n0x4ba0dc"]
    BB11["Block 11\n0x4ba0e8\n0x4ba0f0"]
    BB12["Block 12\n0x4ba100\n0x4ba100"]
    BB13["Block 13\n0x4ba10c\n0x4ba114"]
    BB14["Block 14\n0x4ba118\n0x4ba148"]
    BB15["Block 15\n0x4ba164\n0x4ba16c"]
    BB16["Block 16\n0x4ba190\n0x4ba194"]
    BB17["Block 17\n0x4ba170\n0x4ba178"]
    BB18["Block 18\n0x4ba14c\n0x4ba158"]
    BB19["Block 19\n0x4ba17c\n0x4ba18c"]
    BB20["Block 20\n0x4ba15c\n0x4ba160"]
    BB21["Block 21\n0x4ba198\n0x4ba1c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB10
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB12
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b9fc4 | 0x4ba014 | 0 | 2 |
| 1 | 0x4ba014 | 0x4ba014 | 1 | 1 |
| 2 | 0x4ba014 | 0x4ba044 | 2 | 2 |
| 3 | 0x4ba044 | 0x4ba044 | 1 | 1 |
| 4 | 0x4ba048 | 0x4ba08c | 2 | 2 |
| 5 | 0x4ba09c | 0x4ba09c | 1 | 1 |
| 6 | 0x4ba090 | 0x4ba098 | 1 | 1 |
| 7 | 0x4ba0a0 | 0x4ba0a8 | 2 | 2 |
| 8 | 0x4ba0a8 | 0x4ba0a8 | 1 | 1 |
| 9 | 0x4ba0a8 | 0x4ba0dc | 2 | 1 |
| 10 | 0x4ba0dc | 0x4ba0dc | 2 | 2 |
| 11 | 0x4ba0e8 | 0x4ba0f0 | 1 | 1 |
| 12 | 0x4ba100 | 0x4ba100 | 2 | 2 |
| 13 | 0x4ba10c | 0x4ba114 | 1 | 1 |
| 14 | 0x4ba118 | 0x4ba148 | 1 | 2 |
| 15 | 0x4ba164 | 0x4ba16c | 1 | 2 |
| 16 | 0x4ba190 | 0x4ba194 | 1 | 1 |
| 17 | 0x4ba170 | 0x4ba178 | 1 | 1 |
| 18 | 0x4ba14c | 0x4ba158 | 1 | 2 |
| 19 | 0x4ba17c | 0x4ba18c | 1 | 1 |
| 20 | 0x4ba15c | 0x4ba160 | 1 | 1 |
| 21 | 0x4ba198 | 0x4ba1c4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4b9fc4\n0x4ba08f"]
    BB1["Block 1\n0x4ba090\n0x4ba09b"]
    BB2["Block 2\n0x4ba09c\n0x4ba09f"]
    BB3["Block 3\n0x4ba0a0\n0x4ba0df"]
    BB4["Block 4\n0x4ba0e0\n0x4ba0e7"]
    BB5["Block 5\n0x4ba0e8\n0x4ba0f3"]
    BB6["Block 6\n0x4ba0f4\n0x4ba103"]
    BB7["Block 7\n0x4ba104\n0x4ba10b"]
    BB8["Block 8\n0x4ba10c\n0x4ba117"]
    BB9["Block 9\n0x4ba118\n0x4ba14b"]
    BB10["Block 10\n0x4ba14c\n0x4ba15b"]
    BB11["Block 11\n0x4ba15c\n0x4ba163"]
    BB12["Block 12\n0x4ba164\n0x4ba16f"]
    BB13["Block 13\n0x4ba170\n0x4ba17b"]
    BB14["Block 14\n0x4ba17c\n0x4ba18f"]
    BB15["Block 15\n0x4ba190\n0x4ba197"]
    BB16["Block 16\n0x4ba198\n0x4ba1c7"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b9fc4 | 0x4ba08f | 51 |
| 1 | 0x4ba090 | 0x4ba09b | 3 |
| 2 | 0x4ba09c | 0x4ba09f | 1 |
| 3 | 0x4ba0a0 | 0x4ba0df | 16 |
| 4 | 0x4ba0e0 | 0x4ba0e7 | 2 |
| 5 | 0x4ba0e8 | 0x4ba0f3 | 3 |
| 6 | 0x4ba0f4 | 0x4ba103 | 4 |
| 7 | 0x4ba104 | 0x4ba10b | 2 |
| 8 | 0x4ba10c | 0x4ba117 | 3 |
| 9 | 0x4ba118 | 0x4ba14b | 13 |
| 10 | 0x4ba14c | 0x4ba15b | 4 |
| 11 | 0x4ba15c | 0x4ba163 | 2 |
| 12 | 0x4ba164 | 0x4ba16f | 3 |
| 13 | 0x4ba170 | 0x4ba17b | 3 |
| 14 | 0x4ba17c | 0x4ba18f | 5 |
| 15 | 0x4ba190 | 0x4ba197 | 2 |
| 16 | 0x4ba198 | 0x4ba1c7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 18 | 20 |
| 14 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | pGas | float * |
| parameter | pSteerAngle | float * |
| parameter | pHandBrake | bool * |
| parameter | pBrake | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SteerAIBoatWithPhysicsCirclingPlayer["SteerAIBoatWithPhysicsCirclingPlayer"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> SteerAIBoatWithPhysicsCirclingPlayer
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAIBoatWithPhysicsCirclingPlayer -->|"call"| FindPlayerCoors_callee
    Normalise_callee["Normalise"]
    SteerAIBoatWithPhysicsCirclingPlayer -->|"call"| Normalise_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAIBoatWithPhysicsCirclingPlayer -->|"call"| FindPlayerCoors_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAIBoatWithPhysicsCirclingPlayer -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAIBoatWithPhysicsCirclingPlayer -->|"call"| GetATanOfXY_callee
    None_callee[""]
    SteerAIBoatWithPhysicsCirclingPlayer -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b9ffc` | No | Yes | FindPlayerCoors |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4ba02c` | No | Yes | Normalise |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4ba064` | No | Yes | FindPlayerCoors |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4ba0b8` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4ba0c8` | No | Yes | GetATanOfXY |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4ba13c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871490` | — | — | INDIRECTION | No | Yes |
| `0x8b3050` | — | — | DATA | No | Yes |
| `0x4b7444` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

