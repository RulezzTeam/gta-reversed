# Function: `DoSoftGroundResistance`

> **Qualified Name:** `CAutomobile::DoSoftGroundResistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x779404` |
| **Signature** | `void DoSoftGroundResistance(CAutomobile * this, uint32 * nProcContFlags)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 191 |
| **Body Range** | `0x779404` .. `0x7796ff` |

## Function Metadata

**Comment:**

Automobile.cpp:11282
DWARF DIE: 10d8f28
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoSoftGroundResistance(CAutomobile * this, uint32 * nProcContFlags)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x779404
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void DoSoftGroundResistance(CAutomobile * this, uint32 * nProcContFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAdhesionGroup @ 0x319500 | SurfaceInfos_c
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * TYPE: float | float
 * TYPE: uint32 * | uint32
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
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:11282
   DWARF DIE: 10d8f28
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoSoftGroundResistance(CAutomobile * this, uint32 *
   nProcContFlags) */

void __thiscall CAutomobile::DoSoftGroundResistance(CAutomobile *this,uint32 *nProcContFlags)

{
  uint uVar1;
  short sVar2;
  int32 iVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector vecForce;
  CVector vecForce_00;
  
  if (((((this->m_aWheelRatios[0] < 1.0) &&
        (iVar3 = SurfaceInfos_c::GetAdhesionGroup
                           (&g_surfaceInfos,(uint)this->m_aWheelColPoints[0].m_dataB.m_nSurfaceType)
        , iVar3 == 4)) ||
       ((this->m_aWheelRatios[1] < 1.0 &&
        (iVar3 = SurfaceInfos_c::GetAdhesionGroup
                           (&g_surfaceInfos,(uint)this->m_aWheelColPoints[1].m_dataB.m_nSurfaceType)
        , iVar3 == 4)))) ||
      (((this->m_aWheelRatios[2] < 1.0 &&
        (iVar3 = SurfaceInfos_c::GetAdhesionGroup
                           (&g_surfaceInfos,(uint)this->m_aWheelColPoints[2].m_dataB.m_nSurfaceType)
        , iVar3 == 4)) ||
       ((this->m_aWheelRatios[3] < 1.0 &&
        (iVar3 = SurfaceInfos_c::GetAdhesionGroup
                           (&g_surfaceInfos,(uint)this->m_aWheelColPoints[3].m_dataB.m_nSurfaceType)
        , iVar3 == 4)))))) &&
     ((sVar2 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex, sVar2 != 0x1b0 &&
      (sVar2 != 0x1b9)))) {
                    /* Begin: lexical_block_7
                       Unresolved local var: float fSpeedDampingMult@[???]
                       Unresolved local var: CVector vecThisSpeed@[???] */
    pCVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar5 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar6 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar7 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    fVar8 = fVar6 * pCVar4->yz + pCVar4->xz * fVar5 + pCVar4->zz * fVar7;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar5 = fVar5 - fVar8 * pCVar4->xz;
    fVar6 = fVar6 - fVar8 * pCVar4->yz;
    fVar7 = fVar7 - fVar8 * pCVar4->zz;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar8 = fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7;
    if (fVar8 <= 0.09) {
      fVar8 = 0.005;
      this->m_nAutomobileFlags = (CAutomobileFlags)((byte)this->m_nAutomobileFlags | 0x40);
      uVar1 = (this->super_CVehicle).hFlagsLocal;
    }
    else {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar8 = SQRT(fVar8);
      fVar9 = fVar8 * -2.0 + 1.0;
                    /* Begin: inline CVector operator/(CVector * v, float f) */
      fVar8 = 1.0 / fVar8;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar5 = fVar5 * 0.3 * fVar8;
      fVar6 = fVar6 * 0.3 * fVar8;
      fVar7 = fVar7 * 0.3 * fVar8;
      fVar8 = 0.001;
      if (0.2 <= fVar9) {
        fVar8 = fVar9 * 0.005;
      }
      uVar1 = (this->super_CVehicle).hFlagsLocal;
    }
    if ((uVar1 >> 0x15 & 1) == 0) {
      if ((uVar1 & 0x100000) != 0) {
        fVar8 = fVar8 * 0.6;
      }
    }
    else {
      fVar8 = fVar8 * 0.3;
    }
                    /* Begin: inline float GetTimeStep(void) */
    fVar9 = fVar8 * (1.2 - CWeather::WetRoads);
    if (CWeather::WetRoads <= 0.2) {
      fVar9 = fVar8;
    }
    fVar8 = -(CTimer::ms_fTimeStep * (this->super_CVehicle).super_CPhysical.m_fMass * fVar9);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    vecForce_00.super_RwV3d.x = fVar5 * fVar8;
    vecForce_00.super_RwV3d.y = fVar6 * fVar8;
    vecForce_00.super_RwV3d.z = fVar7 * fVar8;
    CPhysical::ApplyMoveForce((CPhysical *)this,vecForce_00);
    *nProcContFlags = *nProcContFlags | 8;
    return;
  }
  if ((((1.0 <= this->m_aWheelRatios[0]) ||
       (this->m_aWheelColPoints[0].m_dataB.m_nSurfaceType != 0xb2)) &&
      ((1.0 <= this->m_aWheelRatios[1] ||
       (this->m_aWheelColPoints[1].m_dataB.m_nSurfaceType != 0xb2)))) &&
     ((1.0 <= this->m_aWheelRatios[2] || (this->m_aWheelColPoints[2].m_dataB.m_nSurfaceType != 0xb2)
      ))) {
    if (1.0 <= this->m_aWheelRatios[3]) {
      return;
    }
    if (this->m_aWheelColPoints[3].m_dataB.m_nSurfaceType != 0xb2) {
      return;
    }
  }
  sVar2 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  if (sVar2 == 0x1b0) {
    return;
  }
  if (sVar2 != 0x1b9) {
                    /* Begin: lexical_block_6
                       Unresolved local var: CVector vecThisSpeed@[???] */
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar6 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar7 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar8 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    pCVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    fVar9 = -(CVehicle::ms_fRailTrackResistance * (this->super_CVehicle).super_CPhysical.m_fMass *
             CTimer::ms_fTimeStep);
    fVar5 = fVar7 * pCVar4->yz + pCVar4->xz * fVar6 + pCVar4->zz * fVar8;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    vecForce.super_RwV3d.x = (fVar6 - fVar5 * pCVar4->xz) * fVar9;
    vecForce.super_RwV3d.y = (fVar7 - fVar5 * pCVar4->yz) * fVar9;
    vecForce.super_RwV3d.z = (fVar8 - fVar5 * pCVar4->zz) * fVar9;
    CPhysical::ApplyMoveForce((CPhysical *)this,vecForce);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x779418` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x779418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x779424` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 3 | `0x779428` | **CBRANCH** | `` | `(ram, 0x779444, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4 | `0x779430` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8)` | Load value from memory address |
| 5 | `0x779430` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x779430` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x779430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fa, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x779438` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x100000d2, 8), (register, 0x4008, 4)` | Direct function call |
| 9 | `0x779438` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x779438` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x779438` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x779438` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x779438` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x77943c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 15 | `0x779440` | **CBRANCH** | `` | `(ram, 0x7794b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x779444` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x779444` | **MULTIEQUAL** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (ram, 0x98dcec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x779444` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x779444` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x779444` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x779444` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x779448` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 23 | `0x77944c` | **CBRANCH** | `` | `(ram, 0x779468, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x779454` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 25 | `0x779454` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x779454` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x779454` | **PTRADD** | `(unique, 0x10000364, 8)` | `(unique, 0x10000122, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x779454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000364, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x77945c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x100000da, 8), (register, 0x4008, 4)` | Direct function call |
| 30 | `0x77945c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x77945c` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x77945c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x77945c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x77945c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x779460` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 36 | `0x779464` | **CBRANCH** | `` | `(ram, 0x7794b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x779468` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x779468` | **MULTIEQUAL** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (ram, 0x98dcec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x779468` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x779468` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x779468` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x779468` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000013a, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x77946c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 44 | `0x779470` | **CBRANCH** | `` | `(ram, 0x77948c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 45 | `0x779478` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 46 | `0x779478` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x779478` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x779478` | **PTRADD** | `(unique, 0x1000037c, 8)` | `(unique, 0x1000014a, 8), (const, 0x2, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x779478` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037c, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x779480` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x100000e2, 8), (register, 0x4008, 4)` | Direct function call |
| 51 | `0x779480` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x779480` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x779480` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x779480` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x779480` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x779484` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 57 | `0x779488` | **CBRANCH** | `` | `(ram, 0x7794b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x77948c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x77948c` | **MULTIEQUAL** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (ram, 0x98dcec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x77948c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x77948c` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x77948c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x77948c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000162, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x779490` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 65 | `0x779494` | **CBRANCH** | `` | `(ram, 0x7794c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 66 | `0x77949c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 67 | `0x77949c` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x77949c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x77949c` | **PTRADD** | `(unique, 0x10000394, 8)` | `(unique, 0x10000172, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x77949c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000394, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7794a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x100000ea, 8), (register, 0x4008, 4)` | Direct function call |
| 72 | `0x7794a4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x7794a4` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7794a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7794a4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7794a4` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7794a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 78 | `0x7794ac` | **CBRANCH** | `` | `(ram, 0x7794c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7794b0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 80 | `0x7794b0` | **MULTIEQUAL** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7794b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7794b0` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7794b0` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7794b0` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7794b0` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0x100003a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7794b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004e6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7794b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b0, 2)` | Integer inequality comparison (!=) |
| 88 | `0x7794b8` | **CBRANCH** | `` | `(ram, 0x7794c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7794bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b9, 2)` | Integer inequality comparison (!=) |
| 90 | `0x7794c0` | **CBRANCH** | `` | `(ram, 0x7795a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7794c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x7794c4` | **MULTIEQUAL** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7794c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7794c4` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7794c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7794c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 97 | `0x7794cc` | **CBRANCH** | `` | `(ram, 0x7794dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7794d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8)` | Load value from memory address |
| 99 | `0x7794d0` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7794d0` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7794d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a2, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7794d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xb2, 1)` | Integer inequality comparison (!=) |
| 103 | `0x7794d8` | **CBRANCH** | `` | `(ram, 0x779524, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7794dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x7794dc` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7794dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001ba, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7794e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 108 | `0x7794e4` | **CBRANCH** | `` | `(ram, 0x7794f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 109 | `0x7794e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001da, 8)` | Load value from memory address |
| 110 | `0x7794e8` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7794e8` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7794e8` | **PTRADD** | `(unique, 0x100003c4, 8)` | `(unique, 0x100001ca, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7794e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c4, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7794ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xb2, 1)` | Integer inequality comparison (!=) |
| 115 | `0x7794f0` | **CBRANCH** | `` | `(ram, 0x779524, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x7794f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x7794f4` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7794f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001e2, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x7794f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 120 | `0x7794fc` | **CBRANCH** | `` | `(ram, 0x77950c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 121 | `0x779500` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000202, 8)` | Load value from memory address |
| 122 | `0x779500` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x779500` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x779500` | **PTRADD** | `(unique, 0x100003dc, 8)` | `(unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x779500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003dc, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x779504` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xb2, 1)` | Integer inequality comparison (!=) |
| 127 | `0x779508` | **CBRANCH** | `` | `(ram, 0x779524, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x77950c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x77950c` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x77950c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x779510` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 132 | `0x779514` | **CBRANCH** | `` | `(ram, 0x7796f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 133 | `0x779518` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 134 | `0x779518` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x779518` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x779518` | **PTRADD** | `(unique, 0x100003f4, 8)` | `(unique, 0x1000021a, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x779518` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f4, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x77951c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xb2, 1)` | Integer inequality comparison (!=) |
| 139 | `0x779520` | **CBRANCH** | `` | `(ram, 0x7796f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x779524` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 141 | `0x779524` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x779524` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x779524` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(unique, 0x10000404, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x779524` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004f6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x779528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 146 | `0x77952c` | **CBRANCH** | `` | `(ram, 0x7796f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x779530` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b9, 2)` | Integer inequality comparison (!=) |
| 148 | `0x779534` | **CBRANCH** | `` | `(ram, 0x7796f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x779550` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x779550` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x779550` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x779550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000414, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x779554` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000424, 8)` | Load value from memory address |
| 154 | `0x779554` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 155 | `0x779554` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x779554` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x779554` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x779554` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x779554` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x779554` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x779554` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000042c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x779554` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(unique, 0x1000043c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x779554` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x10000516, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x779554` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000596, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x779558` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x779558` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x779558` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x779558` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x1000044c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x779558` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x10000526, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x779558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x779560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x779560` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x779560` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x779560` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x1000045c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x779560` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x10000536, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x779560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005b6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x779564` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98dcec, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 178 | `0x77956c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 179 | `0x77956c` | **FLOAT_NEG** | `(register, 0x5200, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 180 | `0x779570` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 181 | `0x779570` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 182 | `0x779570` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x779570` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x779574` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x779574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x77957c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 187 | `0x779580` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 188 | `0x779580` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 189 | `0x779584` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 190 | `0x779584` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 191 | `0x779588` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 192 | `0x779588` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 193 | `0x77958c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 194 | `0x77958c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 195 | `0x779590` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 196 | `0x779590` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 197 | `0x779594` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 198 | `0x779598` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 199 | `0x77959c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 200 | `0x7795a4` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000679, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 201 | `0x7795a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 202 | `0x7795a4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 203 | `0x7795a4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 204 | `0x7795a4` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7795a4` | **COPY** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4)` | Direct copy/assignment of a value |
| 206 | `0x7795a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7795a4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 208 | `0x7795a4` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7795a4` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 210 | `0x7795a4` | **CAST** | `(unique, 0x10000679, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 211 | `0x7795a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x7795a8` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7795a8` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7795a8` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0x1000046c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7795a8` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0x10000546, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7795a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7795ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047c, 8)` | Load value from memory address |
| 218 | `0x7795ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 219 | `0x7795ac` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7795ac` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7795ac` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7795ac` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7795ac` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7795ac` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7795ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000484, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7795ac` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x10000494, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7795ac` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x1000055e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7795ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7795b0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x7795b0` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7795b0` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7795b0` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0x100004a4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7795b0` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x1000056e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7795b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7795b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 236 | `0x7795b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 237 | `0x7795b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7795b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7795b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x7795b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7795c0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 242 | `0x7795c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 243 | `0x7795c4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 244 | `0x7795c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 245 | `0x7795c8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 246 | `0x7795cc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 247 | `0x7795cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 248 | `0x7795d0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 249 | `0x7795d0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 250 | `0x7795d4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 251 | `0x7795d4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 252 | `0x7795dc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 253 | `0x7795e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 254 | `0x7795e0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 255 | `0x7795e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 256 | `0x7795e4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 257 | `0x7795ec` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x3db851ec, 4)` | Floating-point less-than-or-equal |
| 258 | `0x7795ec` | **CBRANCH** | `` | `(ram, 0x779664, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 259 | `0x77960c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 260 | `0x779610` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 261 | `0x779614` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 262 | `0x779618` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| 263 | `0x77961c` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 264 | `0x779624` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 265 | `0x779624` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 266 | `0x779628` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 267 | `0x77962c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 268 | `0x779630` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3ba3d70a, 4)` | Floating-point multiplication |
| 269 | `0x779634` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 270 | `0x779638` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 271 | `0x77963c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 272 | `0x779640` | **CBRANCH** | `` | `(ram, 0x779644, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 273 | `0x779640` | **COPY** | `(unique, 0x10000665, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 274 | `0x779640` | **COPY** | `(unique, 0x10000669, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 275 | `0x779644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x779644` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000665, 4), (unique, 0x10000669, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x779644` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x779644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000312, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x779654` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10000641, 4), (const, 0x100000, 4)` | Bitwise AND |
| 280 | `0x779654` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 281 | `0x779658` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x1000063d, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 282 | `0x77965c` | **CBRANCH** | `` | `(ram, 0x779660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 283 | `0x77965c` | **COPY** | `(unique, 0x10000671, 4)` | `(unique, 0x1000063d, 4)` | Direct copy/assignment of a value |
| 284 | `0x77965c` | **COPY** | `(unique, 0x10000675, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 285 | `0x779664` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 286 | `0x779664` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x77966c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3ba3d70a, 4)` | Direct copy/assignment of a value |
| 288 | `0x779670` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x10000681, 1), (const, 0x40, 1)` | Bitwise OR |
| 289 | `0x779670` | **CAST** | `(unique, 0x10000681, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 290 | `0x779674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000682, 1)` | Store value to memory address |
| 291 | `0x779674` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x779674` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x779674` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x779674` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x779674` | **CAST** | `(unique, 0x10000682, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 296 | `0x779678` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x779678` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x779678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000332, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x77967c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000641, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| 300 | `0x77967c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 301 | `0x77967c` | **INT_EQUAL** | `(unique, 0x10000645, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 302 | `0x77967c` | **CBRANCH** | `` | `(ram, 0x77964c, 1), (unique, 0x10000645, 1)` | Conditional branch based on boolean condition |
| 303 | `0x77967c` | **MULTIEQUAL** | `(unique, 0x10000631, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x77967c` | **MULTIEQUAL** | `(unique, 0x10000635, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x77967c` | **MULTIEQUAL** | `(unique, 0x10000639, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x77967c` | **MULTIEQUAL** | `(unique, 0x1000063d, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x77967c` | **MULTIEQUAL** | `(unique, 0x10000641, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x77967c` | **MULTIEQUAL** | `(unique, 0x10000646, 4)` | `(ram, 0x98dcec, 4), (ram, 0x98dcec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x77967c` | **MULTIEQUAL** | `(unique, 0x1000064a, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x77967c` | **MULTIEQUAL** | `(unique, 0x1000064e, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x779688` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x1000063d, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 312 | `0x779688` | **COPY** | `(unique, 0x1000066d, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 313 | `0x77968c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000066d, 4), (unique, 0x10000671, 4), (unique, 0x10000675...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x7796b4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 315 | `0x7796b4` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7796b4` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7796b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c4, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7796bc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f99999a, 4), (unique, 0x1000064e, 4)` | Floating-point subtraction |
| 319 | `0x7796c0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 320 | `0x7796c4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x1000064e, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 321 | `0x7796c4` | **CBRANCH** | `` | `(ram, 0x7796c8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 322 | `0x7796c4` | **COPY** | `(unique, 0x1000065d, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 323 | `0x7796c4` | **COPY** | `(unique, 0x10000661, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 324 | `0x7796c8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000065d, 4), (unique, 0x10000661, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x7796cc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 326 | `0x7796d0` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(unique, 0x1000064a, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 327 | `0x7796d0` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 328 | `0x7796d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000631, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 329 | `0x7796d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000635, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 330 | `0x7796dc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000639, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 331 | `0x7796e0` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000683, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 332 | `0x7796e0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 333 | `0x7796e0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 334 | `0x7796e0` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(unique, 0x10000646, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7796e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000064a, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7796e0` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(unique, 0x1000064e, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7796e0` | **CAST** | `(unique, 0x10000683, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 338 | `0x7796e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 339 | `0x7796e8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 340 | `0x7796ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 341 | `0x7796ec` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7796ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7796ec` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7796f0` | **COPY** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4)` | Direct copy/assignment of a value |
| 345 | `0x7796f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 346 | `0x7796f0` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 347 | `0x7796fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 348 | `0x7796fc` | **COPY** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4)` | Direct copy/assignment of a value |
| 349 | `0x7796fc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 350 | `0x7796fc` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 351 | `0x7796fc` | **COPY** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4)` | Direct copy/assignment of a value |
| 352 | `0x7796fc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 353 | `0x7796fc` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 354 | `0x7796fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 355 | `0x7796fc` | **COPY** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4)` | Direct copy/assignment of a value |
| 356 | `0x7796fc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 357 | `0x7796fc` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 358 | `0x7796fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 359 | `0x7796fc` | **COPY** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4)` | Direct copy/assignment of a value |
| 360 | `0x7796fc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 361 | `0x7796fc` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 362 | `0x7796fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 363 | `0x7796fc` | **COPY** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4)` | Direct copy/assignment of a value |
| 364 | `0x7796fc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 365 | `0x7796fc` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |
| 366 | `0x7796fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (unique, 0x1000063d, 4) | ? | — | 728 | 2635 | 1907 |
| fVar8 | (unique, 0x10000665, 4) | ? | — | 1626 | 2632 | 1006 |
| fVar8 | (unique, 0x10000669, 4) | ? | — | 1626 | 2633 | 1007 |
| fVar8 | (unique, 0x1000066d, 4) | ? | — | 1630 | 2634 | 1004 |
| fVar8 | (unique, 0x10000671, 4) | ? | — | 1630 | 2635 | 1005 |
| fVar8 | (unique, 0x10000675, 4) | ? | — | 1630 | 2636 | 1006 |
| fVar8 | (register, 0x5060, 4) | ? | — | 656 | 688 | 32 |
| fVar8 | (register, 0x5060, 4) | ? | — | 644 | 656 | 12 |
| fVar8 | (register, 0x5060, 4) | ? | — | 585 | 644 | 59 |
| fVar8 | (register, 0x5060, 4) | ? | — | 796 | 2631 | 1835 |
| fVar8 | (register, 0x5060, 4) | ? | — | 874 | 2611 | 1737 |
| fVar8 | (register, 0x5060, 4) | ? | — | 1626 | 2611 | 985 |
| fVar8 | (register, 0x5060, 4) | ? | — | 828 | 843 | 15 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 405 | 473 | 68 |
| fVar8 | (register, 0x50c0, 4) | ? | — | 564 | 569 | 5 |
| fVar7 | (unique, 0x10000639, 4) | ? | — | 843 | 2610 | 1767 |
| fVar7 | (register, 0x5040, 4) | ? | — | 570 | 2610 | 2040 |
| fVar7 | (register, 0x5040, 4) | ? | — | 688 | 2610 | 1922 |
| fVar7 | (register, 0x5060, 4) | ? | — | 399 | 471 | 72 |
| fVar7 | (register, 0x5080, 4) | ? | — | 532 | 570 | 38 |
| nProcContFlags | (register, 0x4008, 8) | ? | — | 851 | 856 | 5 |
| fVar6 | (unique, 0x10000635, 4) | ? | — | 838 | 2609 | 1771 |
| fVar6 | (register, 0x5020, 4) | ? | — | 568 | 2609 | 2041 |
| fVar6 | (register, 0x5020, 4) | ? | — | 683 | 2609 | 1926 |
| fVar6 | (register, 0x5020, 4) | ? | — | 526 | 568 | 42 |
| fVar6 | (register, 0x5040, 4) | ? | — | 393 | 469 | 76 |
| vecForce_00 | (VARIABLE, 0x0, 12) | ? | — | 849 | 908 | 59 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 495 | 914 | 419 |
| fVar5 | (unique, 0x10000631, 4) | ? | — | 833 | 2608 | 1775 |
| fVar5 | (register, 0x5000, 4) | ? | — | 467 | 472 | 5 |
| fVar5 | (register, 0x5000, 4) | ? | — | 566 | 2608 | 2042 |
| fVar5 | (register, 0x5000, 4) | ? | — | 678 | 2608 | 1930 |
| fVar5 | (register, 0x5000, 4) | ? | — | 520 | 566 | 46 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 417 | 2440 | 2023 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 518 | 2452 | 1934 |
| iVar3 | (register, 0x4000, 4) | ? | — | 55 | 61 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 94 | 100 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 133 | 139 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 172 | 178 | 6 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 186 | 204 | 18 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 349 | 367 | 18 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 885 | 2612 | 1727 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 707 | 2612 | 1905 |
| uVar1 | (unique, 0x10000641, 4) | ? | — | 721 | 2612 | 1891 |
| this | (register, 0x4000, 8) | ? | — | 2385 | 2640 | 255 |
| fVar9 | (unique, 0x1000065d, 4) | ? | — | 1625 | 2630 | 1005 |
| fVar9 | (unique, 0x10000661, 4) | ? | — | 1625 | 2631 | 1006 |
| fVar9 | (register, 0x5060, 4) | ? | — | 822 | 1625 | 803 |
| fVar9 | (register, 0x5080, 4) | ? | — | 655 | 2202 | 1547 |
| fVar9 | (register, 0x5200, 4) | ? | — | 430 | 484 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nProcContFlags | uint32 * | 1 |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (unique, 0x1000063d, 4) | 0x77967c | FLOAT_MULT@0x779658, COPY@0x77965c, FLOAT_MULT@0x779688 |
| fVar8 | (register, 0x5060, 4) | 0x77968c | FLOAT_MULT@0x7796c0, COPY@0x7796c4 |
| fVar8 | (register, 0x5060, 4) | 0x779644 | MULTIEQUAL@0x77967c |
| fVar7 | (unique, 0x10000639, 4) | 0x77967c | FLOAT_MULT@0x7796dc |
| fVar6 | (unique, 0x10000635, 4) | 0x77967c | FLOAT_MULT@0x7796d8 |
| fVar5 | (unique, 0x10000631, 4) | 0x77967c | FLOAT_MULT@0x7796d4 |
| uVar1 | (unique, 0x10000641, 4) | 0x77967c | INT_RIGHT@0x77967c, INT_AND@0x779654 |
| fVar9 | (register, 0x5060, 4) | 0x7796c8 | FLOAT_MULT@0x7796cc |

### SSA Def-Use Graph

Nodes: 50 | Edges: 170

## Decompiler AST

Nodes: 772 | Edges: 771

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x779404 | — |
| block_1 | BlockNode | B1 | 0x77942c | — |
| block_2 | BlockNode | B2 | 0x779444 | — |
| block_3 | BlockNode | B3 | 0x779450 | — |
| block_4 | BlockNode | B4 | 0x779468 | — |
| block_5 | BlockNode | B5 | 0x779474 | — |
| block_6 | BlockNode | B6 | 0x77948c | — |
| block_7 | BlockNode | B7 | 0x779498 | — |
| block_8 | BlockNode | B8 | 0x7794b0 | — |
| block_9 | BlockNode | B9 | 0x7794bc | — |
| block_10 | BlockNode | B10 | 0x7794c4 | — |
| block_11 | BlockNode | B11 | 0x7794d0 | — |
| block_12 | BlockNode | B12 | 0x7794dc | — |
| block_13 | BlockNode | B13 | 0x7794e8 | — |
| block_14 | BlockNode | B14 | 0x7794f4 | — |
| block_15 | BlockNode | B15 | 0x779500 | — |
| block_16 | BlockNode | B16 | 0x77950c | — |
| block_17 | BlockNode | B17 | 0x7796f0 | — |
| block_18 | BlockNode | B18 | 0x779518 | — |
| block_19 | BlockNode | B19 | 0x7796f0 | — |
| block_20 | BlockNode | B20 | 0x779524 | — |
| block_21 | BlockNode | B21 | 0x7796f0 | — |
| block_22 | BlockNode | B22 | 0x779530 | — |
| block_23 | BlockNode | B23 | 0x7796f0 | — |
| block_24 | BlockNode | B24 | 0x779538 | — |
| block_25 | BlockNode | B25 | 0x7795a8 | — |
| block_26 | BlockNode | B26 | 0x779664 | — |
| block_27 | BlockNode | B27 | 0x7795f0 | — |
| block_28 | BlockNode | B28 | 0x779640 | — |
| block_29 | BlockNode | B29 | 0x779644 | — |
| block_30 | BlockNode | B30 | 0x77967c | — |
| block_31 | BlockNode | B31 | 0x77964c | — |
| block_32 | BlockNode | B32 | 0x77965c | — |
| block_33 | BlockNode | B33 | 0x779680 | — |
| block_34 | BlockNode | B34 | 0x77968c | — |
| block_35 | BlockNode | B35 | 0x7796c4 | — |
| block_36 | BlockNode | B36 | 0x7796c8 | — |
| stmt_0 | StmtNode | load | 0x779418 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x779418 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x779424 | 2 |
| expr_5 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x779428 | 3 |
| expr_7 | ExprNode | None (ram, 0x779444, 1), (register, 0x100, 1) | — | — |
| stmt_8 | StmtNode | load | 0x779430 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000010a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x779430 | 5 |
| expr_11 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x779430 | 6 |
| expr_13 | ExprNode | (unique, 0x1000010a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x779430 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fa, 8), (const, 0x23, 8) | — | — |
| stmt_16 | StmtNode | call | 0x779438 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x319500, 8), (unique, 0x100000d2, 8), (register,... | — | — |
| stmt_18 | StmtNode | assignment | 0x779438 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x779438 | 10 |
| expr_21 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x779438 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x779438 | 12 |
| expr_25 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x779438 | 13 |
| expr_27 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x77943c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x779440 | 15 |
| expr_31 | ExprNode | None (ram, 0x7794b0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x779444 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x779444 | 17 |
| expr_35 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (ram, 0x98dcec, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x779444 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x779444 | 19 |
| expr_39 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (ram, 0xe21700, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x779444 | 20 |
| expr_41 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x779444 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x779448 | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x77944c | 23 |
| expr_47 | ExprNode | None (ram, 0x779468, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | load | 0x779454 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000132, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x779454 | 25 |
| expr_51 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x779454 | 26 |
| expr_53 | ExprNode | (unique, 0x10000132, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x779454 | 27 |
| expr_55 | ExprNode | (unique, 0x10000364, 8) (unique, 0x10000122, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_56 | StmtNode | assignment | 0x779454 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000364, 8), (const, 0x23, 8) | — | — |
| stmt_58 | StmtNode | call | 0x77945c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x319500, 8), (unique, 0x100000da, 8), (register,... | — | — |
| stmt_60 | StmtNode | assignment | 0x77945c | 30 |
| expr_61 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x77945c | 31 |
| expr_63 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (const, 0x5e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x77945c | 32 |
| expr_65 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x77945c | 33 |
| expr_67 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x5e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x77945c | 34 |
| expr_69 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x779460 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x779464 | 36 |
| expr_73 | ExprNode | None (ram, 0x7794b0, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x779468 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x779468 | 38 |
| expr_77 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (ram, 0x98dcec, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x779468 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x779468 | 40 |
| expr_81 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (ram, 0xe21700, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x779468 | 41 |
| expr_83 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x779468 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013a, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x77946c | 43 |
| expr_87 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x779470 | 44 |
| expr_89 | ExprNode | None (ram, 0x77948c, 1), (register, 0x100, 1) | — | — |
| stmt_90 | StmtNode | load | 0x779478 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x779478 | 46 |
| expr_93 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x779478 | 47 |
| expr_95 | ExprNode | (unique, 0x1000015a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x779478 | 48 |
| expr_97 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x1000014a, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_98 | StmtNode | assignment | 0x779478 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000037c, 8), (const, 0x23, 8) | — | — |
| stmt_100 | StmtNode | call | 0x779480 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (ram, 0x319500, 8), (unique, 0x100000e2, 8), (register,... | — | — |
| stmt_102 | StmtNode | assignment | 0x779480 | 51 |
| expr_103 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x779480 | 52 |
| expr_105 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (const, 0x85, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x779480 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x85, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x779480 | 54 |
| expr_109 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x85, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x779480 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x779484 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x779488 | 57 |
| expr_115 | ExprNode | None (ram, 0x7794b0, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x77948c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x77948c | 59 |
| expr_119 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (ram, 0x98dcec, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x77948c | 60 |
| expr_121 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x77948c | 61 |
| expr_123 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (ram, 0xe21700, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x77948c | 62 |
| expr_125 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x77948c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000162, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x779490 | 64 |
| expr_129 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x779494 | 65 |
| expr_131 | ExprNode | None (ram, 0x7794c4, 1), (register, 0x100, 1) | — | — |
| stmt_132 | StmtNode | load | 0x77949c | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000182, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x77949c | 67 |
| expr_135 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x77949c | 68 |
| expr_137 | ExprNode | (unique, 0x10000182, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x77949c | 69 |
| expr_139 | ExprNode | (unique, 0x10000394, 8) (unique, 0x10000172, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_140 | StmtNode | assignment | 0x77949c | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000394, 8), (const, 0x23, 8) | — | — |
| stmt_142 | StmtNode | call | 0x7794a4 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (ram, 0x319500, 8), (unique, 0x100000ea, 8), (register,... | — | — |
| stmt_144 | StmtNode | assignment | 0x7794a4 | 72 |
| expr_145 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7794a4 | 73 |
| expr_147 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (const, 0xac, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7794a4 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xac, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7794a4 | 75 |
| expr_151 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0xac, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7794a4 | 76 |
| expr_153 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7794a8 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x7794ac | 78 |
| expr_157 | ExprNode | None (ram, 0x7794c4, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | load | 0x7794b0 | 79 |
| expr_159 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7794b0 | 80 |
| expr_161 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0x98dcec, 4)... | — | — |
| stmt_162 | StmtNode | assignment | 0x7794b0 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_164 | StmtNode | assignment | 0x7794b0 | 82 |
| expr_165 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)... | — | — |
| stmt_166 | StmtNode | assignment | 0x7794b0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7794b0 | 84 |
| expr_169 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7794b0 | 85 |
| expr_171 | ExprNode | (unique, 0x100004e6, 8) (unique, 0x100003a4, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7794b0 | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004e6, 8), (const, 0x32, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7794b4 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1b0, 2) | — | — |
| stmt_176 | StmtNode | branch | 0x7794b8 | 88 |
| expr_177 | ExprNode | None (ram, 0x7794c4, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7794bc | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1b9, 2) | — | — |
| stmt_180 | StmtNode | branch | 0x7794c0 | 90 |
| expr_181 | ExprNode | None (ram, 0x7795a8, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | load | 0x7794c4 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7794c4 | 92 |
| expr_185 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0x98dcec, 4)... | — | — |
| stmt_186 | StmtNode | assignment | 0x7794c4 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_188 | StmtNode | assignment | 0x7794c4 | 94 |
| expr_189 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)... | — | — |
| stmt_190 | StmtNode | assignment | 0x7794c4 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7794c8 | 96 |
| expr_193 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x7794cc | 97 |
| expr_195 | ExprNode | None (ram, 0x7794dc, 1), (register, 0x100, 1) | — | — |
| stmt_196 | StmtNode | load | 0x7794d0 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001b2, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7794d0 | 99 |
| expr_199 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7794d0 | 100 |
| expr_201 | ExprNode | (unique, 0x100001b2, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7794d0 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a2, 8), (const, 0x23, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7794d4 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xb2, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x7794d8 | 103 |
| expr_207 | ExprNode | None (ram, 0x779524, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | load | 0x7794dc | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7794dc | 105 |
| expr_211 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7794dc | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ba, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7794e0 | 107 |
| expr_215 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x7794e4 | 108 |
| expr_217 | ExprNode | None (ram, 0x7794f4, 1), (register, 0x100, 1) | — | — |
| stmt_218 | StmtNode | load | 0x7794e8 | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001da, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7794e8 | 110 |
| expr_221 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7794e8 | 111 |
| expr_223 | ExprNode | (unique, 0x100001da, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7794e8 | 112 |
| expr_225 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x100001ca, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_226 | StmtNode | assignment | 0x7794e8 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c4, 8), (const, 0x23, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7794ec | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xb2, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x7794f0 | 115 |
| expr_231 | ExprNode | None (ram, 0x779524, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | load | 0x7794f4 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7794f4 | 117 |
| expr_235 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7794f4 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e2, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7794f8 | 119 |
| expr_239 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x7794fc | 120 |
| expr_241 | ExprNode | None (ram, 0x77950c, 1), (register, 0x100, 1) | — | — |
| stmt_242 | StmtNode | load | 0x779500 | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000202, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x779500 | 122 |
| expr_245 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x779500 | 123 |
| expr_247 | ExprNode | (unique, 0x10000202, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x779500 | 124 |
| expr_249 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_250 | StmtNode | assignment | 0x779500 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003dc, 8), (const, 0x23, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x779504 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xb2, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x779508 | 127 |
| expr_255 | ExprNode | None (ram, 0x779524, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | load | 0x77950c | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x77950c | 129 |
| expr_259 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x77950c | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x779510 | 131 |
| expr_263 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x779514 | 132 |
| expr_265 | ExprNode | None (ram, 0x7796f0, 1), (register, 0x100, 1) | — | — |
| stmt_266 | StmtNode | load | 0x779518 | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x779518 | 134 |
| expr_269 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x779518 | 135 |
| expr_271 | ExprNode | (unique, 0x1000022a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x779518 | 136 |
| expr_273 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x1000021a, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_274 | StmtNode | assignment | 0x779518 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f4, 8), (const, 0x23, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x77951c | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xb2, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x779520 | 139 |
| expr_279 | ExprNode | None (ram, 0x7796f0, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | load | 0x779524 | 140 |
| expr_281 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x779524 | 141 |
| expr_283 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x779524 | 142 |
| expr_285 | ExprNode | (unique, 0x10000404, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x779524 | 143 |
| expr_287 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x10000404, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x779524 | 144 |
| expr_289 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004f6, 8), (const, 0x32, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x779528 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1b0, 2) | — | — |
| stmt_292 | StmtNode | branch | 0x77952c | 146 |
| expr_293 | ExprNode | None (ram, 0x7796f0, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x779530 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1b9, 2) | — | — |
| stmt_296 | StmtNode | branch | 0x779534 | 148 |
| expr_297 | ExprNode | None (ram, 0x7796f0, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | load | 0x779550 | 149 |
| expr_299 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x779550 | 150 |
| expr_301 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x779550 | 151 |
| expr_303 | ExprNode | (unique, 0x10000414, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x779550 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000414, 8), (const, 0xb0, 8) | — | — |
| stmt_306 | StmtNode | load | 0x779554 | 153 |
| expr_307 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000424, 8) | — | — |
| stmt_308 | StmtNode | load | 0x779554 | 154 |
| expr_309 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x779554 | 155 |
| expr_311 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x779554 | 156 |
| expr_313 | ExprNode | (unique, 0x10000262, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x779554 | 157 |
| expr_315 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x779554 | 158 |
| expr_317 | ExprNode | (unique, 0x10000424, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x779554 | 159 |
| expr_319 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x779554 | 160 |
| expr_321 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x779554 | 161 |
| expr_323 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000042c, 8), (const, 0x68, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x779554 | 162 |
| expr_325 | ExprNode | (unique, 0x10000516, 8) (unique, 0x1000043c, 8), (const, 0x68, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x779554 | 163 |
| expr_327 | ExprNode | (unique, 0x10000596, 8) (unique, 0x10000516, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x779554 | 164 |
| expr_329 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000596, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | load | 0x779558 | 165 |
| expr_331 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x779558 | 166 |
| expr_333 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x779558 | 167 |
| expr_335 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x779558 | 168 |
| expr_337 | ExprNode | (unique, 0x10000526, 8) (unique, 0x1000044c, 8), (const, 0x68, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x779558 | 169 |
| expr_339 | ExprNode | (unique, 0x100005a6, 8) (unique, 0x10000526, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x779558 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a6, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | load | 0x779560 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x779560 | 172 |
| expr_345 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x779560 | 173 |
| expr_347 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x779560 | 174 |
| expr_349 | ExprNode | (unique, 0x10000536, 8) (unique, 0x1000045c, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x779560 | 175 |
| expr_351 | ExprNode | (unique, 0x100005b6, 8) (unique, 0x10000536, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x779560 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005b6, 8), (const, 0x18, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x779564 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (ram, 0x98dcec, 4), (register, 0x5080, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x77956c | 178 |
| expr_357 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x77956c | 179 |
| expr_359 | ExprNode | (register, 0x5200, 4) (unique, 0x19a400, 4) | — | — |
| stmt_360 | StmtNode | load | 0x779570 | 180 |
| expr_361 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_362 | StmtNode | load | 0x779570 | 181 |
| expr_363 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x779570 | 182 |
| expr_365 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x779570 | 183 |
| expr_367 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_368 | StmtNode | load | 0x779574 | 184 |
| expr_369 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x779574 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x77957c | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x779580 | 187 |
| expr_375 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x779580 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x779584 | 189 |
| expr_379 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x779584 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x779588 | 191 |
| expr_383 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x779588 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x77958c | 193 |
| expr_387 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x77958c | 194 |
| expr_389 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x190f00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x779590 | 195 |
| expr_391 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x779590 | 196 |
| expr_393 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x779594 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5200, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x779598 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5200, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x77959c | 199 |
| expr_399 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5200, 4) | — | — |
| stmt_400 | StmtNode | call | 0x7795a4 | 200 |
| expr_401 | ExprNode | None (ram, 0x3229c0, 8), (unique, 0x10000679, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_402 | StmtNode | return | 0x7795a4 | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7795a4 | 202 |
| expr_405 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7795a4 | 203 |
| expr_407 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7795a4 | 204 |
| expr_409 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (const, 0x1ef, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7795a4 | 205 |
| expr_411 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7795a4 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1ef, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7795a4 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7795a4 | 208 |
| expr_417 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x1ef, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7795a4 | 209 |
| expr_419 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7795a4 | 210 |
| expr_421 | ExprNode | (unique, 0x10000679, 8) (register, 0x4000, 8) | — | — |
| stmt_422 | StmtNode | load | 0x7795a8 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7795a8 | 212 |
| expr_425 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7795a8 | 213 |
| expr_427 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7795a8 | 214 |
| expr_429 | ExprNode | (unique, 0x10000546, 8) (unique, 0x1000046c, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7795a8 | 215 |
| expr_431 | ExprNode | (unique, 0x100005c6, 8) (unique, 0x10000546, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7795a8 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005c6, 8), (const, 0x18, 8) | — | — |
| stmt_434 | StmtNode | load | 0x7795ac | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000047c, 8) | — | — |
| stmt_436 | StmtNode | load | 0x7795ac | 218 |
| expr_437 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7795ac | 219 |
| expr_439 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7795ac | 220 |
| expr_441 | ExprNode | (unique, 0x100002d2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7795ac | 221 |
| expr_443 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7795ac | 222 |
| expr_445 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7795ac | 223 |
| expr_447 | ExprNode | (unique, 0x10000484, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7795ac | 224 |
| expr_449 | ExprNode | (unique, 0x10000494, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7795ac | 225 |
| expr_451 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000484, 8), (const, 0x68, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7795ac | 226 |
| expr_453 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x10000494, 8), (const, 0x68, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7795ac | 227 |
| expr_455 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x1000055e, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7795ac | 228 |
| expr_457 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005d6, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | load | 0x7795b0 | 229 |
| expr_459 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7795b0 | 230 |
| expr_461 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x779418 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x779418 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 2 | 0x779424 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 3 | 0x779428 | if ((register, 0x100, 1)) goto (ram, 0x779444, 1) |  | (ram, 0x779444, 1), (register, 0x100, 1) | inferred |
| 4 | 0x779430 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000010a, 8) | exact |
| 5 | 0x779430 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 6 | 0x779430 | (unique, 0x1000010a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 7 | 0x779430 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fa, 8), (const, 0x23, 8) | inferred |
| 8 | 0x779438 | (register, 0x4000, 4) = (ram, 0x319500, 8)((unique, 0x100000d2, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x319500, 8), (unique, 0x100000d2, 8), (register, 0x4008, 4) | inferred |
| 9 | 0x779438 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x779438 | (ram, 0x98dcec, 4) = indirect((ram, 0x98dcec, 4), (const, 0x37, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (const, 0x37, 4) | inferred |
| 11 | 0x779438 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x37, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x37, 4) | inferred |
| 12 | 0x779438 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x37, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x37, 4) | inferred |
| 13 | 0x779438 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 14 | 0x77943c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 15 | 0x779440 | if ((register, 0x108, 1)) goto (ram, 0x7794b0, 1) |  | (ram, 0x7794b0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x779444 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x779444 | (ram, 0x98dcec, 4) = phi((ram, 0x98dcec, 4), (ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (ram, 0x98dcec, 4) | inferred |
| 18 | 0x779444 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 19 | 0x779444 | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 20 | 0x779444 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 21 | 0x779444 | (unique, 0xc000, 8) = ptradd((unique, 0x10000112, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 22 | 0x779448 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 23 | 0x77944c | if ((register, 0x100, 1)) goto (ram, 0x779468, 1) |  | (ram, 0x779468, 1), (register, 0x100, 1) | inferred |
| 24 | 0x779454 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 25 | 0x779454 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 26 | 0x779454 | (unique, 0x10000132, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x779454 | (unique, 0x10000364, 8) = ptradd((unique, 0x10000122, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000364, 8) | (unique, 0x10000122, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 28 | 0x779454 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000364, 8), (const, 0x23, 8) | inferred |
| 29 | 0x77945c | (register, 0x4000, 4) = (ram, 0x319500, 8)((unique, 0x100000da, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x319500, 8), (unique, 0x100000da, 8), (register, 0x4008, 4) | inferred |
| 30 | 0x77945c | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x77945c | (ram, 0x98dcec, 4) = indirect((ram, 0x98dcec, 4), (const, 0x5e, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (const, 0x5e, 4) | inferred |
| 32 | 0x77945c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5e, 4) | inferred |
| 33 | 0x77945c | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x5e, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x5e, 4) | inferred |
| 34 | 0x77945c | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 35 | 0x779460 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 36 | 0x779464 | if ((register, 0x108, 1)) goto (ram, 0x7794b0, 1) |  | (ram, 0x7794b0, 1), (register, 0x108, 1) | inferred |
| 37 | 0x779468 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x779468 | (ram, 0x98dcec, 4) = phi((ram, 0x98dcec, 4), (ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (ram, 0x98dcec, 4) | inferred |
| 39 | 0x779468 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 40 | 0x779468 | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 41 | 0x779468 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 42 | 0x779468 | (unique, 0xc000, 8) = ptradd((unique, 0x1000013a, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013a, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 43 | 0x77946c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 44 | 0x779470 | if ((register, 0x100, 1)) goto (ram, 0x77948c, 1) |  | (ram, 0x77948c, 1), (register, 0x100, 1) | inferred |
| 45 | 0x779478 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 46 | 0x779478 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 47 | 0x779478 | (unique, 0x1000015a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 48 | 0x779478 | (unique, 0x1000037c, 8) = ptradd((unique, 0x1000014a, 8), (const, 0x2, 8), (const, 0x2c, 8)) | (unique, 0x1000037c, 8) | (unique, 0x1000014a, 8), (const, 0x2, 8), (const, 0x2c, 8) | inferred |
| 49 | 0x779478 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037c, 8), (const, 0x23, 8) | inferred |
| 50 | 0x779480 | (register, 0x4000, 4) = (ram, 0x319500, 8)((unique, 0x100000e2, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x319500, 8), (unique, 0x100000e2, 8), (register, 0x4008, 4) | inferred |
| 51 | 0x779480 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 52 | 0x779480 | (ram, 0x98dcec, 4) = indirect((ram, 0x98dcec, 4), (const, 0x85, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (const, 0x85, 4) | inferred |
| 53 | 0x779480 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x85, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x85, 4) | inferred |
| 54 | 0x779480 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x85, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x85, 4) | inferred |
| 55 | 0x779480 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 56 | 0x779484 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 57 | 0x779488 | if ((register, 0x108, 1)) goto (ram, 0x7794b0, 1) |  | (ram, 0x7794b0, 1), (register, 0x108, 1) | inferred |
| 58 | 0x77948c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x77948c | (ram, 0x98dcec, 4) = phi((ram, 0x98dcec, 4), (ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (ram, 0x98dcec, 4) | inferred |
| 60 | 0x77948c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 61 | 0x77948c | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 62 | 0x77948c | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 63 | 0x77948c | (unique, 0xc000, 8) = ptradd((unique, 0x10000162, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000162, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 64 | 0x779490 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 65 | 0x779494 | if ((register, 0x100, 1)) goto (ram, 0x7794c4, 1) |  | (ram, 0x7794c4, 1), (register, 0x100, 1) | inferred |
| 66 | 0x77949c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 67 | 0x77949c | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 68 | 0x77949c | (unique, 0x10000182, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 69 | 0x77949c | (unique, 0x10000394, 8) = ptradd((unique, 0x10000172, 8), (const, 0x3, 8), (const, 0x2c, 8)) | (unique, 0x10000394, 8) | (unique, 0x10000172, 8), (const, 0x3, 8), (const, 0x2c, 8) | inferred |
| 70 | 0x77949c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000394, 8), (const, 0x23, 8) | inferred |
| 71 | 0x7794a4 | (register, 0x4000, 4) = (ram, 0x319500, 8)((unique, 0x100000ea, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x319500, 8), (unique, 0x100000ea, 8), (register, 0x4008, 4) | inferred |
| 72 | 0x7794a4 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 73 | 0x7794a4 | (ram, 0x98dcec, 4) = indirect((ram, 0x98dcec, 4), (const, 0xac, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (const, 0xac, 4) | inferred |
| 74 | 0x7794a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xac, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xac, 4) | inferred |
| 75 | 0x7794a4 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0xac, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0xac, 4) | inferred |
| 76 | 0x7794a4 | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 77 | 0x7794a8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 78 | 0x7794ac | if ((register, 0x108, 1)) goto (ram, 0x7794c4, 1) |  | (ram, 0x7794c4, 1), (register, 0x108, 1) | inferred |
| 79 | 0x7794b0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 80 | 0x7794b0 | (ram, 0x98dcec, 4) = phi((ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0... | inferred |
| 81 | 0x7794b0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 82 | 0x7794b0 | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0... | inferred |
| 83 | 0x7794b0 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7794b0 | (unique, 0x100003a4, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7794b0 | (unique, 0x100004e6, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (unique, 0x100003a4, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7794b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004e6, 8), (const, 0x32, 8) | inferred |
| 87 | 0x7794b4 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1b0, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1b0, 2) | inferred |
| 88 | 0x7794b8 | if ((register, 0x108, 1)) goto (ram, 0x7794c4, 1) |  | (ram, 0x7794c4, 1), (register, 0x108, 1) | inferred |
| 89 | 0x7794bc | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1b9, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1b9, 2) | inferred |
| 90 | 0x7794c0 | if ((register, 0x108, 1)) goto (ram, 0x7795a8, 1) |  | (ram, 0x7795a8, 1), (register, 0x108, 1) | inferred |
| 91 | 0x7794c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x7794c4 | (ram, 0x98dcec, 4) = phi((ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0... | inferred |
| 93 | 0x7794c4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 94 | 0x7794c4 | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0... | inferred |
| 95 | 0x7794c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 96 | 0x7794c8 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x7794cc | if ((register, 0x100, 1)) goto (ram, 0x7794dc, 1) |  | (ram, 0x7794dc, 1), (register, 0x100, 1) | inferred |
| 98 | 0x7794d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001b2, 8) | exact |
| 99 | 0x7794d0 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 100 | 0x7794d0 | (unique, 0x100001b2, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7794d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a2, 8), (const, 0x23, 8) | inferred |
| 102 | 0x7794d4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xb2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xb2, 1) | inferred |
| 103 | 0x7794d8 | if ((register, 0x108, 1)) goto (ram, 0x779524, 1) |  | (ram, 0x779524, 1), (register, 0x108, 1) | inferred |
| 104 | 0x7794dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x7794dc | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 106 | 0x7794dc | (unique, 0xc000, 8) = ptradd((unique, 0x100001ba, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ba, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 107 | 0x7794e0 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x7794e4 | if ((register, 0x100, 1)) goto (ram, 0x7794f4, 1) |  | (ram, 0x7794f4, 1), (register, 0x100, 1) | inferred |
| 109 | 0x7794e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001da, 8) | exact |
| 110 | 0x7794e8 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 111 | 0x7794e8 | (unique, 0x100001da, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7794e8 | (unique, 0x100003c4, 8) = ptradd((unique, 0x100001ca, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x100003c4, 8) | (unique, 0x100001ca, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 113 | 0x7794e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c4, 8), (const, 0x23, 8) | inferred |
| 114 | 0x7794ec | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xb2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xb2, 1) | inferred |
| 115 | 0x7794f0 | if ((register, 0x108, 1)) goto (ram, 0x779524, 1) |  | (ram, 0x779524, 1), (register, 0x108, 1) | inferred |
| 116 | 0x7794f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x7794f4 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 118 | 0x7794f4 | (unique, 0xc000, 8) = ptradd((unique, 0x100001e2, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e2, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 119 | 0x7794f8 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x7794fc | if ((register, 0x100, 1)) goto (ram, 0x77950c, 1) |  | (ram, 0x77950c, 1), (register, 0x100, 1) | inferred |
| 121 | 0x779500 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000202, 8) | exact |
| 122 | 0x779500 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 123 | 0x779500 | (unique, 0x10000202, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 124 | 0x779500 | (unique, 0x100003dc, 8) = ptradd((unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x2c, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100001f2, 8), (const, 0x2, 8), (const, 0x2c, 8) | inferred |
| 125 | 0x779500 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003dc, 8), (const, 0x23, 8) | inferred |
| 126 | 0x779504 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xb2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xb2, 1) | inferred |
| 127 | 0x779508 | if ((register, 0x108, 1)) goto (ram, 0x779524, 1) |  | (ram, 0x779524, 1), (register, 0x108, 1) | inferred |
| 128 | 0x77950c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x77950c | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 130 | 0x77950c | (unique, 0xc000, 8) = ptradd((unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 131 | 0x779510 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x779514 | if ((register, 0x100, 1)) goto (ram, 0x7796f0, 1) |  | (ram, 0x7796f0, 1), (register, 0x100, 1) | inferred |
| 133 | 0x779518 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 134 | 0x779518 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 135 | 0x779518 | (unique, 0x1000022a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 136 | 0x779518 | (unique, 0x100003f4, 8) = ptradd((unique, 0x1000021a, 8), (const, 0x3, 8), (const, 0x2c, 8)) | (unique, 0x100003f4, 8) | (unique, 0x1000021a, 8), (const, 0x3, 8), (const, 0x2c, 8) | inferred |
| 137 | 0x779518 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f4, 8), (const, 0x23, 8) | inferred |
| 138 | 0x77951c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xb2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xb2, 1) | inferred |
| 139 | 0x779520 | if ((register, 0x108, 1)) goto (ram, 0x7796f0, 1) |  | (ram, 0x7796f0, 1), (register, 0x108, 1) | inferred |
| 140 | 0x779524 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 141 | 0x779524 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x779524 | (unique, 0x10000404, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 143 | 0x779524 | (unique, 0x100004f6, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (unique, 0x10000404, 8), (const, 0x0, 8) | inferred |
| 144 | 0x779524 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004f6, 8), (const, 0x32, 8) | inferred |
| 145 | 0x779528 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1b0, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1b0, 2) | inferred |
| 146 | 0x77952c | if ((register, 0x108, 1)) goto (ram, 0x7796f0, 1) |  | (ram, 0x7796f0, 1), (register, 0x108, 1) | inferred |
| 147 | 0x779530 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1b9, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1b9, 2) | inferred |
| 148 | 0x779534 | if ((register, 0x108, 1)) goto (ram, 0x7796f0, 1) |  | (ram, 0x7796f0, 1), (register, 0x108, 1) | inferred |
| 149 | 0x779550 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x779550 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x779550 | (unique, 0x10000414, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 152 | 0x779550 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000414, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000414, 8), (const, 0xb0, 8) | inferred |
| 153 | 0x779554 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000424, 8) | exact |
| 154 | 0x779554 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 155 | 0x779554 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x779554 | (unique, 0x10000262, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 157 | 0x779554 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x779554 | (unique, 0x10000424, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 159 | 0x779554 | (unique, 0x1000042c, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 160 | 0x779554 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 161 | 0x779554 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000042c, 8), (const, 0x68, 8) | inferred |
| 162 | 0x779554 | (unique, 0x10000516, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x68, 8)) | (unique, 0x10000516, 8) | (unique, 0x1000043c, 8), (const, 0x68, 8) | inferred |
| 163 | 0x779554 | (unique, 0x10000596, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (unique, 0x10000516, 8), (const, 0x0, 8) | inferred |
| 164 | 0x779554 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000596, 8), (const, 0x4, 8) | inferred |
| 165 | 0x779558 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x779558 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x779558 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 168 | 0x779558 | (unique, 0x10000526, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x68, 8)) | (unique, 0x10000526, 8) | (unique, 0x1000044c, 8), (const, 0x68, 8) | inferred |
| 169 | 0x779558 | (unique, 0x100005a6, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x10000526, 8), (const, 0x0, 8) | inferred |
| 170 | 0x779558 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a6, 8), (const, 0x8, 8) | inferred |
| 171 | 0x779560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x779560 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x779560 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 174 | 0x779560 | (unique, 0x10000536, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x0, 8)) | (unique, 0x10000536, 8) | (unique, 0x1000045c, 8), (const, 0x0, 8) | inferred |
| 175 | 0x779560 | (unique, 0x100005b6, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (unique, 0x10000536, 8), (const, 0x0, 8) | inferred |
| 176 | 0x779560 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005b6, 8), (const, 0x18, 8) | inferred |
| 177 | 0x779564 | (register, 0x5000, 4) = float_mult((ram, 0x98dcec, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (ram, 0x98dcec, 4), (register, 0x5080, 4) | inferred |
| 178 | 0x77956c | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 179 | 0x77956c | (register, 0x5200, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5200, 4) | (unique, 0x19a400, 4) | inferred |
| 180 | 0x779570 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 181 | 0x779570 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 182 | 0x779570 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 183 | 0x779570 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 184 | 0x779574 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x779574 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 186 | 0x77957c | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 187 | 0x779580 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 188 | 0x779580 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 189 | 0x779584 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 190 | 0x779584 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 191 | 0x779588 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 192 | 0x779588 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 193 | 0x77958c | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 194 | 0x77958c | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 195 | 0x779590 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 196 | 0x779590 | (register, 0x5060, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 197 | 0x779594 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 198 | 0x779598 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5200, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 199 | 0x77959c | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5200, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 200 | 0x7795a4 | (ram, 0x3229c0, 8)((unique, 0x10000679, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10000679, 8), (VARIABLE, 0x0, 12) | inferred |
| 201 | 0x7795a4 | return  |  | (const, 0x0, 8) | inferred |
| 202 | 0x7795a4 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 203 | 0x7795a4 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 204 | 0x7795a4 | (ram, 0x98dcec, 4) = indirect((ram, 0x98dcec, 4), (const, 0x1ef, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (const, 0x1ef, 4) | inferred |
| 205 | 0x7795a4 | (ram, 0x98dcec, 4) = copy((ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4) | inferred |
| 206 | 0x7795a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ef, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ef, 4) | inferred |
| 207 | 0x7795a4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 208 | 0x7795a4 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x1ef, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x1ef, 4) | inferred |
| 209 | 0x7795a4 | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 210 | 0x7795a4 | (unique, 0x10000679, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000679, 8) | (register, 0x4000, 8) | inferred |
| 211 | 0x7795a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x7795a8 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7795a8 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 214 | 0x7795a8 | (unique, 0x10000546, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x0, 8)) | (unique, 0x10000546, 8) | (unique, 0x1000046c, 8), (const, 0x0, 8) | inferred |
| 215 | 0x7795a8 | (unique, 0x100005c6, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (unique, 0x10000546, 8), (const, 0x0, 8) | inferred |
| 216 | 0x7795a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c6, 8), (const, 0x18, 8) | inferred |
| 217 | 0x7795ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000047c, 8) | exact |
| 218 | 0x7795ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 219 | 0x7795ac | (unique, 0x100002c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7795ac | (unique, 0x100002d2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7795ac | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7795ac | (unique, 0x1000047c, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 223 | 0x7795ac | (unique, 0x10000484, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 224 | 0x7795ac | (unique, 0x10000494, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7795ac | (unique, 0xef00, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000484, 8), (const, 0x68, 8) | inferred |
| 226 | 0x7795ac | (unique, 0x1000055e, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x68, 8)) | (unique, 0x1000055e, 8) | (unique, 0x10000494, 8), (const, 0x68, 8) | inferred |
| 227 | 0x7795ac | (unique, 0x100005d6, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (unique, 0x1000055e, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7795ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005d6, 8), (const, 0x4, 8) | inferred |
| 229 | 0x7795b0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x7795b0 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7795b0 | (unique, 0x100004a4, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 232 | 0x7795b0 | (unique, 0x1000056e, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x68, 8)) | (unique, 0x1000056e, 8) | (unique, 0x100004a4, 8), (const, 0x68, 8) | inferred |
| 233 | 0x7795b0 | (unique, 0x100005e6, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x1000056e, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7795b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e6, 8), (const, 0x8, 8) | inferred |
| 235 | 0x7795b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 236 | 0x7795b4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 237 | 0x7795b4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 238 | 0x7795b4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 239 | 0x7795b8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x7795b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 241 | 0x7795c0 | (register, 0x50c0, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 242 | 0x7795c4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 243 | 0x7795c4 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 244 | 0x7795c8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 245 | 0x7795c8 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 246 | 0x7795cc | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 247 | 0x7795cc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 248 | 0x7795d0 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 249 | 0x7795d0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 250 | 0x7795d4 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 251 | 0x7795d4 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 252 | 0x7795dc | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 253 | 0x7795e0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 254 | 0x7795e0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 255 | 0x7795e4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 256 | 0x7795e4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 257 | 0x7795ec | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3db851ec, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (const, 0x3db851ec, 4) | inferred |
| 258 | 0x7795ec | if ((unique, 0x2b00, 1)) goto (ram, 0x779664, 1) |  | (ram, 0x779664, 1), (unique, 0x2b00, 1) | inferred |
| 259 | 0x77960c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 260 | 0x779610 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e99999a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e99999a, 4) | inferred |
| 261 | 0x779614 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e99999a, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e99999a, 4) | inferred |
| 262 | 0x779618 | (register, 0x50a0, 4) = copy((const, 0x3a83126f, 4)) | (register, 0x50a0, 4) | (const, 0x3a83126f, 4) | inferred |
| 263 | 0x77961c | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 264 | 0x779624 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0xc0000000, 4) | inferred |
| 265 | 0x779624 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 266 | 0x779628 | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 267 | 0x77962c | (register, 0x100, 1) = float_lessequal((const, 0x3e4ccccd, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x3e4ccccd, 4), (register, 0x5080, 4) | inferred |
| 268 | 0x779630 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3ba3d70a, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3ba3d70a, 4) | inferred |
| 269 | 0x779634 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 270 | 0x779638 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 271 | 0x77963c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 272 | 0x779640 | if ((register, 0x100, 1)) goto (ram, 0x779644, 1) |  | (ram, 0x779644, 1), (register, 0x100, 1) | inferred |
| 273 | 0x779640 | (unique, 0x10000665, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000665, 4) | (register, 0x50a0, 4) | inferred |
| 274 | 0x779640 | (unique, 0x10000669, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000669, 4) | (register, 0x5080, 4) | inferred |
| 275 | 0x779644 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x779644 | (register, 0x5060, 4) = phi((unique, 0x10000665, 4), (unique, 0x10000669, 4)) | (register, 0x5060, 4) | (unique, 0x10000665, 4), (unique, 0x10000669, 4) | inferred |
| 277 | 0x779644 | (unique, 0x10000312, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 278 | 0x779644 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000312, 8), (const, 0x4b8, 8) | inferred |
| 279 | 0x779654 | (unique, 0x7e200, 4) = int_and((unique, 0x10000641, 4), (const, 0x100000, 4)) | (unique, 0x7e200, 4) | (unique, 0x10000641, 4), (const, 0x100000, 4) | inferred |
| 280 | 0x779654 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 281 | 0x779658 | (register, 0x5080, 4) = float_mult((unique, 0x1000063d, 4), (const, 0x3f19999a, 4)) | (register, 0x5080, 4) | (unique, 0x1000063d, 4), (const, 0x3f19999a, 4) | inferred |
| 282 | 0x77965c | if ((register, 0x108, 1)) goto (ram, 0x779660, 1) |  | (ram, 0x779660, 1), (register, 0x108, 1) | inferred |
| 283 | 0x77965c | (unique, 0x10000671, 4) = copy((unique, 0x1000063d, 4)) | (unique, 0x10000671, 4) | (unique, 0x1000063d, 4) | inferred |
| 284 | 0x77965c | (unique, 0x10000675, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000675, 4) | (register, 0x5080, 4) | inferred |
| 285 | 0x779664 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 286 | 0x779664 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa84, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa84, 8) | inferred |
| 287 | 0x77966c | (register, 0x5060, 4) = copy((const, 0x3ba3d70a, 4)) | (register, 0x5060, 4) | (const, 0x3ba3d70a, 4) | inferred |
| 288 | 0x779670 | (unique, 0x59b00, 1) = int_or((unique, 0x10000681, 1), (const, 0x40, 1)) | (unique, 0x59b00, 1) | (unique, 0x10000681, 1), (const, 0x40, 1) | inferred |
| 289 | 0x779670 | (unique, 0x10000681, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000681, 1) | (unique, 0x4a100, 1) | inferred |
| 290 | 0x779674 | *((unique, 0xbc00, 8)) = (unique, 0x10000682, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000682, 1) | exact |
| 291 | 0x779674 | (ram, 0x98dcec, 4) = indirect((ram, 0x98dcec, 4), (const, 0x373, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (const, 0x373, 4) | inferred |
| 292 | 0x779674 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x373, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x373, 4) | inferred |
| 293 | 0x779674 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x373, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x373, 4) | inferred |
| 294 | 0x779674 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa84, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa84, 8) | inferred |
| 295 | 0x779674 | (unique, 0x10000682, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x10000682, 1) | (unique, 0x59b00, 1) | inferred |
| 296 | 0x779678 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x779678 | (unique, 0x10000332, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x779678 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000332, 8), (const, 0x4b8, 8) | inferred |
| 299 | 0x77967c | (unique, 0x30900, 4) = int_right((unique, 0x10000641, 4), (const, 0x15, 4)) | (unique, 0x30900, 4) | (unique, 0x10000641, 4), (const, 0x15, 4) | inferred |
| 300 | 0x77967c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 301 | 0x77967c | (unique, 0x10000645, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000645, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 302 | 0x77967c | if ((unique, 0x10000645, 1)) goto (ram, 0x77964c, 1) |  | (ram, 0x77964c, 1), (unique, 0x10000645, 1) | inferred |
| 303 | 0x77967c | (unique, 0x10000631, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000631, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 304 | 0x77967c | (unique, 0x10000635, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x10000635, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 305 | 0x77967c | (unique, 0x10000639, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x10000639, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 306 | 0x77967c | (unique, 0x1000063d, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x1000063d, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 307 | 0x77967c | (unique, 0x10000641, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000641, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 308 | 0x77967c | (unique, 0x10000646, 4) = phi((ram, 0x98dcec, 4), (ram, 0x98dcec, 4)) | (unique, 0x10000646, 4) | (ram, 0x98dcec, 4), (ram, 0x98dcec, 4) | inferred |
| 309 | 0x77967c | (unique, 0x1000064a, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x1000064a, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 310 | 0x77967c | (unique, 0x1000064e, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (unique, 0x1000064e, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 311 | 0x779688 | (register, 0x5060, 4) = float_mult((unique, 0x1000063d, 4), (const, 0x3e99999a, 4)) | (register, 0x5060, 4) | (unique, 0x1000063d, 4), (const, 0x3e99999a, 4) | inferred |
| 312 | 0x779688 | (unique, 0x1000066d, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000066d, 4) | (register, 0x5060, 4) | inferred |
| 313 | 0x77968c | (register, 0x5060, 4) = phi((unique, 0x1000066d, 4), (unique, 0x10000671, 4), (unique, 0x10000675, 4)) | (register, 0x5060, 4) | (unique, 0x1000066d, 4), (unique, 0x10000671, 4), (unique, 0x100006... | inferred |
| 314 | 0x7796b4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 315 | 0x7796b4 | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 316 | 0x7796b4 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 317 | 0x7796b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c4, 8), (const, 0xb0, 8) | inferred |
| 318 | 0x7796bc | (register, 0x5080, 4) = float_sub((const, 0x3f99999a, 4), (unique, 0x1000064e, 4)) | (register, 0x5080, 4) | (const, 0x3f99999a, 4), (unique, 0x1000064e, 4) | inferred |
| 319 | 0x7796c0 | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 320 | 0x7796c4 | (unique, 0x4100, 1) = float_lessequal((unique, 0x1000064e, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x4100, 1) | (unique, 0x1000064e, 4), (const, 0x3e4ccccd, 4) | inferred |
| 321 | 0x7796c4 | if ((unique, 0x4100, 1)) goto (ram, 0x7796c8, 1) |  | (ram, 0x7796c8, 1), (unique, 0x4100, 1) | inferred |
| 322 | 0x7796c4 | (unique, 0x1000065d, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000065d, 4) | (register, 0x5080, 4) | inferred |
| 323 | 0x7796c4 | (unique, 0x10000661, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000661, 4) | (register, 0x5060, 4) | inferred |
| 324 | 0x7796c8 | (register, 0x5060, 4) = phi((unique, 0x1000065d, 4), (unique, 0x10000661, 4)) | (register, 0x5060, 4) | (unique, 0x1000065d, 4), (unique, 0x10000661, 4) | inferred |
| 325 | 0x7796cc | (register, 0x5060, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 326 | 0x7796d0 | (unique, 0x19a400, 4) = float_mult((unique, 0x1000064a, 4), (register, 0x5060, 4)) | (unique, 0x19a400, 4) | (unique, 0x1000064a, 4), (register, 0x5060, 4) | inferred |
| 327 | 0x7796d0 | (register, 0x5060, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5060, 4) | (unique, 0x19a400, 4) | inferred |
| 328 | 0x7796d4 | (register, 0x5000, 4) = float_mult((unique, 0x10000631, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (unique, 0x10000631, 4), (register, 0x5060, 4) | inferred |
| 329 | 0x7796d8 | (register, 0x5020, 4) = float_mult((unique, 0x10000635, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x10000635, 4), (register, 0x5060, 4) | inferred |
| 330 | 0x7796dc | (register, 0x5040, 4) = float_mult((unique, 0x10000639, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (unique, 0x10000639, 4), (register, 0x5060, 4) | inferred |
| 331 | 0x7796e0 | (ram, 0x3229c0, 8)((unique, 0x10000683, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10000683, 8), (VARIABLE, 0x0, 12) | inferred |
| 332 | 0x7796e0 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 333 | 0x7796e0 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 334 | 0x7796e0 | (ram, 0x98dcec, 4) = indirect((unique, 0x10000646, 4), (const, 0x351, 4)) | (ram, 0x98dcec, 4) | (unique, 0x10000646, 4), (const, 0x351, 4) | inferred |
| 335 | 0x7796e0 | (ram, 0xcdc580, 4) = indirect((unique, 0x1000064a, 4), (const, 0x351, 4)) | (ram, 0xcdc580, 4) | (unique, 0x1000064a, 4), (const, 0x351, 4) | inferred |
| 336 | 0x7796e0 | (ram, 0xe21700, 4) = indirect((unique, 0x1000064e, 4), (const, 0x351, 4)) | (ram, 0xe21700, 4) | (unique, 0x1000064e, 4), (const, 0x351, 4) | inferred |
| 337 | 0x7796e0 | (unique, 0x10000683, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000683, 8) | (register, 0x4000, 8) | inferred |
| 338 | 0x7796e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 339 | 0x7796e8 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 340 | 0x7796ec | *((register, 0x4008, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x59b00, 4) | exact |
| 341 | 0x7796ec | (ram, 0x98dcec, 4) = indirect((ram, 0x98dcec, 4), (const, 0x358, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (const, 0x358, 4) | inferred |
| 342 | 0x7796ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x358, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x358, 4) | inferred |
| 343 | 0x7796ec | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x358, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x358, 4) | inferred |
| 344 | 0x7796f0 | (ram, 0x98dcec, 4) = copy((ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4) | inferred |
| 345 | 0x7796f0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 346 | 0x7796f0 | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 347 | 0x7796fc | return  |  | (const, 0x0, 8) | inferred |
| 348 | 0x7796fc | (ram, 0x98dcec, 4) = copy((ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4) | inferred |
| 349 | 0x7796fc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 350 | 0x7796fc | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 351 | 0x7796fc | (ram, 0x98dcec, 4) = copy((ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4) | inferred |
| 352 | 0x7796fc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 353 | 0x7796fc | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 354 | 0x7796fc | return  |  | (const, 0x0, 8) | inferred |
| 355 | 0x7796fc | (ram, 0x98dcec, 4) = copy((ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4) | inferred |
| 356 | 0x7796fc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 357 | 0x7796fc | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 358 | 0x7796fc | return  |  | (const, 0x0, 8) | inferred |
| 359 | 0x7796fc | (ram, 0x98dcec, 4) = copy((ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4) | inferred |
| 360 | 0x7796fc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 361 | 0x7796fc | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 362 | 0x7796fc | return  |  | (const, 0x0, 8) | inferred |
| 363 | 0x7796fc | (ram, 0x98dcec, 4) = copy((ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4) | inferred |
| 364 | 0x7796fc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 365 | 0x7796fc | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |
| 366 | 0x7796fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x779404\n0x779428"]
    BB1["Block 1\n0x77942c\n0x779440"]
    BB2["Block 2\n0x779444\n0x77944c"]
    BB3["Block 3\n0x779450\n0x779464"]
    BB4["Block 4\n0x779468\n0x779470"]
    BB5["Block 5\n0x779474\n0x779488"]
    BB6["Block 6\n0x77948c\n0x779494"]
    BB7["Block 7\n0x779498\n0x7794ac"]
    BB8["Block 8\n0x7794b0\n0x7794b8"]
    BB9["Block 9\n0x7794bc\n0x7794c0"]
    BB10["Block 10\n0x7794c4\n0x7794cc"]
    BB11["Block 11\n0x7794d0\n0x7794d8"]
    BB12["Block 12\n0x7794dc\n0x7794e4"]
    BB13["Block 13\n0x7794e8\n0x7794f0"]
    BB14["Block 14\n0x7794f4\n0x7794fc"]
    BB15["Block 15\n0x779500\n0x779508"]
    BB16["Block 16\n0x77950c\n0x779514"]
    BB17["Block 17\n0x7796f0\n0x7796fc"]
    BB18["Block 18\n0x779518\n0x779520"]
    BB19["Block 19\n0x7796f0\n0x7796fc"]
    BB20["Block 20\n0x779524\n0x77952c"]
    BB21["Block 21\n0x7796f0\n0x7796fc"]
    BB22["Block 22\n0x779530\n0x779534"]
    BB23["Block 23\n0x7796f0\n0x7796fc"]
    BB24["Block 24\n0x779538\n0x7795a4"]
    BB25["Block 25\n0x7795a8\n0x7795ec"]
    BB26["Block 26\n0x779664\n0x77967c"]
    BB27["Block 27\n0x7795f0\n0x779640"]
    BB28["Block 28\n0x779640\n0x779640"]
    BB29["Block 29\n0x779644\n0x779648"]
    BB30["Block 30\n0x77967c\n0x77967c"]
    BB31["Block 31\n0x77964c\n0x77965c"]
    BB32["Block 32\n0x77965c\n0x77965c"]
    BB33["Block 33\n0x779680\n0x779688"]
    BB34["Block 34\n0x77968c\n0x7796c4"]
    BB35["Block 35\n0x7796c4\n0x7796c4"]
    BB36["Block 36\n0x7796c8\n0x7796fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB25
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB23
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x779404 | 0x779428 | 0 | 2 |
| 1 | 0x77942c | 0x779440 | 1 | 2 |
| 2 | 0x779444 | 0x77944c | 2 | 2 |
| 3 | 0x779450 | 0x779464 | 1 | 2 |
| 4 | 0x779468 | 0x779470 | 2 | 2 |
| 5 | 0x779474 | 0x779488 | 1 | 2 |
| 6 | 0x77948c | 0x779494 | 2 | 2 |
| 7 | 0x779498 | 0x7794ac | 1 | 2 |
| 8 | 0x7794b0 | 0x7794b8 | 4 | 2 |
| 9 | 0x7794bc | 0x7794c0 | 1 | 2 |
| 10 | 0x7794c4 | 0x7794cc | 4 | 2 |
| 11 | 0x7794d0 | 0x7794d8 | 1 | 2 |
| 12 | 0x7794dc | 0x7794e4 | 2 | 2 |
| 13 | 0x7794e8 | 0x7794f0 | 1 | 2 |
| 14 | 0x7794f4 | 0x7794fc | 2 | 2 |
| 15 | 0x779500 | 0x779508 | 1 | 2 |
| 16 | 0x77950c | 0x779514 | 2 | 2 |
| 17 | 0x7796f0 | 0x7796fc | 1 | 0 |
| 18 | 0x779518 | 0x779520 | 1 | 2 |
| 19 | 0x7796f0 | 0x7796fc | 1 | 0 |
| 20 | 0x779524 | 0x77952c | 4 | 2 |
| 21 | 0x7796f0 | 0x7796fc | 1 | 0 |
| 22 | 0x779530 | 0x779534 | 1 | 2 |
| 23 | 0x7796f0 | 0x7796fc | 1 | 0 |
| 24 | 0x779538 | 0x7795a4 | 1 | 0 |
| 25 | 0x7795a8 | 0x7795ec | 1 | 2 |
| 26 | 0x779664 | 0x77967c | 1 | 1 |
| 27 | 0x7795f0 | 0x779640 | 1 | 2 |
| 28 | 0x779640 | 0x779640 | 1 | 1 |
| 29 | 0x779644 | 0x779648 | 2 | 1 |
| 30 | 0x77967c | 0x77967c | 2 | 2 |
| 31 | 0x77964c | 0x77965c | 1 | 2 |
| 32 | 0x77965c | 0x77965c | 1 | 1 |
| 33 | 0x779680 | 0x779688 | 1 | 1 |
| 34 | 0x77968c | 0x7796c4 | 3 | 2 |
| 35 | 0x7796c4 | 0x7796c4 | 1 | 1 |
| 36 | 0x7796c8 | 0x7796fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x779404\n0x77942b"]
    BB1["Block 1\n0x77942c\n0x779443"]
    BB2["Block 2\n0x779444\n0x77944f"]
    BB3["Block 3\n0x779450\n0x779467"]
    BB4["Block 4\n0x779468\n0x779473"]
    BB5["Block 5\n0x779474\n0x77948b"]
    BB6["Block 6\n0x77948c\n0x779497"]
    BB7["Block 7\n0x779498\n0x7794af"]
    BB8["Block 8\n0x7794b0\n0x7794bb"]
    BB9["Block 9\n0x7794bc\n0x7794c3"]
    BB10["Block 10\n0x7794c4\n0x7794cf"]
    BB11["Block 11\n0x7794d0\n0x7794db"]
    BB12["Block 12\n0x7794dc\n0x7794e7"]
    BB13["Block 13\n0x7794e8\n0x7794f3"]
    BB14["Block 14\n0x7794f4\n0x7794ff"]
    BB15["Block 15\n0x779500\n0x77950b"]
    BB16["Block 16\n0x77950c\n0x779517"]
    BB17["Block 17\n0x779518\n0x779523"]
    BB18["Block 18\n0x779524\n0x77952f"]
    BB19["Block 19\n0x779530\n0x779537"]
    BB20["Block 20\n0x779538\n0x7795a7"]
    BB21["Block 21\n0x7795a8\n0x7795ef"]
    BB22["Block 22\n0x7795f0\n0x77964b"]
    BB23["Block 23\n0x77964c\n0x779663"]
    BB24["Block 24\n0x779664\n0x77967f"]
    BB25["Block 25\n0x779680\n0x77968b"]
    BB26["Block 26\n0x77968c\n0x7796ef"]
    BB27["Block 27\n0x7796f0\n0x7796ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"CONDITIONAL JUMP"| BB23
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x779404 | 0x77942b | 10 |
| 1 | 0x77942c | 0x779443 | 6 |
| 2 | 0x779444 | 0x77944f | 3 |
| 3 | 0x779450 | 0x779467 | 6 |
| 4 | 0x779468 | 0x779473 | 3 |
| 5 | 0x779474 | 0x77948b | 6 |
| 6 | 0x77948c | 0x779497 | 3 |
| 7 | 0x779498 | 0x7794af | 6 |
| 8 | 0x7794b0 | 0x7794bb | 3 |
| 9 | 0x7794bc | 0x7794c3 | 2 |
| 10 | 0x7794c4 | 0x7794cf | 3 |
| 11 | 0x7794d0 | 0x7794db | 3 |
| 12 | 0x7794dc | 0x7794e7 | 3 |
| 13 | 0x7794e8 | 0x7794f3 | 3 |
| 14 | 0x7794f4 | 0x7794ff | 3 |
| 15 | 0x779500 | 0x77950b | 3 |
| 16 | 0x77950c | 0x779517 | 3 |
| 17 | 0x779518 | 0x779523 | 3 |
| 18 | 0x779524 | 0x77952f | 3 |
| 19 | 0x779530 | 0x779537 | 2 |
| 20 | 0x779538 | 0x7795a7 | 28 |
| 21 | 0x7795a8 | 0x7795ef | 18 |
| 22 | 0x7795f0 | 0x77964b | 23 |
| 23 | 0x77964c | 0x779663 | 6 |
| 24 | 0x779664 | 0x77967f | 7 |
| 25 | 0x779680 | 0x77968b | 3 |
| 26 | 0x77968c | 0x7796ef | 25 |
| 27 | 0x7796f0 | 0x7796ff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |
| 8 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 18 |
| 10 | 20 |
| 20 | 22 |
| 10 | 23 |
| 22 | 24 |
| 9 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 25 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 30 | 34 |
| 34 | 35 |
| 34 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nProcContFlags | uint32 * |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319500, 8) |
| call_arg | callee: (ram, 0x319500, 8) |
| call_arg | callee: (ram, 0x319500, 8) |
| call_arg | callee: (ram, 0x319500, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoSoftGroundResistance["DoSoftGroundResistance"]
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> DoSoftGroundResistance
    GetAdhesionGroup_callee["GetAdhesionGroup"]
    DoSoftGroundResistance -->|"call"| GetAdhesionGroup_callee
    GetAdhesionGroup_callee["GetAdhesionGroup"]
    DoSoftGroundResistance -->|"call"| GetAdhesionGroup_callee
    GetAdhesionGroup_callee["GetAdhesionGroup"]
    DoSoftGroundResistance -->|"call"| GetAdhesionGroup_callee
    GetAdhesionGroup_callee["GetAdhesionGroup"]
    DoSoftGroundResistance -->|"call"| GetAdhesionGroup_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    DoSoftGroundResistance -->|"call"| ApplyMoveForce_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    DoSoftGroundResistance -->|"call"| ApplyMoveForce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAI` | `CAutomobile` | `0x778274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAdhesionGroup` | `SurfaceInfos_c` | `0x319500` | `0x779438` | No | Yes | GetAdhesionGroup |
| `GetAdhesionGroup` | `SurfaceInfos_c` | `0x319500` | `0x77945c` | No | Yes | GetAdhesionGroup |
| `GetAdhesionGroup` | `SurfaceInfos_c` | `0x319500` | `0x779480` | No | Yes | GetAdhesionGroup |
| `GetAdhesionGroup` | `SurfaceInfos_c` | `0x319500` | `0x7794a4` | No | Yes | GetAdhesionGroup |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7795a4` | No | Yes | ApplyMoveForce |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7796e0` | No | Yes | ApplyMoveForce |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884a10` | — | — | INDIRECTION | No | Yes |
| `0x902dc8` | — | — | DATA | No | Yes |
| `0x7790e4` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAutomobile::DoSoftGroundResistance | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
