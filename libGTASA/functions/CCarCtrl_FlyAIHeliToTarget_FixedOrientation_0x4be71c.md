# Function: `FlyAIHeliToTarget_FixedOrientation`

> **Qualified Name:** `CCarCtrl::FlyAIHeliToTarget_FixedOrientation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4be71c` |
| **Signature** | `void FlyAIHeliToTarget_FixedOrientation(CHeli * pHeli, float Orientation, CVector Target, bool bSlowDownAtTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 243 |
| **Body Range** | `0x4be71c` .. `0x4beae7` |

## Function Metadata

**Comment:**

carctrl.cpp:11251
DWARF DIE: 502dc8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4be71c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void FlyAIHeliToTarget_FixedOrientation(CHeli * pHeli, float Orientation, CVector Target, bool bSlowDownAtTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CHeli * | CHeli
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:11251
   DWARF DIE: 502dc8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::FlyAIHeliToTarget_FixedOrientation
               (CHeli *pHeli,float Orientation,CVector Target,bool bSlowDownAtTarget)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  CMatrix *pCVar5;
  CSimpleTransform *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CVector local_c0;
  CVector local_b0;
  CVector local_a0;
  CColPoint CStack_90;
  CEntity *pCStack_58;
  
                    /* Unresolved local var: float HeliOrientation@[???]
                       Unresolved local var: float PredictedHeight@[???]
                       Unresolved local var: float HeightDiff@[???]
                       Unresolved local var: float OrientationDiff@[???]
                       Unresolved local var: CVector MoveSpeed@[???]
                       Unresolved local var: float SideWaysSpeed@[???]
                       Unresolved local var: float ToTargetRight@[???]
                       Unresolved local var: float ToTargetForward@[???]
                       Unresolved local var: float ForwardSpeed@[???]
                       Unresolved local var: UInt32 TimeThingNew@[???]
                       Unresolved local var: UInt32 TimeThingOld@[???]
                       Unresolved local var: float ThrottleExtra@[???]
                       Unresolved local var: CVector VecToTarget@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
  uVar4 = (uint)(pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.RandomSeed;
  if ((CTimer::m_snTimeInMilliseconds + uVar4) % 500 <
      (CTimer::m_snPreviousTimeInMilliseconds + uVar4) % 500) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector Forward@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector TargetPos@[???]
                       Unresolved local var: CVector Pos@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
             super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    pHeli->m_DesiredHeight = pHeli->m_LowestFlightHeight;
    pCVar1 = &(pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar9 = (pCVar1->m_translate).super_RwV3d.x +
            (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x *
            50.0;
    fVar10 = (pCVar1->m_translate).super_RwV3d.y +
             (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y
             * 50.0;
    fVar11 = (pCVar1->m_translate).super_RwV3d.z +
             (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z
             * 50.0;
    local_a0.super_RwV3d.x = fVar9;
    local_a0.super_RwV3d.y = fVar10;
    local_a0.super_RwV3d.z = fVar11;
                    /* Begin: inline float Cos(float f) */
    fVar7 = cosf(Orientation);
                    /* Begin: inline float Sin(float f) */
    local_b0.super_RwV3d.y = sinf(Orientation);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_b0.super_RwV3d.z = -1.0;
    local_b0.super_RwV3d.x = fVar7;
    CVector::Normalise(&local_b0);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_c0.super_RwV3d.x = fVar9 + local_b0.super_RwV3d.x * 60.0;
    local_c0.super_RwV3d.y = fVar10 + local_b0.super_RwV3d.y * 60.0;
    local_c0.super_RwV3d.z = fVar11 + local_b0.super_RwV3d.z * 60.0;
    bVar3 = CWorld::ProcessLineOfSight
                      (&local_a0,&local_c0,&CStack_90,&pCStack_58,true,false,false,false,false,false
                       ,false,true);
    if (bVar3) {
      pHeli->m_DesiredHeight = pHeli->m_DesiredHeight;
    }
  }
  pCVar6 = &(pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
            .m_transform;
  pCVar5 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
           m_pMat;
  fVar7 = CGeneral::GetATanOfXY(pCVar5->xy,pCVar5->yy);
  pCVar5 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
           m_pMat;
  pCVar1 = pCVar6;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  fVar10 = pHeli->m_DesiredHeight -
           ((pCVar1->m_translate).super_RwV3d.z +
           (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z *
           100.0);
  fVar9 = 10.0;
  if (fVar10 <= 0.0) {
    fVar9 = 5.0;
  }
  pHeli->m_fThrottleControl = fVar10 / fVar9 + 0.0;
                    /* Begin: inline int32 GetRandomNumber(void) */
  uVar4 = rand();
  fVar10 = pHeli->m_fThrottleControl + (float)(int)((uVar4 & 0xf) - 7) * 0.002;
  fVar9 = -0.3;
  fVar7 = Orientation - fVar7;
  if (1.0 <= fVar10 || -0.3 <= fVar10) {
    fVar9 = 1.0;
  }
  if (-0.3 <= fVar10 && 1.0 > fVar10) {
    fVar9 = fVar10;
  }
  pHeli->m_fThrottleControl = fVar9;
  for (; 3.1415927 < fVar7; fVar7 = fVar7 + -6.2831855) {
  }
  for (; fVar7 < -3.1415927; fVar7 = fVar7 + 6.2831855) {
  }
  fVar7 = fVar7 * -0.5;
  fVar9 = -1.0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
           m_pMat;
  if (1.0 <= fVar7 || -1.0 <= fVar7) {
    fVar9 = 1.0;
  }
  if (-1.0 <= fVar7 && 1.0 > fVar7) {
    fVar9 = fVar7;
  }
  pHeli->m_fYawControl = fVar9;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar6 = (CSimpleTransform *)&pCVar5->tx;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar9 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
  fVar8 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar11 = Target.super_RwV3d.y - (pCVar6->m_translate).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar10 = Target.super_RwV3d.x - (pCVar6->m_translate).super_RwV3d.x;
  fVar12 = (pHeli->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  fVar7 = pCVar5->yx * fVar8 + fVar9 * pCVar5->xx + fVar12 * pCVar5->zx;
  fVar9 = pCVar5->yy * fVar8 + fVar9 * pCVar5->xy + fVar12 * pCVar5->zy;
  fVar8 = fVar11 * pCVar5->yx + pCVar5->xx * fVar10 + pCVar5->zx * 0.0 + fVar7 * 80.0;
  fVar10 = fVar11 * pCVar5->yy + pCVar5->xy * fVar10 + pCVar5->zy * 0.0 + fVar9 * 80.0;
  if (5.0 <= ABS(fVar8)) {
    fVar7 = fVar8 * -0.02;
  }
  fVar11 = fVar7;
  if (0.75 <= fVar7) {
    fVar11 = 0.75;
  }
  fVar8 = -0.75;
  if (-0.75 <= fVar11) {
    fVar8 = 0.75;
  }
  bVar3 = true;
  bVar2 = false;
  if (fVar7 < 0.75) {
    bVar3 = false;
    bVar2 = true;
    if (!NAN(fVar11)) {
      bVar3 = fVar11 < -0.75;
      bVar2 = false;
    }
  }
  if (bVar3 == bVar2) {
    fVar8 = fVar7;
  }
  pHeli->m_fRollControl = fVar8;
  if (5.0 <= ABS(fVar10)) {
    fVar9 = fVar10 * -0.015;
  }
  fVar7 = fVar9;
  if (0.5 <= fVar9) {
    fVar7 = 0.5;
  }
  fVar10 = -0.5;
  if (-0.5 <= fVar7) {
    fVar10 = 0.5;
  }
  bVar3 = true;
  bVar2 = false;
  if (fVar9 < 0.5) {
    bVar3 = false;
    bVar2 = true;
    if (!NAN(fVar7)) {
      bVar3 = fVar7 < -0.5;
      bVar2 = false;
    }
  }
  if (bVar3 == bVar2) {
    fVar10 = fVar9;
  }
  pHeli->m_fPitchControl = fVar10;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4be71c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4be71c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4be74c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x4be74c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4be74c` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4be74c` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4be74c` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4be74c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005c9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4be768` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4048, 4)` | Integer addition |
| 9 | `0x4be768` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4be770` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc564, 4), (register, 0x4048, 4)` | Integer addition |
| 11 | `0x4be784` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (const, 0x1f4, 4)` | Unsigned integer remainder / modulo |
| 12 | `0x4be788` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (const, 0x1f4, 4)` | Unsigned integer remainder / modulo |
| 13 | `0x4be790` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x55700, 4), (unique, 0x55700, 4)` | Unsigned integer less-than (<) |
| 14 | `0x4be798` | **CBRANCH** | `` | `(ram, 0x4be888, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4be79c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x4be79c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4be7a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x4be7a0` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4be7a0` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4be7a0` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4be7a0` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0x100004c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4be7a0` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(unique, 0x100005d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4be7a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4be7a4` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4be7a4` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4be7a4` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x10000399, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4be7a4` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x100004d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4be7a4` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(unique, 0x100005e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4be7a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4be7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 31 | `0x4be7ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4be7ac` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4be7ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbec, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4be7b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4be7b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x4be7b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4be7b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007c9, 8), (unique, 0x100007d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4be7b8` | **COPY** | `(unique, 0x100007c9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 39 | `0x4be7b8` | **COPY** | `(unique, 0x100007d1, 8)` | `(unique, 0x10000821, 8)` | Direct copy/assignment of a value |
| 40 | `0x4be7b8` | **CAST** | `(unique, 0x10000821, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x4be7c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a9, 8)` | Load value from memory address |
| 42 | `0x4be7c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 43 | `0x4be7c0` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4be7c0` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4be7c0` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4be7c0` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4be7c0` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4be7c0` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4be7c0` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x100003b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4be7c0` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4be7c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004e9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4be7c0` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(unique, 0x100004f9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4be7c0` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x10000601, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4be7c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4be7c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x4be7c4` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4be7c4` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4be7c4` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x100003d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4be7c4` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0x10000509, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4be7c4` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x10000611, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4be7c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4be7c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000519, 8)` | Load value from memory address |
| 63 | `0x4be7c8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 64 | `0x4be7c8` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4be7c8` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4be7c8` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4be7c8` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4be7c8` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4be7c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4be7cc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x4be7cc` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4be7cc` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4be7cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4be7d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 75 | `0x4be7d0` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x4be7d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 77 | `0x4be7d4` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x4be7d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 79 | `0x4be7d8` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x4be7e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 81 | `0x4be7e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000815, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4be7e8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000819, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4be7e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000081d, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4be7e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4be7e8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4be7e8` | **COPY** | `(unique, 0x10000815, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 87 | `0x4be7e8` | **COPY** | `(unique, 0x10000819, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 88 | `0x4be7e8` | **COPY** | `(unique, 0x1000081d, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 89 | `0x4be7f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 90 | `0x4be7f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4be7f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4be7f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4be7f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4be7f4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4be7fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4be804` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 97 | `0x4be808` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 98 | `0x4be808` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000811, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4be808` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4be808` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4be808` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4be808` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4be808` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4be808` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4be808` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4be808` | **COPY** | `(unique, 0x10000811, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 107 | `0x4be820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4be824` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 109 | `0x4be824` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x4be828` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 111 | `0x4be828` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 112 | `0x4be82c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 113 | `0x4be82c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 114 | `0x4be830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4be834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4be838` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4be864` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 118 | `0x4be864` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4be864` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5040, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4be864` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5020, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4be864` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4be864` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4be864` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4be864` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4be864` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4be864` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4be864` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4be864` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4be868` | **CBRANCH** | `` | `(ram, 0x4be88c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 130 | `0x4be874` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x4be874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbec, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4be880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 133 | `0x4be880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4be880` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4be880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbec, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4be884` | **BRANCH** | `` | `(ram, 0x4be88c, 1)` | Unconditional jump to target address |
| 137 | `0x4be88c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x4be88c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4be88c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4be88c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4be88c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4be88c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4be88c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4be88c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4be88c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4be88c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4be88c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4be88c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4be88c` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4be88c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4be88c` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4be88c` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4be88c` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x10000409, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4be88c` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x10000419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4be88c` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x10000531, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4be88c` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(unique, 0x10000541, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4be88c` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x10000621, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4be88c` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x10000631, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4be88c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4be88c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100006f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4be890` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 162 | `0x4be890` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 163 | `0x4be890` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4be890` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4be894` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 166 | `0x4be894` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4be894` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4be894` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4be894` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4be894` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4be894` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4be894` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4be894` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4be894` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4be894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4be894` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4be898` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x4be898` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4be898` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4be898` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4be898` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(unique, 0x10000551, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4be898` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x10000641, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4be898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000701, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4be8a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4be8ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 186 | `0x4be8b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x4be8b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007b9, 8), (unique, 0x100007c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x4be8b0` | **COPY** | `(unique, 0x100007b9, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 189 | `0x4be8b0` | **COPY** | `(unique, 0x100007c1, 8)` | `(unique, 0x10000829, 8)` | Direct copy/assignment of a value |
| 190 | `0x4be8b0` | **CAST** | `(unique, 0x10000829, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 191 | `0x4be8b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x4be8b4` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4be8b4` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4be8b4` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4be8b4` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0x10000561, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4be8b4` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(unique, 0x10000651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4be8b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000711, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4be8b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x4be8b8` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4be8b8` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4be8b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000449, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4be8bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x4be8bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbec, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4be8c0` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 205 | `0x4be8c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 206 | `0x4be8c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 207 | `0x4be8c8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 208 | `0x4be8d4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 209 | `0x4be8d4` | **CBRANCH** | `` | `(ram, 0x4be8d8, 1), (unique, 0x10000103, 1)` | Conditional branch based on boolean condition |
| 210 | `0x4be8d4` | **FLOAT_LESSEQUAL** | `(unique, 0x10000103, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 211 | `0x4be8d4` | **COPY** | `(unique, 0x100007d9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 212 | `0x4be8d4` | **COPY** | `(unique, 0x100007dd, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 213 | `0x4be8d8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 214 | `0x4be8d8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100007d9, 4), (unique, 0x100007dd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4be8e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 216 | `0x4be8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 217 | `0x4be8e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4be8e4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4be8e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4be8e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 221 | `0x4be8e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4be8e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4be8e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4be8e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4be8e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4be8e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4be8e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4be8e8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4be8e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4be8e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4be8e8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4be8f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x4be8f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4be8f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 235 | `0x4be8fc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Integer subtraction |
| 236 | `0x4be904` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x10000831, 4)` | P-code operation |
| 237 | `0x4be904` | **CAST** | `(unique, 0x10000831, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 238 | `0x4be908` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 239 | `0x4be908` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 240 | `0x4be90c` | **COPY** | `(register, 0x5080, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 241 | `0x4be918` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 242 | `0x4be928` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbe99999a, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 243 | `0x4be938` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 244 | `0x4be93c` | **CBRANCH** | `` | `(ram, 0x4be940, 1), (unique, 0x1000010d, 1)` | Conditional branch based on boolean condition |
| 245 | `0x4be93c` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 246 | `0x4be93c` | **BOOL_OR** | `(unique, 0x1000010d, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 247 | `0x4be940` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4be944` | **CBRANCH** | `` | `(ram, 0x4be948, 1), (unique, 0x10000110, 1)` | Conditional branch based on boolean condition |
| 249 | `0x4be944` | **BOOL_AND** | `(unique, 0x10000110, 1)` | `(register, 0x100, 1), (unique, 0x10000112, 1)` | Boolean AND |
| 250 | `0x4be944` | **BOOL_NEGATE** | `(unique, 0x10000112, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 251 | `0x4be944` | **COPY** | `(unique, 0x100007ed, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 252 | `0x4be944` | **COPY** | `(unique, 0x100007f1, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 253 | `0x4be948` | **MULTIEQUAL** | `(unique, 0x100000a5, 4)` | `(unique, 0x100007ed, 4), (unique, 0x100007f1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x4be94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000a5, 4)` | Store value to memory address |
| 255 | `0x4be94c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4be94c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4be94c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4be950` | **FLOAT_LESS** | `(unique, 0x10000372, 1)` | `(const, 0x40490fdb, 4), (unique, 0x1000036e, 4)` | Floating-point less-than |
| 259 | `0x4be950` | **CBRANCH** | `` | `(ram, 0x4be968, 1), (unique, 0x10000372, 1)` | Conditional branch based on boolean condition |
| 260 | `0x4be950` | **MULTIEQUAL** | `(unique, 0x1000036e, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4be95c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x1000036e, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 262 | `0x4be970` | **FLOAT_LESS** | `(unique, 0x10000377, 1)` | `(unique, 0x10000373, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 263 | `0x4be974` | **CBRANCH** | `` | `(ram, 0x4be98c, 1), (unique, 0x10000377, 1)` | Conditional branch based on boolean condition |
| 264 | `0x4be974` | **MULTIEQUAL** | `(unique, 0x10000373, 4)` | `(register, 0x5040, 4), (unique, 0x1000036e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x4be980` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000373, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 266 | `0x4be990` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000373, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 267 | `0x4be994` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 268 | `0x4be998` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 269 | `0x4be9a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 270 | `0x4be9b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 271 | `0x4be9b0` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4be9b0` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4be9b0` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4be9b0` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(unique, 0x10000579, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4be9b0` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x10000661, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4be9b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000721, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4be9b8` | **CBRANCH** | `` | `(ram, 0x4be9bc, 1), (unique, 0x10000123, 1)` | Conditional branch based on boolean condition |
| 278 | `0x4be9b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 279 | `0x4be9b8` | **BOOL_OR** | `(unique, 0x10000123, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 280 | `0x4be9bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x4be9c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4be9c4` | **CBRANCH** | `` | `(ram, 0x4be9c8, 1), (unique, 0x10000126, 1)` | Conditional branch based on boolean condition |
| 283 | `0x4be9c4` | **BOOL_AND** | `(unique, 0x10000126, 1)` | `(register, 0x100, 1), (unique, 0x10000128, 1)` | Boolean AND |
| 284 | `0x4be9c4` | **BOOL_NEGATE** | `(unique, 0x10000128, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 285 | `0x4be9c4` | **COPY** | `(unique, 0x100007f5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 286 | `0x4be9c4` | **COPY** | `(unique, 0x100007f9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 287 | `0x4be9c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 288 | `0x4be9c8` | **MULTIEQUAL** | `(unique, 0x100000cd, 4)` | `(unique, 0x100007f5, 4), (unique, 0x100007f9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4be9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000cd, 4)` | Store value to memory address |
| 290 | `0x4be9cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4be9cc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4be9cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4be9d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 294 | `0x4be9d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007a9, 8), (unique, 0x100007b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x4be9d0` | **COPY** | `(unique, 0x100007a9, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 296 | `0x4be9d0` | **COPY** | `(unique, 0x100007b1, 8)` | `(unique, 0x10000835, 8)` | Direct copy/assignment of a value |
| 297 | `0x4be9d0` | **CAST** | `(unique, 0x10000835, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 298 | `0x4be9d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000469, 8)` | Load value from memory address |
| 299 | `0x4be9d4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 300 | `0x4be9d4` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4be9d4` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4be9d4` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4be9d4` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4be9d4` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4be9d4` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4be9d4` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0x10000471, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4be9d4` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x10000481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4be9d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000589, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4be9d4` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0x10000599, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4be9d4` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x10000679, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x4be9d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000731, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x4be9d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a9, 8)` | Load value from memory address |
| 313 | `0x4be9d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 314 | `0x4be9d8` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x4be9d8` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4be9d8` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x4be9d8` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4be9d8` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x10000491, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4be9d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000499, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4be9dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8)` | Load value from memory address |
| 321 | `0x4be9dc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 322 | `0x4be9dc` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4be9dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x4be9e0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 325 | `0x4be9e0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 326 | `0x4be9e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x4be9e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x4be9e8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 329 | `0x4be9ec` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 330 | `0x4be9f0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 331 | `0x4be9f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 332 | `0x4be9f8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 333 | `0x4be9fc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 334 | `0x4bea00` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 335 | `0x4bea00` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x4bea00` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x1000033e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4bea00` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x100004a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4bea00` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0x100005b9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4bea00` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(unique, 0x10000689, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4bea00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000741, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4bea04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 342 | `0x4bea04` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 343 | `0x4bea08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 344 | `0x4bea08` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 345 | `0x4bea0c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 346 | `0x4bea0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x4bea10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 348 | `0x4bea10` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 349 | `0x4bea14` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 350 | `0x4bea14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x4bea18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 352 | `0x4bea18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 353 | `0x4bea24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 354 | `0x4bea24` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 355 | `0x4bea28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 356 | `0x4bea28` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 357 | `0x4bea2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 358 | `0x4bea2c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 359 | `0x4bea30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 360 | `0x4bea30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 361 | `0x4bea34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x42a00000, 4)` | Floating-point multiplication |
| 362 | `0x4bea34` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 363 | `0x4bea38` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 364 | `0x4bea3c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40a00000, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 365 | `0x4bea40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42a00000, 4)` | Floating-point multiplication |
| 366 | `0x4bea40` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 367 | `0x4bea44` | **CBRANCH** | `` | `(ram, 0x4bea5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 368 | `0x4bea54` | **FLOAT_MULT** | `(unique, 0x10000130, 4)` | `(register, 0x5080, 4), (const, 0xbca3d70a, 4)` | Floating-point multiplication |
| 369 | `0x4bea5c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x10000130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x4bea5c` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 371 | `0x4bea60` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f400000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 372 | `0x4bea68` | **CBRANCH** | `` | `(ram, 0x4bea6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 373 | `0x4bea68` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 374 | `0x4bea68` | **COPY** | `(unique, 0x100007e1, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 375 | `0x4bea6c` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(unique, 0x100007e1, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x4bea6c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf400000, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 377 | `0x4bea70` | **COPY** | `(register, 0x5200, 4)` | `(const, 0xbf400000, 4)` | Direct copy/assignment of a value |
| 378 | `0x4bea70` | **CBRANCH** | `` | `(ram, 0x4bea74, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 379 | `0x4bea70` | **COPY** | `(unique, 0x100007e5, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 380 | `0x4bea70` | **COPY** | `(unique, 0x100007e9, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 381 | `0x4bea74` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x100007e5, 4), (unique, 0x100007e9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x4bea74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x3f400000, 4)` | Floating-point less-than |
| 383 | `0x4bea78` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 384 | `0x4bea7c` | **COPY** | `(register, 0x100, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 385 | `0x4bea7c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 386 | `0x4bea7c` | **CBRANCH** | `` | `(ram, 0x4bea80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 387 | `0x4bea7c` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 388 | `0x4bea7c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 389 | `0x4bea7c` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x50e0, 4)` | Test whether floating-point value is NaN |
| 390 | `0x4bea7c` | **CBRANCH** | `` | `(ram, 0x4bea80, 1), (unique, 0x1000013e, 1)` | Conditional branch based on boolean condition |
| 391 | `0x4bea7c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (const, 0xbf400000, 4)` | Floating-point less-than |
| 392 | `0x4bea7c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 393 | `0x4bea7c` | **BOOL_NEGATE** | `(unique, 0x1000013e, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 394 | `0x4bea80` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 395 | `0x4bea80` | **CBRANCH** | `` | `(ram, 0x4bea84, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 396 | `0x4bea80` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x4bea80` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x4bea80` | **COPY** | `(unique, 0x100007fd, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 399 | `0x4bea80` | **COPY** | `(unique, 0x10000801, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 400 | `0x4bea84` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100007fd, 4), (unique, 0x10000801, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x4bea84` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40a00000, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 402 | `0x4bea88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 403 | `0x4bea88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4bea88` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4bea88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4bea8c` | **CBRANCH** | `` | `(ram, 0x4beaa4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 407 | `0x4bea9c` | **FLOAT_MULT** | `(unique, 0x10000146, 4)` | `(register, 0x5040, 4), (const, 0xbc75c28f, 4)` | Floating-point multiplication |
| 408 | `0x4beaa4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000146, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x4beaa8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 410 | `0x4beaac` | **CBRANCH** | `` | `(ram, 0x4beab0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 411 | `0x4beaac` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 412 | `0x4beaac` | **COPY** | `(unique, 0x10000805, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 413 | `0x4beab0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000805, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x4beab0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf000000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 415 | `0x4beab4` | **CBRANCH** | `` | `(ram, 0x4beab8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 416 | `0x4beab4` | **COPY** | `(register, 0x5080, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 417 | `0x4beab4` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 418 | `0x4beab8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x4beab8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 420 | `0x4beabc` | **COPY** | `(register, 0x100, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 421 | `0x4beabc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 422 | `0x4beabc` | **CBRANCH** | `` | `(ram, 0x4beac0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 423 | `0x4beabc` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 424 | `0x4beabc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 425 | `0x4beabc` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5060, 4)` | Test whether floating-point value is NaN |
| 426 | `0x4beabc` | **CBRANCH** | `` | `(ram, 0x4beac0, 1), (unique, 0x10000154, 1)` | Conditional branch based on boolean condition |
| 427 | `0x4beabc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0xbf000000, 4)` | Floating-point less-than |
| 428 | `0x4beabc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 429 | `0x4beabc` | **BOOL_NEGATE** | `(unique, 0x10000154, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 430 | `0x4beac0` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 431 | `0x4beac0` | **CBRANCH** | `` | `(ram, 0x4beac4, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 432 | `0x4beac0` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x4beac0` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x4beac0` | **COPY** | `(unique, 0x10000809, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 435 | `0x4beac0` | **COPY** | `(unique, 0x1000080d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 436 | `0x4beac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 437 | `0x4beac4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000809, 4), (unique, 0x1000080d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x4beac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4beac4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4beac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x4beae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 442 | `0x4beae4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 443 | `0x4beae4` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_REM | Unsigned integer remainder / modulo |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| BOOL_OR | Boolean OR |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_NAN | Test whether floating-point value is NaN |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pHeli | (register, 0x4000, 8) | ? | — | 3342 | 3408 | 66 |
| uVar4 | (register, 0x4000, 4) | ? | — | 479 | 493 | 14 |
| uVar4 | (register, 0x4048, 4) | ? | — | 58 | 1642 | 1584 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 349 | 3375 | 3026 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 365 | 3378 | 3013 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 748 | 3406 | 2658 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 106 | 3350 | 3244 |
| Target | (VARIABLE, 0x0, 12) | ? | — | 1316 | 1317 | 1 |
| pCVar6 | (unique, 0x3b500, 8) | ? | — | 1377 | 3397 | 2020 |
| pCVar6 | (unique, 0x100007a9, 8) | ? | — | 1377 | 3548 | 2171 |
| pCVar6 | (unique, 0x100007b1, 8) | ? | — | 1377 | 3549 | 2172 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 3542 | 3550 | 8 |
| Orientation | (register, 0x5000, 4) | ? | — | 196 | 562 | 366 |
| fVar7 | (unique, 0x10000130, 4) | ? | — | 2990 | 3289 | 299 |
| fVar7 | (unique, 0x1000036e, 4) | ? | — | 618 | 3411 | 2793 |
| fVar7 | (unique, 0x10000373, 4) | ? | — | 676 | 3411 | 2735 |
| fVar7 | (unique, 0x10000805, 4) | ? | — | 3035 | 3565 | 530 |
| fVar7 | (register, 0x5000, 4) | ? | — | 196 | 3568 | 3372 |
| fVar7 | (register, 0x5000, 4) | ? | — | 363 | 562 | 199 |
| fVar7 | (register, 0x5040, 4) | ? | — | 700 | 3562 | 2862 |
| fVar7 | (register, 0x5040, 4) | ? | — | 676 | 3411 | 2735 |
| fVar7 | (register, 0x5040, 4) | ? | — | 562 | 3409 | 2847 |
| fVar7 | (register, 0x5040, 4) | ? | — | 627 | 3409 | 2782 |
| fVar7 | (register, 0x5060, 4) | ? | — | 2990 | 3564 | 574 |
| fVar7 | (register, 0x5060, 4) | ? | — | 928 | 2990 | 2062 |
| fVar7 | (register, 0x5060, 4) | ? | — | 1207 | 3037 | 1830 |
| fVar7 | (register, 0x5060, 4) | ? | — | 3034 | 3035 | 1 |
| bSlowDownAtTarget | (register, 0x4008, 1) | ? | — | — | — | — |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1379 | 3361 | 1982 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1378 | 3381 | 2003 |
| pCVar1 | (unique, 0x100007b9, 8) | ? | — | 1378 | 3550 | 2172 |
| pCVar1 | (unique, 0x100007c1, 8) | ? | — | 1378 | 3551 | 2173 |
| pCVar1 | (unique, 0x100007c9, 8) | ? | — | 1379 | 3552 | 2173 |
| pCVar1 | (unique, 0x100007d1, 8) | ? | — | 1379 | 3553 | 2174 |
| bVar2 | (register, 0x103, 1) | ? | — | 1077 | 1500 | 423 |
| bVar2 | (register, 0x103, 1) | ? | — | 1063 | 1500 | 437 |
| bVar2 | (register, 0x103, 1) | ? | — | 1068 | 1500 | 432 |
| bVar2 | (register, 0x103, 1) | ? | — | 1076 | 1500 | 424 |
| bVar2 | (register, 0x103, 1) | ? | — | 1215 | 1495 | 280 |
| bVar2 | (register, 0x103, 1) | ? | — | 1201 | 1495 | 294 |
| bVar2 | (register, 0x103, 1) | ? | — | 1206 | 1495 | 289 |
| bVar2 | (register, 0x103, 1) | ? | — | 1214 | 1495 | 281 |
| bVar3 | (register, 0x100, 1) | ? | — | 1077 | 1410 | 333 |
| bVar3 | (register, 0x100, 1) | ? | — | 1057 | 1410 | 353 |
| bVar3 | (register, 0x100, 1) | ? | — | 1065 | 1410 | 345 |
| bVar3 | (register, 0x100, 1) | ? | — | 1073 | 1410 | 337 |
| bVar3 | (register, 0x100, 1) | ? | — | 1215 | 1405 | 190 |
| bVar3 | (register, 0x100, 1) | ? | — | 1195 | 1405 | 210 |
| bVar3 | (register, 0x100, 1) | ? | — | 1203 | 1405 | 202 |
| bVar3 | (register, 0x100, 1) | ? | — | 1211 | 1405 | 194 |
| bVar3 | (register, 0x4000, 1) | ? | — | 304 | 309 | 5 |
| local_c0 | (register, 0x5000, 4) | ? | — | 255 | 3111 | 2856 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3114 | 3114 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3111 | 3114 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3112 | 3114 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3112 | 3113 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3113 | 3113 | 0 |
| local_a0 | (unique, 0x10000815, 4) | ? | — | 3150 | 3569 | 419 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3156 | 3156 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3150 | 3151 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3151 | 3152 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3152 | 3153 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3153 | 3156 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3154 | 3156 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3154 | 3155 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3155 | 3155 | 0 |
| local_b0 | (unique, 0x10000811, 4) | ? | — | 3131 | 3568 | 437 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3135 | 3135 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 254 | 3132 | 2878 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3132 | 3135 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3133 | 3135 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3133 | 3134 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3134 | 3134 | 0 |
| fVar12 | (register, 0x5200, 4) | ? | — | 890 | 933 | 43 |
| fVar8 | (unique, 0x100007e5, 4) | ? | — | 2659 | 3557 | 898 |
| fVar8 | (unique, 0x100007e9, 4) | ? | — | 2659 | 3558 | 899 |
| fVar8 | (unique, 0x100007fd, 4) | ? | — | 3019 | 3563 | 544 |
| fVar8 | (unique, 0x10000801, 4) | ? | — | 3019 | 3564 | 545 |
| fVar8 | (register, 0x5060, 4) | ? | — | 1103 | 3019 | 1916 |
| fVar8 | (register, 0x5080, 4) | ? | — | 936 | 3289 | 2353 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 817 | 869 | 52 |
| fVar8 | (register, 0x5200, 4) | ? | — | 2659 | 3563 | 904 |
| fVar9 | (unique, 0x100000a5, 4) | ? | — | 616 | 2916 | 2300 |
| fVar9 | (unique, 0x100000cd, 4) | ? | — | 805 | 2970 | 2165 |
| fVar9 | (unique, 0x10000146, 4) | ? | — | 2993 | 3302 | 309 |
| fVar9 | (unique, 0x100007d9, 4) | ? | — | 1905 | 3554 | 1649 |
| fVar9 | (unique, 0x100007dd, 4) | ? | — | 1905 | 3555 | 1650 |
| fVar9 | (unique, 0x100007ed, 4) | ? | — | 2916 | 3559 | 643 |
| fVar9 | (unique, 0x100007f1, 4) | ? | — | 2916 | 3560 | 644 |
| fVar9 | (unique, 0x100007f5, 4) | ? | — | 2970 | 3561 | 591 |
| fVar9 | (unique, 0x100007f9, 4) | ? | — | 2970 | 3562 | 592 |
| fVar9 | (register, 0x5000, 4) | ? | — | 2965 | 3561 | 596 |
| fVar9 | (register, 0x5000, 4) | ? | — | 2965 | 2966 | 1 |
| fVar9 | (register, 0x5000, 4) | ? | — | 2993 | 3567 | 574 |
| fVar9 | (register, 0x5000, 4) | ? | — | 934 | 2993 | 2059 |
| fVar9 | (register, 0x5020, 4) | ? | — | 460 | 1905 | 1445 |
| fVar9 | (register, 0x5060, 4) | ? | — | 2192 | 2965 | 773 |
| fVar9 | (register, 0x5080, 4) | ? | — | 2912 | 3559 | 647 |
| fVar9 | (register, 0x5080, 4) | ? | — | 506 | 2912 | 2406 |
| fVar9 | (register, 0x5080, 4) | ? | — | 2912 | 2913 | 1 |
| fVar9 | (register, 0x5080, 4) | ? | — | 811 | 897 | 86 |
| fVar9 | (register, 0x5180, 4) | ? | — | 181 | 3569 | 3388 |
| fVar10 | (unique, 0x10000809, 4) | ? | — | 3051 | 3566 | 515 |
| fVar10 | (unique, 0x1000080d, 4) | ? | — | 3051 | 3567 | 516 |
| fVar10 | (register, 0x5000, 4) | ? | — | 422 | 3079 | 2657 |
| fVar10 | (register, 0x5000, 4) | ? | — | 874 | 913 | 39 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1229 | 3051 | 1822 |
| fVar10 | (register, 0x5040, 4) | ? | — | 955 | 3302 | 2347 |
| fVar10 | (register, 0x5060, 4) | ? | — | 504 | 3560 | 3056 |
| fVar10 | (register, 0x5080, 4) | ? | — | 3040 | 3566 | 526 |
| fVar10 | (register, 0x5080, 4) | ? | — | 2318 | 3040 | 722 |
| fVar10 | (register, 0x5080, 4) | ? | — | 3040 | 3041 | 1 |
| fVar10 | (register, 0x51a0, 4) | ? | — | 183 | 3570 | 3387 |
| fVar11 | (unique, 0x100007e1, 4) | ? | — | 2438 | 3556 | 1118 |
| fVar11 | (register, 0x5040, 4) | ? | — | 859 | 884 | 25 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 1069 | 3009 | 1940 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 1007 | 2438 | 1431 |
| fVar11 | (register, 0x51c0, 4) | ? | — | 185 | 3571 | 3386 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pHeli | CHeli * | 1 |
| Target | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Orientation | float | 1 |
| bSlowDownAtTarget | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar6 | (unique, 0x3b500, 8) | 0x4be9d0 | PTRSUB@0x4be9d8, PTRSUB@0x4be9d8 |
| fVar7 | (unique, 0x1000036e, 4) | 0x4be950 | FLOAT_LESS@0x4be950, FLOAT_ADD@0x4be95c, MULTIEQUAL@0x4be974 |
| fVar7 | (unique, 0x10000373, 4) | 0x4be974 | FLOAT_LESS@0x4be970, FLOAT_ADD@0x4be980, FLOAT_MULT@0x4be990 |
| fVar7 | (register, 0x5060, 4) | 0x4bea5c | FLOAT_LESSEQUAL@0x4bea60, COPY@0x4bea68, FLOAT_LESS@0x4bea74, COPY@0x4bea80 |
| fVar7 | (register, 0x5060, 4) | 0x4beab0 | FLOAT_LESSEQUAL@0x4beab0, FLOAT_NAN@0x4beabc, FLOAT_LESS@0x4beabc |
| pCVar1 | (unique, 0x3b500, 8) | 0x4be7b8 | PTRSUB@0x4be7c8, PTRSUB@0x4be7c8, PTRSUB@0x4be7cc |
| pCVar1 | (unique, 0x3b500, 8) | 0x4be8b0 | PTRSUB@0x4be8b8 |
| bVar2 | (register, 0x103, 1) | 0x4bea80 | INT_EQUAL@0x4bea80 |
| bVar2 | (register, 0x103, 1) | 0x4beac0 | INT_EQUAL@0x4beac0 |
| bVar3 | (register, 0x100, 1) | 0x4bea80 | INT_EQUAL@0x4bea80 |
| bVar3 | (register, 0x100, 1) | 0x4beac0 | INT_EQUAL@0x4beac0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4be88c | INDIRECT@0x4be894 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4be88c | INDIRECT@0x4be894 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x4be88c | INDIRECT@0x4be894 |
| fVar8 | (register, 0x5060, 4) | 0x4bea84 | STORE@0x4bea88 |
| fVar8 | (register, 0x5200, 4) | 0x4bea74 | COPY@0x4bea80 |
| fVar9 | (unique, 0x100000a5, 4) | 0x4be948 | STORE@0x4be94c |
| fVar9 | (unique, 0x100000cd, 4) | 0x4be9c8 | STORE@0x4be9cc |
| fVar9 | (register, 0x5000, 4) | 0x4be9bc | COPY@0x4be9c4 |
| fVar9 | (register, 0x5000, 4) | 0x4beaa4 | FLOAT_LESSEQUAL@0x4beaa8, COPY@0x4beaac, FLOAT_LESS@0x4beab8, COPY@0x4beac0 |
| fVar9 | (register, 0x5020, 4) | 0x4be8d8 | FLOAT_DIV@0x4be8d8 |
| fVar9 | (register, 0x5080, 4) | 0x4be940 | COPY@0x4be944 |
| fVar10 | (register, 0x5000, 4) | 0x4beac4 | STORE@0x4beac4 |
| fVar10 | (register, 0x5080, 4) | 0x4beab8 | COPY@0x4beac0 |
| fVar11 | (register, 0x50e0, 4) | 0x4bea6c | FLOAT_LESSEQUAL@0x4bea6c, FLOAT_NAN@0x4bea7c, FLOAT_LESS@0x4bea7c |

### SSA Def-Use Graph

Nodes: 118 | Edges: 302

## Decompiler AST

Nodes: 936 | Edges: 935

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4be71c | — |
| block_1 | BlockNode | B1 | 0x4be79c | — |
| block_2 | BlockNode | B2 | 0x4be7b8 | — |
| block_3 | BlockNode | B3 | 0x4be7b8 | — |
| block_4 | BlockNode | B4 | 0x4be86c | — |
| block_5 | BlockNode | B5 | 0x4be88c | — |
| block_6 | BlockNode | B6 | 0x4be8b0 | — |
| block_7 | BlockNode | B7 | 0x4be8b0 | — |
| block_8 | BlockNode | B8 | 0x4be8d4 | — |
| block_9 | BlockNode | B9 | 0x4be8d8 | — |
| block_10 | BlockNode | B10 | 0x4be93c | — |
| block_11 | BlockNode | B11 | 0x4be940 | — |
| block_12 | BlockNode | B12 | 0x4be944 | — |
| block_13 | BlockNode | B13 | 0x4be948 | — |
| block_14 | BlockNode | B14 | 0x4be950 | — |
| block_15 | BlockNode | B15 | 0x4be95c | — |
| block_16 | BlockNode | B16 | 0x4be974 | — |
| block_17 | BlockNode | B17 | 0x4be980 | — |
| block_18 | BlockNode | B18 | 0x4be98c | — |
| block_19 | BlockNode | B19 | 0x4be9b8 | — |
| block_20 | BlockNode | B20 | 0x4be9bc | — |
| block_21 | BlockNode | B21 | 0x4be9c4 | — |
| block_22 | BlockNode | B22 | 0x4be9c8 | — |
| block_23 | BlockNode | B23 | 0x4be9d0 | — |
| block_24 | BlockNode | B24 | 0x4be9d0 | — |
| block_25 | BlockNode | B25 | 0x4bea48 | — |
| block_26 | BlockNode | B26 | 0x4bea5c | — |
| block_27 | BlockNode | B27 | 0x4bea68 | — |
| block_28 | BlockNode | B28 | 0x4bea6c | — |
| block_29 | BlockNode | B29 | 0x4bea70 | — |
| block_30 | BlockNode | B30 | 0x4bea74 | — |
| block_31 | BlockNode | B31 | 0x4bea7c | — |
| block_32 | BlockNode | B32 | 0x4bea7c | — |
| block_33 | BlockNode | B33 | 0x4bea80 | — |
| block_34 | BlockNode | B34 | 0x4bea80 | — |
| block_35 | BlockNode | B35 | 0x4bea84 | — |
| block_36 | BlockNode | B36 | 0x4bea90 | — |
| block_37 | BlockNode | B37 | 0x4beaa4 | — |
| block_38 | BlockNode | B38 | 0x4beaac | — |
| block_39 | BlockNode | B39 | 0x4beab0 | — |
| block_40 | BlockNode | B40 | 0x4beab4 | — |
| block_41 | BlockNode | B41 | 0x4beab8 | — |
| block_42 | BlockNode | B42 | 0x4beabc | — |
| block_43 | BlockNode | B43 | 0x4beabc | — |
| block_44 | BlockNode | B44 | 0x4beac0 | — |
| block_45 | BlockNode | B45 | 0x4beac0 | — |
| block_46 | BlockNode | B46 | 0x4beac4 | — |
| stmt_0 | StmtNode | assignment | 0x4be71c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4be71c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4be74c | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4be74c | 3 |
| expr_7 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4be74c | 4 |
| expr_9 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4be74c | 5 |
| expr_11 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x10000379, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4be74c | 6 |
| expr_13 | ExprNode | (unique, 0x100005c9, 8) (unique, 0x100004b9, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4be74c | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005c9, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4be768 | 8 |
| expr_17 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (register, 0x4048, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4be768 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4be770 | 10 |
| expr_21 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc564, 4), (register, 0x4048, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4be784 | 11 |
| expr_23 | ExprNode | (unique, 0x55700, 4) (unique, 0x23d00, 4), (const, 0x1f4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4be788 | 12 |
| expr_25 | ExprNode | (unique, 0x55700, 4) (unique, 0x23d00, 4), (const, 0x1f4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4be790 | 13 |
| expr_27 | ExprNode | (register, 0x105, 1) (unique, 0x55700, 4), (unique, 0x55700, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4be798 | 14 |
| expr_29 | ExprNode | None (ram, 0x4be888, 1), (register, 0x105, 1) | — | — |
| stmt_30 | StmtNode | load | 0x4be79c | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4be79c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbe8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4be7a0 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4be7a0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4be7a0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000389, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4be7a0 | 20 |
| expr_41 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x10000389, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4be7a0 | 21 |
| expr_43 | ExprNode | (unique, 0x100005d9, 8) (unique, 0x100004c9, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4be7a0 | 22 |
| expr_45 | ExprNode | (unique, 0x100006a1, 8) (unique, 0x100005d9, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4be7a0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006a1, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4be7a4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4be7a4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000399, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4be7a4 | 26 |
| expr_53 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x10000399, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4be7a4 | 27 |
| expr_55 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x100004d9, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4be7a4 | 28 |
| expr_57 | ExprNode | (unique, 0x100006b1, 8) (unique, 0x100005e9, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4be7a4 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006b1, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x4be7ac | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4be7ac | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4be7ac | 32 |
| expr_65 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x74, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4be7ac | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbec, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4be7b0 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4be7b4 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x4be7b8 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4be7b8 | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007c9, 8), (unique, 0x100007d1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4be7b8 | 38 |
| expr_77 | ExprNode | (unique, 0x100007c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4be7b8 | 39 |
| expr_79 | ExprNode | (unique, 0x100007d1, 8) (unique, 0x10000821, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4be7b8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000821, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | load | 0x4be7c0 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003a9, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4be7c0 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4be7c0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4be7c0 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ae, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4be7c0 | 45 |
| expr_91 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4be7c0 | 46 |
| expr_93 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4be7c0 | 47 |
| expr_95 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4be7c0 | 48 |
| expr_97 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4be7c0 | 49 |
| expr_99 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x100003b1, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4be7c0 | 50 |
| expr_101 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x100003c1, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4be7c0 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004e9, 8), (const, 0x68, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4be7c0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000601, 8) (unique, 0x100004f9, 8), (const, 0x68, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4be7c0 | 53 |
| expr_107 | ExprNode | (unique, 0x100006c1, 8) (unique, 0x10000601, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4be7c0 | 54 |
| expr_109 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006c1, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4be7c4 | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4be7c4 | 56 |
| expr_113 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4be7c4 | 57 |
| expr_115 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4be7c4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000509, 8) (unique, 0x100003d1, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4be7c4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000611, 8) (unique, 0x10000509, 8), (const, 0x68, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4be7c4 | 60 |
| expr_121 | ExprNode | (unique, 0x100006d1, 8) (unique, 0x10000611, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4be7c4 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006d1, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x4be7c8 | 62 |
| expr_125 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000519, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4be7c8 | 63 |
| expr_127 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4be7c8 | 64 |
| expr_129 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4be7c8 | 65 |
| expr_131 | ExprNode | (unique, 0x100001de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4be7c8 | 66 |
| expr_133 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4be7c8 | 67 |
| expr_135 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4be7c8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000519, 8) (unique, 0x100003e1, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4be7c8 | 69 |
| expr_139 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003e9, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | load | 0x4be7cc | 70 |
| expr_141 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4be7cc | 71 |
| expr_143 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4be7cc | 72 |
| expr_145 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4be7cc | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f9, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4be7d0 | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4be7d0 | 75 |
| expr_151 | ExprNode | (register, 0x5180, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4be7d4 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4be7d4 | 77 |
| expr_155 | ExprNode | (register, 0x51a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4be7d8 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x42480000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4be7d8 | 79 |
| expr_159 | ExprNode | (register, 0x51c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | call | 0x4be7e8 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4be7e8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x10000815, 4), (const, 0xc4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4be7e8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x10000819, 4), (const, 0xc4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4be7e8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x1000081d, 4), (const, 0xc4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4be7e8 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4be7e8 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xc4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4be7e8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000815, 4) (register, 0x5180, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4be7e8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000819, 4) (register, 0x51a0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4be7e8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000081d, 4) (register, 0x51c0, 4) | — | — |
| stmt_178 | StmtNode | call | 0x4be7f4 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4be7f4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xcc, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4be7f4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xcc, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4be7f4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xcc, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4be7f4 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcc, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4be7f4 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xcc, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4be7fc | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4be804 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0xbf800000, 4) | — | — |
| stmt_194 | StmtNode | call | 0x4be808 | 97 |
| expr_195 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4be808 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x10000811, 4), (const, 0xdc, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4be808 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5000, 4), (const, 0xdc, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4be808 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xdc, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4be808 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xdc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4be808 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xdc, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4be808 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xdc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4be808 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdc, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4be808 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xdc, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4be808 | 106 |
| expr_213 | ExprNode | (unique, 0x10000811, 4) (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4be820 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4be824 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff50, 4), (const, 0x42700000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4be824 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4be828 | 110 |
| expr_221 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff54, 4), (const, 0x42700000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4be828 | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4be82c | 112 |
| expr_225 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff58, 4), (const, 0x42700000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4be82c | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x51c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4be830 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4be834 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4be838 | 116 |
| expr_233 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x4be864 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_236 | StmtNode | assignment | 0x4be864 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff40, 4) (register, 0x5000, 4), (const, 0x130, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4be864 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff44, 4) (register, 0x5040, 4), (const, 0x130, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4be864 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5020, 4), (const, 0x130, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4be864 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x130, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4be864 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x130, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4be864 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x130, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4be864 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x130, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4be864 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x130, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4be864 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x130, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4be864 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x130, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4be864 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x130, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x4be868 | 129 |
| expr_259 | ExprNode | None (ram, 0x4be88c, 1), (register, 0x4000, 1) | — | — |
| stmt_260 | StmtNode | load | 0x4be874 | 130 |
| expr_261 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4be874 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbec, 8) | — | — |
| stmt_264 | StmtNode | store | 0x4be880 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4be880 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4be880 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x15a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4be880 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbec, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x4be884 | 136 |
| expr_273 | ExprNode | None (ram, 0x4be88c, 1) | — | — |
| stmt_274 | StmtNode | load | 0x4be88c | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4be88c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x4be88c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x4be88c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x4be88c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x4be88c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x4be88c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x4be88c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x4be88c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x4be88c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x4be88c | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4be88c | 148 |
| expr_297 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4be88c | 149 |
| expr_299 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4be88c | 150 |
| expr_301 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4be88c | 151 |
| expr_303 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4be88c | 152 |
| expr_305 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4be88c | 153 |
| expr_307 | ExprNode | (unique, 0x10000531, 8) (unique, 0x10000409, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4be88c | 154 |
| expr_309 | ExprNode | (unique, 0x10000541, 8) (unique, 0x10000419, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4be88c | 155 |
| expr_311 | ExprNode | (unique, 0x10000621, 8) (unique, 0x10000531, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4be88c | 156 |
| expr_313 | ExprNode | (unique, 0x10000631, 8) (unique, 0x10000541, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4be88c | 157 |
| expr_315 | ExprNode | (unique, 0x100006e1, 8) (unique, 0x10000621, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4be88c | 158 |
| expr_317 | ExprNode | (unique, 0x100006f1, 8) (unique, 0x10000631, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4be88c | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006e1, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4be88c | 160 |
| expr_321 | ExprNode | (register, 0x40a0, 8) (unique, 0x100006f1, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | load | 0x4be890 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_324 | StmtNode | load | 0x4be890 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4be890 | 163 |
| expr_327 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4be890 | 164 |
| expr_329 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_330 | StmtNode | call | 0x4be894 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_332 | StmtNode | assignment | 0x4be894 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x16b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4be894 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x16b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4be894 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x16b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4be894 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x16b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4be894 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x16b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4be894 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x16b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4be894 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x16b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4be894 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x16b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4be894 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x16b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4be894 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4be894 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x16b, 4) | — | — |
| stmt_354 | StmtNode | load | 0x4be898 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4be898 | 178 |
| expr_357 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4be898 | 179 |
| expr_359 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4be898 | 180 |
| expr_361 | ExprNode | (unique, 0x10000551, 8) (unique, 0x10000429, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4be898 | 181 |
| expr_363 | ExprNode | (unique, 0x10000641, 8) (unique, 0x10000551, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4be898 | 182 |
| expr_365 | ExprNode | (unique, 0x10000701, 8) (unique, 0x10000641, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4be898 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000701, 8), (const, 0x18, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4be8a8 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4be8ac | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x4be8b0 | 186 |
| expr_373 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x4be8b0 | 187 |
| expr_375 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007b9, 8), (unique, 0x100007c1, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4be8b0 | 188 |
| expr_377 | ExprNode | (unique, 0x100007b9, 8) (register, 0x40a0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4be8b0 | 189 |
| expr_379 | ExprNode | (unique, 0x100007c1, 8) (unique, 0x10000829, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4be8b0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000829, 8) (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | load | 0x4be8b4 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4be8b4 | 192 |
| expr_385 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4be8b4 | 193 |
| expr_387 | ExprNode | (unique, 0x10000439, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4be8b4 | 194 |
| expr_389 | ExprNode | (unique, 0x10000561, 8) (unique, 0x10000439, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4be8b4 | 195 |
| expr_391 | ExprNode | (unique, 0x10000651, 8) (unique, 0x10000561, 8), (const, 0x68, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4be8b4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000711, 8) (unique, 0x10000651, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4be8b4 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000711, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | load | 0x4be8b8 | 198 |
| expr_397 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4be8b8 | 199 |
| expr_399 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4be8b8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000449, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4be8b8 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000449, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | load | 0x4be8bc | 202 |
| expr_405 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4be8bc | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbec, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4be8c0 | 204 |
| expr_409 | ExprNode | (register, 0x5180, 4) (const, 0x40a00000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4be8c4 | 205 |
| expr_411 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4be8c4 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4be8c8 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4be8d4 | 208 |
| expr_417 | ExprNode | (register, 0x5020, 4) (const, 0x41200000, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x4be8d4 | 209 |
| expr_419 | ExprNode | None (ram, 0x4be8d8, 1), (unique, 0x10000103, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x4be8d4 | 210 |
| expr_421 | ExprNode | (unique, 0x10000103, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4be8d4 | 211 |
| expr_423 | ExprNode | (unique, 0x100007d9, 4) (register, 0x5020, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4be8d4 | 212 |
| expr_425 | ExprNode | (unique, 0x100007dd, 4) (register, 0x5180, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4be8d8 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4be8d8 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (unique, 0x100007d9, 4), (unique, 0x100007dd, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4be8e0 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | store | 0x4be8e4 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4be8e4 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1dd, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4be8e4 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x1dd, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4be8e4 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd8, 8) | — | — |
| stmt_440 | StmtNode | call | 0x4be8e8 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4be8e8 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x1df, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4be8e8 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x1df, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4be8e8 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1df, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4be8e8 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1df, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4be8e8 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1df, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4be71c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 1 | 0x4be71c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x4be74c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x4be74c | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4be74c | (unique, 0x10000379, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4be74c | (unique, 0x100004b9, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4be74c | (unique, 0x100005c9, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x0, 8)) | (unique, 0x100005c9, 8) | (unique, 0x100004b9, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4be74c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005c9, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005c9, 8), (const, 0x30, 8) | inferred |
| 8 | 0x4be768 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (register, 0x4048, 4) | exact |
| 9 | 0x4be768 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 10 | 0x4be770 | (unique, 0x23d00, 4) = (ram, 0xcdc564, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc564, 4), (register, 0x4048, 4) | exact |
| 11 | 0x4be784 | (unique, 0x55700, 4) = int_rem((unique, 0x23d00, 4), (const, 0x1f4, 4)) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (const, 0x1f4, 4) | inferred |
| 12 | 0x4be788 | (unique, 0x55700, 4) = int_rem((unique, 0x23d00, 4), (const, 0x1f4, 4)) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (const, 0x1f4, 4) | inferred |
| 13 | 0x4be790 | (register, 0x105, 1) = int_less((unique, 0x55700, 4), (unique, 0x55700, 4)) | (register, 0x105, 1) | (unique, 0x55700, 4), (unique, 0x55700, 4) | inferred |
| 14 | 0x4be798 | if ((register, 0x105, 1)) goto (ram, 0x4be888, 1) |  | (ram, 0x4be888, 1), (register, 0x105, 1) | inferred |
| 15 | 0x4be79c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x4be79c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbe8, 8) | inferred |
| 17 | 0x4be7a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x4be7a0 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4be7a0 | (unique, 0x10000389, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4be7a0 | (unique, 0x100004c9, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4be7a0 | (unique, 0x100005d9, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x0, 8)) | (unique, 0x100005d9, 8) | (unique, 0x100004c9, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4be7a0 | (unique, 0x100006a1, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x0, 8)) | (unique, 0x100006a1, 8) | (unique, 0x100005d9, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4be7a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006a1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a1, 8), (const, 0x18, 8) | inferred |
| 24 | 0x4be7a4 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4be7a4 | (unique, 0x10000399, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4be7a4 | (unique, 0x100004d9, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x10000399, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4be7a4 | (unique, 0x100005e9, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x0, 8)) | (unique, 0x100005e9, 8) | (unique, 0x100004d9, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4be7a4 | (unique, 0x100006b1, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x0, 8)) | (unique, 0x100006b1, 8) | (unique, 0x100005e9, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4be7a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006b1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006b1, 8), (const, 0x8, 8) | inferred |
| 30 | 0x4be7ac | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 31 | 0x4be7ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 32 | 0x4be7ac | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x74, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x74, 4) | inferred |
| 33 | 0x4be7ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbec, 8) | inferred |
| 34 | 0x4be7b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 35 | 0x4be7b4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4be7b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x4be7b8 | (unique, 0x3b500, 8) = phi((unique, 0x100007c9, 8), (unique, 0x100007d1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007c9, 8), (unique, 0x100007d1, 8) | inferred |
| 38 | 0x4be7b8 | (unique, 0x100007c9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007c9, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x4be7b8 | (unique, 0x100007d1, 8) = copy((unique, 0x10000821, 8)) | (unique, 0x100007d1, 8) | (unique, 0x10000821, 8) | inferred |
| 40 | 0x4be7b8 | (unique, 0x10000821, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000821, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x4be7c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003a9, 8) | exact |
| 42 | 0x4be7c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 43 | 0x4be7c0 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4be7c0 | (unique, 0x100001ae, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4be7c0 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4be7c0 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4be7c0 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4be7c0 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4be7c0 | (unique, 0x100004e9, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x100003b1, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4be7c0 | (unique, 0x100004f9, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (unique, 0x100003c1, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4be7c0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100004e9, 8), (const, 0x68, 8) | inferred |
| 52 | 0x4be7c0 | (unique, 0x10000601, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x68, 8)) | (unique, 0x10000601, 8) | (unique, 0x100004f9, 8), (const, 0x68, 8) | inferred |
| 53 | 0x4be7c0 | (unique, 0x100006c1, 8) = ptrsub((unique, 0x10000601, 8), (const, 0x0, 8)) | (unique, 0x100006c1, 8) | (unique, 0x10000601, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4be7c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006c1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006c1, 8), (const, 0x4, 8) | inferred |
| 55 | 0x4be7c4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x4be7c4 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4be7c4 | (unique, 0x100003d1, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4be7c4 | (unique, 0x10000509, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (unique, 0x100003d1, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4be7c4 | (unique, 0x10000611, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x68, 8)) | (unique, 0x10000611, 8) | (unique, 0x10000509, 8), (const, 0x68, 8) | inferred |
| 60 | 0x4be7c4 | (unique, 0x100006d1, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x0, 8)) | (unique, 0x100006d1, 8) | (unique, 0x10000611, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4be7c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006d1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d1, 8), (const, 0x8, 8) | inferred |
| 62 | 0x4be7c8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000519, 8) | exact |
| 63 | 0x4be7c8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 64 | 0x4be7c8 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4be7c8 | (unique, 0x100001de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4be7c8 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4be7c8 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4be7c8 | (unique, 0x10000519, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (unique, 0x100003e1, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4be7c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003e9, 8), (const, 0x4, 8) | inferred |
| 70 | 0x4be7cc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x4be7cc | (unique, 0x100001ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4be7cc | (unique, 0x100003f9, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4be7cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f9, 8), (const, 0x8, 8) | inferred |
| 74 | 0x4be7d0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x42480000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 75 | 0x4be7d0 | (register, 0x5180, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x4be7d4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x42480000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 77 | 0x4be7d4 | (register, 0x51a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x4be7d8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x42480000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x42480000, 4) | inferred |
| 79 | 0x4be7d8 | (register, 0x51c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x51c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x4be7e8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 81 | 0x4be7e8 | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x10000815, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x10000815, 4), (const, 0xc4, 4) | inferred |
| 82 | 0x4be7e8 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x10000819, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x10000819, 4), (const, 0xc4, 4) | inferred |
| 83 | 0x4be7e8 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x1000081d, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x1000081d, 4), (const, 0xc4, 4) | inferred |
| 84 | 0x4be7e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 85 | 0x4be7e8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xc4, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xc4, 4) | inferred |
| 86 | 0x4be7e8 | (unique, 0x10000815, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000815, 4) | (register, 0x5180, 4) | inferred |
| 87 | 0x4be7e8 | (unique, 0x10000819, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000819, 4) | (register, 0x51a0, 4) | inferred |
| 88 | 0x4be7e8 | (unique, 0x1000081d, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000081d, 4) | (register, 0x51c0, 4) | inferred |
| 89 | 0x4be7f4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 90 | 0x4be7f4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xcc, 4) | inferred |
| 91 | 0x4be7f4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xcc, 4) | inferred |
| 92 | 0x4be7f4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xcc, 4) | inferred |
| 93 | 0x4be7f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcc, 4) | inferred |
| 94 | 0x4be7f4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xcc, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xcc, 4) | inferred |
| 95 | 0x4be7fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 96 | 0x4be804 | (stack, 0xffffffffffffff58, 4) = copy((const, 0xbf800000, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0xbf800000, 4) | inferred |
| 97 | 0x4be808 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 98 | 0x4be808 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x10000811, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000811, 4), (const, 0xdc, 4) | inferred |
| 99 | 0x4be808 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5000, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5000, 4), (const, 0xdc, 4) | inferred |
| 100 | 0x4be808 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xdc, 4) | inferred |
| 101 | 0x4be808 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xdc, 4) | inferred |
| 102 | 0x4be808 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xdc, 4) | inferred |
| 103 | 0x4be808 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xdc, 4) | inferred |
| 104 | 0x4be808 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 105 | 0x4be808 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xdc, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xdc, 4) | inferred |
| 106 | 0x4be808 | (unique, 0x10000811, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000811, 4) | (register, 0x5000, 4) | inferred |
| 107 | 0x4be820 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 108 | 0x4be824 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff50, 4), (const, 0x42700000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x42700000, 4) | inferred |
| 109 | 0x4be824 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x4be828 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff54, 4), (const, 0x42700000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x42700000, 4) | inferred |
| 111 | 0x4be828 | (register, 0x5040, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 112 | 0x4be82c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff58, 4), (const, 0x42700000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x42700000, 4) | inferred |
| 113 | 0x4be82c | (register, 0x5020, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 114 | 0x4be830 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 115 | 0x4be834 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 116 | 0x4be838 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 117 | 0x4be864 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 118 | 0x4be864 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x130, 4) | inferred |
| 119 | 0x4be864 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5040, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5040, 4), (const, 0x130, 4) | inferred |
| 120 | 0x4be864 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5020, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5020, 4), (const, 0x130, 4) | inferred |
| 121 | 0x4be864 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x130, 4) | inferred |
| 122 | 0x4be864 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x130, 4) | inferred |
| 123 | 0x4be864 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x130, 4) | inferred |
| 124 | 0x4be864 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x130, 4) | inferred |
| 125 | 0x4be864 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x130, 4) | inferred |
| 126 | 0x4be864 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x130, 4) | inferred |
| 127 | 0x4be864 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x130, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x130, 4) | inferred |
| 128 | 0x4be864 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x130, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x130, 4) | inferred |
| 129 | 0x4be868 | if ((register, 0x4000, 1)) goto (ram, 0x4be88c, 1) |  | (ram, 0x4be88c, 1), (register, 0x4000, 1) | inferred |
| 130 | 0x4be874 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x4be874 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbec, 8) | inferred |
| 132 | 0x4be880 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 133 | 0x4be880 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15a, 4) | inferred |
| 134 | 0x4be880 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x15a, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x15a, 4) | inferred |
| 135 | 0x4be880 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbec, 8) | inferred |
| 136 | 0x4be884 | branch((ram, 0x4be88c, 1)) |  | (ram, 0x4be88c, 1) | inferred |
| 137 | 0x4be88c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x4be88c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 139 | 0x4be88c | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 140 | 0x4be88c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 141 | 0x4be88c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 142 | 0x4be88c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 143 | 0x4be88c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 144 | 0x4be88c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 145 | 0x4be88c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 146 | 0x4be88c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 147 | 0x4be88c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 148 | 0x4be88c | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 149 | 0x4be88c | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4be88c | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4be88c | (unique, 0x10000409, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4be88c | (unique, 0x10000419, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4be88c | (unique, 0x10000531, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (unique, 0x10000409, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4be88c | (unique, 0x10000541, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (unique, 0x10000419, 8), (const, 0x0, 8) | inferred |
| 155 | 0x4be88c | (unique, 0x10000621, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x0, 8)) | (unique, 0x10000621, 8) | (unique, 0x10000531, 8), (const, 0x0, 8) | inferred |
| 156 | 0x4be88c | (unique, 0x10000631, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x0, 8)) | (unique, 0x10000631, 8) | (unique, 0x10000541, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4be88c | (unique, 0x100006e1, 8) = ptrsub((unique, 0x10000621, 8), (const, 0x0, 8)) | (unique, 0x100006e1, 8) | (unique, 0x10000621, 8), (const, 0x0, 8) | inferred |
| 158 | 0x4be88c | (unique, 0x100006f1, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x0, 8)) | (unique, 0x100006f1, 8) | (unique, 0x10000631, 8), (const, 0x0, 8) | inferred |
| 159 | 0x4be88c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006e1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006e1, 8), (const, 0x18, 8) | inferred |
| 160 | 0x4be88c | (register, 0x40a0, 8) = ptrsub((unique, 0x100006f1, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100006f1, 8), (const, 0x8, 8) | inferred |
| 161 | 0x4be890 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 162 | 0x4be890 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 163 | 0x4be890 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 164 | 0x4be890 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 165 | 0x4be894 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 166 | 0x4be894 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x16b, 4) | inferred |
| 167 | 0x4be894 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x16b, 4) | inferred |
| 168 | 0x4be894 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x16b, 4) | inferred |
| 169 | 0x4be894 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x16b, 4) | inferred |
| 170 | 0x4be894 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x16b, 4) | inferred |
| 171 | 0x4be894 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x16b, 4) | inferred |
| 172 | 0x4be894 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x16b, 4) | inferred |
| 173 | 0x4be894 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x16b, 4) | inferred |
| 174 | 0x4be894 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x16b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x16b, 4) | inferred |
| 175 | 0x4be894 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16b, 4) | inferred |
| 176 | 0x4be894 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x16b, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x16b, 4) | inferred |
| 177 | 0x4be898 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x4be898 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x4be898 | (unique, 0x10000429, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 180 | 0x4be898 | (unique, 0x10000551, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0x10000429, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4be898 | (unique, 0x10000641, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x0, 8)) | (unique, 0x10000641, 8) | (unique, 0x10000551, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4be898 | (unique, 0x10000701, 8) = ptrsub((unique, 0x10000641, 8), (const, 0x0, 8)) | (unique, 0x10000701, 8) | (unique, 0x10000641, 8), (const, 0x0, 8) | inferred |
| 183 | 0x4be898 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000701, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000701, 8), (const, 0x18, 8) | inferred |
| 184 | 0x4be8a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 185 | 0x4be8ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4be8b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 187 | 0x4be8b0 | (unique, 0x3b500, 8) = phi((unique, 0x100007b9, 8), (unique, 0x100007c1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007b9, 8), (unique, 0x100007c1, 8) | inferred |
| 188 | 0x4be8b0 | (unique, 0x100007b9, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100007b9, 8) | (register, 0x40a0, 8) | inferred |
| 189 | 0x4be8b0 | (unique, 0x100007c1, 8) = copy((unique, 0x10000829, 8)) | (unique, 0x100007c1, 8) | (unique, 0x10000829, 8) | inferred |
| 190 | 0x4be8b0 | (unique, 0x10000829, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000829, 8) | (unique, 0x23700, 8) | inferred |
| 191 | 0x4be8b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x4be8b4 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x4be8b4 | (unique, 0x10000439, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 194 | 0x4be8b4 | (unique, 0x10000561, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (unique, 0x10000439, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4be8b4 | (unique, 0x10000651, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x68, 8)) | (unique, 0x10000651, 8) | (unique, 0x10000561, 8), (const, 0x68, 8) | inferred |
| 196 | 0x4be8b4 | (unique, 0x10000711, 8) = ptrsub((unique, 0x10000651, 8), (const, 0x0, 8)) | (unique, 0x10000711, 8) | (unique, 0x10000651, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4be8b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000711, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000711, 8), (const, 0x8, 8) | inferred |
| 198 | 0x4be8b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x4be8b8 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 200 | 0x4be8b8 | (unique, 0x10000449, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 201 | 0x4be8b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000449, 8), (const, 0x8, 8) | inferred |
| 202 | 0x4be8bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x4be8bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbec, 8) | inferred |
| 204 | 0x4be8c0 | (register, 0x5180, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5180, 4) | (const, 0x40a00000, 4) | inferred |
| 205 | 0x4be8c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 206 | 0x4be8c4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 207 | 0x4be8c8 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 208 | 0x4be8d4 | (register, 0x5020, 4) = copy((const, 0x41200000, 4)) | (register, 0x5020, 4) | (const, 0x41200000, 4) | inferred |
| 209 | 0x4be8d4 | if ((unique, 0x10000103, 1)) goto (ram, 0x4be8d8, 1) |  | (ram, 0x4be8d8, 1), (unique, 0x10000103, 1) | inferred |
| 210 | 0x4be8d4 | (unique, 0x10000103, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x10000103, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 211 | 0x4be8d4 | (unique, 0x100007d9, 4) = copy((register, 0x5020, 4)) | (unique, 0x100007d9, 4) | (register, 0x5020, 4) | inferred |
| 212 | 0x4be8d4 | (unique, 0x100007dd, 4) = copy((register, 0x5180, 4)) | (unique, 0x100007dd, 4) | (register, 0x5180, 4) | inferred |
| 213 | 0x4be8d8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 214 | 0x4be8d8 | (register, 0x5020, 4) = phi((unique, 0x100007d9, 4), (unique, 0x100007dd, 4)) | (register, 0x5020, 4) | (unique, 0x100007d9, 4), (unique, 0x100007dd, 4) | inferred |
| 215 | 0x4be8e0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 216 | 0x4be8e4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 217 | 0x4be8e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dd, 4) | inferred |
| 218 | 0x4be8e4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x1dd, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x1dd, 4) | inferred |
| 219 | 0x4be8e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd8, 8) | inferred |
| 220 | 0x4be8e8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 221 | 0x4be8e8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1df, 4) | inferred |
| 222 | 0x4be8e8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1df, 4) | inferred |
| 223 | 0x4be8e8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1df, 4) | inferred |
| 224 | 0x4be8e8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1df, 4) | inferred |
| 225 | 0x4be8e8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1df, 4) | inferred |
| 226 | 0x4be8e8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1df, 4) | inferred |
| 227 | 0x4be8e8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1df, 4) | inferred |
| 228 | 0x4be8e8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1df, 4) | inferred |
| 229 | 0x4be8e8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1df, 4) | inferred |
| 230 | 0x4be8e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1df, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1df, 4) | inferred |
| 231 | 0x4be8e8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x1df, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x1df, 4) | inferred |
| 232 | 0x4be8f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x4be8f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd8, 8) | inferred |
| 234 | 0x4be8f8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 235 | 0x4be8fc | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x7, 4) | exact |
| 236 | 0x4be904 | (register, 0x5080, 4) = int2float((unique, 0x10000831, 4)) | (register, 0x5080, 4) | (unique, 0x10000831, 4) | inferred |
| 237 | 0x4be904 | (unique, 0x10000831, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000831, 4) | (unique, 0x78c00, 4) | inferred |
| 238 | 0x4be908 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3b03126f, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3b03126f, 4) | inferred |
| 239 | 0x4be908 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 240 | 0x4be90c | (register, 0x5080, 4) = copy((const, 0xbe99999a, 4)) | (register, 0x5080, 4) | (const, 0xbe99999a, 4) | inferred |
| 241 | 0x4be918 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 242 | 0x4be928 | (register, 0x100, 1) = float_lessequal((const, 0xbe99999a, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0xbe99999a, 4), (register, 0x5060, 4) | inferred |
| 243 | 0x4be938 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 244 | 0x4be93c | if ((unique, 0x1000010d, 1)) goto (ram, 0x4be940, 1) |  | (ram, 0x4be940, 1), (unique, 0x1000010d, 1) | inferred |
| 245 | 0x4be93c | (register, 0x5080, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4) | inferred |
| 246 | 0x4be93c | (unique, 0x1000010d, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x1000010d, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 247 | 0x4be940 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 248 | 0x4be944 | if ((unique, 0x10000110, 1)) goto (ram, 0x4be948, 1) |  | (ram, 0x4be948, 1), (unique, 0x10000110, 1) | inferred |
| 249 | 0x4be944 | (unique, 0x10000110, 1) = bool_and((register, 0x100, 1), (unique, 0x10000112, 1)) | (unique, 0x10000110, 1) | (register, 0x100, 1), (unique, 0x10000112, 1) | inferred |
| 250 | 0x4be944 | (unique, 0x10000112, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x10000112, 1) | (register, 0x100, 1) | inferred |
| 251 | 0x4be944 | (unique, 0x100007ed, 4) = copy((register, 0x5080, 4)) | (unique, 0x100007ed, 4) | (register, 0x5080, 4) | inferred |
| 252 | 0x4be944 | (unique, 0x100007f1, 4) = copy((register, 0x5060, 4)) | (unique, 0x100007f1, 4) | (register, 0x5060, 4) | inferred |
| 253 | 0x4be948 | (unique, 0x100000a5, 4) = phi((unique, 0x100007ed, 4), (unique, 0x100007f1, 4)) | (unique, 0x100000a5, 4) | (unique, 0x100007ed, 4), (unique, 0x100007f1, 4) | inferred |
| 254 | 0x4be94c | *((unique, 0xc000, 8)) = (unique, 0x100000a5, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000a5, 4) | exact |
| 255 | 0x4be94c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x268, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x268, 4) | inferred |
| 256 | 0x4be94c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x268, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x268, 4) | inferred |
| 257 | 0x4be94c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd8, 8) | inferred |
| 258 | 0x4be950 | (unique, 0x10000372, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x1000036e, 4)) | (unique, 0x10000372, 1) | (const, 0x40490fdb, 4), (unique, 0x1000036e, 4) | inferred |
| 259 | 0x4be950 | if ((unique, 0x10000372, 1)) goto (ram, 0x4be968, 1) |  | (ram, 0x4be968, 1), (unique, 0x10000372, 1) | inferred |
| 260 | 0x4be950 | (unique, 0x1000036e, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x1000036e, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 261 | 0x4be95c | (register, 0x5040, 4) = float_add((unique, 0x1000036e, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5040, 4) | (unique, 0x1000036e, 4), (const, 0xc0c90fdb, 4) | inferred |
| 262 | 0x4be970 | (unique, 0x10000377, 1) = float_less((unique, 0x10000373, 4), (const, 0xc0490fdb, 4)) | (unique, 0x10000377, 1) | (unique, 0x10000373, 4), (const, 0xc0490fdb, 4) | inferred |
| 263 | 0x4be974 | if ((unique, 0x10000377, 1)) goto (ram, 0x4be98c, 1) |  | (ram, 0x4be98c, 1), (unique, 0x10000377, 1) | inferred |
| 264 | 0x4be974 | (unique, 0x10000373, 4) = phi((register, 0x5040, 4), (unique, 0x1000036e, 4)) | (unique, 0x10000373, 4) | (register, 0x5040, 4), (unique, 0x1000036e, 4) | inferred |
| 265 | 0x4be980 | (register, 0x5040, 4) = float_add((unique, 0x10000373, 4), (const, 0x40c90fdb, 4)) | (register, 0x5040, 4) | (unique, 0x10000373, 4), (const, 0x40c90fdb, 4) | inferred |
| 266 | 0x4be990 | (register, 0x5040, 4) = float_mult((unique, 0x10000373, 4), (const, 0xbf000000, 4)) | (register, 0x5040, 4) | (unique, 0x10000373, 4), (const, 0xbf000000, 4) | inferred |
| 267 | 0x4be994 | (register, 0x5060, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5060, 4) | (const, 0xbf800000, 4) | inferred |
| 268 | 0x4be998 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 269 | 0x4be9a4 | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x5040, 4) | inferred |
| 270 | 0x4be9b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 271 | 0x4be9b0 | (unique, 0x100002be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x4be9b0 | (unique, 0x10000459, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 273 | 0x4be9b0 | (unique, 0x10000579, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 274 | 0x4be9b0 | (unique, 0x10000661, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x0, 8)) | (unique, 0x10000661, 8) | (unique, 0x10000579, 8), (const, 0x0, 8) | inferred |
| 275 | 0x4be9b0 | (unique, 0x10000721, 8) = ptrsub((unique, 0x10000661, 8), (const, 0x0, 8)) | (unique, 0x10000721, 8) | (unique, 0x10000661, 8), (const, 0x0, 8) | inferred |
| 276 | 0x4be9b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000721, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000721, 8), (const, 0x18, 8) | inferred |
| 277 | 0x4be9b8 | if ((unique, 0x10000123, 1)) goto (ram, 0x4be9bc, 1) |  | (ram, 0x4be9bc, 1), (unique, 0x10000123, 1) | inferred |
| 278 | 0x4be9b8 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 279 | 0x4be9b8 | (unique, 0x10000123, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x10000123, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 280 | 0x4be9bc | (register, 0x5000, 4) = phi((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 281 | 0x4be9c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 282 | 0x4be9c4 | if ((unique, 0x10000126, 1)) goto (ram, 0x4be9c8, 1) |  | (ram, 0x4be9c8, 1), (unique, 0x10000126, 1) | inferred |
| 283 | 0x4be9c4 | (unique, 0x10000126, 1) = bool_and((register, 0x100, 1), (unique, 0x10000128, 1)) | (unique, 0x10000126, 1) | (register, 0x100, 1), (unique, 0x10000128, 1) | inferred |
| 284 | 0x4be9c4 | (unique, 0x10000128, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x10000128, 1) | (register, 0x100, 1) | inferred |
| 285 | 0x4be9c4 | (unique, 0x100007f5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007f5, 4) | (register, 0x5000, 4) | inferred |
| 286 | 0x4be9c4 | (unique, 0x100007f9, 4) = copy((register, 0x5040, 4)) | (unique, 0x100007f9, 4) | (register, 0x5040, 4) | inferred |
| 287 | 0x4be9c8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 288 | 0x4be9c8 | (unique, 0x100000cd, 4) = phi((unique, 0x100007f5, 4), (unique, 0x100007f9, 4)) | (unique, 0x100000cd, 4) | (unique, 0x100007f5, 4), (unique, 0x100007f9, 4) | inferred |
| 289 | 0x4be9cc | *((unique, 0xc000, 8)) = (unique, 0x100000cd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000cd, 4) | exact |
| 290 | 0x4be9cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x325, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x325, 4) | inferred |
| 291 | 0x4be9cc | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x325, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x325, 4) | inferred |
| 292 | 0x4be9cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbcc, 8) | inferred |
| 293 | 0x4be9d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 294 | 0x4be9d0 | (unique, 0x3b500, 8) = phi((unique, 0x100007a9, 8), (unique, 0x100007b1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007a9, 8), (unique, 0x100007b1, 8) | inferred |
| 295 | 0x4be9d0 | (unique, 0x100007a9, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100007a9, 8) | (register, 0x40a0, 8) | inferred |
| 296 | 0x4be9d0 | (unique, 0x100007b1, 8) = copy((unique, 0x10000835, 8)) | (unique, 0x100007b1, 8) | (unique, 0x10000835, 8) | inferred |
| 297 | 0x4be9d0 | (unique, 0x10000835, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000835, 8) | (unique, 0x23700, 8) | inferred |
| 298 | 0x4be9d4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000469, 8) | exact |
| 299 | 0x4be9d4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 300 | 0x4be9d4 | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x4be9d4 | (unique, 0x100002ee, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 302 | 0x4be9d4 | (unique, 0x100002f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x4be9d4 | (unique, 0x10000469, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 304 | 0x4be9d4 | (unique, 0x10000471, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 305 | 0x4be9d4 | (unique, 0x10000481, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 306 | 0x4be9d4 | (unique, 0x10000589, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (unique, 0x10000471, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4be9d4 | (unique, 0x10000599, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x0, 8)) | (unique, 0x10000599, 8) | (unique, 0x10000481, 8), (const, 0x0, 8) | inferred |
| 308 | 0x4be9d4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000589, 8), (const, 0x68, 8) | inferred |
| 309 | 0x4be9d4 | (unique, 0x10000679, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x68, 8)) | (unique, 0x10000679, 8) | (unique, 0x10000599, 8), (const, 0x68, 8) | inferred |
| 310 | 0x4be9d4 | (unique, 0x10000731, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x0, 8)) | (unique, 0x10000731, 8) | (unique, 0x10000679, 8), (const, 0x0, 8) | inferred |
| 311 | 0x4be9d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000731, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000731, 8), (const, 0x4, 8) | inferred |
| 312 | 0x4be9d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005a9, 8) | exact |
| 313 | 0x4be9d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 314 | 0x4be9d8 | (unique, 0x10000306, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 315 | 0x4be9d8 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 316 | 0x4be9d8 | (unique, 0x10000491, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 317 | 0x4be9d8 | (unique, 0x10000499, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 318 | 0x4be9d8 | (unique, 0x100005a9, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (unique, 0x10000491, 8), (const, 0x0, 8) | inferred |
| 319 | 0x4be9d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000499, 8), (const, 0x4, 8) | inferred |
| 320 | 0x4be9dc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000031e, 8) | exact |
| 321 | 0x4be9dc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 322 | 0x4be9dc | (unique, 0x1000031e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 323 | 0x4be9dc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 324 | 0x4be9e0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 325 | 0x4be9e0 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 326 | 0x4be9e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 327 | 0x4be9e0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 328 | 0x4be9e8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 329 | 0x4be9ec | (register, 0x5240, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x5240, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 330 | 0x4be9f0 | (register, 0x50a0, 4) = float_mult((register, 0x5200, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 331 | 0x4be9f4 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 332 | 0x4be9f8 | (register, 0x50c0, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 333 | 0x4be9fc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5200, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 334 | 0x4bea00 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 335 | 0x4bea00 | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 336 | 0x4bea00 | (unique, 0x100004a9, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x1000033e, 8), (const, 0x0, 8) | inferred |
| 337 | 0x4bea00 | (unique, 0x100005b9, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x0, 8)) | (unique, 0x100005b9, 8) | (unique, 0x100004a9, 8), (const, 0x0, 8) | inferred |
| 338 | 0x4bea00 | (unique, 0x10000689, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x68, 8)) | (unique, 0x10000689, 8) | (unique, 0x100005b9, 8), (const, 0x68, 8) | inferred |
| 339 | 0x4bea00 | (unique, 0x10000741, 8) = ptrsub((unique, 0x10000689, 8), (const, 0x0, 8)) | (unique, 0x10000741, 8) | (unique, 0x10000689, 8), (const, 0x0, 8) | inferred |
| 340 | 0x4bea00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000741, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000741, 8), (const, 0x8, 8) | inferred |
| 341 | 0x4bea04 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 342 | 0x4bea04 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 343 | 0x4bea08 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 344 | 0x4bea08 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 345 | 0x4bea0c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 346 | 0x4bea0c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 347 | 0x4bea10 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 348 | 0x4bea10 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 349 | 0x4bea14 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 350 | 0x4bea14 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 351 | 0x4bea18 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 352 | 0x4bea18 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 353 | 0x4bea24 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 354 | 0x4bea24 | (register, 0x5060, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 355 | 0x4bea28 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 356 | 0x4bea28 | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 357 | 0x4bea2c | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (const, 0x0, 4) | inferred |
| 358 | 0x4bea2c | (register, 0x50c0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 359 | 0x4bea30 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5260, 4) | inferred |
| 360 | 0x4bea30 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 361 | 0x4bea34 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x42a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x42a00000, 4) | inferred |
| 362 | 0x4bea34 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 363 | 0x4bea38 | (register, 0x50a0, 4) = float_abs((register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4) | inferred |
| 364 | 0x4bea3c | (register, 0x100, 1) = float_lessequal((const, 0x40a00000, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x40a00000, 4), (register, 0x50a0, 4) | inferred |
| 365 | 0x4bea40 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x42a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x42a00000, 4) | inferred |
| 366 | 0x4bea40 | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 367 | 0x4bea44 | if ((register, 0x100, 1)) goto (ram, 0x4bea5c, 1) |  | (ram, 0x4bea5c, 1), (register, 0x100, 1) | inferred |
| 368 | 0x4bea54 | (unique, 0x10000130, 4) = float_mult((register, 0x5080, 4), (const, 0xbca3d70a, 4)) | (unique, 0x10000130, 4) | (register, 0x5080, 4), (const, 0xbca3d70a, 4) | inferred |
| 369 | 0x4bea5c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (unique, 0x10000130, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x10000130, 4) | inferred |
| 370 | 0x4bea5c | (register, 0x5080, 4) = copy((const, 0x3f400000, 4)) | (register, 0x5080, 4) | (const, 0x3f400000, 4) | inferred |
| 371 | 0x4bea60 | (register, 0x100, 1) = float_lessequal((const, 0x3f400000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x3f400000, 4), (register, 0x5060, 4) | inferred |
| 372 | 0x4bea68 | if ((register, 0x100, 1)) goto (ram, 0x4bea6c, 1) |  | (ram, 0x4bea6c, 1), (register, 0x100, 1) | inferred |
| 373 | 0x4bea68 | (register, 0x50e0, 4) = copy((const, 0x3f400000, 4)) | (register, 0x50e0, 4) | (const, 0x3f400000, 4) | inferred |
| 374 | 0x4bea68 | (unique, 0x100007e1, 4) = copy((register, 0x5060, 4)) | (unique, 0x100007e1, 4) | (register, 0x5060, 4) | inferred |
| 375 | 0x4bea6c | (register, 0x50e0, 4) = phi((unique, 0x100007e1, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (unique, 0x100007e1, 4), (register, 0x50e0, 4) | inferred |
| 376 | 0x4bea6c | (register, 0x100, 1) = float_lessequal((const, 0xbf400000, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (const, 0xbf400000, 4), (register, 0x50e0, 4) | inferred |
| 377 | 0x4bea70 | (register, 0x5200, 4) = copy((const, 0xbf400000, 4)) | (register, 0x5200, 4) | (const, 0xbf400000, 4) | inferred |
| 378 | 0x4bea70 | if ((register, 0x100, 1)) goto (ram, 0x4bea74, 1) |  | (ram, 0x4bea74, 1), (register, 0x100, 1) | inferred |
| 379 | 0x4bea70 | (unique, 0x100007e5, 4) = copy((register, 0x5200, 4)) | (unique, 0x100007e5, 4) | (register, 0x5200, 4) | inferred |
| 380 | 0x4bea70 | (unique, 0x100007e9, 4) = copy((register, 0x5080, 4)) | (unique, 0x100007e9, 4) | (register, 0x5080, 4) | inferred |
| 381 | 0x4bea74 | (register, 0x5200, 4) = phi((unique, 0x100007e5, 4), (unique, 0x100007e9, 4)) | (register, 0x5200, 4) | (unique, 0x100007e5, 4), (unique, 0x100007e9, 4) | inferred |
| 382 | 0x4bea74 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x3f400000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x3f400000, 4) | inferred |
| 383 | 0x4bea78 | (register, 0x50c0, 4) = float_abs((register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4) | inferred |
| 384 | 0x4bea7c | (register, 0x100, 1) = copy((const, 0x1, 1)) | (register, 0x100, 1) | (const, 0x1, 1) | inferred |
| 385 | 0x4bea7c | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 386 | 0x4bea7c | if ((register, 0x100, 1)) goto (ram, 0x4bea80, 1) |  | (ram, 0x4bea80, 1), (register, 0x100, 1) | inferred |
| 387 | 0x4bea7c | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 388 | 0x4bea7c | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 389 | 0x4bea7c | (unique, 0x1b500, 1) = float_nan((register, 0x50e0, 4)) | (unique, 0x1b500, 1) | (register, 0x50e0, 4) | inferred |
| 390 | 0x4bea7c | if ((unique, 0x1000013e, 1)) goto (ram, 0x4bea80, 1) |  | (ram, 0x4bea80, 1), (unique, 0x1000013e, 1) | inferred |
| 391 | 0x4bea7c | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (const, 0xbf400000, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (const, 0xbf400000, 4) | inferred |
| 392 | 0x4bea7c | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 393 | 0x4bea7c | (unique, 0x1000013e, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000013e, 1) | (unique, 0x1b500, 1) | inferred |
| 394 | 0x4bea80 | (unique, 0x3d00, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3d00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 395 | 0x4bea80 | if ((unique, 0x3d00, 1)) goto (ram, 0x4bea84, 1) |  | (ram, 0x4bea84, 1), (unique, 0x3d00, 1) | inferred |
| 396 | 0x4bea80 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 397 | 0x4bea80 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 398 | 0x4bea80 | (unique, 0x100007fd, 4) = copy((register, 0x5200, 4)) | (unique, 0x100007fd, 4) | (register, 0x5200, 4) | inferred |
| 399 | 0x4bea80 | (unique, 0x10000801, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000801, 4) | (register, 0x5060, 4) | inferred |
| 400 | 0x4bea84 | (register, 0x5060, 4) = phi((unique, 0x100007fd, 4), (unique, 0x10000801, 4)) | (register, 0x5060, 4) | (unique, 0x100007fd, 4), (unique, 0x10000801, 4) | inferred |
| 401 | 0x4bea84 | (register, 0x100, 1) = float_lessequal((const, 0x40a00000, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (const, 0x40a00000, 4), (register, 0x50c0, 4) | inferred |
| 402 | 0x4bea88 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 403 | 0x4bea88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44f, 4) | inferred |
| 404 | 0x4bea88 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x44f, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x44f, 4) | inferred |
| 405 | 0x4bea88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd4, 8) | inferred |
| 406 | 0x4bea8c | if ((register, 0x100, 1)) goto (ram, 0x4beaa4, 1) |  | (ram, 0x4beaa4, 1), (register, 0x100, 1) | inferred |
| 407 | 0x4bea9c | (unique, 0x10000146, 4) = float_mult((register, 0x5040, 4), (const, 0xbc75c28f, 4)) | (unique, 0x10000146, 4) | (register, 0x5040, 4), (const, 0xbc75c28f, 4) | inferred |
| 408 | 0x4beaa4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (unique, 0x10000146, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000146, 4) | inferred |
| 409 | 0x4beaa8 | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 410 | 0x4beaac | if ((register, 0x100, 1)) goto (ram, 0x4beab0, 1) |  | (ram, 0x4beab0, 1), (register, 0x100, 1) | inferred |
| 411 | 0x4beaac | (register, 0x5060, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5060, 4) | (const, 0x3f000000, 4) | inferred |
| 412 | 0x4beaac | (unique, 0x10000805, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000805, 4) | (register, 0x5000, 4) | inferred |
| 413 | 0x4beab0 | (register, 0x5060, 4) = phi((unique, 0x10000805, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x10000805, 4), (register, 0x5060, 4) | inferred |
| 414 | 0x4beab0 | (register, 0x100, 1) = float_lessequal((const, 0xbf000000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0xbf000000, 4), (register, 0x5060, 4) | inferred |
| 415 | 0x4beab4 | if ((register, 0x100, 1)) goto (ram, 0x4beab8, 1) |  | (ram, 0x4beab8, 1), (register, 0x100, 1) | inferred |
| 416 | 0x4beab4 | (register, 0x5080, 4) = copy((const, 0xbf000000, 4)) | (register, 0x5080, 4) | (const, 0xbf000000, 4) | inferred |
| 417 | 0x4beab4 | (register, 0x5080, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5080, 4) | (const, 0x3f000000, 4) | inferred |
| 418 | 0x4beab8 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 419 | 0x4beab8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 420 | 0x4beabc | (register, 0x100, 1) = copy((const, 0x1, 1)) | (register, 0x100, 1) | (const, 0x1, 1) | inferred |
| 421 | 0x4beabc | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 422 | 0x4beabc | if ((register, 0x100, 1)) goto (ram, 0x4beac0, 1) |  | (ram, 0x4beac0, 1), (register, 0x100, 1) | inferred |
| 423 | 0x4beabc | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 424 | 0x4beabc | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 425 | 0x4beabc | (unique, 0x1b500, 1) = float_nan((register, 0x5060, 4)) | (unique, 0x1b500, 1) | (register, 0x5060, 4) | inferred |
| 426 | 0x4beabc | if ((unique, 0x10000154, 1)) goto (ram, 0x4beac0, 1) |  | (ram, 0x4beac0, 1), (unique, 0x10000154, 1) | inferred |
| 427 | 0x4beabc | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0xbf000000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0xbf000000, 4) | inferred |
| 428 | 0x4beabc | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 429 | 0x4beabc | (unique, 0x10000154, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000154, 1) | (unique, 0x1b500, 1) | inferred |
| 430 | 0x4beac0 | (unique, 0x3d00, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3d00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 431 | 0x4beac0 | if ((unique, 0x3d00, 1)) goto (ram, 0x4beac4, 1) |  | (ram, 0x4beac4, 1), (unique, 0x3d00, 1) | inferred |
| 432 | 0x4beac0 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 433 | 0x4beac0 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 434 | 0x4beac0 | (unique, 0x10000809, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000809, 4) | (register, 0x5080, 4) | inferred |
| 435 | 0x4beac0 | (unique, 0x1000080d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000080d, 4) | (register, 0x5000, 4) | inferred |
| 436 | 0x4beac4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 437 | 0x4beac4 | (register, 0x5000, 4) = phi((unique, 0x10000809, 4), (unique, 0x1000080d, 4)) | (register, 0x5000, 4) | (unique, 0x10000809, 4), (unique, 0x1000080d, 4) | inferred |
| 438 | 0x4beac4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4cd, 4) | inferred |
| 439 | 0x4beac4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x4cd, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x4cd, 4) | inferred |
| 440 | 0x4beac4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 441 | 0x4beae4 | return  |  | (const, 0x0, 8) | inferred |
| 442 | 0x4beae4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 443 | 0x4beae4 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined1 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined1 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined1 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined1 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x4be71c\n0x4be798"]
    BB1["Block 1\n0x4be79c\n0x4be7b8"]
    BB2["Block 2\n0x4be7b8\n0x4be7b8"]
    BB3["Block 3\n0x4be7b8\n0x4be868"]
    BB4["Block 4\n0x4be86c\n0x4be884"]
    BB5["Block 5\n0x4be88c\n0x4be8b0"]
    BB6["Block 6\n0x4be8b0\n0x4be8b0"]
    BB7["Block 7\n0x4be8b0\n0x4be8d4"]
    BB8["Block 8\n0x4be8d4\n0x4be8d4"]
    BB9["Block 9\n0x4be8d8\n0x4be93c"]
    BB10["Block 10\n0x4be93c\n0x4be93c"]
    BB11["Block 11\n0x4be940\n0x4be944"]
    BB12["Block 12\n0x4be944\n0x4be944"]
    BB13["Block 13\n0x4be948\n0x4be950"]
    BB14["Block 14\n0x4be950\n0x4be950"]
    BB15["Block 15\n0x4be95c\n0x4be964"]
    BB16["Block 16\n0x4be974\n0x4be974"]
    BB17["Block 17\n0x4be980\n0x4be988"]
    BB18["Block 18\n0x4be98c\n0x4be9b8"]
    BB19["Block 19\n0x4be9b8\n0x4be9b8"]
    BB20["Block 20\n0x4be9bc\n0x4be9c4"]
    BB21["Block 21\n0x4be9c4\n0x4be9c4"]
    BB22["Block 22\n0x4be9c8\n0x4be9d0"]
    BB23["Block 23\n0x4be9d0\n0x4be9d0"]
    BB24["Block 24\n0x4be9d0\n0x4bea44"]
    BB25["Block 25\n0x4bea48\n0x4bea58"]
    BB26["Block 26\n0x4bea5c\n0x4bea68"]
    BB27["Block 27\n0x4bea68\n0x4bea68"]
    BB28["Block 28\n0x4bea6c\n0x4bea70"]
    BB29["Block 29\n0x4bea70\n0x4bea70"]
    BB30["Block 30\n0x4bea74\n0x4bea7c"]
    BB31["Block 31\n0x4bea7c\n0x4bea7c"]
    BB32["Block 32\n0x4bea7c\n0x4bea7c"]
    BB33["Block 33\n0x4bea80\n0x4bea80"]
    BB34["Block 34\n0x4bea80\n0x4bea80"]
    BB35["Block 35\n0x4bea84\n0x4bea8c"]
    BB36["Block 36\n0x4bea90\n0x4beaa0"]
    BB37["Block 37\n0x4beaa4\n0x4beaac"]
    BB38["Block 38\n0x4beaac\n0x4beaac"]
    BB39["Block 39\n0x4beab0\n0x4beab4"]
    BB40["Block 40\n0x4beab4\n0x4beab4"]
    BB41["Block 41\n0x4beab8\n0x4beabc"]
    BB42["Block 42\n0x4beabc\n0x4beabc"]
    BB43["Block 43\n0x4beabc\n0x4beabc"]
    BB44["Block 44\n0x4beac0\n0x4beac0"]
    BB45["Block 45\n0x4beac0\n0x4beac0"]
    BB46["Block 46\n0x4beac4\n0x4beae4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB14
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB16
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4be71c | 0x4be798 | 0 | 2 |
| 1 | 0x4be79c | 0x4be7b8 | 1 | 2 |
| 2 | 0x4be7b8 | 0x4be7b8 | 1 | 1 |
| 3 | 0x4be7b8 | 0x4be868 | 2 | 2 |
| 4 | 0x4be86c | 0x4be884 | 1 | 1 |
| 5 | 0x4be88c | 0x4be8b0 | 3 | 2 |
| 6 | 0x4be8b0 | 0x4be8b0 | 1 | 1 |
| 7 | 0x4be8b0 | 0x4be8d4 | 2 | 2 |
| 8 | 0x4be8d4 | 0x4be8d4 | 1 | 1 |
| 9 | 0x4be8d8 | 0x4be93c | 2 | 2 |
| 10 | 0x4be93c | 0x4be93c | 1 | 1 |
| 11 | 0x4be940 | 0x4be944 | 2 | 2 |
| 12 | 0x4be944 | 0x4be944 | 1 | 1 |
| 13 | 0x4be948 | 0x4be950 | 2 | 1 |
| 14 | 0x4be950 | 0x4be950 | 2 | 2 |
| 15 | 0x4be95c | 0x4be964 | 1 | 1 |
| 16 | 0x4be974 | 0x4be974 | 2 | 2 |
| 17 | 0x4be980 | 0x4be988 | 1 | 1 |
| 18 | 0x4be98c | 0x4be9b8 | 1 | 2 |
| 19 | 0x4be9b8 | 0x4be9b8 | 1 | 1 |
| 20 | 0x4be9bc | 0x4be9c4 | 2 | 2 |
| 21 | 0x4be9c4 | 0x4be9c4 | 1 | 1 |
| 22 | 0x4be9c8 | 0x4be9d0 | 2 | 2 |
| 23 | 0x4be9d0 | 0x4be9d0 | 1 | 1 |
| 24 | 0x4be9d0 | 0x4bea44 | 2 | 2 |
| 25 | 0x4bea48 | 0x4bea58 | 1 | 1 |
| 26 | 0x4bea5c | 0x4bea68 | 2 | 2 |
| 27 | 0x4bea68 | 0x4bea68 | 1 | 1 |
| 28 | 0x4bea6c | 0x4bea70 | 2 | 2 |
| 29 | 0x4bea70 | 0x4bea70 | 1 | 1 |
| 30 | 0x4bea74 | 0x4bea7c | 2 | 2 |
| 31 | 0x4bea7c | 0x4bea7c | 1 | 2 |
| 32 | 0x4bea7c | 0x4bea7c | 1 | 1 |
| 33 | 0x4bea80 | 0x4bea80 | 3 | 2 |
| 34 | 0x4bea80 | 0x4bea80 | 1 | 1 |
| 35 | 0x4bea84 | 0x4bea8c | 2 | 2 |
| 36 | 0x4bea90 | 0x4beaa0 | 1 | 1 |
| 37 | 0x4beaa4 | 0x4beaac | 2 | 2 |
| 38 | 0x4beaac | 0x4beaac | 1 | 1 |
| 39 | 0x4beab0 | 0x4beab4 | 2 | 2 |
| 40 | 0x4beab4 | 0x4beab4 | 1 | 1 |
| 41 | 0x4beab8 | 0x4beabc | 2 | 2 |
| 42 | 0x4beabc | 0x4beabc | 1 | 2 |
| 43 | 0x4beabc | 0x4beabc | 1 | 1 |
| 44 | 0x4beac0 | 0x4beac0 | 3 | 2 |
| 45 | 0x4beac0 | 0x4beac0 | 1 | 1 |
| 46 | 0x4beac4 | 0x4beae4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4be71c\n0x4be79b"]
    BB1["Block 1\n0x4be79c\n0x4be86b"]
    BB2["Block 2\n0x4be86c\n0x4be887"]
    BB3["Block 3\n0x4be888\n0x4be88b"]
    BB4["Block 4\n0x4be88c\n0x4be953"]
    BB5["Block 5\n0x4be954\n0x4be95b"]
    BB6["Block 6\n0x4be95c\n0x4be967"]
    BB7["Block 7\n0x4be968\n0x4be977"]
    BB8["Block 8\n0x4be978\n0x4be97f"]
    BB9["Block 9\n0x4be980\n0x4be98b"]
    BB10["Block 10\n0x4be98c\n0x4bea47"]
    BB11["Block 11\n0x4bea48\n0x4bea5b"]
    BB12["Block 12\n0x4bea5c\n0x4bea8f"]
    BB13["Block 13\n0x4bea90\n0x4beaa3"]
    BB14["Block 14\n0x4beaa4\n0x4beae7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4be71c | 0x4be79b | 32 |
| 1 | 0x4be79c | 0x4be86b | 52 |
| 2 | 0x4be86c | 0x4be887 | 7 |
| 3 | 0x4be888 | 0x4be88b | 1 |
| 4 | 0x4be88c | 0x4be953 | 50 |
| 5 | 0x4be954 | 0x4be95b | 2 |
| 6 | 0x4be95c | 0x4be967 | 3 |
| 7 | 0x4be968 | 0x4be977 | 4 |
| 8 | 0x4be978 | 0x4be97f | 2 |
| 9 | 0x4be980 | 0x4be98b | 3 |
| 10 | 0x4be98c | 0x4bea47 | 47 |
| 11 | 0x4bea48 | 0x4bea5b | 5 |
| 12 | 0x4bea5c | 0x4bea8f | 13 |
| 13 | 0x4bea90 | 0x4beaa3 | 5 |
| 14 | 0x4beaa4 | 0x4beae7 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pHeli | CHeli * |
| parameter | Target | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Orientation | float |
| parameter | bSlowDownAtTarget | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FlyAIHeliToTarget_FixedOrientation["FlyAIHeliToTarget_FixedOrientation"]
    SteerAIHeliToFollowEntity_caller["SteerAIHeliToFollowEntity"]
    SteerAIHeliToFollowEntity_caller --> FlyAIHeliToTarget_FixedOrientation
    SteerAIHeliTowardsTargetCoors_caller["SteerAIHeliTowardsTargetCoors"]
    SteerAIHeliTowardsTargetCoors_caller --> FlyAIHeliToTarget_FixedOrientation
    cosf_callee["cosf"]
    FlyAIHeliToTarget_FixedOrientation -->|"call"| cosf_callee
    sinf_callee["sinf"]
    FlyAIHeliToTarget_FixedOrientation -->|"call"| sinf_callee
    Normalise_callee["Normalise"]
    FlyAIHeliToTarget_FixedOrientation -->|"call"| Normalise_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    FlyAIHeliToTarget_FixedOrientation -->|"call"| ProcessLineOfSight_callee
    GetATanOfXY_callee["GetATanOfXY"]
    FlyAIHeliToTarget_FixedOrientation -->|"call"| GetATanOfXY_callee
    rand_callee["rand"]
    FlyAIHeliToTarget_FixedOrientation -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAIHeliToFollowEntity` | `CCarCtrl` | `0x4baaf8` |
| `SteerAIHeliTowardsTargetCoors` | `CCarCtrl` | `0x4b9acc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4be7e8` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4be7f4` | No | Yes | sinf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4be808` | No | Yes | Normalise |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x4be864` | No | Yes | ProcessLineOfSight |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4be894` | No | Yes | GetATanOfXY |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4be8e8` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871588` | — | — | INDIRECTION | No | Yes |
| `0x8b3578` | — | — | DATA | No | Yes |
| `0x4bac74` | CCarCtrl::SteerAIHeliToFollowEntity | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9b70` | CCarCtrl::SteerAIHeliTowardsTargetCoors | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

