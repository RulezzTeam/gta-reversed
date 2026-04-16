# Function: `GetAIPlaneToFlyInDirection`

> **Qualified Name:** `CCarCtrl::GetAIPlaneToFlyInDirection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ba830` |
| **Signature** | `void GetAIPlaneToFlyInDirection(CAutomobile * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4ba830` .. `0x4ba833` |

## Function Metadata

**Comment:**

carctrl.cpp:10943
DWARF DIE: 4feb1a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ba830
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void GetAIPlaneToFlyInDirection(CAutomobile * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: FindFlightHeight @ 0x4bd2f0 | (global)
 * CALLEE: SetGearUp @ 0x330aa0 | CPlane
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:10943
   DWARF DIE: 4feb1a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCarCtrl::GetAIPlaneToFlyInDirection(CAutomobile *pVeh)

{
  bool bVar1;
  CSimpleTransform *pCVar2;
  char cVar3;
  uint32 uVar4;
  uint uVar5;
  uint32 uVar6;
  CMatrix *pCVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  RwReal RVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
                    /* Unresolved local var: CPlane * pPlane@[DW_OP_reg0(x0)] */
  uVar5 = (uint)(pVeh->super_CVehicle).super_CPhysical.super_CEntity.RandomSeed;
  if ((CTimer::m_snPreviousTimeInMilliseconds + uVar5) % 1000 <=
      (CTimer::m_snTimeInMilliseconds + uVar5) % 1000) goto LAB_004bd624;
  pCVar7 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  fVar9 = CGeneral::GetATanOfXY(pCVar7->xy,pCVar7->yy);
  cVar3 = (pVeh->super_CVehicle).AutoPilot.TempAction;
  fVar11 = (float)pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_nFlags.bdummy;
  if (cVar3 == '\x12') {
    fVar12 = 2.0;
LAB_004bd4b0:
    fVar12 = fVar9 + fVar12;
  }
  else {
    if (cVar3 == '\x11') {
      fVar12 = -2.0;
      goto LAB_004bd4b0;
    }
    fVar12 = fVar11;
    if (cVar3 == '\x10') {
      fVar12 = fVar9;
    }
  }
  *(undefined4 *)((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject + 4) =
       0x43fa0000;
  *(float *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.RandomSeed = fVar11 + 3.1415927;
  for (fVar9 = fVar9 - fVar12; 3.1415927 < fVar9; fVar9 = fVar9 + -6.2831855) {
  }
  for (; fVar9 < -3.1415927; fVar9 = fVar9 + 6.2831855) {
  }
  uVar5 = 1;
  fVar11 = 0.0;
  if (0.5235988 <= ABS(fVar9)) {
    fVar11 = fVar9 * 1.5;
  }
  do {
    fVar9 = *(float *)(&DAT_0083f1f0 + (ulong)((uVar5 & 1) == 0) * 4) * (float)(uVar5 >> 1);
    if ((((fVar9 < 0.0) && (fVar11 < fVar9)) || ((0.0 < fVar9 && (fVar9 < fVar11)))) &&
       (fVar10 = FindFlightHeight((CPlane *)pVeh,fVar12 + fVar9), fVar10 < 150.0)) {
      fVar16 = *(float *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject;
      fVar10 = fVar10 + *(float *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_nFlags;
      if (fVar10 <= fVar16) {
        fVar10 = fVar16;
      }
      *(float *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.RandomSeed =
           (float)pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_nFlags.bdummy + fVar9 * 1.1
      ;
      *(float *)((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject + 4) =
           fVar10;
      break;
    }
    bVar1 = (int)uVar5 < 0x13;
    uVar5 = uVar5 + 1;
  } while (bVar1);
  uVar5 = 1;
  do {
    fVar9 = *(float *)(&DAT_0083f1f0 + (ulong)((uVar5 & 1) == 0) * 4) * (float)(uVar5 >> 1);
    if ((((0.0 <= fVar9) || (fVar9 <= fVar11)) && ((fVar9 <= 0.0 || (fVar11 <= fVar9)))) &&
       (fVar10 = FindFlightHeight((CPlane *)pVeh,fVar12 + fVar9), fVar10 < 150.0)) {
      fVar11 = *(float *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject;
      fVar10 = fVar10 + *(float *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_nFlags;
      if (fVar10 <= fVar11) {
        fVar10 = fVar11;
      }
      *(float *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.RandomSeed =
           (float)pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_nFlags.bdummy + fVar9 * 1.1
      ;
      *(float *)((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject + 4) =
           fVar10;
      break;
    }
    bVar1 = (int)uVar5 < 0x13;
    uVar5 = uVar5 + 1;
  } while (bVar1);
LAB_004bd624:
  pCVar7 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  fVar9 = 32.0;
  if (((ulong)(pVeh->super_CVehicle).m_nVehicleFlags & 0x8000000000) != 0) {
    fVar9 = 7.0;
  }
  fVar11 = CGeneral::GetATanOfXY(pCVar7->xy,pCVar7->yy);
  uVar4 = CTimer::m_snTimeInMilliseconds;
  pCVar7 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  fVar12 = (pVeh->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
  fVar10 = (pVeh->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  fVar16 = pCVar7->xy;
  fVar18 = pCVar7->yy;
  if ((((pVeh->m_aWheelRatios[0] < 1.0) || (pVeh->m_aWheelRatios[1] < 1.0)) ||
      (pVeh->m_aWheelRatios[2] < 1.0)) || (pVeh->m_aWheelRatios[3] < 1.0)) {
    *(uint32 *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.pReferences =
         CTimer::m_snTimeInMilliseconds;
    uVar6 = uVar4;
  }
  else {
    uVar6 = *(uint32 *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.pReferences;
  }
  fVar12 = (fVar18 * fVar10 + fVar12 * fVar16) * 60.0;
  if (uVar4 - uVar6 < 0xfa1) {
    bVar1 = true;
    fVar10 = 0.0;
    if (fVar9 <= fVar12) {
      fVar10 = 0.4;
    }
  }
  else {
    if (*(float *)((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_pLastRenderedLink +
                  4) != 1.0) {
      CPlane::SetGearUp((CPlane *)pVeh);
      pCVar7 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    }
    pCVar2 = &(pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar7->tx;
    }
    fVar16 = (pVeh->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    fVar13 = (pCVar2->m_translate).super_RwV3d.z;
    fVar18 = asinf(pCVar7->zy);
    fVar10 = CTimer::ms_fTimeStep;
    fVar14 = *(float *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.field_0x34;
    fVar17 = *(float *)((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject + 4)
    ;
    *(float *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.field_0x34 = fVar18;
    fVar13 = (float)NEON_fminnm((fVar17 - (fVar13 + fVar16 * 100.0)) / 30.0,0x3ecccccd);
    fVar16 = (float)NEON_fminnm(fVar13,0x3e800000);
    if (fVar9 <= fVar12) {
      fVar16 = fVar13;
    }
    bVar1 = false;
    fVar10 = (fVar16 - (fVar18 + (100.0 / fVar10) * (fVar18 - fVar14))) * 0.5;
  }
  *(float *)((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
                    _vptr_CPlaceable + 4) = fVar10;
  for (fVar16 = *(float *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.RandomSeed - fVar11;
      fVar16 < -3.1415927; fVar16 = fVar16 + 6.2831855) {
  }
  for (; 3.1415927 < fVar16; fVar16 = fVar16 + -6.2831855) {
  }
  if (bVar1) {
    fVar9 = *(float *)((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
                              m_pMat + 4);
    pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
    super_RwV3d.x = 0.0;
    fVar9 = (float)NEON_fminnm((fVar9 - fVar11) * -10.0,0x3f800000);
    if (fVar9 <= -1.0) {
      fVar9 = -1.0;
    }
    *(float *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
               _vptr_CPlaceable = fVar9;
    fVar9 = fVar10;
  }
  else {
    fVar11 = (float)NEON_fminnm(fVar16 * -1.5,0x3f666666);
    if (fVar11 <= -0.9) {
      fVar11 = -0.9;
    }
    if ((char)(pVeh->super_CVehicle).m_nVehicleFlags.field_0x4 < '\0') {
      fVar11 = (float)NEON_fminnm(fVar11,0x3f333333);
      if (fVar11 <= -0.7) {
        fVar11 = -0.7;
      }
    }
    fVar18 = 0.0;
    fVar16 = fVar11 * 4.0;
    if (0.1 <= ABS(fVar11)) {
      fVar16 = fVar11;
    }
    fVar13 = 0.0;
    if (0.1 <= ABS(fVar11)) {
      fVar13 = -fVar11;
    }
    *(float *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
               _vptr_CPlaceable = fVar16;
    if (fVar12 < fVar9 * 1.2) {
      fVar9 = (fVar9 * 1.2 - fVar12) / (fVar9 * -0.5) + 1.0;
      if (fVar9 <= 0.0) {
        fVar9 = 0.0;
      }
      fVar13 = fVar9 * fVar13;
    }
    if (pCVar7 != (CMatrix *)0x0) {
      fVar11 = SQRT(pCVar7->yx * pCVar7->yx + pCVar7->xx * pCVar7->xx);
      fVar9 = -fVar11;
      if (0.0 <= pCVar7->zz) {
        fVar9 = fVar11;
      }
      fVar18 = atan2f(pCVar7->zx,fVar9);
    }
    fVar9 = CTimer::ms_fTimeStep;
    if (CTimer::ms_fTimeStep <= 1.0) {
      fVar9 = 1.0;
    }
    for (fVar13 = fVar13 - (fVar18 + (30.0 / fVar9) *
                                     (fVar18 - pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.
                                               super_CPlaceable.m_transform.m_heading));
        3.1415927 < fVar13; fVar13 = fVar13 + -6.2831855) {
    }
    for (; fVar13 < -3.1415927; fVar13 = fVar13 + 6.2831855) {
    }
    RVar15 = -fVar13;
    pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_heading =
         fVar18;
    if (fVar13 <= -1.0) {
      RVar15 = 1.0;
    }
    if (RVar15 <= -1.0) {
      RVar15 = -1.0;
    }
    fVar9 = ABS(fVar18 * 0.23) + fVar10;
    pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
    super_RwV3d.x = RVar15;
    *(float *)((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
                      _vptr_CPlaceable + 4) = fVar9;
    if (fVar10 < 0.0) {
      fVar9 = (float)NEON_fminnm(fVar9,fVar10 * 0.5);
      *(float *)((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
                        _vptr_CPlaceable + 4) = fVar9;
    }
  }
  pfVar8 = (float *)((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
                            _vptr_CPlaceable + 4);
  fVar9 = (float)NEON_fminnm(fVar9,0x3f800000);
  if (fVar9 <= -1.0) {
    fVar9 = -1.0;
  }
  *pfVar8 = fVar9;
  cVar3 = (pVeh->super_CVehicle).AutoPilot.TempAction;
  *(RwReal *)
   ((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
           m_translate.super_RwV3d + 4) =
       *(RwReal *)
        ((long)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
                m_translate.super_RwV3d + 8);
  if ((cVar3 == '\x0f') && (*pfVar8 = 1.0, fVar12 < 20.0)) {
    (pVeh->super_CVehicle).AutoPilot.TempAction = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bd428` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4bd428` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4bd428` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4bd428` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(unique, 0x100006cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4bd428` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009ec, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4bd444` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4040, 4)` | Integer addition |
| 6 | `0x4bd444` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4bd448` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc564, 4), (register, 0x4040, 4)` | Integer addition |
| 8 | `0x4bd45c` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (const, 0x3e8, 4)` | Unsigned integer remainder / modulo |
| 9 | `0x4bd460` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (const, 0x3e8, 4)` | Unsigned integer remainder / modulo |
| 10 | `0x4bd464` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x55700, 4), (unique, 0x55700, 4)` | Unsigned integer less-than-or-equal (<=) |
| 11 | `0x4bd468` | **CBRANCH** | `` | `(ram, 0x4bd624, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4bd46c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x4bd46c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4bd46c` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4bd46c` | **PTRSUB** | `(unique, 0x100009fc, 8)` | `(unique, 0x100006db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4bd46c` | **PTRSUB** | `(unique, 0x10000cb4, 8)` | `(unique, 0x100009fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4bd46c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cb4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4bd470` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x4bd470` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x4bd470` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4bd470` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4bd474` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 23 | `0x4bd474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4bd474` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4bd474` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4bd478` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x4bd478` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4bd478` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0x10000230, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4bd478` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006eb, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4bd47c` | **LOAD** | `(unique, 0x100010a8, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x4bd47c` | **PTRADD** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4bd47c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4bd47c` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4bd47c` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(unique, 0x100006fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4bd47c` | **PTRSUB** | `(unique, 0x10000cc4, 8)` | `(unique, 0x10000a14, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4bd47c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cc4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4bd47c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100010a8, 4)` | Type cast without changing bit representation |
| 38 | `0x4bd480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x12, 1)` | Integer equality comparison (==) |
| 39 | `0x4bd484` | **CBRANCH** | `` | `(ram, 0x4bd4a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4bd488` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x11, 1)` | Integer equality comparison (==) |
| 41 | `0x4bd48c` | **CBRANCH** | `` | `(ram, 0x4bd4ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4bd490` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 43 | `0x4bd498` | **CBRANCH** | `` | `(ram, 0x4bd4b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4bd498` | **COPY** | `(unique, 0x1000106c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 45 | `0x4bd4a0` | **BRANCH** | `` | `(ram, 0x4bd4b4, 1)` | Unconditional jump to target address |
| 46 | `0x4bd4a0` | **COPY** | `(unique, 0x10001070, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 47 | `0x4bd4a4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 48 | `0x4bd4a8` | **BRANCH** | `` | `(ram, 0x4bd4b0, 1)` | Unconditional jump to target address |
| 49 | `0x4bd4ac` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 50 | `0x4bd4b0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 51 | `0x4bd4b0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4bd4b4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000106c, 4), (unique, 0x10001070, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4bd4bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 54 | `0x4bd4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43fa0000, 4)` | Store value to memory address |
| 55 | `0x4bd4c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4bd4c4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4bd4c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4bd4c4` | **PTRADD** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4bd4c4` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4bd4c4` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4bd4c4` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(unique, 0x1000070b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4bd4c4` | **PTRSUB** | `(unique, 0x10000cd4, 8)` | `(unique, 0x10000a24, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4bd4c4` | **INT_ADD** | `(unique, 0x100010b4, 8)` | `(unique, 0x100010ac, 8), (const, 0x4, 8)` | Integer addition |
| 64 | `0x4bd4c4` | **CAST** | `(unique, 0x100010ac, 8)` | `(unique, 0x10000cd4, 8)` | Type cast without changing bit representation |
| 65 | `0x4bd4c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100010b4, 8)` | Type cast without changing bit representation |
| 66 | `0x4bd4c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 67 | `0x4bd4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010bc, 8), (register, 0x5020, 4)` | Store value to memory address |
| 68 | `0x4bd4d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4bd4d0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4bd4d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4bd4d0` | **PTRADD** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4bd4d0` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4bd4d0` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4bd4d0` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(unique, 0x1000071b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4bd4d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a34, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4bd4d0` | **CAST** | `(unique, 0x100010bc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 77 | `0x4bd4d4` | **FLOAT_LESS** | `(unique, 0x100006ac, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100006a8, 4)` | Floating-point less-than |
| 78 | `0x4bd4d4` | **CBRANCH** | `` | `(ram, 0x4bd4ec, 1), (unique, 0x100006ac, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4bd4d4` | **MULTIEQUAL** | `(unique, 0x100006a8, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4bd4e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100006a8, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 81 | `0x4bd4f4` | **FLOAT_LESS** | `(unique, 0x100006b1, 1)` | `(unique, 0x100006ad, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 82 | `0x4bd4f8` | **CBRANCH** | `` | `(ram, 0x4bd510, 1), (unique, 0x100006b1, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4bd4f8` | **MULTIEQUAL** | `(unique, 0x100006ad, 4)` | `(register, 0x5000, 4), (unique, 0x100006a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4bd504` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100006ad, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 85 | `0x4bd520` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(unique, 0x100006ad, 4)` | Floating-point absolute value |
| 86 | `0x4bd52c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100006ad, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 87 | `0x4bd530` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f060a92, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 88 | `0x4bd538` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 89 | `0x4bd53c` | **CBRANCH** | `` | `(ram, 0x4bd540, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4bd53c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x4bd53c` | **COPY** | `(unique, 0x100010a0, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 92 | `0x4bd53c` | **COPY** | `(unique, 0x100010a4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 93 | `0x4bd544` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000009c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 94 | `0x4bd544` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4bd544` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4bd544` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4bd544` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10001090, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4bd544` | **INT_AND** | `(unique, 0x1000009c, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Bitwise AND |
| 99 | `0x4bd544` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x1000109c, 4), (unique, 0x100010a0, 4), (unique, 0x100010a4...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4bd548` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x4bd54c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 102 | `0x4bd54c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001f0, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x4bd54c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100010c4, 8)` | Load value from memory address |
| 104 | `0x4bd54c` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(const, 0x0, 8), (const, 0x83f1f0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4bd54c` | **CAST** | `(unique, 0x100010c4, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 106 | `0x4bd550` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x4bd554` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x50c00, 4)` | P-code operation |
| 108 | `0x4bd558` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 109 | `0x4bd55c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point less-than |
| 110 | `0x4bd560` | **CBRANCH** | `` | `(ram, 0x4bd56c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 111 | `0x4bd568` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 112 | `0x4bd568` | **CBRANCH** | `` | `(ram, 0x4bd57c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 113 | `0x4bd570` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 114 | `0x4bd570` | **CBRANCH** | `` | `(ram, 0x4bd590, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x4bd574` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 116 | `0x4bd578` | **CBRANCH** | `` | `(ram, 0x4bd590, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4bd57c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point addition |
| 118 | `0x4bd584` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4bd2f0, 8), (unique, 0x100010cc, 8), (register, 0x5000, 4)` | Direct function call |
| 119 | `0x4bd584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4bd584` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4bd584` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4bd584` | **CAST** | `(unique, 0x100010cc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 123 | `0x4bd588` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43160000, 4)` | Floating-point less-than |
| 124 | `0x4bd58c` | **CBRANCH** | `` | `(ram, 0x4bd5a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4bd590` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4bd590` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4bd590` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4bd594` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 129 | `0x4bd598` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001100, 4), (const, 0x13, 4)` | Signed integer less-than (<) |
| 130 | `0x4bd598` | **CBRANCH** | `` | `(ram, 0x4bd544, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 131 | `0x4bd598` | **COPY** | `(unique, 0x10001090, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 132 | `0x4bd598` | **COPY** | `(unique, 0x1000109c, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 133 | `0x4bd598` | **CAST** | `(unique, 0x10001100, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 134 | `0x4bd5a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100010d4, 8)` | Load value from memory address |
| 135 | `0x4bd5a4` | **PTRADD** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4bd5a4` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4bd5a4` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4bd5a4` | **PTRSUB** | `(unique, 0x10000a44, 8)` | `(unique, 0x1000072b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4bd5a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a44, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4bd5a4` | **CAST** | `(unique, 0x100010d4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 141 | `0x4bd5a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x4bd5a8` | **PTRADD** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x4bd5a8` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4bd5a8` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4bd5a8` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(unique, 0x1000073b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4bd5a8` | **PTRSUB** | `(unique, 0x10000cf4, 8)` | `(unique, 0x10000a54, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4bd5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cf4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4bd5b0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100010dc, 8)` | Load value from memory address |
| 149 | `0x4bd5b0` | **PTRADD** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x4bd5b0` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4bd5b0` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4bd5b0` | **PTRSUB** | `(unique, 0x10000a64, 8)` | `(unique, 0x1000074b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4bd5b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a64, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4bd5b0` | **CAST** | `(unique, 0x100010dc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 155 | `0x4bd5b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 156 | `0x4bd5b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| 157 | `0x4bd5b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100010e4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 158 | `0x4bd5b8` | **CAST** | `(unique, 0x100010e4, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 159 | `0x4bd5bc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 160 | `0x4bd5bc` | **CBRANCH** | `` | `(ram, 0x4bd5c0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x4bd5bc` | **COPY** | `(unique, 0x10001034, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 162 | `0x4bd5bc` | **COPY** | `(unique, 0x10001038, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 163 | `0x4bd5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010e8, 8), (register, 0x5020, 4)` | Store value to memory address |
| 164 | `0x4bd5c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001034, 4), (unique, 0x10001038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4bd5c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4bd5c0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4bd5c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4bd5c0` | **PTRADD** | `(unique, 0x100002d0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x4bd5c0` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4bd5c0` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4bd5c0` | **PTRSUB** | `(unique, 0x10000a74, 8)` | `(unique, 0x1000075b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4bd5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a74, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4bd5c0` | **CAST** | `(unique, 0x100010e8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 174 | `0x4bd5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 175 | `0x4bd5c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4bd5c4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4bd5c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4bd5c4` | **PTRADD** | `(unique, 0x100002e8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x4bd5c4` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4bd5c4` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4bd5c4` | **PTRSUB** | `(unique, 0x10000a84, 8)` | `(unique, 0x1000076b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4bd5c4` | **PTRSUB** | `(unique, 0x10000d14, 8)` | `(unique, 0x10000a84, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4bd5c4` | **INT_ADD** | `(unique, 0x100010f8, 8)` | `(unique, 0x100010f0, 8), (const, 0x4, 8)` | Integer addition |
| 184 | `0x4bd5c4` | **CAST** | `(unique, 0x100010f0, 8)` | `(unique, 0x10000d14, 8)` | Type cast without changing bit representation |
| 185 | `0x4bd5c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100010f8, 8)` | Type cast without changing bit representation |
| 186 | `0x4bd5c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4bd5c8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x4bd5c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4bd5c8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 190 | `0x4bd5c8` | **COPY** | `(unique, 0x10001094, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 191 | `0x4bd5cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000bd, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 192 | `0x4bd5cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4bd5cc` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4bd5cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4bd5cc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10001094, 4), (unique, 0x10001098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4bd5cc` | **INT_AND** | `(unique, 0x100000bd, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Bitwise AND |
| 197 | `0x4bd5d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 198 | `0x4bd5d4` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 199 | `0x4bd5d4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001f8, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x4bd5d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001104, 8)` | Load value from memory address |
| 201 | `0x4bd5d4` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(const, 0x0, 8), (const, 0x83f1f0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4bd5d4` | **CAST** | `(unique, 0x10001104, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 203 | `0x4bd5d8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 204 | `0x4bd5dc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x50c00, 4)` | P-code operation |
| 205 | `0x4bd5e0` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 206 | `0x4bd5e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 207 | `0x4bd5e8` | **CBRANCH** | `` | `(ram, 0x4bd5f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 208 | `0x4bd5f0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 209 | `0x4bd5f0` | **CBRANCH** | `` | `(ram, 0x4bd618, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 210 | `0x4bd5f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 211 | `0x4bd5f8` | **CBRANCH** | `` | `(ram, 0x4bd604, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x4bd5fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 213 | `0x4bd600` | **CBRANCH** | `` | `(ram, 0x4bd618, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 214 | `0x4bd604` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point addition |
| 215 | `0x4bd60c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4bd2f0, 8), (unique, 0x1000110c, 8), (register, 0x5000, 4)` | Direct function call |
| 216 | `0x4bd60c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4bd60c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4bd60c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4bd60c` | **CAST** | `(unique, 0x1000110c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 220 | `0x4bd610` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43160000, 4)` | Floating-point less-than |
| 221 | `0x4bd614` | **CBRANCH** | `` | `(ram, 0x4bd9e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 222 | `0x4bd618` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x4bd618` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4bd618` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4bd61c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 226 | `0x4bd620` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001140, 4), (const, 0x13, 4)` | Signed integer less-than (<) |
| 227 | `0x4bd620` | **CBRANCH** | `` | `(ram, 0x4bd5cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 228 | `0x4bd620` | **COPY** | `(unique, 0x10001098, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 229 | `0x4bd620` | **CAST** | `(unique, 0x10001140, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 230 | `0x4bd624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x4bd624` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x4bd624` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x4bd624` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x4bd624` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4bd624` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4bd624` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(unique, 0x1000077b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4bd624` | **PTRSUB** | `(unique, 0x10000d24, 8)` | `(unique, 0x10000a94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4bd624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d24, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4bd628` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x4bd628` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x4bd628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000310, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4bd630` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x42000000, 4)` | Direct copy/assignment of a value |
| 243 | `0x4bd634` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 244 | `0x4bd634` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 245 | `0x4bd634` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4bd634` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4bd638` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10001144, 8), (const, 0x8000000000, 8)` | Bitwise AND |
| 248 | `0x4bd638` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 249 | `0x4bd638` | **CAST** | `(unique, 0x10001144, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 250 | `0x4bd640` | **CBRANCH** | `` | `(ram, 0x4bd644, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 251 | `0x4bd640` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x40e00000, 4)` | Direct copy/assignment of a value |
| 252 | `0x4bd644` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 253 | `0x4bd644` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x4bd644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4bd644` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4bd644` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4bd644` | **COPY** | `(unique, 0x10001014, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 258 | `0x4bd648` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x4bd648` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4bd648` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4bd648` | **PTRSUB** | `(unique, 0x10000aa4, 8)` | `(unique, 0x10000793, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4bd648` | **PTRSUB** | `(unique, 0x10000d34, 8)` | `(unique, 0x10000aa4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4bd648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d34, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4bd64c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a3, 8)` | Load value from memory address |
| 265 | `0x4bd64c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 266 | `0x4bd64c` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4bd64c` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4bd64c` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4bd64c` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4bd64c` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4bd64c` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4bd64c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007ab, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4bd64c` | **PTRSUB** | `(unique, 0x10000abc, 8)` | `(unique, 0x100007bb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4bd64c` | **PTRSUB** | `(unique, 0x10000d44, 8)` | `(unique, 0x10000abc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4bd64c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d44, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4bd654` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 277 | `0x4bd654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x4bd658` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 279 | `0x4bd658` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 280 | `0x4bd658` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4bd658` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4bd668` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 283 | `0x4bd66c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 284 | `0x4bd670` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 285 | `0x4bd670` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 286 | `0x4bd674` | **CBRANCH** | `` | `(ram, 0x4bd69c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 287 | `0x4bd678` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 288 | `0x4bd678` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4bd678` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000380, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x4bd67c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 291 | `0x4bd680` | **CBRANCH** | `` | `(ram, 0x4bd69c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 292 | `0x4bd684` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x4bd684` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4bd684` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000390, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x4bd688` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 296 | `0x4bd68c` | **CBRANCH** | `` | `(ram, 0x4bd69c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 297 | `0x4bd690` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x4bd690` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4bd690` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003a0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x4bd694` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 301 | `0x4bd698` | **CBRANCH** | `` | `(ram, 0x4bda10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 302 | `0x4bd6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000114c, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 303 | `0x4bd6a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4bd6a4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4bd6a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4bd6a4` | **PTRADD** | `(unique, 0x100003b0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x4bd6a4` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4bd6a4` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4bd6a4` | **PTRSUB** | `(unique, 0x10000acc, 8)` | `(unique, 0x100007e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4bd6a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000acc, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x4bd6a4` | **COPY** | `(unique, 0x10001074, 4)` | `(unique, 0x10001014, 4)` | Direct copy/assignment of a value |
| 312 | `0x4bd6a4` | **CAST** | `(unique, 0x1000114c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 313 | `0x4bd6a8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10001014, 4), (register, 0x4040, 4)` | Integer subtraction |
| 314 | `0x4bd6a8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10001074, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x4bd6a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x4bd6a8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x4bd6a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x4bd6ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0xfa1, 4)` | Unsigned integer less-than (<) |
| 319 | `0x4bd6b0` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 320 | `0x4bd6b4` | **CBRANCH** | `` | `(ram, 0x4bd768, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 321 | `0x4bd6b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 322 | `0x4bd6b8` | **PTRADD** | `(unique, 0x100003c8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x4bd6b8` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x4bd6b8` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4bd6b8` | **PTRSUB** | `(unique, 0x10000adc, 8)` | `(unique, 0x100007f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4bd6b8` | **PTRSUB** | `(unique, 0x10000d5c, 8)` | `(unique, 0x10000adc, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x4bd6b8` | **INT_ADD** | `(unique, 0x10001164, 8)` | `(unique, 0x1000115c, 8), (const, 0x4, 8)` | Integer addition |
| 328 | `0x4bd6b8` | **CAST** | `(unique, 0x1000115c, 8)` | `(unique, 0x10000d5c, 8)` | Type cast without changing bit representation |
| 329 | `0x4bd6b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001164, 8)` | Type cast without changing bit representation |
| 330 | `0x4bd6bc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 331 | `0x4bd6c0` | **CBRANCH** | `` | `(ram, 0x4bd6d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 332 | `0x4bd6c8` | **CALL** | `` | `(ram, 0x330aa0, 8), (unique, 0x1000116c, 8)` | Direct function call |
| 333 | `0x4bd6c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4bd6c8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4bd6c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4bd6c8` | **CAST** | `(unique, 0x1000116c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 337 | `0x4bd6cc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x4bd6cc` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4bd6cc` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4bd6cc` | **PTRSUB** | `(unique, 0x10000aec, 8)` | `(unique, 0x10000803, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4bd6cc` | **PTRSUB** | `(unique, 0x10000d6c, 8)` | `(unique, 0x10000aec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x4bd6cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d6c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x4bd6d0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x4bd6d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x4bd6d0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x4bd6d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x4bd6d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x4bd6d4` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x4bd6d4` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4bd6d4` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(unique, 0x10000813, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x4bd6d4` | **PTRSUB** | `(unique, 0x10000d7c, 8)` | `(unique, 0x10000afc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x4bd6d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d7c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x4bd6d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 354 | `0x4bd6e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 355 | `0x4bd6e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000101c, 8), (unique, 0x10001024, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x4bd6e0` | **COPY** | `(unique, 0x1000101c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 357 | `0x4bd6e0` | **COPY** | `(unique, 0x10001024, 8)` | `(unique, 0x10001174, 8)` | Direct copy/assignment of a value |
| 358 | `0x4bd6e0` | **CAST** | `(unique, 0x10001174, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 359 | `0x4bd6e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 360 | `0x4bd6e4` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x4bd6e4` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(unique, 0x10000408, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x4bd6e4` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(unique, 0x10000823, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x4bd6e4` | **PTRSUB** | `(unique, 0x10000d8c, 8)` | `(unique, 0x10000b0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x4bd6e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d8c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x4bd6e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 366 | `0x4bd6e8` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x4bd6e8` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(unique, 0x10000418, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x4bd6e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000833, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x4bd6f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 370 | `0x4bd6f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x4bd6f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 372 | `0x4bd6f4` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 373 | `0x4bd6f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 374 | `0x4bd6f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4bd6f8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4bd6f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4bd6f8` | **COPY** | `(unique, 0x10001018, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 378 | `0x4bd704` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000117c, 8)` | Load value from memory address |
| 379 | `0x4bd704` | **PTRADD** | `(unique, 0x10000430, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x4bd704` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x4bd704` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4bd704` | **PTRSUB** | `(unique, 0x10000b24, 8)` | `(unique, 0x10000843, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4bd704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b24, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x4bd704` | **CAST** | `(unique, 0x1000117c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 385 | `0x4bd708` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 386 | `0x4bd708` | **PTRADD** | `(unique, 0x10000448, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x4bd708` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000448, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4bd708` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(unique, 0x10000450, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x4bd708` | **PTRSUB** | `(unique, 0x10000b34, 8)` | `(unique, 0x10000853, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4bd708` | **PTRSUB** | `(unique, 0x10000da4, 8)` | `(unique, 0x10000b34, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x4bd708` | **INT_ADD** | `(unique, 0x1000118c, 8)` | `(unique, 0x10001184, 8), (const, 0x4, 8)` | Integer addition |
| 392 | `0x4bd708` | **CAST** | `(unique, 0x10001184, 8)` | `(unique, 0x10000da4, 8)` | Type cast without changing bit representation |
| 393 | `0x4bd708` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000118c, 8)` | Type cast without changing bit representation |
| 394 | `0x4bd718` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 395 | `0x4bd71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001194, 8), (register, 0x5000, 4)` | Store value to memory address |
| 396 | `0x4bd71c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4bd71c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4bd71c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4bd71c` | **PTRADD** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x4bd71c` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000460, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x4bd71c` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x4bd71c` | **PTRSUB** | `(unique, 0x10000b44, 8)` | `(unique, 0x10000863, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4bd71c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b44, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4bd71c` | **CAST** | `(unique, 0x10001194, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 405 | `0x4bd720` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x42c80000, 4), (unique, 0x10001018, 4)` | Floating-point division |
| 406 | `0x4bd724` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 407 | `0x4bd724` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 408 | `0x4bd734` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 409 | `0x4bd738` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x41f00000, 4)` | Floating-point division |
| 410 | `0x4bd73c` | **CALLOTHER** | `(unique, 0x1000119c, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3ecccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 411 | `0x4bd73c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000119c, 4)` | Type cast without changing bit representation |
| 412 | `0x4bd748` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 413 | `0x4bd74c` | **CALLOTHER** | `(unique, 0x100011a0, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3e800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 414 | `0x4bd74c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100011a0, 4)` | Type cast without changing bit representation |
| 415 | `0x4bd750` | **CBRANCH** | `` | `(ram, 0x4bd754, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 416 | `0x4bd750` | **COPY** | `(unique, 0x1000103c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 417 | `0x4bd750` | **COPY** | `(unique, 0x10001040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 418 | `0x4bd754` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 419 | `0x4bd754` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000103c, 4), (unique, 0x10001040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x4bd75c` | **COPY** | `(unique, 0x100001c6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 421 | `0x4bd760` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 422 | `0x4bd764` | **BRANCH** | `` | `(ram, 0x4bd780, 1)` | Unconditional jump to target address |
| 423 | `0x4bd764` | **COPY** | `(unique, 0x10001078, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 424 | `0x4bd76c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 425 | `0x4bd770` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 426 | `0x4bd778` | **COPY** | `(unique, 0x100001c5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 427 | `0x4bd77c` | **CBRANCH** | `` | `(ram, 0x4bd780, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 428 | `0x4bd77c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 429 | `0x4bd77c` | **COPY** | `(unique, 0x1000107c, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 430 | `0x4bd77c` | **COPY** | `(unique, 0x10001080, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 431 | `0x4bd780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 432 | `0x4bd780` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x4bd780` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10001078, 4), (unique, 0x1000107c, 4), (unique, 0x10001080...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x4bd780` | **MULTIEQUAL** | `(unique, 0x100001c3, 1)` | `(unique, 0x100001c6, 1), (unique, 0x100001c5, 1), (unique, 0x100001c5...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x4bd780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4bd780` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x4bd780` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4bd780` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x4bd780` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4bd780` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x4bd780` | **PTRADD** | `(unique, 0x10000478, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x4bd780` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4bd780` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(unique, 0x10000480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x4bd780` | **PTRSUB** | `(unique, 0x10000b54, 8)` | `(unique, 0x10000873, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x4bd780` | **PTRSUB** | `(unique, 0x10000dbc, 8)` | `(unique, 0x10000b54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x4bd780` | **PTRSUB** | `(unique, 0x10000f0c, 8)` | `(unique, 0x10000dbc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x4bd780` | **INT_ADD** | `(unique, 0x100011ac, 8)` | `(unique, 0x100011a4, 8), (const, 0x4, 8)` | Integer addition |
| 448 | `0x4bd780` | **CAST** | `(unique, 0x100011a4, 8)` | `(unique, 0x10000f0c, 8)` | Type cast without changing bit representation |
| 449 | `0x4bd780` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100011ac, 8)` | Type cast without changing bit representation |
| 450 | `0x4bd784` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100011b4, 8)` | Load value from memory address |
| 451 | `0x4bd784` | **PTRADD** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x4bd784` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x4bd784` | **PTRSUB** | `(unique, 0x10000883, 8)` | `(unique, 0x10000498, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x4bd784` | **PTRSUB** | `(unique, 0x10000b64, 8)` | `(unique, 0x10000883, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x4bd784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b64, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x4bd784` | **CAST** | `(unique, 0x100011b4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 457 | `0x4bd790` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 458 | `0x4bd794` | **FLOAT_LESS** | `(unique, 0x100006b6, 1)` | `(unique, 0x100006b2, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 459 | `0x4bd798` | **CBRANCH** | `` | `(ram, 0x4bd7b0, 1), (unique, 0x100006b6, 1)` | Conditional branch based on boolean condition |
| 460 | `0x4bd798` | **MULTIEQUAL** | `(unique, 0x100006b2, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x4bd7a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100006b2, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 462 | `0x4bd7bc` | **FLOAT_LESS** | `(unique, 0x100006b7, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100006c6, 4)` | Floating-point less-than |
| 463 | `0x4bd7bc` | **CBRANCH** | `` | `(ram, 0x4bd7d4, 1), (unique, 0x100006b7, 1)` | Conditional branch based on boolean condition |
| 464 | `0x4bd7bc` | **MULTIEQUAL** | `(unique, 0x100006c6, 4)` | `(register, 0x5000, 4), (unique, 0x100006b2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x4bd7c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100006c6, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 466 | `0x4bd7d4` | **CBRANCH** | `` | `(ram, 0x4bd804, 1), (unique, 0x100001c3, 1)` | Conditional branch based on boolean condition |
| 467 | `0x4bd7d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 468 | `0x4bd7d8` | **PTRADD** | `(unique, 0x100004a8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x4bd7d8` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x100004a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x4bd7d8` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x4bd7d8` | **PTRSUB** | `(unique, 0x10000b74, 8)` | `(unique, 0x10000893, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x4bd7d8` | **PTRSUB** | `(unique, 0x10000dd4, 8)` | `(unique, 0x10000b74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x4bd7d8` | **PTRSUB** | `(unique, 0x10000f1c, 8)` | `(unique, 0x10000dd4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x4bd7d8` | **INT_ADD** | `(unique, 0x100011f9, 8)` | `(unique, 0x100011f1, 8), (const, 0x4, 8)` | Integer addition |
| 475 | `0x4bd7d8` | **CAST** | `(unique, 0x100011f1, 8)` | `(unique, 0x10000f1c, 8)` | Type cast without changing bit representation |
| 476 | `0x4bd7d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100011f9, 8)` | Type cast without changing bit representation |
| 477 | `0x4bd7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b84, 8), (const, 0x0, 4)` | Store value to memory address |
| 478 | `0x4bd7e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4bd7e4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4bd7e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4bd7e4` | **PTRADD** | `(unique, 0x100004c0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x4bd7e4` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x100004c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x4bd7e4` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x4bd7e4` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(unique, 0x100004d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x4bd7e4` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(unique, 0x100004c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x4bd7e4` | **PTRSUB** | `(unique, 0x10000b84, 8)` | `(unique, 0x100008a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x4bd7e4` | **PTRSUB** | `(unique, 0x10000b8c, 8)` | `(unique, 0x100008ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x4bd7e4` | **PTRSUB** | `(unique, 0x10000de4, 8)` | `(unique, 0x10000b8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x4bd7e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000de4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x4bd7e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 491 | `0x4bd7ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1200000, 4)` | Floating-point multiplication |
| 492 | `0x4bd7f0` | **CALLOTHER** | `(unique, 0x10001201, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 493 | `0x4bd7f0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001201, 4)` | Type cast without changing bit representation |
| 494 | `0x4bd7f4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 495 | `0x4bd7f4` | **CBRANCH** | `` | `(ram, 0x4bd7f8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 496 | `0x4bd7f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 497 | `0x4bd7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001205, 8), (register, 0x5000, 4)` | Store value to memory address |
| 498 | `0x4bd7f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x4bd7f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4bd7f8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4bd7f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4bd7f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x4bd7f8` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x4bd7f8` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(unique, 0x100004e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x4bd7f8` | **PTRSUB** | `(unique, 0x10000b9c, 8)` | `(unique, 0x100008bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x4bd7f8` | **PTRSUB** | `(unique, 0x10000df4, 8)` | `(unique, 0x10000b9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x4bd7f8` | **PTRSUB** | `(unique, 0x10000f34, 8)` | `(unique, 0x10000df4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x4bd7f8` | **CAST** | `(unique, 0x10001205, 8)` | `(unique, 0x10000f34, 8)` | Type cast without changing bit representation |
| 509 | `0x4bd800` | **BRANCH** | `` | `(ram, 0x4bd988, 1)` | Unconditional jump to target address |
| 510 | `0x4bd800` | **COPY** | `(unique, 0x10001084, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 511 | `0x4bd810` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf666666, 4)` | Direct copy/assignment of a value |
| 512 | `0x4bd814` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 513 | `0x4bd814` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x4bd814` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(unique, 0x100004f0, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x4bd814` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x4bd81c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100006c6, 4), (const, 0xbfc00000, 4)` | Floating-point multiplication |
| 517 | `0x4bd820` | **CALLOTHER** | `(unique, 0x100011bc, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f666666, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 518 | `0x4bd820` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100011bc, 4)` | Type cast without changing bit representation |
| 519 | `0x4bd824` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf666666, 4)` | Floating-point less-than-or-equal |
| 520 | `0x4bd824` | **CBRANCH** | `` | `(ram, 0x4bd828, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 521 | `0x4bd824` | **COPY** | `(unique, 0x10001060, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 522 | `0x4bd824` | **COPY** | `(unique, 0x10001064, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 523 | `0x4bd828` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100011c0, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 524 | `0x4bd828` | **CBRANCH** | `` | `(ram, 0x4bd844, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 525 | `0x4bd828` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001060, 4), (unique, 0x10001064, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x4bd828` | **COPY** | `(unique, 0x10001054, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 527 | `0x4bd828` | **CAST** | `(unique, 0x100011c0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 528 | `0x4bd838` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf333333, 4)` | Direct copy/assignment of a value |
| 529 | `0x4bd83c` | **CALLOTHER** | `(unique, 0x100011c1, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f333333, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 530 | `0x4bd83c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100011c1, 4)` | Type cast without changing bit representation |
| 531 | `0x4bd840` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf333333, 4)` | Floating-point less-than-or-equal |
| 532 | `0x4bd840` | **CBRANCH** | `` | `(ram, 0x4bd844, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 533 | `0x4bd840` | **COPY** | `(unique, 0x10001058, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 534 | `0x4bd840` | **COPY** | `(unique, 0x1000105c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 535 | `0x4bd844` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001054, 4), (unique, 0x10001058, 4), (unique, 0x1000105c...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x4bd854` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 537 | `0x4bd85c` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 538 | `0x4bd860` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 539 | `0x4bd864` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 540 | `0x4bd868` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 541 | `0x4bd86c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 542 | `0x4bd870` | **CBRANCH** | `` | `(ram, 0x4bd874, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 543 | `0x4bd870` | **COPY** | `(unique, 0x1000104c, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 544 | `0x4bd870` | **COPY** | `(unique, 0x10001050, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 545 | `0x4bd874` | **CBRANCH** | `` | `(ram, 0x4bd878, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 546 | `0x4bd874` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000104c, 4), (unique, 0x10001050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x4bd874` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 548 | `0x4bd874` | **COPY** | `(unique, 0x10001088, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 549 | `0x4bd874` | **COPY** | `(unique, 0x1000108c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 550 | `0x4bd878` | **MULTIEQUAL** | `(unique, 0x1000012c, 4)` | `(unique, 0x10001088, 4), (unique, 0x1000108c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x4bd878` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 552 | `0x4bd87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011c5, 8), (register, 0x5020, 4)` | Store value to memory address |
| 553 | `0x4bd87c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4bd87c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4bd87c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4bd87c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x4bd87c` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x4bd87c` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(unique, 0x10000508, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x4bd87c` | **PTRSUB** | `(unique, 0x10000bac, 8)` | `(unique, 0x100008d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x4bd87c` | **PTRSUB** | `(unique, 0x10000dfc, 8)` | `(unique, 0x10000bac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x4bd87c` | **PTRSUB** | `(unique, 0x10000f3c, 8)` | `(unique, 0x10000dfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x4bd87c` | **CAST** | `(unique, 0x100011c5, 8)` | `(unique, 0x10000f3c, 8)` | Type cast without changing bit representation |
| 563 | `0x4bd880` | **CBRANCH** | `` | `(ram, 0x4bd8a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 564 | `0x4bd884` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 565 | `0x4bd88c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 566 | `0x4bd890` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 567 | `0x4bd894` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 568 | `0x4bd89c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 569 | `0x4bd89c` | **CBRANCH** | `` | `(ram, 0x4bd8a0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 570 | `0x4bd89c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 571 | `0x4bd8a0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (unique, 0x1000012c, 4)` | Floating-point multiplication |
| 572 | `0x4bd8a0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x4bd8a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 574 | `0x4bd8a4` | **CBRANCH** | `` | `(ram, 0x4bd8d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 575 | `0x4bd8a4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000012c, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x4bd8a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000510, 8)` | Load value from memory address |
| 577 | `0x4bd8a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 578 | `0x4bd8a8` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x4bd8a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x4bd8ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 581 | `0x4bd8ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x4bd8b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 583 | `0x4bd8b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x4bd8b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 585 | `0x4bd8b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 586 | `0x4bd8b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 587 | `0x4bd8bc` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 588 | `0x4bd8c0` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 589 | `0x4bd8c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 590 | `0x4bd8c8` | **CBRANCH** | `` | `(ram, 0x4bd8cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 591 | `0x4bd8c8` | **COPY** | `(unique, 0x10001044, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 592 | `0x4bd8c8` | **COPY** | `(unique, 0x10001048, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 593 | `0x4bd8cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 594 | `0x4bd8cc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001044, 4), (unique, 0x10001048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x4bd8cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4bd8cc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4bd8cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4bd8d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x4bd8d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x4bd8d0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x4bd8d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x4bd8d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 603 | `0x4bd8d4` | **PTRADD** | `(unique, 0x10000530, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 604 | `0x4bd8d4` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x10000530, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x4bd8d4` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(unique, 0x10000538, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x4bd8d4` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(unique, 0x100008db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x4bd8d4` | **PTRSUB** | `(unique, 0x10000e04, 8)` | `(unique, 0x10000bb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x4bd8d4` | **PTRSUB** | `(unique, 0x10000f44, 8)` | `(unique, 0x10000e04, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x4bd8d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f44, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x4bd8e0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 611 | `0x4bd8e8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0xcdc580, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 612 | `0x4bd8e8` | **CBRANCH** | `` | `(ram, 0x4bd8ec, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 613 | `0x4bd8e8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 614 | `0x4bd8e8` | **COPY** | `(unique, 0x10001068, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 615 | `0x4bd8ec` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x41f00000, 4), (register, 0x5040, 4)` | Floating-point division |
| 616 | `0x4bd8ec` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10001068, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x4bd8f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 618 | `0x4bd8f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 619 | `0x4bd8f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 620 | `0x4bd8fc` | **FLOAT_LESS** | `(unique, 0x100006c0, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100006bc, 4)` | Floating-point less-than |
| 621 | `0x4bd8fc` | **CBRANCH** | `` | `(ram, 0x4bd914, 1), (unique, 0x100006c0, 1)` | Conditional branch based on boolean condition |
| 622 | `0x4bd8fc` | **MULTIEQUAL** | `(unique, 0x100006bc, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x4bd908` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100006bc, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 624 | `0x4bd914` | **FLOAT_LESS** | `(unique, 0x100006c5, 1)` | `(unique, 0x100006c1, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 625 | `0x4bd918` | **CBRANCH** | `` | `(ram, 0x4bd930, 1), (unique, 0x100006c5, 1)` | Conditional branch based on boolean condition |
| 626 | `0x4bd918` | **MULTIEQUAL** | `(unique, 0x100006c1, 4)` | `(register, 0x5020, 4), (unique, 0x100006bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x4bd924` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100006c1, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 628 | `0x4bd938` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x100006c1, 4)` | Floating-point negation (unary minus) |
| 629 | `0x4bd944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 630 | `0x4bd944` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4bd944` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4bd944` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4bd944` | **PTRADD** | `(unique, 0x10000548, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 634 | `0x4bd944` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x10000548, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x4bd944` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(unique, 0x10000550, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x4bd944` | **PTRSUB** | `(unique, 0x10000bc4, 8)` | `(unique, 0x100008eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x4bd944` | **PTRSUB** | `(unique, 0x10000e14, 8)` | `(unique, 0x10000bc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x4bd944` | **PTRSUB** | `(unique, 0x10000f54, 8)` | `(unique, 0x10000e14, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x4bd944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f54, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x4bd948` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x100006c1, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 641 | `0x4bd948` | **CBRANCH** | `` | `(ram, 0x4bd94c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 642 | `0x4bd948` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 643 | `0x4bd94c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x4bd94c` | **PTRADD** | `(unique, 0x10000560, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x4bd94c` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x10000560, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x4bd94c` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(unique, 0x10000568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x4bd94c` | **PTRSUB** | `(unique, 0x10000bd4, 8)` | `(unique, 0x100008fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x4bd94c` | **PTRSUB** | `(unique, 0x10000e24, 8)` | `(unique, 0x10000bd4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x4bd94c` | **PTRSUB** | `(unique, 0x10000f64, 8)` | `(unique, 0x10000e24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x4bd94c` | **INT_ADD** | `(unique, 0x100011d5, 8)` | `(unique, 0x100011cd, 8), (const, 0x4, 8)` | Integer addition |
| 651 | `0x4bd94c` | **CAST** | `(unique, 0x100011cd, 8)` | `(unique, 0x10000f64, 8)` | Type cast without changing bit representation |
| 652 | `0x4bd94c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100011d5, 8)` | Type cast without changing bit representation |
| 653 | `0x4bd950` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e6b851f, 4)` | Floating-point multiplication |
| 654 | `0x4bd954` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 655 | `0x4bd958` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 656 | `0x4bd958` | **CBRANCH** | `` | `(ram, 0x4bd95c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 657 | `0x4bd958` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 658 | `0x4bd95c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point addition |
| 659 | `0x4bd95c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x4bd960` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point less-than |
| 661 | `0x4bd964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000be4, 8), (register, 0x5040, 4)` | Store value to memory address |
| 662 | `0x4bd964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4bd964` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x4bd964` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4bd964` | **PTRADD** | `(unique, 0x10000578, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 666 | `0x4bd964` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x10000578, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x4bd964` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x4bd964` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x4bd964` | **PTRSUB** | `(unique, 0x10000913, 8)` | `(unique, 0x10000580, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x4bd964` | **PTRSUB** | `(unique, 0x10000be4, 8)` | `(unique, 0x1000090b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x4bd964` | **PTRSUB** | `(unique, 0x10000bec, 8)` | `(unique, 0x10000913, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x4bd964` | **PTRSUB** | `(unique, 0x10000e34, 8)` | `(unique, 0x10000bec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x4bd964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e34, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x4bd968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 675 | `0x4bd968` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4bd968` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4bd968` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4bd968` | **PTRADD** | `(unique, 0x10000598, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x4bd968` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000598, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x4bd968` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0x100005a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x4bd968` | **PTRSUB** | `(unique, 0x10000bfc, 8)` | `(unique, 0x10000923, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x4bd968` | **PTRSUB** | `(unique, 0x10000e44, 8)` | `(unique, 0x10000bfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x4bd968` | **PTRSUB** | `(unique, 0x10000f7c, 8)` | `(unique, 0x10000e44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x4bd968` | **INT_ADD** | `(unique, 0x100011e5, 8)` | `(unique, 0x100011dd, 8), (const, 0x4, 8)` | Integer addition |
| 685 | `0x4bd968` | **CAST** | `(unique, 0x100011dd, 8)` | `(unique, 0x10000f7c, 8)` | Type cast without changing bit representation |
| 686 | `0x4bd968` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100011e5, 8)` | Type cast without changing bit representation |
| 687 | `0x4bd96c` | **CBRANCH** | `` | `(ram, 0x4bd984, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 688 | `0x4bd974` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 689 | `0x4bd978` | **CALLOTHER** | `(unique, 0x100011ed, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 690 | `0x4bd978` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x100011ed, 4)` | Type cast without changing bit representation |
| 691 | `0x4bd97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5160, 4)` | Store value to memory address |
| 692 | `0x4bd97c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4bd97c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4bd97c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4bd980` | **BRANCH** | `` | `(ram, 0x4bd988, 1)` | Unconditional jump to target address |
| 696 | `0x4bd988` | **CALLOTHER** | `(unique, 0x1000121d, 4)` | `(const, 0xa9, 4), (register, 0x5160, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 697 | `0x4bd988` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10001084, 4), (register, 0x5160, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x4bd988` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x4bd988` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x4bd988` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x4bd988` | **PTRADD** | `(unique, 0x100005b0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x4bd988` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x100005b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x4bd988` | **PTRSUB** | `(unique, 0x10000933, 8)` | `(unique, 0x100005b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x4bd988` | **PTRSUB** | `(unique, 0x10000c0c, 8)` | `(unique, 0x10000933, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x4bd988` | **PTRSUB** | `(unique, 0x10000e54, 8)` | `(unique, 0x10000c0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x4bd988` | **PTRSUB** | `(unique, 0x10000f8c, 8)` | `(unique, 0x10000e54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x4bd988` | **INT_ADD** | `(unique, 0x10001215, 8)` | `(unique, 0x1000120d, 8), (const, 0x4, 8)` | Integer addition |
| 708 | `0x4bd988` | **CAST** | `(unique, 0x1000120d, 8)` | `(unique, 0x10000f8c, 8)` | Type cast without changing bit representation |
| 709 | `0x4bd988` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001215, 8)` | Type cast without changing bit representation |
| 710 | `0x4bd988` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000121d, 4)` | Type cast without changing bit representation |
| 711 | `0x4bd990` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 712 | `0x4bd990` | **CBRANCH** | `` | `(ram, 0x4bd994, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 713 | `0x4bd990` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 714 | `0x4bd994` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 715 | `0x4bd994` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x4bd994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4bd994` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4bd994` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4bd998` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 720 | `0x4bd998` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x4bd998` | **PTRSUB** | `(unique, 0x10000943, 8)` | `(unique, 0x100005c8, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x4bd998` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000943, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x4bd99c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 724 | `0x4bd99c` | **PTRADD** | `(unique, 0x100005d8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 725 | `0x4bd99c` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x100005d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x4bd99c` | **PTRSUB** | `(unique, 0x10000953, 8)` | `(unique, 0x100005e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x4bd99c` | **PTRSUB** | `(unique, 0x10000c24, 8)` | `(unique, 0x10000953, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x4bd99c` | **PTRSUB** | `(unique, 0x10000e64, 8)` | `(unique, 0x10000c24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x4bd99c` | **PTRSUB** | `(unique, 0x10000f9c, 8)` | `(unique, 0x10000e64, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x4bd99c` | **PTRSUB** | `(unique, 0x10000fd4, 8)` | `(unique, 0x10000f9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x4bd99c` | **PTRSUB** | `(unique, 0x10000ff4, 8)` | `(unique, 0x10000fd4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x4bd99c` | **INT_ADD** | `(unique, 0x10001229, 8)` | `(unique, 0x10001221, 8), (const, 0x8, 8)` | Integer addition |
| 733 | `0x4bd99c` | **CAST** | `(unique, 0x10001221, 8)` | `(unique, 0x10000ff4, 8)` | Type cast without changing bit representation |
| 734 | `0x4bd99c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001229, 8)` | Type cast without changing bit representation |
| 735 | `0x4bd9a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Integer equality comparison (==) |
| 736 | `0x4bd9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 737 | `0x4bd9a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4bd9a4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4bd9a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4bd9a4` | **PTRADD** | `(unique, 0x100005f0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 741 | `0x4bd9a4` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0x100005f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x4bd9a4` | **PTRSUB** | `(unique, 0x10000963, 8)` | `(unique, 0x100005f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x4bd9a4` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(unique, 0x10000963, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x4bd9a4` | **PTRSUB** | `(unique, 0x10000e74, 8)` | `(unique, 0x10000c34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x4bd9a4` | **PTRSUB** | `(unique, 0x10000fac, 8)` | `(unique, 0x10000e74, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x4bd9a4` | **PTRSUB** | `(unique, 0x10000fe4, 8)` | `(unique, 0x10000fac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x4bd9a4` | **PTRSUB** | `(unique, 0x10001004, 8)` | `(unique, 0x10000fe4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x4bd9a4` | **INT_ADD** | `(unique, 0x10001239, 8)` | `(unique, 0x10001231, 8), (const, 0x4, 8)` | Integer addition |
| 749 | `0x4bd9a4` | **CAST** | `(unique, 0x10001231, 8)` | `(unique, 0x10001004, 8)` | Type cast without changing bit representation |
| 750 | `0x4bd9a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001239, 8)` | Type cast without changing bit representation |
| 751 | `0x4bd9a8` | **CBRANCH** | `` | `(ram, 0x4bd9c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 752 | `0x4bd9b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| 753 | `0x4bd9b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 754 | `0x4bd9b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4bd9b8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4bd9b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4bd9bc` | **CBRANCH** | `` | `(ram, 0x4bd9c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 758 | `0x4bd9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 759 | `0x4bd9c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4bd9c0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4bd9c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4bd9c0` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x4bd9c0` | **PTRSUB** | `(unique, 0x10000973, 8)` | `(unique, 0x10000608, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x4bd9c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000973, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x4bd9c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x4bd9c4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x4bd9c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x4bd9e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 769 | `0x4bd9e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 770 | `0x4bd9e0` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 771 | `0x4bd9e0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 772 | `0x4bd9e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001114, 8)` | Load value from memory address |
| 773 | `0x4bd9e8` | **PTRADD** | `(unique, 0x10000618, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 774 | `0x4bd9e8` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x10000618, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x4bd9e8` | **PTRSUB** | `(unique, 0x10000983, 8)` | `(unique, 0x10000620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x4bd9e8` | **PTRSUB** | `(unique, 0x10000c4c, 8)` | `(unique, 0x10000983, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x4bd9e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c4c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x4bd9e8` | **CAST** | `(unique, 0x10001114, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 779 | `0x4bd9ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 780 | `0x4bd9ec` | **PTRADD** | `(unique, 0x10000630, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 781 | `0x4bd9ec` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000630, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x4bd9ec` | **PTRSUB** | `(unique, 0x10000993, 8)` | `(unique, 0x10000638, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x4bd9ec` | **PTRSUB** | `(unique, 0x10000c5c, 8)` | `(unique, 0x10000993, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x4bd9ec` | **PTRSUB** | `(unique, 0x10000e8c, 8)` | `(unique, 0x10000c5c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x4bd9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e8c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x4bd9f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000111c, 8)` | Load value from memory address |
| 787 | `0x4bd9f4` | **PTRADD** | `(unique, 0x10000648, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 788 | `0x4bd9f4` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x10000648, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x4bd9f4` | **PTRSUB** | `(unique, 0x100009a3, 8)` | `(unique, 0x10000650, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x4bd9f4` | **PTRSUB** | `(unique, 0x10000c6c, 8)` | `(unique, 0x100009a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x4bd9f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c6c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x4bd9f4` | **CAST** | `(unique, 0x1000111c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 793 | `0x4bd9f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 794 | `0x4bd9fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| 795 | `0x4bd9fc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10001124, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 796 | `0x4bd9fc` | **CAST** | `(unique, 0x10001124, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 797 | `0x4bda00` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 798 | `0x4bda00` | **CBRANCH** | `` | `(ram, 0x4bda04, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 799 | `0x4bda00` | **COPY** | `(unique, 0x1000102c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 800 | `0x4bda00` | **COPY** | `(unique, 0x10001030, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 801 | `0x4bda04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001128, 8), (register, 0x5020, 4)` | Store value to memory address |
| 802 | `0x4bda04` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000102c, 4), (unique, 0x10001030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x4bda04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x4bda04` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x4bda04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4bda04` | **PTRADD** | `(unique, 0x10000660, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 807 | `0x4bda04` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0x10000660, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x4bda04` | **PTRSUB** | `(unique, 0x100009b3, 8)` | `(unique, 0x10000668, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x4bda04` | **PTRSUB** | `(unique, 0x10000c7c, 8)` | `(unique, 0x100009b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x4bda04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c7c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x4bda04` | **CAST** | `(unique, 0x10001128, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 812 | `0x4bda08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 813 | `0x4bda08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x4bda08` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x4bda08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4bda08` | **PTRADD** | `(unique, 0x10000678, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 817 | `0x4bda08` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0x10000678, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x4bda08` | **PTRSUB** | `(unique, 0x100009c3, 8)` | `(unique, 0x10000680, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x4bda08` | **PTRSUB** | `(unique, 0x10000c8c, 8)` | `(unique, 0x100009c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x4bda08` | **PTRSUB** | `(unique, 0x10000eac, 8)` | `(unique, 0x10000c8c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x4bda08` | **INT_ADD** | `(unique, 0x10001138, 8)` | `(unique, 0x10001130, 8), (const, 0x4, 8)` | Integer addition |
| 822 | `0x4bda08` | **CAST** | `(unique, 0x10001130, 8)` | `(unique, 0x10000eac, 8)` | Type cast without changing bit representation |
| 823 | `0x4bda08` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001138, 8)` | Type cast without changing bit representation |
| 824 | `0x4bda0c` | **BRANCH** | `` | `(ram, 0x4bd624, 1)` | Unconditional jump to target address |
| 825 | `0x4bda14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001154, 8)` | Load value from memory address |
| 826 | `0x4bda14` | **PTRADD** | `(unique, 0x10000690, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 827 | `0x4bda14` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0x10000690, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x4bda14` | **PTRSUB** | `(unique, 0x100009d3, 8)` | `(unique, 0x10000698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x4bda14` | **PTRSUB** | `(unique, 0x10000c9c, 8)` | `(unique, 0x100009d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x4bda14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c9c, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x4bda14` | **CAST** | `(unique, 0x10001154, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 832 | `0x4bda18` | **BRANCH** | `` | `(ram, 0x4bd6a8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_REM | Unsigned integer remainder / modulo |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT2FLOAT | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (unique, 0x100006a8, 4) | ? | — | 200 | 5289 | 5089 |
| fVar9 | (unique, 0x100006ad, 4) | ? | — | 258 | 5289 | 5031 |
| fVar9 | (unique, 0x10001044, 4) | ? | — | 3089 | 5616 | 2527 |
| fVar9 | (unique, 0x10001048, 4) | ? | — | 3089 | 5617 | 2528 |
| fVar9 | (unique, 0x10001068, 4) | ? | — | 3239 | 5625 | 2386 |
| fVar9 | (unique, 0x10001084, 4) | ? | — | 4523 | 5632 | 1109 |
| fVar9 | (register, 0x5000, 4) | ? | — | 258 | 5289 | 5031 |
| fVar9 | (register, 0x5000, 4) | ? | — | 172 | 5287 | 5115 |
| fVar9 | (register, 0x5000, 4) | ? | — | 209 | 5287 | 5078 |
| fVar9 | (register, 0x5000, 4) | ? | — | 114 | 5627 | 5513 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1802 | 4523 | 2721 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1130 | 1148 | 18 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1172 | 2928 | 1756 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1164 | 5690 | 4526 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1166 | 2928 | 1762 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1200 | 2927 | 1727 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1192 | 5694 | 4502 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1194 | 2927 | 1733 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1519 | 3091 | 1572 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1496 | 3091 | 1595 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1514 | 3091 | 1577 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1594 | 3089 | 1495 |
| fVar9 | (register, 0x5040, 4) | ? | — | 614 | 4473 | 3859 |
| fVar9 | (register, 0x5040, 4) | ? | — | 1632 | 3239 | 1607 |
| fVar9 | (register, 0x5040, 4) | ? | — | 1627 | 3239 | 1612 |
| fVar9 | (register, 0x5160, 4) | ? | — | 369 | 4427 | 4058 |
| fVar9 | (register, 0x5160, 4) | ? | — | 501 | 4463 | 3962 |
| fVar9 | (register, 0x5160, 4) | ? | — | 1181 | 4523 | 3342 |
| fVar9 | (register, 0x5160, 4) | ? | — | 1838 | 5687 | 3849 |
| fVar9 | (register, 0x5180, 4) | ? | — | 1429 | 4531 | 3102 |
| fVar9 | (register, 0x5180, 4) | ? | — | 4473 | 4474 | 1 |
| pfVar8 | (register, 0x4040, 8) | ? | — | 1200 | 5693 | 4493 |
| fVar11 | (unique, 0x10001054, 4) | ? | — | 3096 | 5620 | 2524 |
| fVar11 | (unique, 0x10001058, 4) | ? | — | 3096 | 5621 | 2525 |
| fVar11 | (unique, 0x1000105c, 4) | ? | — | 3096 | 5622 | 2526 |
| fVar11 | (unique, 0x10001060, 4) | ? | — | 3100 | 5623 | 2523 |
| fVar11 | (unique, 0x10001064, 4) | ? | — | 3100 | 5624 | 2524 |
| fVar11 | (unique, 0x1000109c, 4) | ? | — | 5135 | 5638 | 503 |
| fVar11 | (unique, 0x100010a0, 4) | ? | — | 5135 | 5639 | 504 |
| fVar11 | (unique, 0x100010a4, 4) | ? | — | 5135 | 5640 | 505 |
| fVar11 | (register, 0x5000, 4) | ? | — | 656 | 1148 | 492 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1338 | 5679 | 4341 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1370 | 5681 | 4311 |
| fVar11 | (register, 0x5020, 4) | ? | — | 180 | 5641 | 5461 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1391 | 5619 | 4228 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1364 | 5620 | 4256 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1557 | 5617 | 4060 |
| fVar11 | (register, 0x5080, 4) | ? | — | 1909 | 5611 | 3702 |
| fVar11 | (register, 0x5140, 4) | ? | — | 403 | 5638 | 5235 |
| fVar10 | (unique, 0x10001018, 4) | ? | — | 925 | 5607 | 4682 |
| fVar10 | (unique, 0x1000102c, 4) | ? | — | 2919 | 5610 | 2691 |
| fVar10 | (unique, 0x10001030, 4) | ? | — | 2919 | 5611 | 2692 |
| fVar10 | (unique, 0x10001034, 4) | ? | — | 2923 | 5612 | 2689 |
| fVar10 | (unique, 0x10001038, 4) | ? | — | 2923 | 5613 | 2690 |
| fVar10 | (unique, 0x10001078, 4) | ? | — | 4522 | 5629 | 1107 |
| fVar10 | (unique, 0x1000107c, 4) | ? | — | 4522 | 5630 | 1108 |
| fVar10 | (unique, 0x10001080, 4) | ? | — | 4522 | 5631 | 1109 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1985 | 2923 | 938 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1963 | 5612 | 3649 |
| fVar10 | (register, 0x5000, 4) | ? | — | 442 | 4431 | 3989 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1936 | 2919 | 983 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1914 | 5610 | 3696 |
| fVar10 | (register, 0x5000, 4) | ? | — | 574 | 4467 | 3893 |
| fVar10 | (register, 0x5040, 4) | ? | — | 666 | 704 | 38 |
| fVar10 | (register, 0x5160, 4) | ? | — | 1018 | 5632 | 4614 |
| uVar5 | (unique, 0x10001090, 4) | ? | — | 5127 | 5635 | 508 |
| uVar5 | (unique, 0x10001094, 4) | ? | — | 5131 | 5636 | 505 |
| uVar5 | (unique, 0x10001098, 4) | ? | — | 5131 | 5637 | 506 |
| uVar5 | (register, 0x4040, 4) | ? | — | 64 | 2732 | 2668 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 362 | 5653 | 5291 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 5127 | 5130 | 3 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 494 | 5662 | 5168 |
| pVeh | (register, 0x4000, 8) | ? | — | 5138 | 5668 | 530 |
| uVar4 | (unique, 0x10001014, 4) | ? | — | 791 | 5628 | 4837 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 100 | 5143 | 5043 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 609 | 5175 | 4566 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 1524 | 5239 | 3715 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 853 | 5207 | 4354 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 658 | 5185 | 4527 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 833 | 2881 | 2048 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 1886 | 4495 | 2609 |
| uVar6 | (unique, 0x10001074, 4) | ? | — | 4495 | 5628 | 1133 |
| uVar6 | (register, 0x4040, 4) | ? | — | 791 | 4495 | 3704 |
| fVar17 | (register, 0x5060, 4) | ? | — | 901 | 945 | 44 |
| fVar16 | (unique, 0x100006b2, 4) | ? | — | 1058 | 5299 | 4241 |
| fVar16 | (unique, 0x100006c6, 4) | ? | — | 1097 | 5299 | 4202 |
| fVar16 | (unique, 0x1000103c, 4) | ? | — | 2930 | 5614 | 2684 |
| fVar16 | (unique, 0x10001040, 4) | ? | — | 2930 | 5615 | 2685 |
| fVar16 | (unique, 0x1000104c, 4) | ? | — | 3095 | 5618 | 2523 |
| fVar16 | (unique, 0x10001050, 4) | ? | — | 3095 | 5619 | 2524 |
| fVar16 | (register, 0x5000, 4) | ? | — | 999 | 2930 | 1931 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1106 | 5299 | 4193 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1032 | 5291 | 4259 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1058 | 5291 | 4233 |
| fVar16 | (register, 0x5020, 4) | ? | — | 864 | 887 | 23 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1473 | 3095 | 1622 |
| fVar16 | (register, 0x5040, 4) | ? | — | 5614 | 5675 | 61 |
| fVar16 | (register, 0x5060, 4) | ? | — | 679 | 721 | 42 |
| fVar16 | (register, 0x5080, 4) | ? | — | 1958 | 5613 | 3655 |
| fVar18 | (register, 0x5000, 4) | ? | — | 890 | 931 | 41 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1609 | 2918 | 1309 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1407 | 2918 | 1511 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1594 | 2918 | 1324 |
| fVar18 | (register, 0x5080, 4) | ? | — | 685 | 704 | 19 |
| fVar13 | (unique, 0x1000012c, 4) | ? | — | 1519 | 4577 | 3058 |
| fVar13 | (unique, 0x100006bc, 4) | ? | — | 1657 | 5297 | 3640 |
| fVar13 | (unique, 0x100006c1, 4) | ? | — | 1708 | 5297 | 3589 |
| fVar13 | (unique, 0x10001088, 4) | ? | — | 4577 | 5633 | 1056 |
| fVar13 | (unique, 0x1000108c, 4) | ? | — | 4577 | 5634 | 1057 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1708 | 5297 | 3589 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1639 | 5295 | 3656 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1666 | 5295 | 3629 |
| fVar13 | (register, 0x5040, 4) | ? | — | 870 | 888 | 18 |
| fVar13 | (register, 0x5040, 4) | ? | — | 985 | 5674 | 4689 |
| fVar13 | (register, 0x5100, 4) | ? | — | 1639 | 4574 | 2935 |
| fVar13 | (register, 0x5100, 4) | ? | — | 1519 | 4574 | 3055 |
| fVar12 | (unique, 0x1000106c, 4) | ? | — | 4358 | 5626 | 1268 |
| fVar12 | (unique, 0x10001070, 4) | ? | — | 4358 | 5627 | 1269 |
| fVar12 | (register, 0x5020, 4) | ? | — | 660 | 721 | 61 |
| fVar12 | (register, 0x5040, 4) | ? | — | 1991 | 3253 | 1262 |
| fVar12 | (register, 0x5040, 4) | ? | — | 1986 | 3253 | 1267 |
| fVar12 | (register, 0x5040, 4) | ? | — | 1996 | 3253 | 1257 |
| fVar12 | (register, 0x5100, 4) | ? | — | 172 | 4358 | 4186 |
| fVar12 | (register, 0x5100, 4) | ? | — | 1991 | 4358 | 2367 |
| fVar12 | (register, 0x5140, 4) | ? | — | 803 | 4631 | 3828 |
| RVar15 | (register, 0x5040, 4) | ? | — | 1821 | 3233 | 1412 |
| RVar15 | (register, 0x5040, 4) | ? | — | 1795 | 3235 | 1440 |
| RVar15 | (register, 0x5040, 4) | ? | — | 1797 | 3233 | 1436 |
| RVar15 | (register, 0x5040, 4) | ? | — | 1733 | 3235 | 1502 |
| RVar15 | (register, 0x5040, 4) | ? | — | 1768 | 3235 | 1467 |
| fVar14 | (register, 0x5040, 4) | ? | — | 895 | 918 | 23 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 474 | 475 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 606 | 607 | 1 |
| bVar1 | (unique, 0x100001c3, 1) | ? | — | 1128 | 4962 | 3834 |
| bVar1 | (unique, 0x100001c5, 1) | ? | — | 4962 | 4964 | 2 |
| bVar1 | (unique, 0x100001c6, 1) | ? | — | 4962 | 4965 | 3 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 1202 | 1212 | 10 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 116 | 151 | 35 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2284 | 5205 | 2921 |
| pCVar2 | (unique, 0x1000101c, 8) | ? | — | 2284 | 5608 | 3324 |
| pCVar2 | (unique, 0x10001024, 8) | ? | — | 2284 | 5609 | 3325 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (unique, 0x100006a8, 4) | 0x4bd4d4 | FLOAT_LESS@0x4bd4d4, FLOAT_ADD@0x4bd4e0, MULTIEQUAL@0x4bd4f8 |
| fVar9 | (unique, 0x100006ad, 4) | 0x4bd4f8 | FLOAT_LESS@0x4bd4f4, FLOAT_ADD@0x4bd504, FLOAT_ABS@0x4bd520, FLOAT_MULT@0x4bd52c |
| fVar9 | (register, 0x5000, 4) | 0x4bd7f8 | STORE@0x4bd7f8 |
| fVar9 | (register, 0x5000, 4) | 0x4bd994 | STORE@0x4bd994 |
| fVar9 | (register, 0x5020, 4) | 0x4bd8a0 | FLOAT_MULT@0x4bd8a0 |
| fVar9 | (register, 0x5020, 4) | 0x4bd8cc | CALL@0x4bd8cc |
| fVar9 | (register, 0x5040, 4) | 0x4bd8ec | FLOAT_DIV@0x4bd8ec |
| fVar9 | (register, 0x5160, 4) | 0x4bd988 | CALLOTHER@0x4bd988 |
| fVar9 | (register, 0x5180, 4) | 0x4bd644 | FLOAT_LESSEQUAL@0x4bd770, FLOAT_LESSEQUAL@0x4bd748, FLOAT_MULT@0x4bd86c, FLOAT_MULT@0x4... |
| fVar11 | (register, 0x5020, 4) | 0x4bd844 | FLOAT_ABS@0x4bd854, FLOAT_NEG@0x4bd85c, FLOAT_MULT@0x4bd864, COPY@0x4bd870 |
| fVar11 | (register, 0x5020, 4) | 0x4bd828 | COPY@0x4bd828, CALLOTHER@0x4bd83c |
| fVar11 | (register, 0x5140, 4) | 0x4bd544 | FLOAT_LESS@0x4bd568, FLOAT_LESS@0x4bd574, COPY@0x4bd598, FLOAT_LESSEQUAL@0x4bd5f0, FLOA... |
| fVar10 | (register, 0x5000, 4) | 0x4bd5c0 | STORE@0x4bd5c4 |
| fVar10 | (register, 0x5000, 4) | 0x4bda04 | STORE@0x4bda08 |
| fVar10 | (register, 0x5160, 4) | 0x4bd780 | STORE@0x4bd780, FLOAT_ADD@0x4bd95c, FLOAT_LESS@0x4bd960, FLOAT_MULT@0x4bd974, COPY@0x4b... |
| uVar5 | (register, 0x40b0, 4) | 0x4bd544 | INT_AND@0x4bd544, INT_RIGHT@0x4bd550, INT_ADD@0x4bd594, CAST@0x4bd598 |
| uVar5 | (register, 0x40b0, 4) | 0x4bd5cc | INT_AND@0x4bd5cc, INT_RIGHT@0x4bd5d8, INT_ADD@0x4bd61c, CAST@0x4bd620 |
| pCVar7 | (register, 0x40a8, 8) | 0x4bd780 | INT_NOTEQUAL@0x4bd8a4, PTRSUB@0x4bd8a8, PTRSUB@0x4bd8a8, PTRSUB@0x4bd8ac, PTRSUB@0x4bd8b0 |
| pCVar7 | (register, 0x40a8, 8) | 0x4bd6d0 | PTRSUB@0x4bd6d0, INT_NOTEQUAL@0x4bd6d8, PTRSUB@0x4bd6f0, MULTIEQUAL@0x4bd780 |
| uVar6 | (register, 0x4040, 4) | 0x4bd6a8 | INT_SUB@0x4bd6a8 |
| fVar16 | (unique, 0x100006b2, 4) | 0x4bd798 | FLOAT_LESS@0x4bd794, FLOAT_ADD@0x4bd7a4, MULTIEQUAL@0x4bd7bc |
| fVar16 | (unique, 0x100006c6, 4) | 0x4bd7bc | FLOAT_LESS@0x4bd7bc, FLOAT_ADD@0x4bd7c8, FLOAT_MULT@0x4bd81c |
| fVar16 | (register, 0x5000, 4) | 0x4bd754 | FLOAT_SUB@0x4bd754 |
| fVar16 | (register, 0x5020, 4) | 0x4bd874 | STORE@0x4bd87c |
| fVar18 | (register, 0x5000, 4) | 0x4bd8d0 | FLOAT_SUB@0x4bd8e0, FLOAT_ADD@0x4bd8f0, STORE@0x4bd944, FLOAT_MULT@0x4bd950 |
| fVar13 | (unique, 0x1000012c, 4) | 0x4bd878 | FLOAT_MULT@0x4bd8a0, MULTIEQUAL@0x4bd8a4 |
| fVar13 | (unique, 0x100006bc, 4) | 0x4bd8fc | FLOAT_LESS@0x4bd8fc, FLOAT_ADD@0x4bd908, MULTIEQUAL@0x4bd918 |
| fVar13 | (unique, 0x100006c1, 4) | 0x4bd918 | FLOAT_LESS@0x4bd914, FLOAT_ADD@0x4bd924, FLOAT_NEG@0x4bd938, FLOAT_LESSEQUAL@0x4bd948 |
| fVar13 | (register, 0x5100, 4) | 0x4bd8a4 | FLOAT_SUB@0x4bd8f4 |
| fVar12 | (register, 0x5040, 4) | 0x4bd4b0 | FLOAT_ADD@0x4bd4b0 |
| fVar12 | (register, 0x5100, 4) | 0x4bd4b4 | FLOAT_SUB@0x4bd4bc, FLOAT_ADD@0x4bd57c, FLOAT_ADD@0x4bd604 |
| RVar15 | (register, 0x5040, 4) | 0x4bd95c | STORE@0x4bd964 |
| RVar15 | (register, 0x5040, 4) | 0x4bd94c | FLOAT_LESSEQUAL@0x4bd958, MULTIEQUAL@0x4bd95c |
| bVar1 | (unique, 0x100001c3, 1) | 0x4bd780 | CBRANCH@0x4bd7d4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4bd6e0 | PTRSUB@0x4bd6e8 |

### SSA Def-Use Graph

Nodes: 141 | Edges: 432

## Decompiler AST

Nodes: 1764 | Edges: 1763

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ba830 | — |
| block_1 | BlockNode | B1 | 0x4bd46c | — |
| block_2 | BlockNode | B2 | 0x4bd4a4 | — |
| block_3 | BlockNode | B3 | 0x4bd488 | — |
| block_4 | BlockNode | B4 | 0x4bd4ac | — |
| block_5 | BlockNode | B5 | 0x4bd4b0 | — |
| block_6 | BlockNode | B6 | 0x4bd490 | — |
| block_7 | BlockNode | B7 | 0x4bd49c | — |
| block_8 | BlockNode | B8 | 0x4bd4b4 | — |
| block_9 | BlockNode | B9 | 0x4bd4d4 | — |
| block_10 | BlockNode | B10 | 0x4bd4e0 | — |
| block_11 | BlockNode | B11 | 0x4bd4f8 | — |
| block_12 | BlockNode | B12 | 0x4bd504 | — |
| block_13 | BlockNode | B13 | 0x4bd510 | — |
| block_14 | BlockNode | B14 | 0x4bd53c | — |
| block_15 | BlockNode | B15 | 0x4bd544 | — |
| block_16 | BlockNode | B16 | 0x4bd564 | — |
| block_17 | BlockNode | B17 | 0x4bd56c | — |
| block_18 | BlockNode | B18 | 0x4bd574 | — |
| block_19 | BlockNode | B19 | 0x4bd57c | — |
| block_20 | BlockNode | B20 | 0x4bd5a0 | — |
| block_21 | BlockNode | B21 | 0x4bd5bc | — |
| block_22 | BlockNode | B22 | 0x4bd5c0 | — |
| block_23 | BlockNode | B23 | 0x4bd590 | — |
| block_24 | BlockNode | B24 | 0x4bd5c8 | — |
| block_25 | BlockNode | B25 | 0x4bd5cc | — |
| block_26 | BlockNode | B26 | 0x4bd5ec | — |
| block_27 | BlockNode | B27 | 0x4bd5f4 | — |
| block_28 | BlockNode | B28 | 0x4bd5fc | — |
| block_29 | BlockNode | B29 | 0x4bd604 | — |
| block_30 | BlockNode | B30 | 0x4bd9e4 | — |
| block_31 | BlockNode | B31 | 0x4bda00 | — |
| block_32 | BlockNode | B32 | 0x4bda04 | — |
| block_33 | BlockNode | B33 | 0x4bd618 | — |
| block_34 | BlockNode | B34 | 0x4bd624 | — |
| block_35 | BlockNode | B35 | 0x4bd640 | — |
| block_36 | BlockNode | B36 | 0x4bd644 | — |
| block_37 | BlockNode | B37 | 0x4bd678 | — |
| block_38 | BlockNode | B38 | 0x4bd684 | — |
| block_39 | BlockNode | B39 | 0x4bd690 | — |
| block_40 | BlockNode | B40 | 0x4bd69c | — |
| block_41 | BlockNode | B41 | 0x4bda10 | — |
| block_42 | BlockNode | B42 | 0x4bd6a8 | — |
| block_43 | BlockNode | B43 | 0x4bd768 | — |
| block_44 | BlockNode | B44 | 0x4bd77c | — |
| block_45 | BlockNode | B45 | 0x4bd6b8 | — |
| block_46 | BlockNode | B46 | 0x4bd6c4 | — |
| block_47 | BlockNode | B47 | 0x4bd6d0 | — |
| block_48 | BlockNode | B48 | 0x4bd6e0 | — |
| block_49 | BlockNode | B49 | 0x4bd6e0 | — |
| block_50 | BlockNode | B50 | 0x4bd750 | — |
| block_51 | BlockNode | B51 | 0x4bd754 | — |
| block_52 | BlockNode | B52 | 0x4bd780 | — |
| block_53 | BlockNode | B53 | 0x4bd798 | — |
| block_54 | BlockNode | B54 | 0x4bd7a4 | — |
| block_55 | BlockNode | B55 | 0x4bd7bc | — |
| block_56 | BlockNode | B56 | 0x4bd7c8 | — |
| block_57 | BlockNode | B57 | 0x4bd7d4 | — |
| block_58 | BlockNode | B58 | 0x4bd804 | — |
| block_59 | BlockNode | B59 | 0x4bd824 | — |
| block_60 | BlockNode | B60 | 0x4bd828 | — |
| block_61 | BlockNode | B61 | 0x4bd82c | — |
| block_62 | BlockNode | B62 | 0x4bd840 | — |
| block_63 | BlockNode | B63 | 0x4bd844 | — |
| block_64 | BlockNode | B64 | 0x4bd870 | — |
| block_65 | BlockNode | B65 | 0x4bd874 | — |
| block_66 | BlockNode | B66 | 0x4bd874 | — |
| block_67 | BlockNode | B67 | 0x4bd878 | — |
| block_68 | BlockNode | B68 | 0x4bd884 | — |
| block_69 | BlockNode | B69 | 0x4bd89c | — |
| block_70 | BlockNode | B70 | 0x4bd8a0 | — |
| block_71 | BlockNode | B71 | 0x4bd8a4 | — |
| block_72 | BlockNode | B72 | 0x4bd8a8 | — |
| block_73 | BlockNode | B73 | 0x4bd8c8 | — |
| block_74 | BlockNode | B74 | 0x4bd8cc | — |
| block_75 | BlockNode | B75 | 0x4bd8d0 | — |
| block_76 | BlockNode | B76 | 0x4bd8e8 | — |
| block_77 | BlockNode | B77 | 0x4bd8ec | — |
| block_78 | BlockNode | B78 | 0x4bd8fc | — |
| block_79 | BlockNode | B79 | 0x4bd908 | — |
| block_80 | BlockNode | B80 | 0x4bd918 | — |
| block_81 | BlockNode | B81 | 0x4bd924 | — |
| block_82 | BlockNode | B82 | 0x4bd930 | — |
| block_83 | BlockNode | B83 | 0x4bd948 | — |
| block_84 | BlockNode | B84 | 0x4bd94c | — |
| block_85 | BlockNode | B85 | 0x4bd958 | — |
| block_86 | BlockNode | B86 | 0x4bd95c | — |
| block_87 | BlockNode | B87 | 0x4bd970 | — |
| block_88 | BlockNode | B88 | 0x4bd7d8 | — |
| block_89 | BlockNode | B89 | 0x4bd7f4 | — |
| block_90 | BlockNode | B90 | 0x4bd7f8 | — |
| block_91 | BlockNode | B91 | 0x4bd988 | — |
| block_92 | BlockNode | B92 | 0x4bd990 | — |
| block_93 | BlockNode | B93 | 0x4bd994 | — |
| block_94 | BlockNode | B94 | 0x4bd9ac | — |
| block_95 | BlockNode | B95 | 0x4bd9c0 | — |
| block_96 | BlockNode | B96 | 0x4bd9c4 | — |
| stmt_0 | StmtNode | load | 0x4bd428 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bd428 | 1 |
| expr_3 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bd428 | 2 |
| expr_5 | ExprNode | (unique, 0x100006cb, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bd428 | 3 |
| expr_7 | ExprNode | (unique, 0x100009ec, 8) (unique, 0x100006cb, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bd428 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100009ec, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bd444 | 5 |
| expr_11 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (register, 0x4040, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bd444 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bd448 | 7 |
| expr_15 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc564, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bd45c | 8 |
| expr_17 | ExprNode | (unique, 0x55700, 4) (unique, 0x23d00, 4), (const, 0x3e8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bd460 | 9 |
| expr_19 | ExprNode | (unique, 0x55700, 4) (unique, 0x23d00, 4), (const, 0x3e8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bd464 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (unique, 0x55700, 4), (unique, 0x55700, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4bd468 | 11 |
| expr_23 | ExprNode | None (ram, 0x4bd624, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | load | 0x4bd46c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bd46c | 13 |
| expr_27 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bd46c | 14 |
| expr_29 | ExprNode | (unique, 0x100006db, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4bd46c | 15 |
| expr_31 | ExprNode | (unique, 0x100009fc, 8) (unique, 0x100006db, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bd46c | 16 |
| expr_33 | ExprNode | (unique, 0x10000cb4, 8) (unique, 0x100009fc, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4bd46c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000cb4, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4bd470 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x4bd470 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4bd470 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4bd470 | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_44 | StmtNode | call | 0x4bd474 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x4bd474 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bd474 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x72, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4bd474 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x72, 4) | — | — |
| stmt_52 | StmtNode | load | 0x4bd478 | 26 |
| expr_53 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bd478 | 27 |
| expr_55 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bd478 | 28 |
| expr_57 | ExprNode | (unique, 0x100006eb, 8) (unique, 0x10000230, 8), (const, 0x4c0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4bd478 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006eb, 8), (const, 0x2b, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4bd47c | 30 |
| expr_61 | ExprNode | (unique, 0x100010a8, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4bd47c | 31 |
| expr_63 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_64 | StmtNode | assignment | 0x4bd47c | 32 |
| expr_65 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4bd47c | 33 |
| expr_67 | ExprNode | (unique, 0x100006fb, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4bd47c | 34 |
| expr_69 | ExprNode | (unique, 0x10000a14, 8) (unique, 0x100006fb, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4bd47c | 35 |
| expr_71 | ExprNode | (unique, 0x10000cc4, 8) (unique, 0x10000a14, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bd47c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000cc4, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bd47c | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (unique, 0x100010a8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4bd480 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x12, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x4bd484 | 39 |
| expr_79 | ExprNode | None (ram, 0x4bd4a4, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4bd488 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x11, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x4bd48c | 41 |
| expr_83 | ExprNode | None (ram, 0x4bd4ac, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4bd490 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x10, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x4bd498 | 43 |
| expr_87 | ExprNode | None (ram, 0x4bd4b4, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4bd498 | 44 |
| expr_89 | ExprNode | (unique, 0x1000106c, 4) (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4bd4a0 | 45 |
| expr_91 | ExprNode | None (ram, 0x4bd4b4, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4bd4a0 | 46 |
| expr_93 | ExprNode | (unique, 0x10001070, 4) (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4bd4a4 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (const, 0x40000000, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x4bd4a8 | 48 |
| expr_97 | ExprNode | None (ram, 0x4bd4b0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4bd4ac | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (const, 0xc0000000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4bd4b0 | 50 |
| expr_101 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bd4b0 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4bd4b4 | 52 |
| expr_105 | ExprNode | (register, 0x5100, 4) (unique, 0x1000106c, 4), (unique, 0x10001070, 4), (regi... | — | — |
| stmt_106 | StmtNode | assignment | 0x4bd4bc | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_108 | StmtNode | store | 0x4bd4c4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43fa0000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bd4c4 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bd4c4 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xb3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4bd4c4 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb3, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4bd4c4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_118 | StmtNode | assignment | 0x4bd4c4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4bd4c4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000070b, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4bd4c4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000a24, 8) (unique, 0x1000070b, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4bd4c4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000cd4, 8) (unique, 0x10000a24, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4bd4c4 | 63 |
| expr_127 | ExprNode | (unique, 0x100010b4, 8) (unique, 0x100010ac, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4bd4c4 | 64 |
| expr_129 | ExprNode | (unique, 0x100010ac, 8) (unique, 0x10000cd4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4bd4c4 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100010b4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4bd4c8 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_134 | StmtNode | store | 0x4bd4d0 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100010bc, 8), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4bd4d0 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4bd4d0 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0xc6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bd4d0 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc6, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4bd4d0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_144 | StmtNode | assignment | 0x4bd4d0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4bd4d0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000071b, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4bd4d0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000a34, 8) (unique, 0x1000071b, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4bd4d0 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a34, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4bd4d0 | 76 |
| expr_153 | ExprNode | (unique, 0x100010bc, 8) (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4bd4d4 | 77 |
| expr_155 | ExprNode | (unique, 0x100006ac, 1) (const, 0x40490fdb, 4), (unique, 0x100006a8, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x4bd4d4 | 78 |
| expr_157 | ExprNode | None (ram, 0x4bd4ec, 1), (unique, 0x100006ac, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4bd4d4 | 79 |
| expr_159 | ExprNode | (unique, 0x100006a8, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4bd4e0 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (unique, 0x100006a8, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4bd4f4 | 81 |
| expr_163 | ExprNode | (unique, 0x100006b1, 1) (unique, 0x100006ad, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x4bd4f8 | 82 |
| expr_165 | ExprNode | None (ram, 0x4bd510, 1), (unique, 0x100006b1, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4bd4f8 | 83 |
| expr_167 | ExprNode | (unique, 0x100006ad, 4) (register, 0x5000, 4), (unique, 0x100006a8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4bd504 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (unique, 0x100006ad, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4bd520 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (unique, 0x100006ad, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4bd52c | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (unique, 0x100006ad, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4bd530 | 87 |
| expr_175 | ExprNode | (register, 0x100, 1) (const, 0x3f060a92, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4bd538 | 88 |
| expr_177 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x4bd53c | 89 |
| expr_179 | ExprNode | None (ram, 0x4bd540, 1), (register, 0x100, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bd53c | 90 |
| expr_181 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4bd53c | 91 |
| expr_183 | ExprNode | (unique, 0x100010a0, 4) (register, 0x5140, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4bd53c | 92 |
| expr_185 | ExprNode | (unique, 0x100010a4, 4) (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4bd544 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x1000009c, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4bd544 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4bd544 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4bd544 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4bd544 | 97 |
| expr_195 | ExprNode | (register, 0x40b0, 4) (unique, 0x10001090, 4), (register, 0x40b0, 4), (regist... | — | — |
| stmt_196 | StmtNode | assignment | 0x4bd544 | 98 |
| expr_197 | ExprNode | (unique, 0x1000009c, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4bd544 | 99 |
| expr_199 | ExprNode | (register, 0x5140, 4) (unique, 0x1000109c, 4), (unique, 0x100010a0, 4), (uniq... | — | — |
| stmt_200 | StmtNode | assignment | 0x4bd548 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4bd54c | 101 |
| expr_203 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4bd54c | 102 |
| expr_205 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100001f0, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_206 | StmtNode | load | 0x4bd54c | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100010c4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4bd54c | 104 |
| expr_209 | ExprNode | (unique, 0x100001f0, 8) (const, 0x0, 8), (const, 0x83f1f0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4bd54c | 105 |
| expr_211 | ExprNode | (unique, 0x100010c4, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4bd550 | 106 |
| expr_213 | ExprNode | (unique, 0x50c00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4bd554 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (unique, 0x50c00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4bd558 | 108 |
| expr_217 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4bd55c | 109 |
| expr_219 | ExprNode | (register, 0x100, 1) (register, 0x5160, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x4bd560 | 110 |
| expr_221 | ExprNode | None (ram, 0x4bd56c, 1), (register, 0x100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4bd568 | 111 |
| expr_223 | ExprNode | (unique, 0x2800, 1) (register, 0x5140, 4), (register, 0x5160, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x4bd568 | 112 |
| expr_225 | ExprNode | None (ram, 0x4bd57c, 1), (unique, 0x2800, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4bd570 | 113 |
| expr_227 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5160, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x4bd570 | 114 |
| expr_229 | ExprNode | None (ram, 0x4bd590, 1), (unique, 0x2b00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4bd574 | 115 |
| expr_231 | ExprNode | (register, 0x100, 1) (register, 0x5160, 4), (register, 0x5140, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x4bd578 | 116 |
| expr_233 | ExprNode | None (ram, 0x4bd590, 1), (register, 0x100, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4bd57c | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5160, 4) | — | — |
| stmt_236 | StmtNode | call | 0x4bd584 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (ram, 0x4bd2f0, 8), (unique, 0x100010cc, 8), (register,... | — | — |
| stmt_238 | StmtNode | assignment | 0x4bd584 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ba, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4bd584 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x1ba, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4bd584 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1ba, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4bd584 | 122 |
| expr_245 | ExprNode | (unique, 0x100010cc, 8) (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4bd588 | 123 |
| expr_247 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43160000, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x4bd58c | 124 |
| expr_249 | ExprNode | None (ram, 0x4bd5a0, 1), (register, 0x100, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4bd590 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4bd590 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4bd590 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4bd594 | 128 |
| expr_257 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4bd598 | 129 |
| expr_259 | ExprNode | (unique, 0x2400, 1) (unique, 0x10001100, 4), (const, 0x13, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x4bd598 | 130 |
| expr_261 | ExprNode | None (ram, 0x4bd544, 1), (unique, 0x2400, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4bd598 | 131 |
| expr_263 | ExprNode | (unique, 0x10001090, 4) (unique, 0x22f00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4bd598 | 132 |
| expr_265 | ExprNode | (unique, 0x1000109c, 4) (register, 0x5140, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4bd598 | 133 |
| expr_267 | ExprNode | (unique, 0x10001100, 4) (register, 0x40b0, 4) | — | — |
| stmt_268 | StmtNode | load | 0x4bd5a4 | 134 |
| expr_269 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100010d4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4bd5a4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_272 | StmtNode | assignment | 0x4bd5a4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4bd5a4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000072b, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4bd5a4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000a44, 8) (unique, 0x1000072b, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4bd5a4 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a44, 8), (const, 0x28, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4bd5a4 | 140 |
| expr_281 | ExprNode | (unique, 0x100010d4, 8) (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | load | 0x4bd5a8 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4bd5a8 | 142 |
| expr_285 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_286 | StmtNode | assignment | 0x4bd5a8 | 143 |
| expr_287 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4bd5a8 | 144 |
| expr_289 | ExprNode | (unique, 0x1000073b, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4bd5a8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000a54, 8) (unique, 0x1000073b, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4bd5a8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000cf4, 8) (unique, 0x10000a54, 8), (const, 0x28, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4bd5a8 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000cf4, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | load | 0x4bd5b0 | 148 |
| expr_297 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100010dc, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4bd5b0 | 149 |
| expr_299 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_300 | StmtNode | assignment | 0x4bd5b0 | 150 |
| expr_301 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4bd5b0 | 151 |
| expr_303 | ExprNode | (unique, 0x1000074b, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4bd5b0 | 152 |
| expr_305 | ExprNode | (unique, 0x10000a64, 8) (unique, 0x1000074b, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4bd5b0 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a64, 8), (const, 0x20, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4bd5b0 | 154 |
| expr_309 | ExprNode | (unique, 0x100010dc, 8) (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4bd5b4 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4bd5b8 | 156 |
| expr_313 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (const, 0x3f8ccccd, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4bd5b8 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (unique, 0x100010e4, 4), (unique, 0x176400, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4bd5b8 | 158 |
| expr_317 | ExprNode | (unique, 0x100010e4, 4) (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4bd5bc | 159 |
| expr_319 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x4bd5bc | 160 |
| expr_321 | ExprNode | None (ram, 0x4bd5c0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x4bd5bc | 161 |
| expr_323 | ExprNode | (unique, 0x10001034, 4) (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4bd5bc | 162 |
| expr_325 | ExprNode | (unique, 0x10001038, 4) (register, 0x5080, 4) | — | — |
| stmt_326 | StmtNode | store | 0x4bd5c0 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100010e8, 8), (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4bd5c0 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (unique, 0x10001034, 4), (unique, 0x10001038, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4bd5c0 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7bf, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4bd5c0 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x7bf, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4bd5c0 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7bf, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4bd5c0 | 168 |
| expr_337 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_338 | StmtNode | assignment | 0x4bd5c0 | 169 |
| expr_339 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4bd5c0 | 170 |
| expr_341 | ExprNode | (unique, 0x1000075b, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4bd5c0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000a74, 8) (unique, 0x1000075b, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4bd5c0 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a74, 8), (const, 0x30, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4bd5c0 | 173 |
| expr_347 | ExprNode | (unique, 0x100010e8, 8) (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | store | 0x4bd5c4 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4bd5c4 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4bd5c4 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x7c1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4bd5c4 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7c1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4bd5c4 | 178 |
| expr_357 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_358 | StmtNode | assignment | 0x4bd5c4 | 179 |
| expr_359 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e8, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4bd5c4 | 180 |
| expr_361 | ExprNode | (unique, 0x1000076b, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4bd5c4 | 181 |
| expr_363 | ExprNode | (unique, 0x10000a84, 8) (unique, 0x1000076b, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4bd5c4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000d14, 8) (unique, 0x10000a84, 8), (const, 0x20, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4bd5c4 | 183 |
| expr_367 | ExprNode | (unique, 0x100010f8, 8) (unique, 0x100010f0, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4bd5c4 | 184 |
| expr_369 | ExprNode | (unique, 0x100010f0, 8) (unique, 0x10000d14, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4bd5c4 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x100010f8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4bd5c8 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4bd5c8 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4bd5c8 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4bd5c8 | 189 |
| expr_379 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4bd5c8 | 190 |
| expr_381 | ExprNode | (unique, 0x10001094, 4) (register, 0x40b0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4bd5cc | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (unique, 0x100000bd, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4bd5cc | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4bd5cc | 193 |
| expr_387 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4bd5cc | 194 |
| expr_389 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4bd5cc | 195 |
| expr_391 | ExprNode | (register, 0x40b0, 4) (unique, 0x10001094, 4), (unique, 0x10001098, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4bd5cc | 196 |
| expr_393 | ExprNode | (unique, 0x100000bd, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4bd5d0 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x4bd5d4 | 198 |
| expr_397 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4bd5d4 | 199 |
| expr_399 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100001f8, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_400 | StmtNode | load | 0x4bd5d4 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001104, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bd428 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4bd428 | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4bd428 | (unique, 0x100006cb, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x100006cb, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4bd428 | (unique, 0x100009ec, 8) = ptrsub((unique, 0x100006cb, 8), (const, 0x0, 8)) | (unique, 0x100009ec, 8) | (unique, 0x100006cb, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4bd428 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100009ec, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100009ec, 8), (const, 0x30, 8) | inferred |
| 5 | 0x4bd444 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (register, 0x4040, 4) | exact |
| 6 | 0x4bd444 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 7 | 0x4bd448 | (unique, 0x23d00, 4) = (ram, 0xcdc564, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc564, 4), (register, 0x4040, 4) | exact |
| 8 | 0x4bd45c | (unique, 0x55700, 4) = int_rem((unique, 0x23d00, 4), (const, 0x3e8, 4)) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (const, 0x3e8, 4) | inferred |
| 9 | 0x4bd460 | (unique, 0x55700, 4) = int_rem((unique, 0x23d00, 4), (const, 0x3e8, 4)) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (const, 0x3e8, 4) | inferred |
| 10 | 0x4bd464 | (register, 0x105, 1) = int_lessequal((unique, 0x55700, 4), (unique, 0x55700, 4)) | (register, 0x105, 1) | (unique, 0x55700, 4), (unique, 0x55700, 4) | inferred |
| 11 | 0x4bd468 | if ((register, 0x105, 1)) goto (ram, 0x4bd624, 1) |  | (ram, 0x4bd624, 1), (register, 0x105, 1) | inferred |
| 12 | 0x4bd46c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x4bd46c | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4bd46c | (unique, 0x100006db, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x100006db, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4bd46c | (unique, 0x100009fc, 8) = ptrsub((unique, 0x100006db, 8), (const, 0x0, 8)) | (unique, 0x100009fc, 8) | (unique, 0x100006db, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4bd46c | (unique, 0x10000cb4, 8) = ptrsub((unique, 0x100009fc, 8), (const, 0x0, 8)) | (unique, 0x10000cb4, 8) | (unique, 0x100009fc, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4bd46c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000cb4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000cb4, 8), (const, 0x18, 8) | inferred |
| 18 | 0x4bd470 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x4bd470 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x4bd470 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 21 | 0x4bd470 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 22 | 0x4bd474 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 23 | 0x4bd474 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 24 | 0x4bd474 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x72, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x72, 4) | inferred |
| 25 | 0x4bd474 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x72, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x72, 4) | inferred |
| 26 | 0x4bd478 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x4bd478 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4bd478 | (unique, 0x100006eb, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x4c0, 8)) | (unique, 0x100006eb, 8) | (unique, 0x10000230, 8), (const, 0x4c0, 8) | inferred |
| 29 | 0x4bd478 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006eb, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006eb, 8), (const, 0x2b, 8) | inferred |
| 30 | 0x4bd47c | (unique, 0x100010a8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100010a8, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x4bd47c | (unique, 0x10000240, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 32 | 0x4bd47c | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4bd47c | (unique, 0x100006fb, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x100006fb, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4bd47c | (unique, 0x10000a14, 8) = ptrsub((unique, 0x100006fb, 8), (const, 0x0, 8)) | (unique, 0x10000a14, 8) | (unique, 0x100006fb, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4bd47c | (unique, 0x10000cc4, 8) = ptrsub((unique, 0x10000a14, 8), (const, 0x28, 8)) | (unique, 0x10000cc4, 8) | (unique, 0x10000a14, 8), (const, 0x28, 8) | inferred |
| 36 | 0x4bd47c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000cc4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cc4, 8), (const, 0x4, 8) | inferred |
| 37 | 0x4bd47c | (register, 0x5020, 4) = cast((unique, 0x100010a8, 4)) | (register, 0x5020, 4) | (unique, 0x100010a8, 4) | inferred |
| 38 | 0x4bd480 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x12, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x12, 1) | inferred |
| 39 | 0x4bd484 | if ((register, 0x108, 1)) goto (ram, 0x4bd4a4, 1) |  | (ram, 0x4bd4a4, 1), (register, 0x108, 1) | inferred |
| 40 | 0x4bd488 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x11, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x11, 1) | inferred |
| 41 | 0x4bd48c | if ((register, 0x108, 1)) goto (ram, 0x4bd4ac, 1) |  | (ram, 0x4bd4ac, 1), (register, 0x108, 1) | inferred |
| 42 | 0x4bd490 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x10, 1) | inferred |
| 43 | 0x4bd498 | if ((register, 0x108, 1)) goto (ram, 0x4bd4b4, 1) |  | (ram, 0x4bd4b4, 1), (register, 0x108, 1) | inferred |
| 44 | 0x4bd498 | (unique, 0x1000106c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000106c, 4) | (register, 0x5020, 4) | inferred |
| 45 | 0x4bd4a0 | branch((ram, 0x4bd4b4, 1)) |  | (ram, 0x4bd4b4, 1) | inferred |
| 46 | 0x4bd4a0 | (unique, 0x10001070, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001070, 4) | (register, 0x5000, 4) | inferred |
| 47 | 0x4bd4a4 | (register, 0x5040, 4) = copy((const, 0x40000000, 4)) | (register, 0x5040, 4) | (const, 0x40000000, 4) | inferred |
| 48 | 0x4bd4a8 | branch((ram, 0x4bd4b0, 1)) |  | (ram, 0x4bd4b0, 1) | inferred |
| 49 | 0x4bd4ac | (register, 0x5040, 4) = copy((const, 0xc0000000, 4)) | (register, 0x5040, 4) | (const, 0xc0000000, 4) | inferred |
| 50 | 0x4bd4b0 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 51 | 0x4bd4b0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x4bd4b4 | (register, 0x5100, 4) = phi((unique, 0x1000106c, 4), (unique, 0x10001070, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x1000106c, 4), (unique, 0x10001070, 4), (register, 0x5100... | inferred |
| 53 | 0x4bd4bc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 54 | 0x4bd4c4 | *((unique, 0xc000, 8)) = (const, 0x43fa0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43fa0000, 4) | exact |
| 55 | 0x4bd4c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 56 | 0x4bd4c4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xb3, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xb3, 4) | inferred |
| 57 | 0x4bd4c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb3, 4) | inferred |
| 58 | 0x4bd4c4 | (unique, 0x10000258, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 59 | 0x4bd4c4 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4bd4c4 | (unique, 0x1000070b, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x1000070b, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4bd4c4 | (unique, 0x10000a24, 8) = ptrsub((unique, 0x1000070b, 8), (const, 0x0, 8)) | (unique, 0x10000a24, 8) | (unique, 0x1000070b, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4bd4c4 | (unique, 0x10000cd4, 8) = ptrsub((unique, 0x10000a24, 8), (const, 0x20, 8)) | (unique, 0x10000cd4, 8) | (unique, 0x10000a24, 8), (const, 0x20, 8) | inferred |
| 63 | 0x4bd4c4 | (unique, 0x100010b4, 8) = (unique, 0x100010ac, 8) + (const, 0x4, 8) | (unique, 0x100010b4, 8) | (unique, 0x100010ac, 8), (const, 0x4, 8) | exact |
| 64 | 0x4bd4c4 | (unique, 0x100010ac, 8) = cast((unique, 0x10000cd4, 8)) | (unique, 0x100010ac, 8) | (unique, 0x10000cd4, 8) | inferred |
| 65 | 0x4bd4c4 | (unique, 0xc000, 8) = cast((unique, 0x100010b4, 8)) | (unique, 0xc000, 8) | (unique, 0x100010b4, 8) | inferred |
| 66 | 0x4bd4c8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 67 | 0x4bd4d0 | *((unique, 0x100010bc, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100010bc, 8), (register, 0x5020, 4) | exact |
| 68 | 0x4bd4d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 69 | 0x4bd4d0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0xc6, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0xc6, 4) | inferred |
| 70 | 0x4bd4d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc6, 4) | inferred |
| 71 | 0x4bd4d0 | (unique, 0x10000270, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 72 | 0x4bd4d0 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4bd4d0 | (unique, 0x1000071b, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x1000071b, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4bd4d0 | (unique, 0x10000a34, 8) = ptrsub((unique, 0x1000071b, 8), (const, 0x0, 8)) | (unique, 0x10000a34, 8) | (unique, 0x1000071b, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4bd4d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a34, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a34, 8), (const, 0x30, 8) | inferred |
| 76 | 0x4bd4d0 | (unique, 0x100010bc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100010bc, 8) | (unique, 0xc000, 8) | inferred |
| 77 | 0x4bd4d4 | (unique, 0x100006ac, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x100006a8, 4)) | (unique, 0x100006ac, 1) | (const, 0x40490fdb, 4), (unique, 0x100006a8, 4) | inferred |
| 78 | 0x4bd4d4 | if ((unique, 0x100006ac, 1)) goto (ram, 0x4bd4ec, 1) |  | (ram, 0x4bd4ec, 1), (unique, 0x100006ac, 1) | inferred |
| 79 | 0x4bd4d4 | (unique, 0x100006a8, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x100006a8, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x4bd4e0 | (register, 0x5000, 4) = float_add((unique, 0x100006a8, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x100006a8, 4), (const, 0xc0c90fdb, 4) | inferred |
| 81 | 0x4bd4f4 | (unique, 0x100006b1, 1) = float_less((unique, 0x100006ad, 4), (const, 0xc0490fdb, 4)) | (unique, 0x100006b1, 1) | (unique, 0x100006ad, 4), (const, 0xc0490fdb, 4) | inferred |
| 82 | 0x4bd4f8 | if ((unique, 0x100006b1, 1)) goto (ram, 0x4bd510, 1) |  | (ram, 0x4bd510, 1), (unique, 0x100006b1, 1) | inferred |
| 83 | 0x4bd4f8 | (unique, 0x100006ad, 4) = phi((register, 0x5000, 4), (unique, 0x100006a8, 4)) | (unique, 0x100006ad, 4) | (register, 0x5000, 4), (unique, 0x100006a8, 4) | inferred |
| 84 | 0x4bd504 | (register, 0x5000, 4) = float_add((unique, 0x100006ad, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x100006ad, 4), (const, 0x40c90fdb, 4) | inferred |
| 85 | 0x4bd520 | (register, 0x5020, 4) = float_abs((unique, 0x100006ad, 4)) | (register, 0x5020, 4) | (unique, 0x100006ad, 4) | inferred |
| 86 | 0x4bd52c | (register, 0x5000, 4) = float_mult((unique, 0x100006ad, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (unique, 0x100006ad, 4), (const, 0x3fc00000, 4) | inferred |
| 87 | 0x4bd530 | (register, 0x100, 1) = float_lessequal((const, 0x3f060a92, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3f060a92, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x4bd538 | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 89 | 0x4bd53c | if ((register, 0x100, 1)) goto (ram, 0x4bd540, 1) |  | (ram, 0x4bd540, 1), (register, 0x100, 1) | inferred |
| 90 | 0x4bd53c | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x4bd53c | (unique, 0x100010a0, 4) = copy((register, 0x5140, 4)) | (unique, 0x100010a0, 4) | (register, 0x5140, 4) | inferred |
| 92 | 0x4bd53c | (unique, 0x100010a4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100010a4, 4) | (register, 0x5000, 4) | inferred |
| 93 | 0x4bd544 | (register, 0x108, 1) = int_equal((unique, 0x1000009c, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x1000009c, 4), (const, 0x0, 4) | inferred |
| 94 | 0x4bd544 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 95 | 0x4bd544 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 96 | 0x4bd544 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 97 | 0x4bd544 | (register, 0x40b0, 4) = phi((unique, 0x10001090, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x10001090, 4), (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 98 | 0x4bd544 | (unique, 0x1000009c, 4) = int_and((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x1000009c, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 99 | 0x4bd544 | (register, 0x5140, 4) = phi((unique, 0x1000109c, 4), (unique, 0x100010a0, 4), (unique, 0x100010a4, 4)) | (register, 0x5140, 4) | (unique, 0x1000109c, 4), (unique, 0x100010a0, 4), (unique, 0x100010... | inferred |
| 100 | 0x4bd548 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 101 | 0x4bd54c | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 102 | 0x4bd54c | (unique, 0x1a5600, 8) = ptradd((unique, 0x100001f0, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100001f0, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 103 | 0x4bd54c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100010c4, 8) | exact |
| 104 | 0x4bd54c | (unique, 0x100001f0, 8) = ptrsub((const, 0x0, 8), (const, 0x83f1f0, 8)) | (unique, 0x100001f0, 8) | (const, 0x0, 8), (const, 0x83f1f0, 8) | inferred |
| 105 | 0x4bd54c | (unique, 0x100010c4, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100010c4, 8) | (unique, 0x1a5600, 8) | inferred |
| 106 | 0x4bd550 | (unique, 0x50c00, 4) = int_right((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 107 | 0x4bd554 | (register, 0x5020, 4) = int2float((unique, 0x50c00, 4)) | (register, 0x5020, 4) | (unique, 0x50c00, 4) | inferred |
| 108 | 0x4bd558 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 109 | 0x4bd55c | (register, 0x100, 1) = float_less((register, 0x5160, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 110 | 0x4bd560 | if ((register, 0x100, 1)) goto (ram, 0x4bd56c, 1) |  | (ram, 0x4bd56c, 1), (register, 0x100, 1) | inferred |
| 111 | 0x4bd568 | (unique, 0x2800, 1) = float_less((register, 0x5140, 4), (register, 0x5160, 4)) | (unique, 0x2800, 1) | (register, 0x5140, 4), (register, 0x5160, 4) | inferred |
| 112 | 0x4bd568 | if ((unique, 0x2800, 1)) goto (ram, 0x4bd57c, 1) |  | (ram, 0x4bd57c, 1), (unique, 0x2800, 1) | inferred |
| 113 | 0x4bd570 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5160, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5160, 4) | inferred |
| 114 | 0x4bd570 | if ((unique, 0x2b00, 1)) goto (ram, 0x4bd590, 1) |  | (ram, 0x4bd590, 1), (unique, 0x2b00, 1) | inferred |
| 115 | 0x4bd574 | (register, 0x100, 1) = float_less((register, 0x5160, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (register, 0x5140, 4) | inferred |
| 116 | 0x4bd578 | if ((register, 0x100, 1)) goto (ram, 0x4bd590, 1) |  | (ram, 0x4bd590, 1), (register, 0x100, 1) | inferred |
| 117 | 0x4bd57c | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 118 | 0x4bd584 | (register, 0x5000, 4) = (ram, 0x4bd2f0, 8)((unique, 0x100010cc, 8), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x4bd2f0, 8), (unique, 0x100010cc, 8), (register, 0x5000, 4) | inferred |
| 119 | 0x4bd584 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ba, 4) | inferred |
| 120 | 0x4bd584 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x1ba, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x1ba, 4) | inferred |
| 121 | 0x4bd584 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ba, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ba, 4) | inferred |
| 122 | 0x4bd584 | (unique, 0x100010cc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100010cc, 8) | (register, 0x4000, 8) | inferred |
| 123 | 0x4bd588 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43160000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43160000, 4) | inferred |
| 124 | 0x4bd58c | if ((register, 0x100, 1)) goto (ram, 0x4bd5a0, 1) |  | (ram, 0x4bd5a0, 1), (register, 0x100, 1) | inferred |
| 125 | 0x4bd590 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 126 | 0x4bd590 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 127 | 0x4bd590 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 128 | 0x4bd594 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 129 | 0x4bd598 | (unique, 0x2400, 1) = int_sless((unique, 0x10001100, 4), (const, 0x13, 4)) | (unique, 0x2400, 1) | (unique, 0x10001100, 4), (const, 0x13, 4) | inferred |
| 130 | 0x4bd598 | if ((unique, 0x2400, 1)) goto (ram, 0x4bd544, 1) |  | (ram, 0x4bd544, 1), (unique, 0x2400, 1) | inferred |
| 131 | 0x4bd598 | (unique, 0x10001090, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10001090, 4) | (unique, 0x22f00, 4) | inferred |
| 132 | 0x4bd598 | (unique, 0x1000109c, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000109c, 4) | (register, 0x5140, 4) | inferred |
| 133 | 0x4bd598 | (unique, 0x10001100, 4) = cast((register, 0x40b0, 4)) | (unique, 0x10001100, 4) | (register, 0x40b0, 4) | inferred |
| 134 | 0x4bd5a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100010d4, 8) | exact |
| 135 | 0x4bd5a4 | (unique, 0x10000288, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 136 | 0x4bd5a4 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4bd5a4 | (unique, 0x1000072b, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x1000072b, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4bd5a4 | (unique, 0x10000a44, 8) = ptrsub((unique, 0x1000072b, 8), (const, 0x0, 8)) | (unique, 0x10000a44, 8) | (unique, 0x1000072b, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4bd5a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a44, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a44, 8), (const, 0x28, 8) | inferred |
| 140 | 0x4bd5a4 | (unique, 0x100010d4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100010d4, 8) | (unique, 0xc000, 8) | inferred |
| 141 | 0x4bd5a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x4bd5a8 | (unique, 0x100002a0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 143 | 0x4bd5a8 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4bd5a8 | (unique, 0x1000073b, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x1000073b, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4bd5a8 | (unique, 0x10000a54, 8) = ptrsub((unique, 0x1000073b, 8), (const, 0x0, 8)) | (unique, 0x10000a54, 8) | (unique, 0x1000073b, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4bd5a8 | (unique, 0x10000cf4, 8) = ptrsub((unique, 0x10000a54, 8), (const, 0x28, 8)) | (unique, 0x10000cf4, 8) | (unique, 0x10000a54, 8), (const, 0x28, 8) | inferred |
| 147 | 0x4bd5a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000cf4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cf4, 8), (const, 0x4, 8) | inferred |
| 148 | 0x4bd5b0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100010dc, 8) | exact |
| 149 | 0x4bd5b0 | (unique, 0x100002b8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 150 | 0x4bd5b0 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4bd5b0 | (unique, 0x1000074b, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x1000074b, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4bd5b0 | (unique, 0x10000a64, 8) = ptrsub((unique, 0x1000074b, 8), (const, 0x0, 8)) | (unique, 0x10000a64, 8) | (unique, 0x1000074b, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4bd5b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a64, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a64, 8), (const, 0x20, 8) | inferred |
| 154 | 0x4bd5b0 | (unique, 0x100010dc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100010dc, 8) | (unique, 0xc000, 8) | inferred |
| 155 | 0x4bd5b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 156 | 0x4bd5b8 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (const, 0x3f8ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (const, 0x3f8ccccd, 4) | inferred |
| 157 | 0x4bd5b8 | (register, 0x5020, 4) = float_add((unique, 0x100010e4, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x100010e4, 4), (unique, 0x176400, 4) | inferred |
| 158 | 0x4bd5b8 | (unique, 0x100010e4, 4) = cast((register, 0x5020, 4)) | (unique, 0x100010e4, 4) | (register, 0x5020, 4) | inferred |
| 159 | 0x4bd5bc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 160 | 0x4bd5bc | if ((unique, 0x177b00, 1)) goto (ram, 0x4bd5c0, 1) |  | (ram, 0x4bd5c0, 1), (unique, 0x177b00, 1) | inferred |
| 161 | 0x4bd5bc | (unique, 0x10001034, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001034, 4) | (register, 0x5000, 4) | inferred |
| 162 | 0x4bd5bc | (unique, 0x10001038, 4) = copy((register, 0x5080, 4)) | (unique, 0x10001038, 4) | (register, 0x5080, 4) | inferred |
| 163 | 0x4bd5c0 | *((unique, 0x100010e8, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100010e8, 8), (register, 0x5020, 4) | exact |
| 164 | 0x4bd5c0 | (register, 0x5000, 4) = phi((unique, 0x10001034, 4), (unique, 0x10001038, 4)) | (register, 0x5000, 4) | (unique, 0x10001034, 4), (unique, 0x10001038, 4) | inferred |
| 165 | 0x4bd5c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7bf, 4) | inferred |
| 166 | 0x4bd5c0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x7bf, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x7bf, 4) | inferred |
| 167 | 0x4bd5c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7bf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7bf, 4) | inferred |
| 168 | 0x4bd5c0 | (unique, 0x100002d0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x100002d0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 169 | 0x4bd5c0 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4bd5c0 | (unique, 0x1000075b, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x1000075b, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 171 | 0x4bd5c0 | (unique, 0x10000a74, 8) = ptrsub((unique, 0x1000075b, 8), (const, 0x0, 8)) | (unique, 0x10000a74, 8) | (unique, 0x1000075b, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4bd5c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a74, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a74, 8), (const, 0x30, 8) | inferred |
| 173 | 0x4bd5c0 | (unique, 0x100010e8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100010e8, 8) | (unique, 0xc000, 8) | inferred |
| 174 | 0x4bd5c4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 175 | 0x4bd5c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c1, 4) | inferred |
| 176 | 0x4bd5c4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x7c1, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x7c1, 4) | inferred |
| 177 | 0x4bd5c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7c1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7c1, 4) | inferred |
| 178 | 0x4bd5c4 | (unique, 0x100002e8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x100002e8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 179 | 0x4bd5c4 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 180 | 0x4bd5c4 | (unique, 0x1000076b, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x1000076b, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4bd5c4 | (unique, 0x10000a84, 8) = ptrsub((unique, 0x1000076b, 8), (const, 0x0, 8)) | (unique, 0x10000a84, 8) | (unique, 0x1000076b, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4bd5c4 | (unique, 0x10000d14, 8) = ptrsub((unique, 0x10000a84, 8), (const, 0x20, 8)) | (unique, 0x10000d14, 8) | (unique, 0x10000a84, 8), (const, 0x20, 8) | inferred |
| 183 | 0x4bd5c4 | (unique, 0x100010f8, 8) = (unique, 0x100010f0, 8) + (const, 0x4, 8) | (unique, 0x100010f8, 8) | (unique, 0x100010f0, 8), (const, 0x4, 8) | exact |
| 184 | 0x4bd5c4 | (unique, 0x100010f0, 8) = cast((unique, 0x10000d14, 8)) | (unique, 0x100010f0, 8) | (unique, 0x10000d14, 8) | inferred |
| 185 | 0x4bd5c4 | (unique, 0xc000, 8) = cast((unique, 0x100010f8, 8)) | (unique, 0xc000, 8) | (unique, 0x100010f8, 8) | inferred |
| 186 | 0x4bd5c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 187 | 0x4bd5c8 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 188 | 0x4bd5c8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 189 | 0x4bd5c8 | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 190 | 0x4bd5c8 | (unique, 0x10001094, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10001094, 4) | (register, 0x40b0, 4) | inferred |
| 191 | 0x4bd5cc | (register, 0x108, 1) = int_equal((unique, 0x100000bd, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x100000bd, 4), (const, 0x0, 4) | inferred |
| 192 | 0x4bd5cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 193 | 0x4bd5cc | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 194 | 0x4bd5cc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 195 | 0x4bd5cc | (register, 0x40b0, 4) = phi((unique, 0x10001094, 4), (unique, 0x10001098, 4)) | (register, 0x40b0, 4) | (unique, 0x10001094, 4), (unique, 0x10001098, 4) | inferred |
| 196 | 0x4bd5cc | (unique, 0x100000bd, 4) = int_and((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x100000bd, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 197 | 0x4bd5d0 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 198 | 0x4bd5d4 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 199 | 0x4bd5d4 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100001f8, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100001f8, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 200 | 0x4bd5d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001104, 8) | exact |
| 201 | 0x4bd5d4 | (unique, 0x100001f8, 8) = ptrsub((const, 0x0, 8), (const, 0x83f1f0, 8)) | (unique, 0x100001f8, 8) | (const, 0x0, 8), (const, 0x83f1f0, 8) | inferred |
| 202 | 0x4bd5d4 | (unique, 0x10001104, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10001104, 8) | (unique, 0x1a5600, 8) | inferred |
| 203 | 0x4bd5d8 | (unique, 0x50c00, 4) = int_right((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 204 | 0x4bd5dc | (register, 0x5020, 4) = int2float((unique, 0x50c00, 4)) | (register, 0x5020, 4) | (unique, 0x50c00, 4) | inferred |
| 205 | 0x4bd5e0 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 206 | 0x4bd5e4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5160, 4) | inferred |
| 207 | 0x4bd5e8 | if ((register, 0x100, 1)) goto (ram, 0x4bd5f4, 1) |  | (ram, 0x4bd5f4, 1), (register, 0x100, 1) | inferred |
| 208 | 0x4bd5f0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5160, 4), (register, 0x5140, 4)) | (unique, 0x2800, 1) | (register, 0x5160, 4), (register, 0x5140, 4) | inferred |
| 209 | 0x4bd5f0 | if ((unique, 0x2800, 1)) goto (ram, 0x4bd618, 1) |  | (ram, 0x4bd618, 1), (unique, 0x2800, 1) | inferred |
| 210 | 0x4bd5f8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5160, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 211 | 0x4bd5f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4bd604, 1) |  | (ram, 0x4bd604, 1), (unique, 0x2b00, 1) | inferred |
| 212 | 0x4bd5fc | (register, 0x100, 1) = float_lessequal((register, 0x5140, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5160, 4) | inferred |
| 213 | 0x4bd600 | if ((register, 0x100, 1)) goto (ram, 0x4bd618, 1) |  | (ram, 0x4bd618, 1), (register, 0x100, 1) | inferred |
| 214 | 0x4bd604 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 215 | 0x4bd60c | (register, 0x5000, 4) = (ram, 0x4bd2f0, 8)((unique, 0x1000110c, 8), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x4bd2f0, 8), (unique, 0x1000110c, 8), (register, 0x5000, 4) | inferred |
| 216 | 0x4bd60c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23e, 4) | inferred |
| 217 | 0x4bd60c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x23e, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x23e, 4) | inferred |
| 218 | 0x4bd60c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23e, 4) | inferred |
| 219 | 0x4bd60c | (unique, 0x1000110c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000110c, 8) | (register, 0x4000, 8) | inferred |
| 220 | 0x4bd610 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43160000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43160000, 4) | inferred |
| 221 | 0x4bd614 | if ((register, 0x100, 1)) goto (ram, 0x4bd9e4, 1) |  | (ram, 0x4bd9e4, 1), (register, 0x100, 1) | inferred |
| 222 | 0x4bd618 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 223 | 0x4bd618 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 224 | 0x4bd618 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 225 | 0x4bd61c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 226 | 0x4bd620 | (unique, 0x2400, 1) = int_sless((unique, 0x10001140, 4), (const, 0x13, 4)) | (unique, 0x2400, 1) | (unique, 0x10001140, 4), (const, 0x13, 4) | inferred |
| 227 | 0x4bd620 | if ((unique, 0x2400, 1)) goto (ram, 0x4bd5cc, 1) |  | (ram, 0x4bd5cc, 1), (unique, 0x2400, 1) | inferred |
| 228 | 0x4bd620 | (unique, 0x10001098, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10001098, 4) | (unique, 0x22f00, 4) | inferred |
| 229 | 0x4bd620 | (unique, 0x10001140, 4) = cast((register, 0x40b0, 4)) | (unique, 0x10001140, 4) | (register, 0x40b0, 4) | inferred |
| 230 | 0x4bd624 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x4bd624 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 232 | 0x4bd624 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 233 | 0x4bd624 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 234 | 0x4bd624 | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x4bd624 | (unique, 0x1000077b, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x1000077b, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 236 | 0x4bd624 | (unique, 0x10000a94, 8) = ptrsub((unique, 0x1000077b, 8), (const, 0x0, 8)) | (unique, 0x10000a94, 8) | (unique, 0x1000077b, 8), (const, 0x0, 8) | inferred |
| 237 | 0x4bd624 | (unique, 0x10000d24, 8) = ptrsub((unique, 0x10000a94, 8), (const, 0x0, 8)) | (unique, 0x10000d24, 8) | (unique, 0x10000a94, 8), (const, 0x0, 8) | inferred |
| 238 | 0x4bd624 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d24, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d24, 8), (const, 0x18, 8) | inferred |
| 239 | 0x4bd628 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x4bd628 | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x4bd628 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000310, 8), (const, 0x568, 8) | inferred |
| 242 | 0x4bd630 | (register, 0x5040, 4) = copy((const, 0x42000000, 4)) | (register, 0x5040, 4) | (const, 0x42000000, 4) | inferred |
| 243 | 0x4bd634 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 244 | 0x4bd634 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 245 | 0x4bd634 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 246 | 0x4bd634 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 247 | 0x4bd638 | (unique, 0x7e500, 8) = int_and((unique, 0x10001144, 8), (const, 0x8000000000, 8)) | (unique, 0x7e500, 8) | (unique, 0x10001144, 8), (const, 0x8000000000, 8) | inferred |
| 248 | 0x4bd638 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 249 | 0x4bd638 | (unique, 0x10001144, 8) = cast((register, 0x4048, 8)) | (unique, 0x10001144, 8) | (register, 0x4048, 8) | inferred |
| 250 | 0x4bd640 | if ((register, 0x108, 1)) goto (ram, 0x4bd644, 1) |  | (ram, 0x4bd644, 1), (register, 0x108, 1) | inferred |
| 251 | 0x4bd640 | (register, 0x5180, 4) = copy((const, 0x40e00000, 4)) | (register, 0x5180, 4) | (const, 0x40e00000, 4) | inferred |
| 252 | 0x4bd644 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 253 | 0x4bd644 | (register, 0x5180, 4) = phi((register, 0x5040, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5040, 4), (register, 0x5180, 4) | inferred |
| 254 | 0x4bd644 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x290, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x290, 4) | inferred |
| 255 | 0x4bd644 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x290, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x290, 4) | inferred |
| 256 | 0x4bd644 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x290, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x290, 4) | inferred |
| 257 | 0x4bd644 | (unique, 0x10001014, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10001014, 4) | (ram, 0xcdc558, 4) | inferred |
| 258 | 0x4bd648 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x4bd648 | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x4bd648 | (unique, 0x10000793, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000793, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 261 | 0x4bd648 | (unique, 0x10000aa4, 8) = ptrsub((unique, 0x10000793, 8), (const, 0x0, 8)) | (unique, 0x10000aa4, 8) | (unique, 0x10000793, 8), (const, 0x0, 8) | inferred |
| 262 | 0x4bd648 | (unique, 0x10000d34, 8) = ptrsub((unique, 0x10000aa4, 8), (const, 0x0, 8)) | (unique, 0x10000d34, 8) | (unique, 0x10000aa4, 8), (const, 0x0, 8) | inferred |
| 263 | 0x4bd648 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d34, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d34, 8), (const, 0x18, 8) | inferred |
| 264 | 0x4bd64c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100007a3, 8) | exact |
| 265 | 0x4bd64c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 266 | 0x4bd64c | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x4bd64c | (unique, 0x10000350, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 268 | 0x4bd64c | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x4bd64c | (unique, 0x100007a3, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x100007a3, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 270 | 0x4bd64c | (unique, 0x100007ab, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x100007ab, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 271 | 0x4bd64c | (unique, 0x100007bb, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x100007bb, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 272 | 0x4bd64c | (unique, 0xef00, 8) = ptrsub((unique, 0x100007ab, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100007ab, 8), (const, 0x68, 8) | inferred |
| 273 | 0x4bd64c | (unique, 0x10000abc, 8) = ptrsub((unique, 0x100007bb, 8), (const, 0x68, 8)) | (unique, 0x10000abc, 8) | (unique, 0x100007bb, 8), (const, 0x68, 8) | inferred |
| 274 | 0x4bd64c | (unique, 0x10000d44, 8) = ptrsub((unique, 0x10000abc, 8), (const, 0x0, 8)) | (unique, 0x10000d44, 8) | (unique, 0x10000abc, 8), (const, 0x0, 8) | inferred |
| 275 | 0x4bd64c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000d44, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000d44, 8), (const, 0x4, 8) | inferred |
| 276 | 0x4bd654 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 277 | 0x4bd654 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 278 | 0x4bd658 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 279 | 0x4bd658 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 280 | 0x4bd658 | (unique, 0xef00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 281 | 0x4bd658 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 282 | 0x4bd668 | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 283 | 0x4bd66c | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (const, 0x3f800000, 4) | inferred |
| 284 | 0x4bd670 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 285 | 0x4bd670 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 286 | 0x4bd674 | if ((register, 0x100, 1)) goto (ram, 0x4bd69c, 1) |  | (ram, 0x4bd69c, 1), (register, 0x100, 1) | inferred |
| 287 | 0x4bd678 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 288 | 0x4bd678 | (unique, 0x10000380, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x10000380, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 289 | 0x4bd678 | (unique, 0xc000, 8) = ptradd((unique, 0x10000380, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000380, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 290 | 0x4bd67c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 291 | 0x4bd680 | if ((register, 0x100, 1)) goto (ram, 0x4bd69c, 1) |  | (ram, 0x4bd69c, 1), (register, 0x100, 1) | inferred |
| 292 | 0x4bd684 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x4bd684 | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 294 | 0x4bd684 | (unique, 0xc000, 8) = ptradd((unique, 0x10000390, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000390, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 295 | 0x4bd688 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 296 | 0x4bd68c | if ((register, 0x100, 1)) goto (ram, 0x4bd69c, 1) |  | (ram, 0x4bd69c, 1), (register, 0x100, 1) | inferred |
| 297 | 0x4bd690 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x4bd690 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 299 | 0x4bd690 | (unique, 0xc000, 8) = ptradd((unique, 0x100003a0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 300 | 0x4bd694 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 301 | 0x4bd698 | if ((register, 0x100, 1)) goto (ram, 0x4bda10, 1) |  | (ram, 0x4bda10, 1), (register, 0x100, 1) | inferred |
| 302 | 0x4bd6a4 | *((unique, 0x1000114c, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x1000114c, 8), (ram, 0xcdc558, 4) | exact |
| 303 | 0x4bd6a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x316, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x316, 4) | inferred |
| 304 | 0x4bd6a4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x316, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x316, 4) | inferred |
| 305 | 0x4bd6a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x316, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x316, 4) | inferred |
| 306 | 0x4bd6a4 | (unique, 0x100003b0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x100003b0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 307 | 0x4bd6a4 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 308 | 0x4bd6a4 | (unique, 0x100007e3, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x100007e3, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 309 | 0x4bd6a4 | (unique, 0x10000acc, 8) = ptrsub((unique, 0x100007e3, 8), (const, 0x0, 8)) | (unique, 0x10000acc, 8) | (unique, 0x100007e3, 8), (const, 0x0, 8) | inferred |
| 310 | 0x4bd6a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000acc, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000acc, 8), (const, 0x38, 8) | inferred |
| 311 | 0x4bd6a4 | (unique, 0x10001074, 4) = copy((unique, 0x10001014, 4)) | (unique, 0x10001074, 4) | (unique, 0x10001014, 4) | inferred |
| 312 | 0x4bd6a4 | (unique, 0x1000114c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000114c, 8) | (unique, 0xc000, 8) | inferred |
| 313 | 0x4bd6a8 | (unique, 0x79a00, 4) = (unique, 0x10001014, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (unique, 0x10001014, 4), (register, 0x4040, 4) | exact |
| 314 | 0x4bd6a8 | (register, 0x4040, 4) = phi((unique, 0x10001074, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x10001074, 4), (unique, 0x48f00, 4) | inferred |
| 315 | 0x4bd6a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 316 | 0x4bd6a8 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 317 | 0x4bd6a8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 318 | 0x4bd6ac | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (const, 0xfa1, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (const, 0xfa1, 4) | inferred |
| 319 | 0x4bd6b0 | (register, 0x5140, 4) = float_mult((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 320 | 0x4bd6b4 | if ((register, 0x105, 1)) goto (ram, 0x4bd768, 1) |  | (ram, 0x4bd768, 1), (register, 0x105, 1) | inferred |
| 321 | 0x4bd6b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 322 | 0x4bd6b8 | (unique, 0x100003c8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x100003c8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 323 | 0x4bd6b8 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100003c8, 8), (const, 0x0, 8) | inferred |
| 324 | 0x4bd6b8 | (unique, 0x100007f3, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x100007f3, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 325 | 0x4bd6b8 | (unique, 0x10000adc, 8) = ptrsub((unique, 0x100007f3, 8), (const, 0x0, 8)) | (unique, 0x10000adc, 8) | (unique, 0x100007f3, 8), (const, 0x0, 8) | inferred |
| 326 | 0x4bd6b8 | (unique, 0x10000d5c, 8) = ptrsub((unique, 0x10000adc, 8), (const, 0x40, 8)) | (unique, 0x10000d5c, 8) | (unique, 0x10000adc, 8), (const, 0x40, 8) | inferred |
| 327 | 0x4bd6b8 | (unique, 0x10001164, 8) = (unique, 0x1000115c, 8) + (const, 0x4, 8) | (unique, 0x10001164, 8) | (unique, 0x1000115c, 8), (const, 0x4, 8) | exact |
| 328 | 0x4bd6b8 | (unique, 0x1000115c, 8) = cast((unique, 0x10000d5c, 8)) | (unique, 0x1000115c, 8) | (unique, 0x10000d5c, 8) | inferred |
| 329 | 0x4bd6b8 | (unique, 0xc000, 8) = cast((unique, 0x10001164, 8)) | (unique, 0xc000, 8) | (unique, 0x10001164, 8) | inferred |
| 330 | 0x4bd6bc | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 331 | 0x4bd6c0 | if ((register, 0x101, 1)) goto (ram, 0x4bd6d0, 1) |  | (ram, 0x4bd6d0, 1), (register, 0x101, 1) | inferred |
| 332 | 0x4bd6c8 | (ram, 0x330aa0, 8)((unique, 0x1000116c, 8)) |  | (ram, 0x330aa0, 8), (unique, 0x1000116c, 8) | inferred |
| 333 | 0x4bd6c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33f, 4) | inferred |
| 334 | 0x4bd6c8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x33f, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x33f, 4) | inferred |
| 335 | 0x4bd6c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x33f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x33f, 4) | inferred |
| 336 | 0x4bd6c8 | (unique, 0x1000116c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000116c, 8) | (register, 0x4000, 8) | inferred |
| 337 | 0x4bd6cc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x4bd6cc | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 339 | 0x4bd6cc | (unique, 0x10000803, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 8)) | (unique, 0x10000803, 8) | (unique, 0x100003e0, 8), (const, 0x0, 8) | inferred |
| 340 | 0x4bd6cc | (unique, 0x10000aec, 8) = ptrsub((unique, 0x10000803, 8), (const, 0x0, 8)) | (unique, 0x10000aec, 8) | (unique, 0x10000803, 8), (const, 0x0, 8) | inferred |
| 341 | 0x4bd6cc | (unique, 0x10000d6c, 8) = ptrsub((unique, 0x10000aec, 8), (const, 0x0, 8)) | (unique, 0x10000d6c, 8) | (unique, 0x10000aec, 8), (const, 0x0, 8) | inferred |
| 342 | 0x4bd6cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d6c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d6c, 8), (const, 0x18, 8) | inferred |
| 343 | 0x4bd6d0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 344 | 0x4bd6d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 345 | 0x4bd6d0 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 346 | 0x4bd6d0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 347 | 0x4bd6d0 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 348 | 0x4bd6d4 | (unique, 0x100003f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 349 | 0x4bd6d4 | (unique, 0x10000813, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x10000813, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 350 | 0x4bd6d4 | (unique, 0x10000afc, 8) = ptrsub((unique, 0x10000813, 8), (const, 0x0, 8)) | (unique, 0x10000afc, 8) | (unique, 0x10000813, 8), (const, 0x0, 8) | inferred |
| 351 | 0x4bd6d4 | (unique, 0x10000d7c, 8) = ptrsub((unique, 0x10000afc, 8), (const, 0x0, 8)) | (unique, 0x10000d7c, 8) | (unique, 0x10000afc, 8), (const, 0x0, 8) | inferred |
| 352 | 0x4bd6d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000d7c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d7c, 8), (const, 0x8, 8) | inferred |
| 353 | 0x4bd6d8 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 354 | 0x4bd6e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 355 | 0x4bd6e0 | (unique, 0x3b500, 8) = phi((unique, 0x1000101c, 8), (unique, 0x10001024, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000101c, 8), (unique, 0x10001024, 8) | inferred |
| 356 | 0x4bd6e0 | (unique, 0x1000101c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000101c, 8) | (unique, 0x23700, 8) | inferred |
| 357 | 0x4bd6e0 | (unique, 0x10001024, 8) = copy((unique, 0x10001174, 8)) | (unique, 0x10001024, 8) | (unique, 0x10001174, 8) | inferred |
| 358 | 0x4bd6e0 | (unique, 0x10001174, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001174, 8) | (unique, 0x23700, 8) | inferred |
| 359 | 0x4bd6e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 360 | 0x4bd6e4 | (unique, 0x10000408, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 361 | 0x4bd6e4 | (unique, 0x10000823, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x0, 8)) | (unique, 0x10000823, 8) | (unique, 0x10000408, 8), (const, 0x0, 8) | inferred |
| 362 | 0x4bd6e4 | (unique, 0x10000b0c, 8) = ptrsub((unique, 0x10000823, 8), (const, 0x68, 8)) | (unique, 0x10000b0c, 8) | (unique, 0x10000823, 8), (const, 0x68, 8) | inferred |
| 363 | 0x4bd6e4 | (unique, 0x10000d8c, 8) = ptrsub((unique, 0x10000b0c, 8), (const, 0x0, 8)) | (unique, 0x10000d8c, 8) | (unique, 0x10000b0c, 8), (const, 0x0, 8) | inferred |
| 364 | 0x4bd6e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d8c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d8c, 8), (const, 0x8, 8) | inferred |
| 365 | 0x4bd6e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 366 | 0x4bd6e8 | (unique, 0x10000418, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 367 | 0x4bd6e8 | (unique, 0x10000833, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x0, 8)) | (unique, 0x10000833, 8) | (unique, 0x10000418, 8), (const, 0x0, 8) | inferred |
| 368 | 0x4bd6e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000833, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000833, 8), (const, 0x8, 8) | inferred |
| 369 | 0x4bd6f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 370 | 0x4bd6f0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 371 | 0x4bd6f4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 372 | 0x4bd6f4 | (register, 0x51a0, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 373 | 0x4bd6f8 | (register, 0x5000, 4) = (ram, 0x32a830, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x32a830, 8), (register, 0x5000, 4) | inferred |
| 374 | 0x4bd6f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37a, 4) | inferred |
| 375 | 0x4bd6f8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x37a, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x37a, 4) | inferred |
| 376 | 0x4bd6f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x37a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x37a, 4) | inferred |
| 377 | 0x4bd6f8 | (unique, 0x10001018, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10001018, 4) | (ram, 0xcdc580, 4) | inferred |
| 378 | 0x4bd704 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000117c, 8) | exact |
| 379 | 0x4bd704 | (unique, 0x10000430, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000430, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 380 | 0x4bd704 | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (const, 0x0, 8) | inferred |
| 381 | 0x4bd704 | (unique, 0x10000843, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 8)) | (unique, 0x10000843, 8) | (unique, 0x10000438, 8), (const, 0x0, 8) | inferred |
| 382 | 0x4bd704 | (unique, 0x10000b24, 8) = ptrsub((unique, 0x10000843, 8), (const, 0x0, 8)) | (unique, 0x10000b24, 8) | (unique, 0x10000843, 8), (const, 0x0, 8) | inferred |
| 383 | 0x4bd704 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b24, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b24, 8), (const, 0x34, 8) | inferred |
| 384 | 0x4bd704 | (unique, 0x1000117c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000117c, 8) | (unique, 0xc000, 8) | inferred |
| 385 | 0x4bd708 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 386 | 0x4bd708 | (unique, 0x10000448, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000448, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 387 | 0x4bd708 | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000448, 8), (const, 0x0, 8) | inferred |
| 388 | 0x4bd708 | (unique, 0x10000853, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x0, 8)) | (unique, 0x10000853, 8) | (unique, 0x10000450, 8), (const, 0x0, 8) | inferred |
| 389 | 0x4bd708 | (unique, 0x10000b34, 8) = ptrsub((unique, 0x10000853, 8), (const, 0x0, 8)) | (unique, 0x10000b34, 8) | (unique, 0x10000853, 8), (const, 0x0, 8) | inferred |
| 390 | 0x4bd708 | (unique, 0x10000da4, 8) = ptrsub((unique, 0x10000b34, 8), (const, 0x20, 8)) | (unique, 0x10000da4, 8) | (unique, 0x10000b34, 8), (const, 0x20, 8) | inferred |
| 391 | 0x4bd708 | (unique, 0x1000118c, 8) = (unique, 0x10001184, 8) + (const, 0x4, 8) | (unique, 0x1000118c, 8) | (unique, 0x10001184, 8), (const, 0x4, 8) | exact |
| 392 | 0x4bd708 | (unique, 0x10001184, 8) = cast((unique, 0x10000da4, 8)) | (unique, 0x10001184, 8) | (unique, 0x10000da4, 8) | inferred |
| 393 | 0x4bd708 | (unique, 0xc000, 8) = cast((unique, 0x1000118c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000118c, 8) | inferred |
| 394 | 0x4bd718 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 395 | 0x4bd71c | *((unique, 0x10001194, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001194, 8), (register, 0x5000, 4) | exact |
| 396 | 0x4bd71c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39c, 4) | inferred |
| 397 | 0x4bd71c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x39c, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x39c, 4) | inferred |
| 398 | 0x4bd71c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x39c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x39c, 4) | inferred |
| 399 | 0x4bd71c | (unique, 0x10000460, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 400 | 0x4bd71c | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000460, 8), (const, 0x0, 8) | inferred |
| 401 | 0x4bd71c | (unique, 0x10000863, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 8)) | (unique, 0x10000863, 8) | (unique, 0x10000468, 8), (const, 0x0, 8) | inferred |
| 402 | 0x4bd71c | (unique, 0x10000b44, 8) = ptrsub((unique, 0x10000863, 8), (const, 0x0, 8)) | (unique, 0x10000b44, 8) | (unique, 0x10000863, 8), (const, 0x0, 8) | inferred |
| 403 | 0x4bd71c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b44, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b44, 8), (const, 0x34, 8) | inferred |
| 404 | 0x4bd71c | (unique, 0x10001194, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001194, 8) | (unique, 0xc000, 8) | inferred |
| 405 | 0x4bd720 | (register, 0x5020, 4) = float_div((const, 0x42c80000, 4), (unique, 0x10001018, 4)) | (register, 0x5020, 4) | (const, 0x42c80000, 4), (unique, 0x10001018, 4) | inferred |
| 406 | 0x4bd724 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 407 | 0x4bd724 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 408 | 0x4bd734 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x51a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x51a0, 4) | inferred |
| 409 | 0x4bd738 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x41f00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x41f00000, 4) | inferred |
| 410 | 0x4bd73c | (unique, 0x1000119c, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (const, 0x3ecccccd, 4)) | (unique, 0x1000119c, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3ecccccd, 4) | inferred |
| 411 | 0x4bd73c | (register, 0x5040, 4) = cast((unique, 0x1000119c, 4)) | (register, 0x5040, 4) | (unique, 0x1000119c, 4) | inferred |
| 412 | 0x4bd748 | (register, 0x100, 1) = float_lessequal((register, 0x5180, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (register, 0x5180, 4), (register, 0x5140, 4) | inferred |
| 413 | 0x4bd74c | (unique, 0x100011a0, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x3e800000, 4)) | (unique, 0x100011a0, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3e800000, 4) | inferred |
| 414 | 0x4bd74c | (register, 0x5040, 4) = cast((unique, 0x100011a0, 4)) | (register, 0x5040, 4) | (unique, 0x100011a0, 4) | inferred |
| 415 | 0x4bd750 | if ((register, 0x100, 1)) goto (ram, 0x4bd754, 1) |  | (ram, 0x4bd754, 1), (register, 0x100, 1) | inferred |
| 416 | 0x4bd750 | (unique, 0x1000103c, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000103c, 4) | (register, 0x5040, 4) | inferred |
| 417 | 0x4bd750 | (unique, 0x10001040, 4) = copy((register, 0x5040, 4)) | (unique, 0x10001040, 4) | (register, 0x5040, 4) | inferred |
| 418 | 0x4bd754 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 419 | 0x4bd754 | (register, 0x5000, 4) = phi((unique, 0x1000103c, 4), (unique, 0x10001040, 4)) | (register, 0x5000, 4) | (unique, 0x1000103c, 4), (unique, 0x10001040, 4) | inferred |
| 420 | 0x4bd75c | (unique, 0x100001c6, 1) = copy((const, 0x0, 1)) | (unique, 0x100001c6, 1) | (const, 0x0, 1) | inferred |
| 421 | 0x4bd760 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 422 | 0x4bd764 | branch((ram, 0x4bd780, 1)) |  | (ram, 0x4bd780, 1) | inferred |
| 423 | 0x4bd764 | (unique, 0x10001078, 4) = copy((register, 0x5160, 4)) | (unique, 0x10001078, 4) | (register, 0x5160, 4) | inferred |
| 424 | 0x4bd76c | (register, 0x5000, 4) = copy((const, 0x3ecccccd, 4)) | (register, 0x5000, 4) | (const, 0x3ecccccd, 4) | inferred |
| 425 | 0x4bd770 | (register, 0x100, 1) = float_lessequal((register, 0x5180, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (register, 0x5180, 4), (register, 0x5140, 4) | inferred |
| 426 | 0x4bd778 | (unique, 0x100001c5, 1) = copy((const, 0x1, 1)) | (unique, 0x100001c5, 1) | (const, 0x1, 1) | inferred |
| 427 | 0x4bd77c | if ((register, 0x100, 1)) goto (ram, 0x4bd780, 1) |  | (ram, 0x4bd780, 1), (register, 0x100, 1) | inferred |
| 428 | 0x4bd77c | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 429 | 0x4bd77c | (unique, 0x1000107c, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000107c, 4) | (register, 0x5160, 4) | inferred |
| 430 | 0x4bd77c | (unique, 0x10001080, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001080, 4) | (register, 0x5000, 4) | inferred |
| 431 | 0x4bd780 | *((unique, 0xc000, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | exact |
| 432 | 0x4bd780 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 433 | 0x4bd780 | (register, 0x5160, 4) = phi((unique, 0x10001078, 4), (unique, 0x1000107c, 4), (unique, 0x10001080, 4)) | (register, 0x5160, 4) | (unique, 0x10001078, 4), (unique, 0x1000107c, 4), (unique, 0x100010... | inferred |
| 434 | 0x4bd780 | (unique, 0x100001c3, 1) = phi((unique, 0x100001c6, 1), (unique, 0x100001c5, 1), (unique, 0x100001c5, 1)) | (unique, 0x100001c3, 1) | (unique, 0x100001c6, 1), (unique, 0x100001c5, 1), (unique, 0x100001... | inferred |
| 435 | 0x4bd780 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3fa, 4) | inferred |
| 436 | 0x4bd780 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 437 | 0x4bd780 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x3fa, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x3fa, 4) | inferred |
| 438 | 0x4bd780 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 439 | 0x4bd780 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3fa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3fa, 4) | inferred |
| 440 | 0x4bd780 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 441 | 0x4bd780 | (unique, 0x10000478, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000478, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 442 | 0x4bd780 | (unique, 0x10000480, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000478, 8), (const, 0x0, 8) | inferred |
| 443 | 0x4bd780 | (unique, 0x10000873, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x0, 8)) | (unique, 0x10000873, 8) | (unique, 0x10000480, 8), (const, 0x0, 8) | inferred |
| 444 | 0x4bd780 | (unique, 0x10000b54, 8) = ptrsub((unique, 0x10000873, 8), (const, 0x0, 8)) | (unique, 0x10000b54, 8) | (unique, 0x10000873, 8), (const, 0x0, 8) | inferred |
| 445 | 0x4bd780 | (unique, 0x10000dbc, 8) = ptrsub((unique, 0x10000b54, 8), (const, 0x0, 8)) | (unique, 0x10000dbc, 8) | (unique, 0x10000b54, 8), (const, 0x0, 8) | inferred |
| 446 | 0x4bd780 | (unique, 0x10000f0c, 8) = ptrsub((unique, 0x10000dbc, 8), (const, 0x0, 8)) | (unique, 0x10000f0c, 8) | (unique, 0x10000dbc, 8), (const, 0x0, 8) | inferred |
| 447 | 0x4bd780 | (unique, 0x100011ac, 8) = (unique, 0x100011a4, 8) + (const, 0x4, 8) | (unique, 0x100011ac, 8) | (unique, 0x100011a4, 8), (const, 0x4, 8) | exact |
| 448 | 0x4bd780 | (unique, 0x100011a4, 8) = cast((unique, 0x10000f0c, 8)) | (unique, 0x100011a4, 8) | (unique, 0x10000f0c, 8) | inferred |
| 449 | 0x4bd780 | (unique, 0xc000, 8) = cast((unique, 0x100011ac, 8)) | (unique, 0xc000, 8) | (unique, 0x100011ac, 8) | inferred |
| 450 | 0x4bd784 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100011b4, 8) | exact |
| 451 | 0x4bd784 | (unique, 0x10000490, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 452 | 0x4bd784 | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (const, 0x0, 8) | inferred |
| 453 | 0x4bd784 | (unique, 0x10000883, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x0, 8)) | (unique, 0x10000883, 8) | (unique, 0x10000498, 8), (const, 0x0, 8) | inferred |
| 454 | 0x4bd784 | (unique, 0x10000b64, 8) = ptrsub((unique, 0x10000883, 8), (const, 0x0, 8)) | (unique, 0x10000b64, 8) | (unique, 0x10000883, 8), (const, 0x0, 8) | inferred |
| 455 | 0x4bd784 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b64, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b64, 8), (const, 0x30, 8) | inferred |
| 456 | 0x4bd784 | (unique, 0x100011b4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100011b4, 8) | (unique, 0xc000, 8) | inferred |
| 457 | 0x4bd790 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 458 | 0x4bd794 | (unique, 0x100006b6, 1) = float_less((unique, 0x100006b2, 4), (const, 0xc0490fdb, 4)) | (unique, 0x100006b6, 1) | (unique, 0x100006b2, 4), (const, 0xc0490fdb, 4) | inferred |
| 459 | 0x4bd798 | if ((unique, 0x100006b6, 1)) goto (ram, 0x4bd7b0, 1) |  | (ram, 0x4bd7b0, 1), (unique, 0x100006b6, 1) | inferred |
| 460 | 0x4bd798 | (unique, 0x100006b2, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x100006b2, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 461 | 0x4bd7a4 | (register, 0x5000, 4) = float_add((unique, 0x100006b2, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x100006b2, 4), (const, 0x40c90fdb, 4) | inferred |
| 462 | 0x4bd7bc | (unique, 0x100006b7, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x100006c6, 4)) | (unique, 0x100006b7, 1) | (const, 0x40490fdb, 4), (unique, 0x100006c6, 4) | inferred |
| 463 | 0x4bd7bc | if ((unique, 0x100006b7, 1)) goto (ram, 0x4bd7d4, 1) |  | (ram, 0x4bd7d4, 1), (unique, 0x100006b7, 1) | inferred |
| 464 | 0x4bd7bc | (unique, 0x100006c6, 4) = phi((register, 0x5000, 4), (unique, 0x100006b2, 4)) | (unique, 0x100006c6, 4) | (register, 0x5000, 4), (unique, 0x100006b2, 4) | inferred |
| 465 | 0x4bd7c8 | (register, 0x5000, 4) = float_add((unique, 0x100006c6, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x100006c6, 4), (const, 0xc0c90fdb, 4) | inferred |
| 466 | 0x4bd7d4 | if ((unique, 0x100001c3, 1)) goto (ram, 0x4bd804, 1) |  | (ram, 0x4bd804, 1), (unique, 0x100001c3, 1) | inferred |
| 467 | 0x4bd7d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 468 | 0x4bd7d8 | (unique, 0x100004a8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x100004a8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 469 | 0x4bd7d8 | (unique, 0x100004b0, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100004a8, 8), (const, 0x0, 8) | inferred |
| 470 | 0x4bd7d8 | (unique, 0x10000893, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x0, 8)) | (unique, 0x10000893, 8) | (unique, 0x100004b0, 8), (const, 0x0, 8) | inferred |
| 471 | 0x4bd7d8 | (unique, 0x10000b74, 8) = ptrsub((unique, 0x10000893, 8), (const, 0x0, 8)) | (unique, 0x10000b74, 8) | (unique, 0x10000893, 8), (const, 0x0, 8) | inferred |
| 472 | 0x4bd7d8 | (unique, 0x10000dd4, 8) = ptrsub((unique, 0x10000b74, 8), (const, 0x0, 8)) | (unique, 0x10000dd4, 8) | (unique, 0x10000b74, 8), (const, 0x0, 8) | inferred |
| 473 | 0x4bd7d8 | (unique, 0x10000f1c, 8) = ptrsub((unique, 0x10000dd4, 8), (const, 0x18, 8)) | (unique, 0x10000f1c, 8) | (unique, 0x10000dd4, 8), (const, 0x18, 8) | inferred |
| 474 | 0x4bd7d8 | (unique, 0x100011f9, 8) = (unique, 0x100011f1, 8) + (const, 0x4, 8) | (unique, 0x100011f9, 8) | (unique, 0x100011f1, 8), (const, 0x4, 8) | exact |
| 475 | 0x4bd7d8 | (unique, 0x100011f1, 8) = cast((unique, 0x10000f1c, 8)) | (unique, 0x100011f1, 8) | (unique, 0x10000f1c, 8) | inferred |
| 476 | 0x4bd7d8 | (unique, 0xc000, 8) = cast((unique, 0x100011f9, 8)) | (unique, 0xc000, 8) | (unique, 0x100011f9, 8) | inferred |
| 477 | 0x4bd7e4 | *((unique, 0x10000b84, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b84, 8), (const, 0x0, 4) | exact |
| 478 | 0x4bd7e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47b, 4) | inferred |
| 479 | 0x4bd7e4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x47b, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x47b, 4) | inferred |
| 480 | 0x4bd7e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x47b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x47b, 4) | inferred |
| 481 | 0x4bd7e4 | (unique, 0x100004c0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x100004c0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 482 | 0x4bd7e4 | (unique, 0x100004c8, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100004c0, 8), (const, 0x0, 8) | inferred |
| 483 | 0x4bd7e4 | (unique, 0x100004d8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 484 | 0x4bd7e4 | (unique, 0x100008a3, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x0, 8)) | (unique, 0x100008a3, 8) | (unique, 0x100004d8, 8), (const, 0x0, 8) | inferred |
| 485 | 0x4bd7e4 | (unique, 0x100008ab, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x0, 8)) | (unique, 0x100008ab, 8) | (unique, 0x100004c8, 8), (const, 0x0, 8) | inferred |
| 486 | 0x4bd7e4 | (unique, 0x10000b84, 8) = ptrsub((unique, 0x100008a3, 8), (const, 0x0, 8)) | (unique, 0x10000b84, 8) | (unique, 0x100008a3, 8), (const, 0x0, 8) | inferred |
| 487 | 0x4bd7e4 | (unique, 0x10000b8c, 8) = ptrsub((unique, 0x100008ab, 8), (const, 0x0, 8)) | (unique, 0x10000b8c, 8) | (unique, 0x100008ab, 8), (const, 0x0, 8) | inferred |
| 488 | 0x4bd7e4 | (unique, 0x10000de4, 8) = ptrsub((unique, 0x10000b8c, 8), (const, 0x0, 8)) | (unique, 0x10000de4, 8) | (unique, 0x10000b8c, 8), (const, 0x0, 8) | inferred |
| 489 | 0x4bd7e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000de4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000de4, 8), (const, 0x8, 8) | inferred |
| 490 | 0x4bd7e8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 491 | 0x4bd7ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xc1200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc1200000, 4) | inferred |
| 492 | 0x4bd7f0 | (unique, 0x10001201, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10001201, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 493 | 0x4bd7f0 | (register, 0x5000, 4) = cast((unique, 0x10001201, 4)) | (register, 0x5000, 4) | (unique, 0x10001201, 4) | inferred |
| 494 | 0x4bd7f4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbf800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 495 | 0x4bd7f4 | if ((unique, 0x177b00, 1)) goto (ram, 0x4bd7f8, 1) |  | (ram, 0x4bd7f8, 1), (unique, 0x177b00, 1) | inferred |
| 496 | 0x4bd7f4 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 497 | 0x4bd7f8 | *((unique, 0x10001205, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001205, 8), (register, 0x5000, 4) | exact |
| 498 | 0x4bd7f8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 499 | 0x4bd7f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x494, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x494, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 97 | **Edges:** 149

```mermaid
flowchart TD
    BB0["Block 0\n0x4ba830\n0x4bd468"]
    BB1["Block 1\n0x4bd46c\n0x4bd484"]
    BB2["Block 2\n0x4bd4a4\n0x4bd4a8"]
    BB3["Block 3\n0x4bd488\n0x4bd48c"]
    BB4["Block 4\n0x4bd4ac\n0x4bd4ac"]
    BB5["Block 5\n0x4bd4b0\n0x4bd4b0"]
    BB6["Block 6\n0x4bd490\n0x4bd498"]
    BB7["Block 7\n0x4bd49c\n0x4bd4a0"]
    BB8["Block 8\n0x4bd4b4\n0x4bd4d4"]
    BB9["Block 9\n0x4bd4d4\n0x4bd4d4"]
    BB10["Block 10\n0x4bd4e0\n0x4bd4e8"]
    BB11["Block 11\n0x4bd4f8\n0x4bd4f8"]
    BB12["Block 12\n0x4bd504\n0x4bd50c"]
    BB13["Block 13\n0x4bd510\n0x4bd53c"]
    BB14["Block 14\n0x4bd53c\n0x4bd53c"]
    BB15["Block 15\n0x4bd544\n0x4bd560"]
    BB16["Block 16\n0x4bd564\n0x4bd568"]
    BB17["Block 17\n0x4bd56c\n0x4bd570"]
    BB18["Block 18\n0x4bd574\n0x4bd578"]
    BB19["Block 19\n0x4bd57c\n0x4bd58c"]
    BB20["Block 20\n0x4bd5a0\n0x4bd5bc"]
    BB21["Block 21\n0x4bd5bc\n0x4bd5bc"]
    BB22["Block 22\n0x4bd5c0\n0x4bd5c4"]
    BB23["Block 23\n0x4bd590\n0x4bd598"]
    BB24["Block 24\n0x4bd5c8\n0x4bd5c8"]
    BB25["Block 25\n0x4bd5cc\n0x4bd5e8"]
    BB26["Block 26\n0x4bd5ec\n0x4bd5f0"]
    BB27["Block 27\n0x4bd5f4\n0x4bd5f8"]
    BB28["Block 28\n0x4bd5fc\n0x4bd600"]
    BB29["Block 29\n0x4bd604\n0x4bd614"]
    BB30["Block 30\n0x4bd9e4\n0x4bda00"]
    BB31["Block 31\n0x4bda00\n0x4bda00"]
    BB32["Block 32\n0x4bda04\n0x4bda0c"]
    BB33["Block 33\n0x4bd618\n0x4bd620"]
    BB34["Block 34\n0x4bd624\n0x4bd640"]
    BB35["Block 35\n0x4bd640\n0x4bd640"]
    BB36["Block 36\n0x4bd644\n0x4bd674"]
    BB37["Block 37\n0x4bd678\n0x4bd680"]
    BB38["Block 38\n0x4bd684\n0x4bd68c"]
    BB39["Block 39\n0x4bd690\n0x4bd698"]
    BB40["Block 40\n0x4bd69c\n0x4bd6a4"]
    BB41["Block 41\n0x4bda10\n0x4bda18"]
    BB42["Block 42\n0x4bd6a8\n0x4bd6b4"]
    BB43["Block 43\n0x4bd768\n0x4bd77c"]
    BB44["Block 44\n0x4bd77c\n0x4bd77c"]
    BB45["Block 45\n0x4bd6b8\n0x4bd6c0"]
    BB46["Block 46\n0x4bd6c4\n0x4bd6cc"]
    BB47["Block 47\n0x4bd6d0\n0x4bd6e0"]
    BB48["Block 48\n0x4bd6e0\n0x4bd6e0"]
    BB49["Block 49\n0x4bd6e0\n0x4bd750"]
    BB50["Block 50\n0x4bd750\n0x4bd750"]
    BB51["Block 51\n0x4bd754\n0x4bd764"]
    BB52["Block 52\n0x4bd780\n0x4bd798"]
    BB53["Block 53\n0x4bd798\n0x4bd798"]
    BB54["Block 54\n0x4bd7a4\n0x4bd7ac"]
    BB55["Block 55\n0x4bd7bc\n0x4bd7bc"]
    BB56["Block 56\n0x4bd7c8\n0x4bd7d0"]
    BB57["Block 57\n0x4bd7d4\n0x4bd7d4"]
    BB58["Block 58\n0x4bd804\n0x4bd824"]
    BB59["Block 59\n0x4bd824\n0x4bd824"]
    BB60["Block 60\n0x4bd828\n0x4bd828"]
    BB61["Block 61\n0x4bd82c\n0x4bd840"]
    BB62["Block 62\n0x4bd840\n0x4bd840"]
    BB63["Block 63\n0x4bd844\n0x4bd870"]
    BB64["Block 64\n0x4bd870\n0x4bd870"]
    BB65["Block 65\n0x4bd874\n0x4bd874"]
    BB66["Block 66\n0x4bd874\n0x4bd874"]
    BB67["Block 67\n0x4bd878\n0x4bd880"]
    BB68["Block 68\n0x4bd884\n0x4bd89c"]
    BB69["Block 69\n0x4bd89c\n0x4bd89c"]
    BB70["Block 70\n0x4bd8a0\n0x4bd8a0"]
    BB71["Block 71\n0x4bd8a4\n0x4bd8a4"]
    BB72["Block 72\n0x4bd8a8\n0x4bd8c8"]
    BB73["Block 73\n0x4bd8c8\n0x4bd8c8"]
    BB74["Block 74\n0x4bd8cc\n0x4bd8cc"]
    BB75["Block 75\n0x4bd8d0\n0x4bd8e8"]
    BB76["Block 76\n0x4bd8e8\n0x4bd8e8"]
    BB77["Block 77\n0x4bd8ec\n0x4bd8fc"]
    BB78["Block 78\n0x4bd8fc\n0x4bd8fc"]
    BB79["Block 79\n0x4bd908\n0x4bd910"]
    BB80["Block 80\n0x4bd918\n0x4bd918"]
    BB81["Block 81\n0x4bd924\n0x4bd92c"]
    BB82["Block 82\n0x4bd930\n0x4bd948"]
    BB83["Block 83\n0x4bd948\n0x4bd948"]
    BB84["Block 84\n0x4bd94c\n0x4bd958"]
    BB85["Block 85\n0x4bd958\n0x4bd958"]
    BB86["Block 86\n0x4bd95c\n0x4bd96c"]
    BB87["Block 87\n0x4bd970\n0x4bd980"]
    BB88["Block 88\n0x4bd7d8\n0x4bd7f4"]
    BB89["Block 89\n0x4bd7f4\n0x4bd7f4"]
    BB90["Block 90\n0x4bd7f8\n0x4bd800"]
    BB91["Block 91\n0x4bd988\n0x4bd990"]
    BB92["Block 92\n0x4bd990\n0x4bd990"]
    BB93["Block 93\n0x4bd994\n0x4bd9a8"]
    BB94["Block 94\n0x4bd9ac\n0x4bd9bc"]
    BB95["Block 95\n0x4bd9c0\n0x4bd9c0"]
    BB96["Block 96\n0x4bd9c4\n0x4bd9e0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB34
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB8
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
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB15
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB25
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB40
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB40
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB52
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB52
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB53
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB55
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB88
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB63
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB66
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB75
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB78
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB80
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB91
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB91
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB96
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ba830 | 0x4bd468 | 0 | 2 |
| 1 | 0x4bd46c | 0x4bd484 | 1 | 2 |
| 2 | 0x4bd4a4 | 0x4bd4a8 | 1 | 1 |
| 3 | 0x4bd488 | 0x4bd48c | 1 | 2 |
| 4 | 0x4bd4ac | 0x4bd4ac | 1 | 1 |
| 5 | 0x4bd4b0 | 0x4bd4b0 | 2 | 1 |
| 6 | 0x4bd490 | 0x4bd498 | 1 | 2 |
| 7 | 0x4bd49c | 0x4bd4a0 | 1 | 1 |
| 8 | 0x4bd4b4 | 0x4bd4d4 | 3 | 1 |
| 9 | 0x4bd4d4 | 0x4bd4d4 | 2 | 2 |
| 10 | 0x4bd4e0 | 0x4bd4e8 | 1 | 1 |
| 11 | 0x4bd4f8 | 0x4bd4f8 | 2 | 2 |
| 12 | 0x4bd504 | 0x4bd50c | 1 | 1 |
| 13 | 0x4bd510 | 0x4bd53c | 1 | 2 |
| 14 | 0x4bd53c | 0x4bd53c | 1 | 1 |
| 15 | 0x4bd544 | 0x4bd560 | 3 | 2 |
| 16 | 0x4bd564 | 0x4bd568 | 1 | 2 |
| 17 | 0x4bd56c | 0x4bd570 | 2 | 2 |
| 18 | 0x4bd574 | 0x4bd578 | 1 | 2 |
| 19 | 0x4bd57c | 0x4bd58c | 2 | 2 |
| 20 | 0x4bd5a0 | 0x4bd5bc | 1 | 2 |
| 21 | 0x4bd5bc | 0x4bd5bc | 1 | 1 |
| 22 | 0x4bd5c0 | 0x4bd5c4 | 2 | 1 |
| 23 | 0x4bd590 | 0x4bd598 | 3 | 2 |
| 24 | 0x4bd5c8 | 0x4bd5c8 | 2 | 1 |
| 25 | 0x4bd5cc | 0x4bd5e8 | 2 | 2 |
| 26 | 0x4bd5ec | 0x4bd5f0 | 1 | 2 |
| 27 | 0x4bd5f4 | 0x4bd5f8 | 2 | 2 |
| 28 | 0x4bd5fc | 0x4bd600 | 1 | 2 |
| 29 | 0x4bd604 | 0x4bd614 | 2 | 2 |
| 30 | 0x4bd9e4 | 0x4bda00 | 1 | 2 |
| 31 | 0x4bda00 | 0x4bda00 | 1 | 1 |
| 32 | 0x4bda04 | 0x4bda0c | 2 | 1 |
| 33 | 0x4bd618 | 0x4bd620 | 3 | 2 |
| 34 | 0x4bd624 | 0x4bd640 | 3 | 2 |
| 35 | 0x4bd640 | 0x4bd640 | 1 | 1 |
| 36 | 0x4bd644 | 0x4bd674 | 2 | 2 |
| 37 | 0x4bd678 | 0x4bd680 | 1 | 2 |
| 38 | 0x4bd684 | 0x4bd68c | 1 | 2 |
| 39 | 0x4bd690 | 0x4bd698 | 1 | 2 |
| 40 | 0x4bd69c | 0x4bd6a4 | 4 | 1 |
| 41 | 0x4bda10 | 0x4bda18 | 1 | 1 |
| 42 | 0x4bd6a8 | 0x4bd6b4 | 2 | 2 |
| 43 | 0x4bd768 | 0x4bd77c | 1 | 2 |
| 44 | 0x4bd77c | 0x4bd77c | 1 | 1 |
| 45 | 0x4bd6b8 | 0x4bd6c0 | 1 | 2 |
| 46 | 0x4bd6c4 | 0x4bd6cc | 1 | 1 |
| 47 | 0x4bd6d0 | 0x4bd6e0 | 2 | 2 |
| 48 | 0x4bd6e0 | 0x4bd6e0 | 1 | 1 |
| 49 | 0x4bd6e0 | 0x4bd750 | 2 | 2 |
| 50 | 0x4bd750 | 0x4bd750 | 1 | 1 |
| 51 | 0x4bd754 | 0x4bd764 | 2 | 1 |
| 52 | 0x4bd780 | 0x4bd798 | 3 | 1 |
| 53 | 0x4bd798 | 0x4bd798 | 2 | 2 |
| 54 | 0x4bd7a4 | 0x4bd7ac | 1 | 1 |
| 55 | 0x4bd7bc | 0x4bd7bc | 2 | 2 |
| 56 | 0x4bd7c8 | 0x4bd7d0 | 1 | 1 |
| 57 | 0x4bd7d4 | 0x4bd7d4 | 1 | 2 |
| 58 | 0x4bd804 | 0x4bd824 | 1 | 2 |
| 59 | 0x4bd824 | 0x4bd824 | 1 | 1 |
| 60 | 0x4bd828 | 0x4bd828 | 2 | 2 |
| 61 | 0x4bd82c | 0x4bd840 | 1 | 2 |
| 62 | 0x4bd840 | 0x4bd840 | 1 | 1 |
| 63 | 0x4bd844 | 0x4bd870 | 3 | 2 |
| 64 | 0x4bd870 | 0x4bd870 | 1 | 1 |
| 65 | 0x4bd874 | 0x4bd874 | 2 | 2 |
| 66 | 0x4bd874 | 0x4bd874 | 1 | 1 |
| 67 | 0x4bd878 | 0x4bd880 | 2 | 2 |
| 68 | 0x4bd884 | 0x4bd89c | 1 | 2 |
| 69 | 0x4bd89c | 0x4bd89c | 1 | 1 |
| 70 | 0x4bd8a0 | 0x4bd8a0 | 2 | 1 |
| 71 | 0x4bd8a4 | 0x4bd8a4 | 2 | 2 |
| 72 | 0x4bd8a8 | 0x4bd8c8 | 1 | 2 |
| 73 | 0x4bd8c8 | 0x4bd8c8 | 1 | 1 |
| 74 | 0x4bd8cc | 0x4bd8cc | 2 | 1 |
| 75 | 0x4bd8d0 | 0x4bd8e8 | 2 | 2 |
| 76 | 0x4bd8e8 | 0x4bd8e8 | 1 | 1 |
| 77 | 0x4bd8ec | 0x4bd8fc | 2 | 1 |
| 78 | 0x4bd8fc | 0x4bd8fc | 2 | 2 |
| 79 | 0x4bd908 | 0x4bd910 | 1 | 1 |
| 80 | 0x4bd918 | 0x4bd918 | 2 | 2 |
| 81 | 0x4bd924 | 0x4bd92c | 1 | 1 |
| 82 | 0x4bd930 | 0x4bd948 | 1 | 2 |
| 83 | 0x4bd948 | 0x4bd948 | 1 | 1 |
| 84 | 0x4bd94c | 0x4bd958 | 2 | 2 |
| 85 | 0x4bd958 | 0x4bd958 | 1 | 1 |
| 86 | 0x4bd95c | 0x4bd96c | 2 | 2 |
| 87 | 0x4bd970 | 0x4bd980 | 1 | 1 |
| 88 | 0x4bd7d8 | 0x4bd7f4 | 1 | 2 |
| 89 | 0x4bd7f4 | 0x4bd7f4 | 1 | 1 |
| 90 | 0x4bd7f8 | 0x4bd800 | 2 | 1 |
| 91 | 0x4bd988 | 0x4bd990 | 3 | 2 |
| 92 | 0x4bd990 | 0x4bd990 | 1 | 1 |
| 93 | 0x4bd994 | 0x4bd9a8 | 2 | 2 |
| 94 | 0x4bd9ac | 0x4bd9bc | 1 | 2 |
| 95 | 0x4bd9c0 | 0x4bd9c0 | 1 | 1 |
| 96 | 0x4bd9c4 | 0x4bd9e0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ba830\n0x4ba833"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ba830 | 0x4ba833 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 3 | 6 |
| 6 | 7 |
| 1 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 15 | 23 |
| 15 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 25 | 33 |
| 0 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 36 | 40 |
| 39 | 41 |
| 36 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 45 | 46 |
| 45 | 47 |
| 49 | 50 |
| 49 | 51 |
| 52 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 61 | 62 |
| 60 | 63 |
| 63 | 64 |
| 67 | 68 |
| 68 | 69 |
| 68 | 70 |
| 67 | 71 |
| 71 | 72 |
| 72 | 73 |
| 72 | 74 |
| 71 | 75 |
| 75 | 76 |
| 75 | 77 |
| 77 | 78 |
| 78 | 79 |
| 78 | 80 |
| 80 | 81 |
| 80 | 82 |
| 82 | 83 |
| 82 | 84 |
| 84 | 85 |
| 84 | 86 |
| 86 | 87 |
| 57 | 88 |
| 88 | 89 |
| 88 | 90 |
| 91 | 92 |
| 91 | 93 |
| 93 | 94 |
| 94 | 95 |
| 93 | 96 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100010bc, 8) |
| call_arg | callee: (ram, 0x4bd2f0, 8) |
| global_write | addr: (unique, 0x100010e8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x4bd2f0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0x1000114c, 8) |
| call_arg | callee: (ram, 0x330aa0, 8) |
| call_arg | callee: (ram, 0x32a830, 8) |
| global_write | addr: (unique, 0x10001194, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000b84, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10001205, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x100011c5, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000be4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    GetAIPlaneToFlyInDirection["GetAIPlaneToFlyInDirection"]
    GetATanOfXY_callee["GetATanOfXY"]
    GetAIPlaneToFlyInDirection -->|"call"| GetATanOfXY_callee
    FindFlightHeight_callee["FindFlightHeight"]
    GetAIPlaneToFlyInDirection -->|"call"| FindFlightHeight_callee
    FindFlightHeight_callee["FindFlightHeight"]
    GetAIPlaneToFlyInDirection -->|"call"| FindFlightHeight_callee
    GetATanOfXY_callee["GetATanOfXY"]
    GetAIPlaneToFlyInDirection -->|"call"| GetATanOfXY_callee
    SetGearUp_callee["SetGearUp"]
    GetAIPlaneToFlyInDirection -->|"call"| SetGearUp_callee
    asinf_callee["asinf"]
    GetAIPlaneToFlyInDirection -->|"call"| asinf_callee
    None_callee[""]
    GetAIPlaneToFlyInDirection -->|"call"| None_callee
    None_callee[""]
    GetAIPlaneToFlyInDirection -->|"call"| None_callee
    None_callee[""]
    GetAIPlaneToFlyInDirection -->|"call"| None_callee
    None_callee[""]
    GetAIPlaneToFlyInDirection -->|"call"| None_callee
    None_callee[""]
    GetAIPlaneToFlyInDirection -->|"call"| None_callee
    atan2f_callee["atan2f"]
    GetAIPlaneToFlyInDirection -->|"call"| atan2f_callee
    None_callee[""]
    GetAIPlaneToFlyInDirection -->|"call"| None_callee
    None_callee[""]
    GetAIPlaneToFlyInDirection -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bd474` | No | Yes | GetATanOfXY |
| `FindFlightHeight` | `—` | `0x4bd2f0` | `0x4bd584` | No | No |  |
| `FindFlightHeight` | `—` | `0x4bd2f0` | `0x4bd60c` | No | No |  |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bd644` | No | Yes | GetATanOfXY |
| `SetGearUp` | `CPlane` | `0x330aa0` | `0x4bd6c8` | No | Yes | SetGearUp |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x4bd6f8` | No | Yes | asinf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bd73c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bd74c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bd7f0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bd820` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bd83c` | No | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x4bd8cc` | No | Yes | atan2f |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bd978` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bd988` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8714b0` | — | — | INDIRECTION | No | Yes |
| `0x8b3120` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4bd3f8` | CCarCtrl::FlyAIPlaneInCertainDirection | CCarCtrl::GetAIPlaneToFlyInDirection | CCarCtrl | UNCONDITIONAL_JUMP | No | Yes |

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

