# Function: `Update`

> **Qualified Name:** `CWidgetRegionDriveHybrid::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4807dc` |
| **Signature** | `void Update(CWidgetRegionDriveHybrid * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionDriveHybrid` |
| **Class** | `CWidgetRegionDriveHybrid` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 170 |
| **Body Range** | `0x4807dc` .. `0x480a83` |

## Function Metadata

**Comment:**

WidgetRegionDriveHybrid.cpp:15
DWARF DIE: 3c8e3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetRegionDriveHybrid * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4807dc
 * Qualified namespace: CWidgetRegionDriveHybrid
 * Class / struct (namespace): CWidgetRegionDriveHybrid
 * Signature: void Update(CWidgetRegionDriveHybrid * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3235c0 | CWidgetRegion
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: IsFlyingRCVehicle @ 0x3209c0 | CPad
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: double | double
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPad * | CPad
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CWidgetRegionDriveHybrid * | CWidgetRegionDriveHybrid
 * TYPE: uint | uint
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CWidgetRegionDriveHybrid": ignoring overlapping field "m_nCornerAlpha" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetRegionDriveHybrid.cpp:15
   DWARF DIE: 3c8e3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetRegionDriveHybrid * this) */

void __thiscall CWidgetRegionDriveHybrid::Update(CWidgetRegionDriveHybrid *this)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  CVehicle *pCVar5;
  CPlayerPed *pCVar6;
  CPad *pCVar7;
  CMatrix *pCVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  CVector CVar13;
  
                    /* Unresolved local var: bool bIsTouched@[???] */
  CWidgetRegion::Update(&this->super_CWidgetRegion);
  pCVar5 = FindPlayerVehicle(-1,false);
  if (pCVar5 == (CVehicle *)0x0) {
LAB_004809fc:
    bVar1 = false;
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float m_fVehicleSpeed@[???] */
    pCVar5 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector GetSpeed(CPhysical * this, float xo, float yo, float
                       zo) */
    CVar13 = CPhysical::GetSpeed(&pCVar5->super_CPhysical,(CVector)ZEXT412(0));
    pCVar5 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    pCVar8 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar9 = (CVar13.super_RwV3d.y * pCVar8->yy + pCVar8->xy * CVar13.super_RwV3d.x +
            pCVar8->zy * CVar13.super_RwV3d.z) / 0.00555556;
    fVar10 = 0.0;
    if (0.42 <= ABS(fVar9)) {
      fVar10 = fVar9;
    }
    uVar3 = (*(this->super_CWidgetRegion).super_CWidget._vptr_CWidget[0x14])(this,0);
    if ((uVar3 & 1) != 0) {
      if (((15.0 < fVar10) ||
          (uVar3 = (*(this->super_CWidgetRegion).super_CWidget._vptr_CWidget[10])(this),
          (uVar3 & 1) == 0)) || (pCVar5 = FindPlayerVehicle(-1,false), pCVar5->m_vehicleType == 10))
      {
        bVar1 = true;
      }
      else {
        pCVar5 = FindPlayerVehicle(-1,false);
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
        bVar1 = true;
        if (pCVar5->m_vehicleType != 4) {
          pCVar6 = FindPlayerPed(-1);
          pCVar7 = CPlayerPed::GetPadFromPlayer(pCVar6);
          pCVar7->bApplyGas = '\x01';
          pCVar6 = FindPlayerPed(-1);
          pCVar7 = CPlayerPed::GetPadFromPlayer(pCVar6);
          pCVar7->bApplyBrake = '\x01';
        }
      }
      goto LAB_00480a00;
    }
                    /* Begin: lexical_block_0_4 - Disjoint
                       Unresolved local var: bool bFlyingVehicle@[???]
                       Unresolved local var: bool bFuckingBullshit@[???]
                       Unresolved local var: bool bUsingOverride@[???] */
    pCVar6 = FindPlayerPed(-1);
    pCVar7 = CPlayerPed::GetPadFromPlayer(pCVar6);
    if (pCVar7->bApplyGas == '\0') {
      pCVar6 = FindPlayerPed(-1);
      pCVar7 = CPlayerPed::GetPadFromPlayer(pCVar6);
      bVar1 = pCVar7->bApplyBrake != '\0';
    }
    else {
      bVar1 = true;
    }
    pCVar5 = FindPlayerVehicle(-1,false);
    if ((pCVar5->m_vehicleType == 4) ||
       (pCVar5 = FindPlayerVehicle(-1,false), pCVar5->m_vehicleType == 3)) {
joined_r0x004809f8:
      if (!bVar1) goto LAB_004809fc;
    }
    else {
      pCVar7 = CPad::GetPad(0);
      bVar2 = CPad::IsFlyingRCVehicle(pCVar7);
      if ((bVar2) ||
         ((CTheScripts::pActiveScripts != (CRunningScript *)0x0 &&
          (iVar4 = strcmp((char *)CTheScripts::pActiveScripts->ScriptName,"lowgame"), iVar4 == 0))))
      goto joined_r0x004809f8;
      if (fVar10 == 0.0) {
        bVar2 = CTouchInterface::IsTouched(WIDGET_HANDBRAKE,(CVector2D *)0x0,1);
        bVar1 = (bool)(bVar1 & !bVar2);
        goto joined_r0x004809f8;
      }
      if (!bVar1) {
        bVar1 = false;
        goto LAB_00480a00;
      }
    }
    pCVar6 = FindPlayerPed(-1);
    pCVar7 = CPlayerPed::GetPadFromPlayer(pCVar6);
    pCVar7->bApplyGas = '\0';
    pCVar6 = FindPlayerPed(-1);
    pCVar7 = CPlayerPed::GetPadFromPlayer(pCVar6);
    bVar1 = false;
    pCVar7->bApplyBrake = '\0';
  }
LAB_00480a00:
  dVar11 = (double)(long)*(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4;
  dVar12 = CWidget::m_fElapsedTime * (double)(this->super_CWidgetRegion).super_CWidget.m_fFadeRate;
  if (bVar1) {
                    /* Begin: inline float Min(float v1, float v2) */
    fVar10 = (float)NEON_fminnm((float)(dVar11 + dVar12 * 0.38999998569488525),0x42c80000);
  }
  else {
    fVar10 = (float)(dVar11 + dVar12 * -0.6899999976158142);
                    /* Begin: inline float Max(float v1, float v2) */
    if (fVar10 <= 0.0) {
      fVar10 = 0.0;
    }
  }
  *(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = (int)fVar10;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4807f4` | **CALL** | `` | `(ram, 0x3235c0, 8), (unique, 0x100002fb, 8)` | Direct function call |
| 1 | `0x4807f4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4807f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4807f4` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x480800` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5 | `0x480800` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x480800` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x480804` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x480804` | **CBRANCH** | `` | `(ram, 0x4809fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x480810` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 10 | `0x480810` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x480810` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x480820` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x480824` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10000303, 8), (unique, 0x1000030b, 12)` | Direct function call |
| 14 | `0x480824` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x480824` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x480824` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x480824` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x480824` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x480824` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x480824` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x480824` | **CAST** | `(unique, 0x1000030b, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 22 | `0x48083c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 23 | `0x48083c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x48083c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x480840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x480840` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x480840` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x480840` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x480840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x480850` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 31 | `0x480850` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x480850` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x480850` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x480858` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 35 | `0x48085c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 36 | `0x48085c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x480860` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x480860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x48086c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8)` | Load value from memory address |
| 40 | `0x48086c` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x48086c` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x48086c` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x480870` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 44 | `0x480870` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x480874` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3bb60b6a, 4)` | Floating-point division |
| 46 | `0x480878` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 47 | `0x48087c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x48087c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x480884` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3ed70a3d, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 50 | `0x480888` | **CBRANCH** | `` | `(ram, 0x48088c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x480888` | **COPY** | `(unique, 0x100002f3, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 52 | `0x480888` | **COPY** | `(unique, 0x100002f7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 53 | `0x48088c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x48088c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100002f3, 4), (unique, 0x100002f7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x48088c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x48088c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x480890` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 58 | `0x480890` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x480890` | **CBRANCH** | `` | `(ram, 0x4808d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x48089c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41700000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 61 | `0x48089c` | **CBRANCH** | `` | `(ram, 0x4808cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4808a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8)` | Load value from memory address |
| 63 | `0x4808a0` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4808a0` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4808a0` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4808a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x4808a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4808ac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 69 | `0x4808ac` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4808ac` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4808b0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 72 | `0x4808b0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x4808b0` | **CBRANCH** | `` | `(ram, 0x4808cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4808bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 75 | `0x4808bc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4808bc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4808c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x4808c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4808c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 80 | `0x4808c8` | **CBRANCH** | `` | `(ram, 0x480974, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4808cc` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4808cc` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4808cc` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 84 | `0x4808d0` | **BRANCH** | `` | `(ram, 0x480a00, 1)` | Unconditional jump to target address |
| 85 | `0x4808d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 86 | `0x4808d8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4808d8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4808dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 89 | `0x4808dc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4808dc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4808e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x4808e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11b, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4808e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 94 | `0x4808e4` | **CBRANCH** | `` | `(ram, 0x4808f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4808e8` | **COPY** | `(unique, 0x10000189, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 96 | `0x4808ec` | **BRANCH** | `` | `(ram, 0x480908, 1)` | Unconditional jump to target address |
| 97 | `0x4808f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 98 | `0x4808f4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4808f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4808f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 101 | `0x4808f8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4808f8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4808fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x4808fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x480900` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x480908` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x480908` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x480908` | **MULTIEQUAL** | `(unique, 0x10000187, 1)` | `(unique, 0x10000189, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x480910` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 110 | `0x480910` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x480910` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x480914` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x480914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x480918` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 115 | `0x48091c` | **CBRANCH** | `` | `(ram, 0x480948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x480928` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 117 | `0x480928` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x480928` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x48092c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x48092c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x480930` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 122 | `0x480934` | **CBRANCH** | `` | `(ram, 0x480948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x48093c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 124 | `0x48093c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x48093c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x480940` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3209c0, 8), (register, 0x4000, 8)` | Direct function call |
| 127 | `0x480940` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x480940` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x480944` | **CBRANCH** | `` | `(ram, 0x4809b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 130 | `0x48094c` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x48094c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x480950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 133 | `0x480950` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x480950` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x480954` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 136 | `0x480954` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x480954` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x480958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 139 | `0x480958` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x480958` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x480958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11b, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x480960` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 143 | `0x480960` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x480960` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x480964` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 146 | `0x480964` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x480964` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x480968` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 149 | `0x48096c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 150 | `0x48096c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x48096c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x48096c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x480970` | **BRANCH** | `` | `(ram, 0x480a00, 1)` | Unconditional jump to target address |
| 154 | `0x48097c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 155 | `0x48097c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x48097c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x480980` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x480980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x480984` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 160 | `0x480988` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 161 | `0x48098c` | **CBRANCH** | `` | `(ram, 0x480a00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x480994` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 163 | `0x480994` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x480994` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x480998` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 166 | `0x480998` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x480998` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x48099c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 169 | `0x48099c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x48099c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x48099c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11b, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4809a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 173 | `0x4809a4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4809a4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4809a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 176 | `0x4809a8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4809a8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4809ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 179 | `0x4809ac` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4809ac` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4809ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4809b0` | **BRANCH** | `` | `(ram, 0x480a00, 1)` | Unconditional jump to target address |
| 183 | `0x4809c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 184 | `0x4809c0` | **CBRANCH** | `` | `(ram, 0x4809d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 185 | `0x4809c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4809d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000317, 8), (unique, 0x1000018b, 8)` | Direct function call |
| 187 | `0x4809d0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4809d0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4809d0` | **COPY** | `(unique, 0x1000018b, 8)` | `(const, 0x83dcf9, 8)` | Direct copy/assignment of a value |
| 190 | `0x4809d0` | **CAST** | `(unique, 0x10000317, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 191 | `0x4809d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 192 | `0x4809d4` | **CBRANCH** | `` | `(ram, 0x480948, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 193 | `0x4809d8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 194 | `0x4809d8` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4809d8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4809dc` | **CBRANCH** | `` | `(ram, 0x480a7c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 197 | `0x4809ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x4, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 198 | `0x4809ec` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4809ec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4809f0` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 201 | `0x4809f4` | **INT_AND** | `(unique, 0x1000031f, 1)` | `(unique, 0x10000187, 1), (unique, 0x3f800, 1)` | Bitwise AND |
| 202 | `0x4809f4` | **CAST** | `(unique, 0x1000018a, 1)` | `(unique, 0x1000031f, 1)` | Type cast without changing bit representation |
| 203 | `0x4809f8` | **CBRANCH** | `` | `(ram, 0x48094c, 1), (unique, 0x10000186, 1)` | Conditional branch based on boolean condition |
| 204 | `0x4809f8` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4809f8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x4809f8` | **MULTIEQUAL** | `(unique, 0x10000185, 1)` | `(unique, 0x1000018a, 1), (unique, 0x10000187, 1), (unique, 0x10000187...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x4809f8` | **BOOL_NEGATE** | `(unique, 0x10000186, 1)` | `(unique, 0x10000185, 1)` | Boolean NOT (logical negation) |
| 208 | `0x4809fc` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4809fc` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4809fc` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 211 | `0x480a00` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x480a00` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x480a00` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x480a04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000320, 8)` | Load value from memory address |
| 215 | `0x480a04` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x480a04` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x480a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000273, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x480a04` | **CAST** | `(unique, 0x10000320, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 219 | `0x480a08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x480a08` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x480a08` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x480a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000283, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x480a10` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 224 | `0x480a14` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 225 | `0x480a1c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 226 | `0x480a20` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(ram, 0x9d8df0, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 227 | `0x480a24` | **CBRANCH** | `` | `(ram, 0x480a48, 1), (register, 0x40a0, 1)` | Conditional branch based on boolean condition |
| 228 | `0x480a38` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5020, 8), (const, 0x3fd8f5c280000000, 8)` | Floating-point multiplication |
| 229 | `0x480a38` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 230 | `0x480a3c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 231 | `0x480a40` | **CALLOTHER** | `(unique, 0x10000328, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42c80000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 232 | `0x480a40` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| 233 | `0x480a44` | **BRANCH** | `` | `(ram, 0x480a60, 1)` | Unconditional jump to target address |
| 234 | `0x480a50` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5020, 8), (const, 0xbfe6147ae0000000, 8)` | Floating-point multiplication |
| 235 | `0x480a50` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 236 | `0x480a54` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 237 | `0x480a5c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 238 | `0x480a5c` | **CBRANCH** | `` | `(ram, 0x480a60, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 239 | `0x480a5c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 240 | `0x480a60` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 241 | `0x480a60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x480a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032c, 8), (register, 0x4040, 4)` | Store value to memory address |
| 243 | `0x480a64` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x480a64` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x480a64` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x480a64` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x480a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000293, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x480a64` | **CAST** | `(unique, 0x1000032c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 249 | `0x480a78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 250 | `0x480a78` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 251 | `0x480a78` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 252 | `0x480a7c` | **CBRANCH** | `` | `(ram, 0x48094c, 1), (unique, 0x10000188, 1)` | Conditional branch based on boolean condition |
| 253 | `0x480a7c` | **BOOL_NEGATE** | `(unique, 0x10000188, 1)` | `(unique, 0x10000187, 1)` | Boolean NOT (logical negation) |
| 254 | `0x480a80` | **BRANCH** | `` | `(ram, 0x480a00, 1)` | Unconditional jump to target address |
| 255 | `0x480a80` | **COPY** | `(unique, 0x1000017e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar12 | (register, 0x5020, 8) | ? | — | 266 | 339 | 73 |
| dVar11 | (register, 0x5000, 8) | ? | — | 262 | 340 | 78 |
| CVar13 | (VARIABLE, 0x0, 12) | ? | — | 67 | 630 | 563 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 83 | 2996 | 2913 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 388 | 3007 | 2619 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 396 | 3008 | 2612 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 405 | 3000 | 2595 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 552 | 3001 | 2449 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 454 | 456 | 2 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 471 | 3004 | 2533 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 480 | 3005 | 2525 |
| fVar10 | (unique, 0x100002f3, 4) | ? | — | 2528 | 3036 | 508 |
| fVar10 | (unique, 0x100002f7, 4) | ? | — | 2528 | 3037 | 509 |
| fVar10 | (register, 0x5000, 4) | ? | — | 294 | 2586 | 2292 |
| fVar10 | (register, 0x5000, 4) | ? | — | 2586 | 3044 | 458 |
| fVar10 | (register, 0x5000, 4) | ? | — | 341 | 2586 | 2245 |
| fVar10 | (register, 0x5000, 4) | ? | — | 2586 | 2587 | 1 |
| fVar10 | (register, 0x5100, 4) | ? | — | 196 | 2571 | 2375 |
| fVar9 | (register, 0x5000, 4) | ? | — | 128 | 3037 | 2909 |
| iVar4 | (register, 0x4000, 4) | ? | — | 513 | 514 | 1 |
| this | (register, 0x4000, 8) | ? | — | 171 | 3038 | 2867 |
| uVar3 | (register, 0x4000, 4) | ? | — | 171 | 173 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 205 | 207 | 2 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 386 | 388 | 2 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 394 | 396 | 2 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 403 | 405 | 2 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 550 | 552 | 2 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 469 | 471 | 2 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 478 | 480 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 34 | 35 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 41 | 3039 | 2998 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 81 | 2992 | 2911 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 215 | 2999 | 2784 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 368 | 3006 | 2638 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 417 | 3002 | 2585 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 436 | 3003 | 2567 |
| bVar2 | (register, 0x4000, 1) | ? | — | 456 | 461 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 535 | 2973 | 2438 |
| bVar1 | (unique, 0x1000017e, 1) | ? | — | 2977 | 2979 | 2 |
| bVar1 | (unique, 0x10000185, 1) | ? | — | 2985 | 2986 | 1 |
| bVar1 | (unique, 0x10000187, 1) | ? | — | 2985 | 2990 | 5 |
| bVar1 | (unique, 0x10000189, 1) | ? | — | 2987 | 2989 | 2 |
| bVar1 | (unique, 0x1000018a, 1) | ? | — | 2985 | 3042 | 57 |
| bVar1 | (register, 0x108, 1) | ? | — | 561 | 2987 | 2426 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 271 | 2977 | 2706 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 2977 | 2983 | 6 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 2977 | 2982 | 5 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 2977 | 2981 | 4 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 2977 | 2980 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionDriveHybrid * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (register, 0x5000, 4) | 0x480a60 | TRUNC@0x480a60 |
| fVar10 | (register, 0x5100, 4) | 0x48088c | FLOAT_LESS@0x48089c, FLOAT_EQUAL@0x4809d8 |
| bVar1 | (unique, 0x10000185, 1) | 0x4809f8 | BOOL_NEGATE@0x4809f8 |
| bVar1 | (unique, 0x10000187, 1) | 0x480908 | INT_AND@0x4809f4, MULTIEQUAL@0x4809f8, MULTIEQUAL@0x4809f8, MULTIEQUAL@0x4809f8, MULTIE... |
| bVar1 | (register, 0x40a0, 1) | 0x480a00 | CBRANCH@0x480a24 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 119

## Decompiler AST

Nodes: 543 | Edges: 542

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4807dc | — |
| block_1 | BlockNode | B1 | 0x480808 | — |
| block_2 | BlockNode | B2 | 0x480888 | — |
| block_3 | BlockNode | B3 | 0x48088c | — |
| block_4 | BlockNode | B4 | 0x480894 | — |
| block_5 | BlockNode | B5 | 0x4808a0 | — |
| block_6 | BlockNode | B6 | 0x4808b4 | — |
| block_7 | BlockNode | B7 | 0x4808cc | — |
| block_8 | BlockNode | B8 | 0x480974 | — |
| block_9 | BlockNode | B9 | 0x480990 | — |
| block_10 | BlockNode | B10 | 0x4808d4 | — |
| block_11 | BlockNode | B11 | 0x4808f0 | — |
| block_12 | BlockNode | B12 | 0x4808e8 | — |
| block_13 | BlockNode | B13 | 0x480908 | — |
| block_14 | BlockNode | B14 | 0x480920 | — |
| block_15 | BlockNode | B15 | 0x480938 | — |
| block_16 | BlockNode | B16 | 0x4809b4 | — |
| block_17 | BlockNode | B17 | 0x4809c4 | — |
| block_18 | BlockNode | B18 | 0x4809d8 | — |
| block_19 | BlockNode | B19 | 0x4809e0 | — |
| block_20 | BlockNode | B20 | 0x4809f8 | — |
| block_21 | BlockNode | B21 | 0x4809fc | — |
| block_22 | BlockNode | B22 | 0x480a7c | — |
| block_23 | BlockNode | B23 | 0x480a80 | — |
| block_24 | BlockNode | B24 | 0x48094c | — |
| block_25 | BlockNode | B25 | 0x480a00 | — |
| block_26 | BlockNode | B26 | 0x480a48 | — |
| block_27 | BlockNode | B27 | 0x480a5c | — |
| block_28 | BlockNode | B28 | 0x480a28 | — |
| block_29 | BlockNode | B29 | 0x480a60 | — |
| stmt_0 | StmtNode | call | 0x4807f4 | 0 |
| expr_1 | ExprNode | None (ram, 0x3235c0, 8), (unique, 0x100002fb, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4807f4 | 1 |
| expr_3 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4807f4 | 2 |
| expr_5 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4807f4 | 3 |
| expr_7 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x480800 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_10 | StmtNode | assignment | 0x480800 | 5 |
| expr_11 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x480800 | 6 |
| expr_13 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x480804 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x480804 | 8 |
| expr_17 | ExprNode | None (ram, 0x4809fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x480810 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_20 | StmtNode | assignment | 0x480810 | 10 |
| expr_21 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x480810 | 11 |
| expr_23 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x480820 | 12 |
| expr_25 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x480824 | 13 |
| expr_27 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324de0, 8), (unique, 0x10000303, 8), (unique, 0x1... | — | — |
| stmt_28 | StmtNode | assignment | 0x480824 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x480824 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x480824 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x480824 | 17 |
| expr_35 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x480824 | 18 |
| expr_37 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x43, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x480824 | 19 |
| expr_39 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x43, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x480824 | 20 |
| expr_41 | ExprNode | (unique, 0x10000303, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x480824 | 21 |
| expr_43 | ExprNode | (unique, 0x1000030b, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_44 | StmtNode | call | 0x48083c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_46 | StmtNode | assignment | 0x48083c | 23 |
| expr_47 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x51, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48083c | 24 |
| expr_49 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x51, 4) | — | — |
| stmt_50 | StmtNode | load | 0x480840 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x480840 | 26 |
| expr_53 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x480840 | 27 |
| expr_55 | ExprNode | (unique, 0x10000253, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x480840 | 28 |
| expr_57 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x10000253, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x480840 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a3, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | load | 0x480850 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_62 | StmtNode | load | 0x480850 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x480850 | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x480850 | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x480858 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48085c | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48085c | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | load | 0x480860 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x480860 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | load | 0x48086c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002b3, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x48086c | 40 |
| expr_81 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x48086c | 41 |
| expr_83 | ExprNode | (unique, 0x10000263, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x48086c | 42 |
| expr_85 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x480870 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x480870 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x480874 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3bb60b6a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x480878 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | load | 0x48087c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x48087c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x480884 | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (const, 0x3ed70a3d, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x480888 | 50 |
| expr_101 | ExprNode | None (ram, 0x48088c, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x480888 | 51 |
| expr_103 | ExprNode | (unique, 0x100002f3, 4) (register, 0x5160, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x480888 | 52 |
| expr_105 | ExprNode | (unique, 0x100002f7, 4) (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | call | 0x48088c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_108 | StmtNode | assignment | 0x48088c | 54 |
| expr_109 | ExprNode | (register, 0x5100, 4) (unique, 0x100002f3, 4), (unique, 0x100002f7, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x48088c | 55 |
| expr_111 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xab, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48088c | 56 |
| expr_113 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xab, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x480890 | 57 |
| expr_115 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x480890 | 58 |
| expr_117 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x480890 | 59 |
| expr_119 | ExprNode | None (ram, 0x4808d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x48089c | 60 |
| expr_121 | ExprNode | (unique, 0x2800, 1) (const, 0x41700000, 4), (register, 0x5100, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x48089c | 61 |
| expr_123 | ExprNode | None (ram, 0x4808cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_124 | StmtNode | load | 0x4808a0 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002bb, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4808a0 | 63 |
| expr_127 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4808a0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4808a0 | 65 |
| expr_131 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x1000026b, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x4808a8 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4808a8 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x4808ac | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4808ac | 69 |
| expr_139 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xcd, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4808ac | 70 |
| expr_141 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xcd, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4808b0 | 71 |
| expr_143 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4808b0 | 72 |
| expr_145 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x4808b0 | 73 |
| expr_147 | ExprNode | None (ram, 0x4808cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_148 | StmtNode | call | 0x4808bc | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_150 | StmtNode | assignment | 0x4808bc | 75 |
| expr_151 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0xd7, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4808bc | 76 |
| expr_153 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xd7, 4) | — | — |
| stmt_154 | StmtNode | load | 0x4808c0 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4808c0 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4808c4 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x4808c8 | 80 |
| expr_161 | ExprNode | None (ram, 0x480974, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4808cc | 81 |
| expr_163 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4808cc | 82 |
| expr_165 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4808cc | 83 |
| expr_167 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x4808d0 | 84 |
| expr_169 | ExprNode | None (ram, 0x480a00, 1) | — | — |
| stmt_170 | StmtNode | call | 0x4808d8 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4808d8 | 86 |
| expr_173 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x193, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4808d8 | 87 |
| expr_175 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x193, 4) | — | — |
| stmt_176 | StmtNode | call | 0x4808dc | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4808dc | 89 |
| expr_179 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x195, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4808dc | 90 |
| expr_181 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x195, 4) | — | — |
| stmt_182 | StmtNode | load | 0x4808e0 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4808e0 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11b, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4808e4 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x4808e4 | 94 |
| expr_189 | ExprNode | None (ram, 0x4808f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4808e8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000189, 1) (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x4808ec | 96 |
| expr_193 | ExprNode | None (ram, 0x480908, 1) | — | — |
| stmt_194 | StmtNode | call | 0x4808f4 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4808f4 | 98 |
| expr_197 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x226, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4808f4 | 99 |
| expr_199 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x226, 4) | — | — |
| stmt_200 | StmtNode | call | 0x4808f8 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4808f8 | 101 |
| expr_203 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x228, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4808f8 | 102 |
| expr_205 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x228, 4) | — | — |
| stmt_206 | StmtNode | load | 0x4808fc | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4808fc | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x480900 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x480908 | 106 |
| expr_213 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x480908 | 107 |
| expr_215 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x480908 | 108 |
| expr_217 | ExprNode | (unique, 0x10000187, 1) (unique, 0x10000189, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | call | 0x480910 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_220 | StmtNode | assignment | 0x480910 | 110 |
| expr_221 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1a1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x480910 | 111 |
| expr_223 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x1a1, 4) | — | — |
| stmt_224 | StmtNode | load | 0x480914 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x480914 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x480918 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x48091c | 115 |
| expr_231 | ExprNode | None (ram, 0x480948, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | call | 0x480928 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_234 | StmtNode | assignment | 0x480928 | 117 |
| expr_235 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1b4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x480928 | 118 |
| expr_237 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x1b4, 4) | — | — |
| stmt_238 | StmtNode | load | 0x48092c | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x48092c | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x480930 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x480934 | 122 |
| expr_245 | ExprNode | None (ram, 0x480948, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | call | 0x48093c | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x48093c | 124 |
| expr_249 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1c6, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x48093c | 125 |
| expr_251 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x1c6, 4) | — | — |
| stmt_252 | StmtNode | call | 0x480940 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 1) (ram, 0x3209c0, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x480940 | 127 |
| expr_255 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1c8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x480940 | 128 |
| expr_257 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x1c8, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x480944 | 129 |
| expr_259 | ExprNode | None (ram, 0x4809b4, 1), (register, 0x4000, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x48094c | 130 |
| expr_261 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x48094c | 131 |
| expr_263 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_264 | StmtNode | call | 0x480950 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x480950 | 133 |
| expr_267 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1d5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x480950 | 134 |
| expr_269 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x1d5, 4) | — | — |
| stmt_270 | StmtNode | call | 0x480954 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x480954 | 136 |
| expr_273 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1d7, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x480954 | 137 |
| expr_275 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x1d7, 4) | — | — |
| stmt_276 | StmtNode | store | 0x480958 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x480958 | 139 |
| expr_279 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1db, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x480958 | 140 |
| expr_281 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x1db, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x480958 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11b, 8) | — | — |
| stmt_284 | StmtNode | call | 0x480960 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x480960 | 143 |
| expr_287 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1de, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x480960 | 144 |
| expr_289 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x1de, 4) | — | — |
| stmt_290 | StmtNode | call | 0x480964 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x480964 | 146 |
| expr_293 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1e0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x480964 | 147 |
| expr_295 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x1e0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x480968 | 148 |
| expr_297 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | store | 0x48096c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x48096c | 150 |
| expr_301 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x1e6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x48096c | 151 |
| expr_303 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x1e6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x48096c | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x480970 | 153 |
| expr_307 | ExprNode | None (ram, 0x480a00, 1) | — | — |
| stmt_308 | StmtNode | call | 0x48097c | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_310 | StmtNode | assignment | 0x48097c | 155 |
| expr_311 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x170, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x48097c | 156 |
| expr_313 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x170, 4) | — | — |
| stmt_314 | StmtNode | load | 0x480980 | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x480980 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x480984 | 159 |
| expr_319 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x480988 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x48098c | 161 |
| expr_323 | ExprNode | None (ram, 0x480a00, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | call | 0x480994 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x480994 | 163 |
| expr_327 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x182, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x480994 | 164 |
| expr_329 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x182, 4) | — | — |
| stmt_330 | StmtNode | call | 0x480998 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x480998 | 166 |
| expr_333 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x184, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x480998 | 167 |
| expr_335 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x184, 4) | — | — |
| stmt_336 | StmtNode | store | 0x48099c | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x48099c | 169 |
| expr_339 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x187, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x48099c | 170 |
| expr_341 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x187, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x48099c | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11b, 8) | — | — |
| stmt_344 | StmtNode | call | 0x4809a4 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4809a4 | 173 |
| expr_347 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x18a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4809a4 | 174 |
| expr_349 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x18a, 4) | — | — |
| stmt_350 | StmtNode | call | 0x4809a8 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4809a8 | 176 |
| expr_353 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x18c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4809a8 | 177 |
| expr_355 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x18c, 4) | — | — |
| stmt_356 | StmtNode | store | 0x4809ac | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x4809ac | 179 |
| expr_359 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x18f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4809ac | 180 |
| expr_361 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x18f, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4809ac | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x4809b0 | 182 |
| expr_365 | ExprNode | None (ram, 0x480a00, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4809c0 | 183 |
| expr_367 | ExprNode | (unique, 0x31600, 1) (ram, 0xaa2028, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x4809c0 | 184 |
| expr_369 | ExprNode | None (ram, 0x4809d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x4809c8 | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (ram, 0xaa2028, 8), (const, 0x10, 8) | — | — |
| stmt_372 | StmtNode | call | 0x4809d0 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000317, 8), (unique, 0... | — | — |
| stmt_374 | StmtNode | assignment | 0x4809d0 | 187 |
| expr_375 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x201, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4809d0 | 188 |
| expr_377 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x201, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4809d0 | 189 |
| expr_379 | ExprNode | (unique, 0x1000018b, 8) (const, 0x83dcf9, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4809d0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000317, 8) (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4809d4 | 191 |
| expr_383 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x4809d4 | 192 |
| expr_385 | ExprNode | None (ram, 0x480948, 1), (unique, 0x31500, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4809d8 | 193 |
| expr_387 | ExprNode | (register, 0x101, 1) (register, 0x5100, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4809d8 | 194 |
| expr_389 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4809d8 | 195 |
| expr_391 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x4809dc | 196 |
| expr_393 | ExprNode | None (ram, 0x480a7c, 1), (register, 0x101, 1) | — | — |
| stmt_394 | StmtNode | call | 0x4809ec | 197 |
| expr_395 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x4, 4), (const, 0x0, 8), (... | — | — |
| stmt_396 | StmtNode | assignment | 0x4809ec | 198 |
| expr_397 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x217, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4809ec | 199 |
| expr_399 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x217, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4809f0 | 200 |
| expr_401 | ExprNode | (unique, 0x3f800, 1) (register, 0x4000, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x4809f4 | 201 |
| expr_403 | ExprNode | (unique, 0x1000031f, 1) (unique, 0x10000187, 1), (unique, 0x3f800, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x4809f4 | 202 |
| expr_405 | ExprNode | (unique, 0x1000018a, 1) (unique, 0x1000031f, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x4809f8 | 203 |
| expr_407 | ExprNode | None (ram, 0x48094c, 1), (unique, 0x10000186, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x4809f8 | 204 |
| expr_409 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)... | — | — |
| stmt_410 | StmtNode | assignment | 0x4809f8 | 205 |
| expr_411 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)... | — | — |
| stmt_412 | StmtNode | assignment | 0x4809f8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000185, 1) (unique, 0x1000018a, 1), (unique, 0x10000187, 1), (un... | — | — |
| stmt_414 | StmtNode | assignment | 0x4809f8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000186, 1) (unique, 0x10000185, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x4809fc | 208 |
| expr_417 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4809fc | 209 |
| expr_419 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4809fc | 210 |
| expr_421 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x480a00 | 211 |
| expr_423 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)... | — | — |
| stmt_424 | StmtNode | assignment | 0x480a00 | 212 |
| expr_425 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)... | — | — |
| stmt_426 | StmtNode | assignment | 0x480a00 | 213 |
| expr_427 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1), (register... | — | — |
| stmt_428 | StmtNode | load | 0x480a04 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000320, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x480a04 | 215 |
| expr_431 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x480a04 | 216 |
| expr_433 | ExprNode | (unique, 0x10000273, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x480a04 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000273, 8), (const, 0xa4, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x480a04 | 218 |
| expr_437 | ExprNode | (unique, 0x10000320, 8) (unique, 0xc000, 8) | — | — |
| stmt_438 | StmtNode | load | 0x480a08 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x480a08 | 220 |
| expr_441 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x480a08 | 221 |
| expr_443 | ExprNode | (unique, 0x10000283, 8) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x480a08 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000283, 8), (const, 0x28, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x480a10 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x480a14 | 224 |
| expr_449 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x480a1c | 225 |
| expr_451 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x480a20 | 226 |
| expr_453 | ExprNode | (register, 0x5020, 8) (ram, 0x9d8df0, 8), (register, 0x5020, 8) | — | — |
| stmt_454 | StmtNode | branch | 0x480a24 | 227 |
| expr_455 | ExprNode | None (ram, 0x480a48, 1), (register, 0x40a0, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x480a38 | 228 |
| expr_457 | ExprNode | (unique, 0x176200, 8) (register, 0x5020, 8), (const, 0x3fd8f5c280000000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x480a38 | 229 |
| expr_459 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (unique, 0x176200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x480a3c | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_462 | StmtNode | call | 0x480a40 | 231 |
| expr_463 | ExprNode | (unique, 0x10000328, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42... | — | — |
| stmt_464 | StmtNode | assignment | 0x480a40 | 232 |
| expr_465 | ExprNode | (register, 0x5000, 4) (unique, 0x10000328, 4) | — | — |
| stmt_466 | StmtNode | branch | 0x480a44 | 233 |
| expr_467 | ExprNode | None (ram, 0x480a60, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x480a50 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4807f4 | (ram, 0x3235c0, 8)((unique, 0x100002fb, 8)) |  | (ram, 0x3235c0, 8), (unique, 0x100002fb, 8) | inferred |
| 1 | 0x4807f4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1d, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x4807f4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x1d, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x1d, 4) | inferred |
| 3 | 0x4807f4 | (unique, 0x100002fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002fb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x480800 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 5 | 0x480800 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x22, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x22, 4) | inferred |
| 6 | 0x480800 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x22, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x22, 4) | inferred |
| 7 | 0x480804 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x480804 | if ((unique, 0x31600, 1)) goto (ram, 0x4809fc, 1) |  | (ram, 0x4809fc, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x480810 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 10 | 0x480810 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x29, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x29, 4) | inferred |
| 11 | 0x480810 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x29, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x29, 4) | inferred |
| 12 | 0x480820 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x480824 | (VARIABLE, 0x0, 12) = (ram, 0x324de0, 8)((unique, 0x10000303, 8), (unique, 0x1000030b, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x324de0, 8), (unique, 0x10000303, 8), (unique, 0x1000030b, 12) | inferred |
| 14 | 0x480824 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 15 | 0x480824 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 16 | 0x480824 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 17 | 0x480824 | (VARIABLE, 0x0, 12) = int_zext((const, 0x0, 4)) | (VARIABLE, 0x0, 12) | (const, 0x0, 4) | inferred |
| 18 | 0x480824 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x43, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x43, 4) | inferred |
| 19 | 0x480824 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x43, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x43, 4) | inferred |
| 20 | 0x480824 | (unique, 0x10000303, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 21 | 0x480824 | (unique, 0x1000030b, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000030b, 12) | (VARIABLE, 0x0, 12) | inferred |
| 22 | 0x48083c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 23 | 0x48083c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x51, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x51, 4) | inferred |
| 24 | 0x48083c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x51, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x51, 4) | inferred |
| 25 | 0x480840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x480840 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x480840 | (unique, 0x10000253, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 28 | 0x480840 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 29 | 0x480840 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a3, 8), (const, 0x18, 8) | inferred |
| 30 | 0x480850 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 31 | 0x480850 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x480850 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 33 | 0x480850 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 34 | 0x480858 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x48085c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x48085c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x480860 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x480860 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 39 | 0x48086c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b3, 8) | exact |
| 40 | 0x48086c | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x48086c | (unique, 0x10000263, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 42 | 0x48086c | (unique, 0x100002b3, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 43 | 0x480870 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x480870 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x480874 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3bb60b6a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3bb60b6a, 4) | inferred |
| 46 | 0x480878 | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 47 | 0x48087c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x48087c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 49 | 0x480884 | (register, 0x100, 1) = float_lessequal((const, 0x3ed70a3d, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3ed70a3d, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x480888 | if ((register, 0x100, 1)) goto (ram, 0x48088c, 1) |  | (ram, 0x48088c, 1), (register, 0x100, 1) | inferred |
| 51 | 0x480888 | (unique, 0x100002f3, 4) = copy((register, 0x5160, 4)) | (unique, 0x100002f3, 4) | (register, 0x5160, 4) | inferred |
| 52 | 0x480888 | (unique, 0x100002f7, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002f7, 4) | (register, 0x5000, 4) | inferred |
| 53 | 0x48088c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x48088c | (register, 0x5100, 4) = phi((unique, 0x100002f3, 4), (unique, 0x100002f7, 4)) | (register, 0x5100, 4) | (unique, 0x100002f3, 4), (unique, 0x100002f7, 4) | inferred |
| 55 | 0x48088c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xab, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xab, 4) | inferred |
| 56 | 0x48088c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xab, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xab, 4) | inferred |
| 57 | 0x480890 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 58 | 0x480890 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 59 | 0x480890 | if ((unique, 0x30c00, 1)) goto (ram, 0x4808d4, 1) |  | (ram, 0x4808d4, 1), (unique, 0x30c00, 1) | inferred |
| 60 | 0x48089c | (unique, 0x2800, 1) = float_less((const, 0x41700000, 4), (register, 0x5100, 4)) | (unique, 0x2800, 1) | (const, 0x41700000, 4), (register, 0x5100, 4) | inferred |
| 61 | 0x48089c | if ((unique, 0x2800, 1)) goto (ram, 0x4808cc, 1) |  | (ram, 0x4808cc, 1), (unique, 0x2800, 1) | inferred |
| 62 | 0x4808a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002bb, 8) | exact |
| 63 | 0x4808a0 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4808a0 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4808a0 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x1000026b, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4808a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x4808a8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 68 | 0x4808ac | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x4808ac | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xcd, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xcd, 4) | inferred |
| 70 | 0x4808ac | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xcd, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xcd, 4) | inferred |
| 71 | 0x4808b0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 72 | 0x4808b0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 73 | 0x4808b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4808cc, 1) |  | (ram, 0x4808cc, 1), (unique, 0x30c00, 1) | inferred |
| 74 | 0x4808bc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 75 | 0x4808bc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xd7, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xd7, 4) | inferred |
| 76 | 0x4808bc | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xd7, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xd7, 4) | inferred |
| 77 | 0x4808c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x4808c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 79 | 0x4808c4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 80 | 0x4808c8 | if ((register, 0x108, 1)) goto (ram, 0x480974, 1) |  | (ram, 0x480974, 1), (register, 0x108, 1) | inferred |
| 81 | 0x4808cc | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 82 | 0x4808cc | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 83 | 0x4808cc | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 84 | 0x4808d0 | branch((ram, 0x480a00, 1)) |  | (ram, 0x480a00, 1) | inferred |
| 85 | 0x4808d8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 86 | 0x4808d8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x193, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x193, 4) | inferred |
| 87 | 0x4808d8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x193, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x193, 4) | inferred |
| 88 | 0x4808dc | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x4808dc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x195, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x195, 4) | inferred |
| 90 | 0x4808dc | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x195, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x195, 4) | inferred |
| 91 | 0x4808e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x4808e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11b, 8) | inferred |
| 93 | 0x4808e4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 94 | 0x4808e4 | if ((unique, 0x31500, 1)) goto (ram, 0x4808f0, 1) |  | (ram, 0x4808f0, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x4808e8 | (unique, 0x10000189, 1) = copy((const, 0x1, 1)) | (unique, 0x10000189, 1) | (const, 0x1, 1) | inferred |
| 96 | 0x4808ec | branch((ram, 0x480908, 1)) |  | (ram, 0x480908, 1) | inferred |
| 97 | 0x4808f4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 98 | 0x4808f4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x226, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x226, 4) | inferred |
| 99 | 0x4808f4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x226, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x226, 4) | inferred |
| 100 | 0x4808f8 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x4808f8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x228, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x228, 4) | inferred |
| 102 | 0x4808f8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x228, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x228, 4) | inferred |
| 103 | 0x4808fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x4808fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 105 | 0x480900 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 106 | 0x480908 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 107 | 0x480908 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 108 | 0x480908 | (unique, 0x10000187, 1) = phi((unique, 0x10000189, 1), (register, 0x108, 1)) | (unique, 0x10000187, 1) | (unique, 0x10000189, 1), (register, 0x108, 1) | inferred |
| 109 | 0x480910 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 110 | 0x480910 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1a1, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1a1, 4) | inferred |
| 111 | 0x480910 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x1a1, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x1a1, 4) | inferred |
| 112 | 0x480914 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x480914 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 114 | 0x480918 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 115 | 0x48091c | if ((register, 0x108, 1)) goto (ram, 0x480948, 1) |  | (ram, 0x480948, 1), (register, 0x108, 1) | inferred |
| 116 | 0x480928 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 117 | 0x480928 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1b4, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1b4, 4) | inferred |
| 118 | 0x480928 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x1b4, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x1b4, 4) | inferred |
| 119 | 0x48092c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x48092c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 121 | 0x480930 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 122 | 0x480934 | if ((register, 0x108, 1)) goto (ram, 0x480948, 1) |  | (ram, 0x480948, 1), (register, 0x108, 1) | inferred |
| 123 | 0x48093c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 124 | 0x48093c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1c6, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1c6, 4) | inferred |
| 125 | 0x48093c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x1c6, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x1c6, 4) | inferred |
| 126 | 0x480940 | (register, 0x4000, 1) = (ram, 0x3209c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3209c0, 8), (register, 0x4000, 8) | inferred |
| 127 | 0x480940 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1c8, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1c8, 4) | inferred |
| 128 | 0x480940 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x1c8, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x1c8, 4) | inferred |
| 129 | 0x480944 | if ((register, 0x4000, 1)) goto (ram, 0x4809b4, 1) |  | (ram, 0x4809b4, 1), (register, 0x4000, 1) | inferred |
| 130 | 0x48094c | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 131 | 0x48094c | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 132 | 0x480950 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 133 | 0x480950 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1d5, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1d5, 4) | inferred |
| 134 | 0x480950 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x1d5, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x1d5, 4) | inferred |
| 135 | 0x480954 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x480954 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1d7, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1d7, 4) | inferred |
| 137 | 0x480954 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x1d7, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x1d7, 4) | inferred |
| 138 | 0x480958 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 139 | 0x480958 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1db, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1db, 4) | inferred |
| 140 | 0x480958 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x1db, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x1db, 4) | inferred |
| 141 | 0x480958 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11b, 8) | inferred |
| 142 | 0x480960 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 143 | 0x480960 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1de, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1de, 4) | inferred |
| 144 | 0x480960 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x1de, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x1de, 4) | inferred |
| 145 | 0x480964 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x480964 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1e0, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1e0, 4) | inferred |
| 147 | 0x480964 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x1e0, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x1e0, 4) | inferred |
| 148 | 0x480968 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 149 | 0x48096c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 150 | 0x48096c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1e6, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1e6, 4) | inferred |
| 151 | 0x48096c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x1e6, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x1e6, 4) | inferred |
| 152 | 0x48096c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 153 | 0x480970 | branch((ram, 0x480a00, 1)) |  | (ram, 0x480a00, 1) | inferred |
| 154 | 0x48097c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 155 | 0x48097c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x170, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x170, 4) | inferred |
| 156 | 0x48097c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x170, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x170, 4) | inferred |
| 157 | 0x480980 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x480980 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 159 | 0x480984 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 160 | 0x480988 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 161 | 0x48098c | if ((register, 0x108, 1)) goto (ram, 0x480a00, 1) |  | (ram, 0x480a00, 1), (register, 0x108, 1) | inferred |
| 162 | 0x480994 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 163 | 0x480994 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x182, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x182, 4) | inferred |
| 164 | 0x480994 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x182, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x182, 4) | inferred |
| 165 | 0x480998 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4000, 8) | inferred |
| 166 | 0x480998 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x184, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x184, 4) | inferred |
| 167 | 0x480998 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x184, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x184, 4) | inferred |
| 168 | 0x48099c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 169 | 0x48099c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x187, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x187, 4) | inferred |
| 170 | 0x48099c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x187, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x187, 4) | inferred |
| 171 | 0x48099c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11b, 8) | inferred |
| 172 | 0x4809a4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 173 | 0x4809a4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x18a, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x18a, 4) | inferred |
| 174 | 0x4809a4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x18a, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x18a, 4) | inferred |
| 175 | 0x4809a8 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4000, 8) | inferred |
| 176 | 0x4809a8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x18c, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x18c, 4) | inferred |
| 177 | 0x4809a8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x18c, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x18c, 4) | inferred |
| 178 | 0x4809ac | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 179 | 0x4809ac | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x18f, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x18f, 4) | inferred |
| 180 | 0x4809ac | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x18f, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x18f, 4) | inferred |
| 181 | 0x4809ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 182 | 0x4809b0 | branch((ram, 0x480a00, 1)) |  | (ram, 0x480a00, 1) | inferred |
| 183 | 0x4809c0 | (unique, 0x31600, 1) = int_notequal((ram, 0xaa2028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xaa2028, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4809c0 | if ((unique, 0x31600, 1)) goto (ram, 0x4809d8, 1) |  | (ram, 0x4809d8, 1), (unique, 0x31600, 1) | inferred |
| 185 | 0x4809c8 | (unique, 0x23700, 8) = ptrsub((ram, 0xaa2028, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (ram, 0xaa2028, 8), (const, 0x10, 8) | inferred |
| 186 | 0x4809d0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000317, 8), (unique, 0x1000018b, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000317, 8), (unique, 0x1000018b, 8) | inferred |
| 187 | 0x4809d0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x201, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x201, 4) | inferred |
| 188 | 0x4809d0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x201, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x201, 4) | inferred |
| 189 | 0x4809d0 | (unique, 0x1000018b, 8) = copy((const, 0x83dcf9, 8)) | (unique, 0x1000018b, 8) | (const, 0x83dcf9, 8) | inferred |
| 190 | 0x4809d0 | (unique, 0x10000317, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000317, 8) | (unique, 0x23700, 8) | inferred |
| 191 | 0x4809d4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 192 | 0x4809d4 | if ((unique, 0x31500, 1)) goto (ram, 0x480948, 1) |  | (ram, 0x480948, 1), (unique, 0x31500, 1) | inferred |
| 193 | 0x4809d8 | (register, 0x101, 1) = float_equal((register, 0x5100, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 194 | 0x4809d8 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 195 | 0x4809d8 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 196 | 0x4809dc | if ((register, 0x101, 1)) goto (ram, 0x480a7c, 1) |  | (ram, 0x480a7c, 1), (register, 0x101, 1) | inferred |
| 197 | 0x4809ec | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x4, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x4, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 198 | 0x4809ec | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x217, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x217, 4) | inferred |
| 199 | 0x4809ec | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x217, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x217, 4) | inferred |
| 200 | 0x4809f0 | (unique, 0x3f800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1) | inferred |
| 201 | 0x4809f4 | (unique, 0x1000031f, 1) = int_and((unique, 0x10000187, 1), (unique, 0x3f800, 1)) | (unique, 0x1000031f, 1) | (unique, 0x10000187, 1), (unique, 0x3f800, 1) | inferred |
| 202 | 0x4809f4 | (unique, 0x1000018a, 1) = cast((unique, 0x1000031f, 1)) | (unique, 0x1000018a, 1) | (unique, 0x1000031f, 1) | inferred |
| 203 | 0x4809f8 | if ((unique, 0x10000186, 1)) goto (ram, 0x48094c, 1) |  | (ram, 0x48094c, 1), (unique, 0x10000186, 1) | inferred |
| 204 | 0x4809f8 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0... | inferred |
| 205 | 0x4809f8 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0... | inferred |
| 206 | 0x4809f8 | (unique, 0x10000185, 1) = phi((unique, 0x1000018a, 1), (unique, 0x10000187, 1), (unique, 0x10000187, 1), (unique, 0x10000187, 1), (unique, 0x10000187, 1)) | (unique, 0x10000185, 1) | (unique, 0x1000018a, 1), (unique, 0x10000187, 1), (unique, 0x100001... | inferred |
| 207 | 0x4809f8 | (unique, 0x10000186, 1) = bool_negate((unique, 0x10000185, 1)) | (unique, 0x10000186, 1) | (unique, 0x10000185, 1) | inferred |
| 208 | 0x4809fc | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 209 | 0x4809fc | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 210 | 0x4809fc | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 211 | 0x480a00 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0... | inferred |
| 212 | 0x480a00 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0... | inferred |
| 213 | 0x480a00 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), (unique, 0x1000017e, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)... | inferred |
| 214 | 0x480a04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000320, 8) | exact |
| 215 | 0x480a04 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x480a04 | (unique, 0x10000273, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 217 | 0x480a04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000273, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000273, 8), (const, 0xa4, 8) | inferred |
| 218 | 0x480a04 | (unique, 0x10000320, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000320, 8) | (unique, 0xc000, 8) | inferred |
| 219 | 0x480a08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x480a08 | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x480a08 | (unique, 0x10000283, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 222 | 0x480a08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000283, 8), (const, 0x28, 8) | inferred |
| 223 | 0x480a10 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 224 | 0x480a14 | (register, 0x5020, 8) = float2float((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 225 | 0x480a1c | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 226 | 0x480a20 | (register, 0x5020, 8) = float_mult((ram, 0x9d8df0, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (ram, 0x9d8df0, 8), (register, 0x5020, 8) | inferred |
| 227 | 0x480a24 | if ((register, 0x40a0, 1)) goto (ram, 0x480a48, 1) |  | (ram, 0x480a48, 1), (register, 0x40a0, 1) | inferred |
| 228 | 0x480a38 | (unique, 0x176200, 8) = float_mult((register, 0x5020, 8), (const, 0x3fd8f5c280000000, 8)) | (unique, 0x176200, 8) | (register, 0x5020, 8), (const, 0x3fd8f5c280000000, 8) | inferred |
| 229 | 0x480a38 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (unique, 0x176200, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (unique, 0x176200, 8) | inferred |
| 230 | 0x480a3c | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 231 | 0x480a40 | (unique, 0x10000328, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x42c80000, 4)) | (unique, 0x10000328, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 232 | 0x480a40 | (register, 0x5000, 4) = cast((unique, 0x10000328, 4)) | (register, 0x5000, 4) | (unique, 0x10000328, 4) | inferred |
| 233 | 0x480a44 | branch((ram, 0x480a60, 1)) |  | (ram, 0x480a60, 1) | inferred |
| 234 | 0x480a50 | (unique, 0x176200, 8) = float_mult((register, 0x5020, 8), (const, 0xbfe6147ae0000000, 8)) | (unique, 0x176200, 8) | (register, 0x5020, 8), (const, 0xbfe6147ae0000000, 8) | inferred |
| 235 | 0x480a50 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (unique, 0x176200, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (unique, 0x176200, 8) | inferred |
| 236 | 0x480a54 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 237 | 0x480a5c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 238 | 0x480a5c | if ((unique, 0x177b00, 1)) goto (ram, 0x480a60, 1) |  | (ram, 0x480a60, 1), (unique, 0x177b00, 1) | inferred |
| 239 | 0x480a5c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 240 | 0x480a60 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 241 | 0x480a60 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 242 | 0x480a64 | *((unique, 0x1000032c, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032c, 8), (register, 0x4040, 4) | exact |
| 243 | 0x480a64 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x129, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x129, 4) | inferred |
| 244 | 0x480a64 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x129, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x129, 4) | inferred |
| 245 | 0x480a64 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x480a64 | (unique, 0x10000293, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 247 | 0x480a64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000293, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000293, 8), (const, 0xa4, 8) | inferred |
| 248 | 0x480a64 | (unique, 0x1000032c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000032c, 8) | (unique, 0xc000, 8) | inferred |
| 249 | 0x480a78 | return  |  | (const, 0x0, 8) | inferred |
| 250 | 0x480a78 | (ram, 0x9d8df0, 8) = copy((ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8) | inferred |
| 251 | 0x480a78 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 252 | 0x480a7c | if ((unique, 0x10000188, 1)) goto (ram, 0x48094c, 1) |  | (ram, 0x48094c, 1), (unique, 0x10000188, 1) | inferred |
| 253 | 0x480a7c | (unique, 0x10000188, 1) = bool_negate((unique, 0x10000187, 1)) | (unique, 0x10000188, 1) | (unique, 0x10000187, 1) | inferred |
| 254 | 0x480a80 | branch((ram, 0x480a00, 1)) |  | (ram, 0x480a00, 1) | inferred |
| 255 | 0x480a80 | (unique, 0x1000017e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000017e, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x4807dc\n0x480804"]
    BB1["Block 1\n0x480808\n0x480888"]
    BB2["Block 2\n0x480888\n0x480888"]
    BB3["Block 3\n0x48088c\n0x480890"]
    BB4["Block 4\n0x480894\n0x48089c"]
    BB5["Block 5\n0x4808a0\n0x4808b0"]
    BB6["Block 6\n0x4808b4\n0x4808c8"]
    BB7["Block 7\n0x4808cc\n0x4808d0"]
    BB8["Block 8\n0x480974\n0x48098c"]
    BB9["Block 9\n0x480990\n0x4809b0"]
    BB10["Block 10\n0x4808d4\n0x4808e4"]
    BB11["Block 11\n0x4808f0\n0x480904"]
    BB12["Block 12\n0x4808e8\n0x4808ec"]
    BB13["Block 13\n0x480908\n0x48091c"]
    BB14["Block 14\n0x480920\n0x480934"]
    BB15["Block 15\n0x480938\n0x480944"]
    BB16["Block 16\n0x4809b4\n0x4809c0"]
    BB17["Block 17\n0x4809c4\n0x4809d4"]
    BB18["Block 18\n0x4809d8\n0x4809dc"]
    BB19["Block 19\n0x4809e0\n0x4809f8"]
    BB20["Block 20\n0x4809f8\n0x4809f8"]
    BB21["Block 21\n0x4809fc\n0x4809fc"]
    BB22["Block 22\n0x480a7c\n0x480a7c"]
    BB23["Block 23\n0x480a80\n0x480a80"]
    BB24["Block 24\n0x48094c\n0x480970"]
    BB25["Block 25\n0x480a00\n0x480a24"]
    BB26["Block 26\n0x480a48\n0x480a5c"]
    BB27["Block 27\n0x480a5c\n0x480a5c"]
    BB28["Block 28\n0x480a28\n0x480a44"]
    BB29["Block 29\n0x480a60\n0x480a78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB21
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB25
    BB8 -->|"branch false"| BB25
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB25
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4807dc | 0x480804 | 0 | 2 |
| 1 | 0x480808 | 0x480888 | 1 | 2 |
| 2 | 0x480888 | 0x480888 | 1 | 1 |
| 3 | 0x48088c | 0x480890 | 2 | 2 |
| 4 | 0x480894 | 0x48089c | 1 | 2 |
| 5 | 0x4808a0 | 0x4808b0 | 1 | 2 |
| 6 | 0x4808b4 | 0x4808c8 | 1 | 2 |
| 7 | 0x4808cc | 0x4808d0 | 3 | 1 |
| 8 | 0x480974 | 0x48098c | 1 | 2 |
| 9 | 0x480990 | 0x4809b0 | 1 | 1 |
| 10 | 0x4808d4 | 0x4808e4 | 1 | 2 |
| 11 | 0x4808f0 | 0x480904 | 1 | 1 |
| 12 | 0x4808e8 | 0x4808ec | 1 | 1 |
| 13 | 0x480908 | 0x48091c | 2 | 2 |
| 14 | 0x480920 | 0x480934 | 1 | 2 |
| 15 | 0x480938 | 0x480944 | 1 | 2 |
| 16 | 0x4809b4 | 0x4809c0 | 1 | 2 |
| 17 | 0x4809c4 | 0x4809d4 | 1 | 2 |
| 18 | 0x4809d8 | 0x4809dc | 2 | 2 |
| 19 | 0x4809e0 | 0x4809f8 | 1 | 1 |
| 20 | 0x4809f8 | 0x4809f8 | 5 | 2 |
| 21 | 0x4809fc | 0x4809fc | 2 | 1 |
| 22 | 0x480a7c | 0x480a7c | 1 | 2 |
| 23 | 0x480a80 | 0x480a80 | 1 | 1 |
| 24 | 0x48094c | 0x480970 | 2 | 1 |
| 25 | 0x480a00 | 0x480a24 | 6 | 2 |
| 26 | 0x480a48 | 0x480a5c | 1 | 2 |
| 27 | 0x480a5c | 0x480a5c | 1 | 1 |
| 28 | 0x480a28 | 0x480a44 | 1 | 1 |
| 29 | 0x480a60 | 0x480a78 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x4807dc\n0x480807"]
    BB1["Block 1\n0x480808\n0x480893"]
    BB2["Block 2\n0x480894\n0x48089f"]
    BB3["Block 3\n0x4808a0\n0x4808b3"]
    BB4["Block 4\n0x4808b4\n0x4808cb"]
    BB5["Block 5\n0x4808cc\n0x4808d3"]
    BB6["Block 6\n0x4808d4\n0x4808e7"]
    BB7["Block 7\n0x4808e8\n0x4808ef"]
    BB8["Block 8\n0x4808f0\n0x480907"]
    BB9["Block 9\n0x480908\n0x48091f"]
    BB10["Block 10\n0x480920\n0x480937"]
    BB11["Block 11\n0x480938\n0x480947"]
    BB12["Block 12\n0x480948\n0x48094b"]
    BB13["Block 13\n0x48094c\n0x480973"]
    BB14["Block 14\n0x480974\n0x48098f"]
    BB15["Block 15\n0x480990\n0x4809b3"]
    BB16["Block 16\n0x4809b4\n0x4809c3"]
    BB17["Block 17\n0x4809c4\n0x4809d7"]
    BB18["Block 18\n0x4809d8\n0x4809df"]
    BB19["Block 19\n0x4809e0\n0x4809fb"]
    BB20["Block 20\n0x4809fc\n0x4809ff"]
    BB21["Block 21\n0x480a00\n0x480a27"]
    BB22["Block 22\n0x480a28\n0x480a47"]
    BB23["Block 23\n0x480a48\n0x480a5f"]
    BB24["Block 24\n0x480a60\n0x480a7b"]
    BB25["Block 25\n0x480a7c\n0x480a7f"]
    BB26["Block 26\n0x480a80\n0x480a83"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB21
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB12
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB13
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"CONDITIONAL JUMP"| BB13
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4807dc | 0x480807 | 11 |
| 1 | 0x480808 | 0x480893 | 35 |
| 2 | 0x480894 | 0x48089f | 3 |
| 3 | 0x4808a0 | 0x4808b3 | 5 |
| 4 | 0x4808b4 | 0x4808cb | 6 |
| 5 | 0x4808cc | 0x4808d3 | 2 |
| 6 | 0x4808d4 | 0x4808e7 | 5 |
| 7 | 0x4808e8 | 0x4808ef | 2 |
| 8 | 0x4808f0 | 0x480907 | 6 |
| 9 | 0x480908 | 0x48091f | 6 |
| 10 | 0x480920 | 0x480937 | 6 |
| 11 | 0x480938 | 0x480947 | 4 |
| 12 | 0x480948 | 0x48094b | 1 |
| 13 | 0x48094c | 0x480973 | 10 |
| 14 | 0x480974 | 0x48098f | 7 |
| 15 | 0x480990 | 0x4809b3 | 9 |
| 16 | 0x4809b4 | 0x4809c3 | 4 |
| 17 | 0x4809c4 | 0x4809d7 | 5 |
| 18 | 0x4809d8 | 0x4809df | 2 |
| 19 | 0x4809e0 | 0x4809fb | 7 |
| 20 | 0x4809fc | 0x4809ff | 1 |
| 21 | 0x480a00 | 0x480a27 | 10 |
| 22 | 0x480a28 | 0x480a47 | 8 |
| 23 | 0x480a48 | 0x480a5f | 6 |
| 24 | 0x480a60 | 0x480a7b | 7 |
| 25 | 0x480a7c | 0x480a7f | 1 |
| 26 | 0x480a80 | 0x480a83 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 6 | 8 |
| 8 | 9 |
| 3 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 13 | 20 |
| 0 | 21 |
| 18 | 22 |
| 22 | 23 |
| 13 | 24 |
| 0 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 25 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionDriveHybrid * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3235c0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x3209c0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328660, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    GetSpeed_callee["GetSpeed"]
    Update -->|"call"| GetSpeed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    Update -->|"call"| GetPadFromPlayer_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    Update -->|"call"| GetPadFromPlayer_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    IsFlyingRCVehicle_callee["IsFlyingRCVehicle"]
    Update -->|"call"| IsFlyingRCVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    Update -->|"call"| GetPadFromPlayer_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    Update -->|"call"| GetPadFromPlayer_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    Update -->|"call"| GetPadFromPlayer_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    Update -->|"call"| GetPadFromPlayer_callee
    strcmp_callee["strcmp"]
    Update -->|"call"| strcmp_callee
    IsTouched_callee["IsTouched"]
    Update -->|"call"| IsTouched_callee
    None_callee[""]
    Update -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetRegion` | `0x3235c0` | `0x4807f4` | No | Yes | Update |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x480800` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x480810` | No | Yes | FindPlayerVehicle |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x480824` | No | Yes | GetSpeed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x48083c` | No | Yes | FindPlayerVehicle |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x48088c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4808ac` | Yes | No |  |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4808bc` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4808d8` | No | Yes | FindPlayerPed |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x4808dc` | No | Yes | GetPadFromPlayer |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4808f4` | No | Yes | FindPlayerPed |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x4808f8` | No | Yes | GetPadFromPlayer |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x480910` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x480928` | No | Yes | FindPlayerVehicle |
| `GetPad` | `CPad` | `0x32fa20` | `0x48093c` | No | Yes | GetPad |
| `IsFlyingRCVehicle` | `CPad` | `0x3209c0` | `0x480940` | No | Yes | IsFlyingRCVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x480950` | No | Yes | FindPlayerPed |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x480954` | No | Yes | GetPadFromPlayer |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x480960` | No | Yes | FindPlayerPed |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x480964` | No | Yes | GetPadFromPlayer |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x48097c` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x480994` | No | Yes | FindPlayerPed |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x480998` | No | Yes | GetPadFromPlayer |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4809a4` | No | Yes | FindPlayerPed |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x4809a8` | No | Yes | GetPadFromPlayer |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4809d0` | No | Yes | strcmp |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x4809ec` | No | Yes | IsTouched |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x480a40` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fd18` | — | — | INDIRECTION | No | Yes |
| `0x8acb10` | — | — | DATA | No | Yes |
| `0x929dd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionDriveHybrid`

```mermaid
classDiagram
    class CWidgetRegionDriveHybrid {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionDriveHybrid()
        CWidgetRegionDriveHybrid()
        virtual Update()
        virtual IsTouched()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929cc0`
