# Function: `DoSoftGroundResistance`

> **Qualified Name:** `CBike::DoSoftGroundResistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x785c64` |
| **Signature** | `void DoSoftGroundResistance(CBike * this, uint32 * nProcContFlags)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 146 |
| **Body Range** | `0x785c64` .. `0x785eab` |

## Function Metadata

**Comment:**

Bike.cpp:5110
DWARF DIE: 10f3ca2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoSoftGroundResistance(CBike * this, uint32 * nProcContFlags)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x785c64
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void DoSoftGroundResistance(CBike * this, uint32 * nProcContFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAdhesionGroup @ 0x319500 | SurfaceInfos_c
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * TYPE: float | float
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
 * TYPE: CBike * | CBike
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint32 * | uint32
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:5110
   DWARF DIE: 10f3ca2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoSoftGroundResistance(CBike * this, uint32 * nProcContFlags) */

void __thiscall CBike::DoSoftGroundResistance(CBike *this,uint32 *nProcContFlags)

{
  int32 iVar1;
  CMatrix *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CVector vecForce;
  
  if (((((this->m_aWheelRatios[0] < 1.0) &&
        (iVar1 = SurfaceInfos_c::GetAdhesionGroup
                           (&g_surfaceInfos,(uint)this->m_aWheelColPoints[0].m_dataB.m_nSurfaceType)
        , iVar1 == 4)) ||
       ((this->m_aWheelRatios[1] < 1.0 &&
        (iVar1 = SurfaceInfos_c::GetAdhesionGroup
                           (&g_surfaceInfos,(uint)this->m_aWheelColPoints[1].m_dataB.m_nSurfaceType)
        , iVar1 == 4)))) ||
      ((this->m_aWheelRatios[2] < 1.0 &&
       (iVar1 = SurfaceInfos_c::GetAdhesionGroup
                          (&g_surfaceInfos,(uint)this->m_aWheelColPoints[2].m_dataB.m_nSurfaceType),
       iVar1 == 4)))) ||
     ((this->m_aWheelRatios[3] < 1.0 &&
      (iVar1 = SurfaceInfos_c::GetAdhesionGroup
                         (&g_surfaceInfos,(uint)this->m_aWheelColPoints[3].m_dataB.m_nSurfaceType),
      iVar1 == 4)))) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector vecThisSpeed@[???]
                       Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    pCVar2 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar3 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar4 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar7 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    fVar5 = fVar4 * pCVar2->yz + pCVar2->xz * fVar3 + pCVar2->zz * fVar7;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar3 = fVar3 - fVar5 * pCVar2->xz;
    fVar4 = fVar4 - fVar5 * pCVar2->yz;
    fVar7 = fVar7 - fVar5 * pCVar2->zz;
    if (0.3 < (this->super_CVehicle).m_fGasPedal) {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (fVar4 * fVar4 + fVar3 * fVar3 + fVar7 * fVar7 < 0.09) {
        *nProcContFlags = *nProcContFlags + 4;
        pCVar2 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar5 = fVar4 * pCVar2->yy + pCVar2->xy * fVar3 + pCVar2->zy * fVar7;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      fVar3 = fVar3 - fVar5 * pCVar2->xy;
      fVar4 = fVar4 - fVar5 * pCVar2->yy;
      fVar7 = fVar7 - fVar5 * pCVar2->zy;
    }
                    /* Begin: inline float GetTimeStep(void) */
    fVar5 = (this->super_CVehicle).super_CPhysical.m_fMass * -0.02 * CTimer::ms_fTimeStep;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar3 = fVar3 * fVar5;
    fVar4 = fVar4 * fVar5;
    fVar7 = fVar7 * fVar5;
  }
  else {
    if (((((1.0 <= this->m_aWheelRatios[0]) ||
          (this->m_aWheelColPoints[0].m_dataB.m_nSurfaceType != 0xb2)) &&
         ((1.0 <= this->m_aWheelRatios[1] ||
          (this->m_aWheelColPoints[1].m_dataB.m_nSurfaceType != 0xb2)))) &&
        ((1.0 <= this->m_aWheelRatios[2] ||
         (this->m_aWheelColPoints[2].m_dataB.m_nSurfaceType != 0xb2)))) &&
       ((1.0 <= this->m_aWheelRatios[3] ||
        (this->m_aWheelColPoints[3].m_dataB.m_nSurfaceType != 0xb2)))) {
      return;
    }
                    /* Begin: lexical_block_5
                       Unresolved local var: CVector vecThisSpeed@[???] */
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar3 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar4 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar6 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    pCVar2 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    fVar7 = -(CVehicle::ms_fRailTrackResistance * (this->super_CVehicle).super_CPhysical.m_fMass *
             CTimer::ms_fTimeStep);
    fVar5 = fVar4 * pCVar2->yz + pCVar2->xz * fVar3 + pCVar2->zz * fVar6;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar3 = (fVar3 - fVar5 * pCVar2->xz) * fVar7;
    fVar4 = (fVar4 - fVar5 * pCVar2->yz) * fVar7;
    fVar7 = (fVar6 - fVar5 * pCVar2->zz) * fVar7;
  }
  vecForce.super_RwV3d.y = fVar4;
  vecForce.super_RwV3d.x = fVar3;
  vecForce.super_RwV3d.z = fVar7;
  CPhysical::ApplyMoveForce((CPhysical *)this,vecForce);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x785c78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x785c78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x785c84` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 3 | `0x785c88` | **CBRANCH** | `` | `(ram, 0x785ca4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4 | `0x785c90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8)` | Load value from memory address |
| 5 | `0x785c90` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x785c90` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x785c90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bc, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x785c98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x10000094, 8), (register, 0x4008, 4)` | Direct function call |
| 9 | `0x785c98` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x785c98` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x785c98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x785c98` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x785c9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 14 | `0x785ca0` | **CBRANCH** | `` | `(ram, 0x785d10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x785ca4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x785ca4` | **MULTIEQUAL** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (ram, 0x98dcec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x785ca4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x785ca4` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x785ca4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000d4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x785ca8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 21 | `0x785cac` | **CBRANCH** | `` | `(ram, 0x785cc8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x785cb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8)` | Load value from memory address |
| 23 | `0x785cb4` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x785cb4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x785cb4` | **PTRADD** | `(unique, 0x1000030c, 8)` | `(unique, 0x100000e4, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x785cb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000030c, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x785cbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x1000009c, 8), (register, 0x4008, 4)` | Direct function call |
| 28 | `0x785cbc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x785cbc` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x785cbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x785cbc` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x785cc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 33 | `0x785cc4` | **CBRANCH** | `` | `(ram, 0x785d10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x785cc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x785cc8` | **MULTIEQUAL** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (ram, 0x98dcec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x785cc8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x785cc8` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x785cc8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000fc, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x785ccc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 40 | `0x785cd0` | **CBRANCH** | `` | `(ram, 0x785cec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 41 | `0x785cd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8)` | Load value from memory address |
| 42 | `0x785cd8` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x785cd8` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x785cd8` | **PTRADD** | `(unique, 0x10000324, 8)` | `(unique, 0x1000010c, 8), (const, 0x2, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x785cd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000324, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x785ce0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x100000a4, 8), (register, 0x4008, 4)` | Direct function call |
| 47 | `0x785ce0` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x785ce0` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x785ce0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x785ce0` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x785ce4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 52 | `0x785ce8` | **CBRANCH** | `` | `(ram, 0x785d10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x785cec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x785cec` | **MULTIEQUAL** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (ram, 0x98dcec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x785cec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x785cec` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x785cec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000124, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x785cf0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 59 | `0x785cf4` | **CBRANCH** | `` | `(ram, 0x785dcc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 60 | `0x785cfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000144, 8)` | Load value from memory address |
| 61 | `0x785cfc` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x785cfc` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x785cfc` | **PTRADD** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000134, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x785cfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033c, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x785d04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x100000ac, 8), (register, 0x4008, 4)` | Direct function call |
| 66 | `0x785d04` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x785d04` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x785d04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x785d04` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x785d08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 71 | `0x785d0c` | **CBRANCH** | `` | `(ram, 0x785dcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x785d10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x785d10` | **MULTIEQUAL** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x785d10` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x785d10` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x785d10` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x785d10` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x785d10` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x1000046c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x785d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004fc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x785d18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035c, 8)` | Load value from memory address |
| 81 | `0x785d18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 82 | `0x785d18` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x785d18` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x785d18` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x785d18` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x785d18` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x785d18` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x785d18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000364, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x785d18` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x10000374, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x785d18` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x10000484, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x785d18` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000050c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x785d1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x785d1c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x785d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000184, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x785d24` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 96 | `0x785d24` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 97 | `0x785d24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x785d24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x785d28` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x785d28` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x785d28` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x785d28` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x1000038c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x785d28` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x10000494, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x785d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x785d2c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x785d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x785d34` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 108 | `0x785d38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 109 | `0x785d38` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x785d3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 111 | `0x785d3c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 112 | `0x785d40` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 113 | `0x785d40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 114 | `0x785d44` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 115 | `0x785d44` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 116 | `0x785d48` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 117 | `0x785d48` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 118 | `0x785d4c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e99999a, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 119 | `0x785d4c` | **CBRANCH** | `` | `(ram, 0x785d9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 120 | `0x785d58` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 121 | `0x785d5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 122 | `0x785d5c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x785d60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 124 | `0x785d60` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x785d64` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x3db851ec, 4)` | Floating-point less-than |
| 126 | `0x785d68` | **CBRANCH** | `` | `(ram, 0x785d7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 127 | `0x785d6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 128 | `0x785d70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 129 | `0x785d74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 130 | `0x785d74` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x785d74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x785d78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x785d78` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x785d78` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x785d78` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x785d78` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x100004a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x785d78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000052c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x785d7c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 139 | `0x785d7c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 140 | `0x785d7c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x785d7c` | **MULTIEQUAL** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (ram, 0x98dcec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x785d7c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x785d7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x785d7c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x785d80` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x785d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x785d84` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 148 | `0x785d88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 149 | `0x785d88` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 150 | `0x785d8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 151 | `0x785d8c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 152 | `0x785d90` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 153 | `0x785d90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 154 | `0x785d94` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 155 | `0x785d94` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 156 | `0x785d98` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 157 | `0x785d98` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 158 | `0x785d9c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x785d9c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x785d9c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x785d9c` | **MULTIEQUAL** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (ram, 0x98dcec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x785d9c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x785da0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x785da0` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x785da0` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x785da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ac, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x785db4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xbca3d70a, 4)` | Floating-point multiplication |
| 168 | `0x785db8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 169 | `0x785dbc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 170 | `0x785dc0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 171 | `0x785dc4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 172 | `0x785dc8` | **BRANCH** | `` | `(ram, 0x785e88, 1)` | Unconditional jump to target address |
| 173 | `0x785dcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x785dcc` | **MULTIEQUAL** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (ram, 0x98dcec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x785dcc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x785dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x785dd0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 178 | `0x785dd4` | **CBRANCH** | `` | `(ram, 0x785de4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 179 | `0x785dd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8)` | Load value from memory address |
| 180 | `0x785dd8` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x785dd8` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x785dd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fc, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x785ddc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xb2, 1)` | Integer inequality comparison (!=) |
| 184 | `0x785de0` | **CBRANCH** | `` | `(ram, 0x785e2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x785de4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x785de4` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x785de4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000214, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x785de8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 189 | `0x785dec` | **CBRANCH** | `` | `(ram, 0x785dfc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 190 | `0x785df0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000234, 8)` | Load value from memory address |
| 191 | `0x785df0` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x785df0` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x785df0` | **PTRADD** | `(unique, 0x100003cc, 8)` | `(unique, 0x10000224, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x785df0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003cc, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x785df4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xb2, 1)` | Integer inequality comparison (!=) |
| 196 | `0x785df8` | **CBRANCH** | `` | `(ram, 0x785e2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x785dfc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x785dfc` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x785dfc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000023c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x785e00` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 201 | `0x785e04` | **CBRANCH** | `` | `(ram, 0x785e14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 202 | `0x785e08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8)` | Load value from memory address |
| 203 | `0x785e08` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x785e08` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x785e08` | **PTRADD** | `(unique, 0x100003e4, 8)` | `(unique, 0x1000024c, 8), (const, 0x2, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x785e08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e4, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x785e0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xb2, 1)` | Integer inequality comparison (!=) |
| 208 | `0x785e10` | **CBRANCH** | `` | `(ram, 0x785e2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x785e14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x785e14` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x785e14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000264, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x785e18` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 213 | `0x785e1c` | **CBRANCH** | `` | `(ram, 0x785e9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 214 | `0x785e20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000284, 8)` | Load value from memory address |
| 215 | `0x785e20` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x785e20` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x785e20` | **PTRADD** | `(unique, 0x100003fc, 8)` | `(unique, 0x10000274, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x785e20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003fc, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x785e24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xb2, 1)` | Integer inequality comparison (!=) |
| 220 | `0x785e28` | **CBRANCH** | `` | `(ram, 0x785e9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x785e40` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x785e40` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x785e40` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x785e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000040c, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x785e44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041c, 8)` | Load value from memory address |
| 226 | `0x785e44` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 227 | `0x785e44` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x785e44` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x785e44` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x785e44` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x785e44` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x1000029c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x785e44` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x785e44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000424, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x785e44` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x10000434, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x785e44` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x100004cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x785e44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000053c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x785e48` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x785e48` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x785e48` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x785e48` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(unique, 0x10000444, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x785e48` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0x100004dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x785e48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000054c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x785e50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x785e50` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x785e50` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x100002d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x785e50` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x10000454, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x785e50` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0x100004ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x785e50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000055c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x785e54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98dcec, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 250 | `0x785e58` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 251 | `0x785e58` | **FLOAT_NEG** | `(register, 0x5200, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 252 | `0x785e5c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 253 | `0x785e5c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 254 | `0x785e5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x785e5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x785e60` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x785e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x785e64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 259 | `0x785e68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 260 | `0x785e68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 261 | `0x785e6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 262 | `0x785e6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 263 | `0x785e70` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 264 | `0x785e70` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 265 | `0x785e74` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 266 | `0x785e74` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 267 | `0x785e78` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 268 | `0x785e78` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 269 | `0x785e7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 270 | `0x785e80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 271 | `0x785e84` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 272 | `0x785e88` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x785e88` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x785e88` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x785e88` | **MULTIEQUAL** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (ram, 0x98dcec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x785e88` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x785e98` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x100005a4, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 278 | `0x785e98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 279 | `0x785e98` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 280 | `0x785e98` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 281 | `0x785e98` | **INDIRECT** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x785e98` | **COPY** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4)` | Direct copy/assignment of a value |
| 283 | `0x785e98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x785e98` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 285 | `0x785e98` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 286 | `0x785e98` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 287 | `0x785e98` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 288 | `0x785e98` | **CAST** | `(unique, 0x100005a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 289 | `0x785ea8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 290 | `0x785ea8` | **COPY** | `(ram, 0x98dcec, 4)` | `(ram, 0x98dcec, 4)` | Direct copy/assignment of a value |
| 291 | `0x785ea8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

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
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5020, 4) | ? | — | 1151 | 2019 | 868 |
| fVar4 | (register, 0x5020, 4) | ? | — | 380 | 1151 | 771 |
| fVar4 | (register, 0x5020, 4) | ? | — | 642 | 1151 | 509 |
| fVar4 | (register, 0x5020, 4) | ? | — | 380 | 1155 | 775 |
| fVar4 | (register, 0x5020, 4) | ? | — | 260 | 1155 | 895 |
| fVar4 | (register, 0x5020, 4) | ? | — | 340 | 1155 | 815 |
| fVar4 | (register, 0x5020, 4) | ? | — | 195 | 260 | 65 |
| fVar4 | (register, 0x5060, 4) | ? | — | 574 | 634 | 60 |
| fVar5 | (register, 0x5000, 4) | ? | — | 630 | 635 | 5 |
| fVar5 | (register, 0x5040, 4) | ? | — | 256 | 261 | 5 |
| fVar5 | (register, 0x5060, 4) | ? | — | 370 | 385 | 15 |
| fVar5 | (register, 0x50c0, 4) | ? | — | 336 | 341 | 5 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1091 | 2020 | 929 |
| fVar3 | (register, 0x5000, 4) | ? | — | 375 | 1091 | 716 |
| fVar3 | (register, 0x5000, 4) | ? | — | 637 | 1091 | 454 |
| fVar3 | (register, 0x5000, 4) | ? | — | 375 | 1095 | 720 |
| fVar3 | (register, 0x5000, 4) | ? | — | 258 | 1095 | 837 |
| fVar3 | (register, 0x5000, 4) | ? | — | 338 | 1095 | 757 |
| fVar3 | (register, 0x5000, 4) | ? | — | 189 | 258 | 69 |
| fVar3 | (register, 0x5040, 4) | ? | — | 568 | 632 | 64 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 410 | 686 | 276 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 580 | 636 | 56 |
| fVar7 | (register, 0x5040, 4) | ? | — | 1207 | 2018 | 811 |
| fVar7 | (register, 0x5040, 4) | ? | — | 385 | 1207 | 822 |
| fVar7 | (register, 0x5040, 4) | ? | — | 647 | 1207 | 560 |
| fVar7 | (register, 0x5040, 4) | ? | — | 385 | 1211 | 826 |
| fVar7 | (register, 0x5040, 4) | ? | — | 262 | 1211 | 949 |
| fVar7 | (register, 0x5040, 4) | ? | — | 342 | 1211 | 869 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 225 | 262 | 37 |
| fVar7 | (register, 0x5200, 4) | ? | — | 599 | 647 | 48 |
| this | (register, 0x4000, 8) | ? | — | 1853 | 2021 | 168 |
| iVar1 | (register, 0x4000, 4) | ? | — | 55 | 61 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 94 | 100 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 133 | 139 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 172 | 178 | 6 |
| nProcContFlags | (register, 0x4008, 8) | ? | — | 297 | 307 | 10 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 592 | 1925 | 1333 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1063 | 1890 | 827 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 186 | 1885 | 1699 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 309 | 1063 | 754 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |
| nProcContFlags | uint32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5020, 4) | 0x785e88 | COPY@0x785e98 |
| fVar4 | (register, 0x5020, 4) | 0x785d9c | FLOAT_MULT@0x785dc0 |
| fVar3 | (register, 0x5000, 4) | 0x785e88 | COPY@0x785e98 |
| fVar3 | (register, 0x5000, 4) | 0x785d9c | FLOAT_MULT@0x785dbc |
| fVar7 | (register, 0x5040, 4) | 0x785e88 | COPY@0x785e98 |
| fVar7 | (register, 0x5040, 4) | 0x785d9c | FLOAT_MULT@0x785dc4 |
| pCVar2 | (register, 0x4040, 8) | 0x785d7c | PTRSUB@0x785d7c, PTRSUB@0x785d7c, PTRSUB@0x785d80 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 142

## Decompiler AST

Nodes: 609 | Edges: 608

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x785c64 | — |
| block_1 | BlockNode | B1 | 0x785c8c | — |
| block_2 | BlockNode | B2 | 0x785ca4 | — |
| block_3 | BlockNode | B3 | 0x785cb0 | — |
| block_4 | BlockNode | B4 | 0x785cc8 | — |
| block_5 | BlockNode | B5 | 0x785cd4 | — |
| block_6 | BlockNode | B6 | 0x785cec | — |
| block_7 | BlockNode | B7 | 0x785cf8 | — |
| block_8 | BlockNode | B8 | 0x785dcc | — |
| block_9 | BlockNode | B9 | 0x785dd8 | — |
| block_10 | BlockNode | B10 | 0x785de4 | — |
| block_11 | BlockNode | B11 | 0x785df0 | — |
| block_12 | BlockNode | B12 | 0x785dfc | — |
| block_13 | BlockNode | B13 | 0x785e08 | — |
| block_14 | BlockNode | B14 | 0x785e14 | — |
| block_15 | BlockNode | B15 | 0x785e20 | — |
| block_16 | BlockNode | B16 | 0x785e9c | — |
| block_17 | BlockNode | B17 | 0x785e2c | — |
| block_18 | BlockNode | B18 | 0x785d10 | — |
| block_19 | BlockNode | B19 | 0x785d50 | — |
| block_20 | BlockNode | B20 | 0x785d6c | — |
| block_21 | BlockNode | B21 | 0x785d7c | — |
| block_22 | BlockNode | B22 | 0x785d9c | — |
| block_23 | BlockNode | B23 | 0x785e88 | — |
| stmt_0 | StmtNode | load | 0x785c78 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x785c78 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x785c84 | 2 |
| expr_5 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x785c88 | 3 |
| expr_7 | ExprNode | None (ram, 0x785ca4, 1), (register, 0x100, 1) | — | — |
| stmt_8 | StmtNode | load | 0x785c90 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000cc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x785c90 | 5 |
| expr_11 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x850, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x785c90 | 6 |
| expr_13 | ExprNode | (unique, 0x100000cc, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x785c90 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bc, 8), (const, 0x23, 8) | — | — |
| stmt_16 | StmtNode | call | 0x785c98 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x319500, 8), (unique, 0x10000094, 8), (register,... | — | — |
| stmt_18 | StmtNode | assignment | 0x785c98 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x785c98 | 10 |
| expr_21 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x785c98 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x785c98 | 12 |
| expr_25 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x785c9c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x785ca0 | 14 |
| expr_29 | ExprNode | None (ram, 0x785d10, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x785ca4 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x785ca4 | 16 |
| expr_33 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (ram, 0x98dcec, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x785ca4 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x785ca4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x785ca4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d4, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x785ca8 | 20 |
| expr_41 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x785cac | 21 |
| expr_43 | ExprNode | None (ram, 0x785cc8, 1), (register, 0x100, 1) | — | — |
| stmt_44 | StmtNode | load | 0x785cb4 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x785cb4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x850, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x785cb4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f4, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x785cb4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x100000e4, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_52 | StmtNode | assignment | 0x785cb4 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000030c, 8), (const, 0x23, 8) | — | — |
| stmt_54 | StmtNode | call | 0x785cbc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x319500, 8), (unique, 0x1000009c, 8), (register,... | — | — |
| stmt_56 | StmtNode | assignment | 0x785cbc | 28 |
| expr_57 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x785cbc | 29 |
| expr_59 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (const, 0x5e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x785cbc | 30 |
| expr_61 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x785cbc | 31 |
| expr_63 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x785cc0 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x785cc4 | 33 |
| expr_67 | ExprNode | None (ram, 0x785d10, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x785cc8 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x785cc8 | 35 |
| expr_71 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (ram, 0x98dcec, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x785cc8 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x785cc8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x785cc8 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fc, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x785ccc | 39 |
| expr_79 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x785cd0 | 40 |
| expr_81 | ExprNode | None (ram, 0x785cec, 1), (register, 0x100, 1) | — | — |
| stmt_82 | StmtNode | load | 0x785cd8 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000011c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x785cd8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x850, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x785cd8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000011c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x785cd8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000010c, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_90 | StmtNode | assignment | 0x785cd8 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000324, 8), (const, 0x23, 8) | — | — |
| stmt_92 | StmtNode | call | 0x785ce0 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x319500, 8), (unique, 0x100000a4, 8), (register,... | — | — |
| stmt_94 | StmtNode | assignment | 0x785ce0 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x785ce0 | 48 |
| expr_97 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (const, 0x85, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x785ce0 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x85, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x785ce0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x785ce4 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x785ce8 | 52 |
| expr_105 | ExprNode | None (ram, 0x785d10, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x785cec | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x785cec | 54 |
| expr_109 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (ram, 0x98dcec, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x785cec | 55 |
| expr_111 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x785cec | 56 |
| expr_113 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x785cec | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000124, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x785cf0 | 58 |
| expr_117 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x785cf4 | 59 |
| expr_119 | ExprNode | None (ram, 0x785dcc, 1), (register, 0x100, 1) | — | — |
| stmt_120 | StmtNode | load | 0x785cfc | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000144, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x785cfc | 61 |
| expr_123 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x850, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x785cfc | 62 |
| expr_125 | ExprNode | (unique, 0x10000144, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x785cfc | 63 |
| expr_127 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000134, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_128 | StmtNode | assignment | 0x785cfc | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033c, 8), (const, 0x23, 8) | — | — |
| stmt_130 | StmtNode | call | 0x785d04 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x319500, 8), (unique, 0x100000ac, 8), (register,... | — | — |
| stmt_132 | StmtNode | assignment | 0x785d04 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x785d04 | 67 |
| expr_135 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (const, 0xac, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x785d04 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xac, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x785d04 | 69 |
| expr_139 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x785d08 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x785d0c | 71 |
| expr_143 | ExprNode | None (ram, 0x785dcc, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | load | 0x785d10 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x785d10 | 73 |
| expr_147 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0x98dcec, 4)... | — | — |
| stmt_148 | StmtNode | assignment | 0x785d10 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_150 | StmtNode | assignment | 0x785d10 | 75 |
| expr_151 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x785d10 | 76 |
| expr_153 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x785d10 | 77 |
| expr_155 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x1000034c, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x785d10 | 78 |
| expr_157 | ExprNode | (unique, 0x100004fc, 8) (unique, 0x1000046c, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x785d10 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004fc, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | load | 0x785d18 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000035c, 8) | — | — |
| stmt_162 | StmtNode | load | 0x785d18 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x785d18 | 82 |
| expr_165 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x785d18 | 83 |
| expr_167 | ExprNode | (unique, 0x1000016c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x785d18 | 84 |
| expr_169 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x785d18 | 85 |
| expr_171 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x785d18 | 86 |
| expr_173 | ExprNode | (unique, 0x10000364, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x785d18 | 87 |
| expr_175 | ExprNode | (unique, 0x10000374, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x785d18 | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000364, 8), (const, 0x68, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x785d18 | 89 |
| expr_179 | ExprNode | (unique, 0x10000484, 8) (unique, 0x10000374, 8), (const, 0x68, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x785d18 | 90 |
| expr_181 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x10000484, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x785d18 | 91 |
| expr_183 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000050c, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | load | 0x785d1c | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x785d1c | 93 |
| expr_187 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x785d1c | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000184, 8), (const, 0x608, 8) | — | — |
| stmt_190 | StmtNode | load | 0x785d24 | 95 |
| expr_191 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_192 | StmtNode | load | 0x785d24 | 96 |
| expr_193 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x785d24 | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x785d24 | 98 |
| expr_197 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_198 | StmtNode | load | 0x785d28 | 99 |
| expr_199 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x785d28 | 100 |
| expr_201 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x785d28 | 101 |
| expr_203 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x785d28 | 102 |
| expr_205 | ExprNode | (unique, 0x10000494, 8) (unique, 0x1000038c, 8), (const, 0x68, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x785d28 | 103 |
| expr_207 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x10000494, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x785d28 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000051c, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | load | 0x785d2c | 105 |
| expr_211 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x785d2c | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x785d34 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x785d38 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x785d38 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x785d3c | 110 |
| expr_221 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x785d3c | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x785d40 | 112 |
| expr_225 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x785d40 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x785d44 | 114 |
| expr_229 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x785d44 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x785d48 | 116 |
| expr_233 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x785d48 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x785d4c | 118 |
| expr_237 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e99999a, 4), (register, 0x5040, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x785d4c | 119 |
| expr_239 | ExprNode | None (ram, 0x785d9c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x785d58 | 120 |
| expr_241 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x785d5c | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x785d5c | 122 |
| expr_245 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x785d60 | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x785d60 | 124 |
| expr_249 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x785d64 | 125 |
| expr_251 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x3db851ec, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x785d68 | 126 |
| expr_253 | ExprNode | None (ram, 0x785d7c, 1), (register, 0x100, 1) | — | — |
| stmt_254 | StmtNode | load | 0x785d6c | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x785d70 | 128 |
| expr_257 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_258 | StmtNode | store | 0x785d74 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x785d74 | 130 |
| expr_261 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (const, 0x133, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x785d74 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x133, 4) | — | — |
| stmt_264 | StmtNode | load | 0x785d78 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x785d78 | 133 |
| expr_267 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x785d78 | 134 |
| expr_269 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x785d78 | 135 |
| expr_271 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x1000039c, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x785d78 | 136 |
| expr_273 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x100004a4, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x785d78 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000052c, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | load | 0x785d7c | 138 |
| expr_277 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_278 | StmtNode | load | 0x785d7c | 139 |
| expr_279 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x785d7c | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x785d7c | 141 |
| expr_283 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (ram, 0x98dcec, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x785d7c | 142 |
| expr_285 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x785d7c | 143 |
| expr_287 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x785d7c | 144 |
| expr_289 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_290 | StmtNode | load | 0x785d80 | 145 |
| expr_291 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x785d80 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x785d84 | 147 |
| expr_295 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x785d88 | 148 |
| expr_297 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x785d88 | 149 |
| expr_299 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x785d8c | 150 |
| expr_301 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x785d8c | 151 |
| expr_303 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x785d90 | 152 |
| expr_305 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x785d90 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x785d94 | 154 |
| expr_309 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x785d94 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x785d98 | 156 |
| expr_313 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x785d98 | 157 |
| expr_315 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x785d9c | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x785d9c | 159 |
| expr_319 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x785d9c | 160 |
| expr_321 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x785d9c | 161 |
| expr_323 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (ram, 0x98dcec, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x785d9c | 162 |
| expr_325 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_326 | StmtNode | load | 0x785da0 | 163 |
| expr_327 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x785da0 | 164 |
| expr_329 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x785da0 | 165 |
| expr_331 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x785da0 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ac, 8), (const, 0xb0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x785db4 | 167 |
| expr_335 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xbca3d70a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x785db8 | 168 |
| expr_337 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x785dbc | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x785dc0 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x785dc4 | 171 |
| expr_343 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x785dc8 | 172 |
| expr_345 | ExprNode | None (ram, 0x785e88, 1) | — | — |
| stmt_346 | StmtNode | load | 0x785dcc | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x785dcc | 174 |
| expr_349 | ExprNode | (ram, 0x98dcec, 4) (ram, 0x98dcec, 4), (ram, 0x98dcec, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x785dcc | 175 |
| expr_351 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x785dcc | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x785dd0 | 177 |
| expr_355 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x785dd4 | 178 |
| expr_357 | ExprNode | None (ram, 0x785de4, 1), (register, 0x100, 1) | — | — |
| stmt_358 | StmtNode | load | 0x785dd8 | 179 |
| expr_359 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000020c, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x785dd8 | 180 |
| expr_361 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x850, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x785dd8 | 181 |
| expr_363 | ExprNode | (unique, 0x1000020c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x785dd8 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fc, 8), (const, 0x23, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x785ddc | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xb2, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x785de0 | 184 |
| expr_369 | ExprNode | None (ram, 0x785e2c, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | load | 0x785de4 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x785de4 | 186 |
| expr_373 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x785de4 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000214, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x785de8 | 188 |
| expr_377 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x785dec | 189 |
| expr_379 | ExprNode | None (ram, 0x785dfc, 1), (register, 0x100, 1) | — | — |
| stmt_380 | StmtNode | load | 0x785df0 | 190 |
| expr_381 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000234, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x785df0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x850, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x785df0 | 192 |
| expr_385 | ExprNode | (unique, 0x10000234, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x785df0 | 193 |
| expr_387 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x10000224, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_388 | StmtNode | assignment | 0x785df0 | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003cc, 8), (const, 0x23, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x785df4 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xb2, 1) | — | — |
| stmt_392 | StmtNode | branch | 0x785df8 | 196 |
| expr_393 | ExprNode | None (ram, 0x785e2c, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | load | 0x785dfc | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x785dfc | 198 |
| expr_397 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x785dfc | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023c, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x785e00 | 200 |
| expr_401 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x785e04 | 201 |
| expr_403 | ExprNode | None (ram, 0x785e14, 1), (register, 0x100, 1) | — | — |
| stmt_404 | StmtNode | load | 0x785e08 | 202 |
| expr_405 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000025c, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x785e08 | 203 |
| expr_407 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0x850, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x785e08 | 204 |
| expr_409 | ExprNode | (unique, 0x1000025c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x785e08 | 205 |
| expr_411 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x1000024c, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_412 | StmtNode | assignment | 0x785e08 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e4, 8), (const, 0x23, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x785e0c | 207 |
| expr_415 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xb2, 1) | — | — |
| stmt_416 | StmtNode | branch | 0x785e10 | 208 |
| expr_417 | ExprNode | None (ram, 0x785e2c, 1), (register, 0x108, 1) | — | — |
| stmt_418 | StmtNode | load | 0x785e14 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x785e14 | 210 |
| expr_421 | ExprNode | (unique, 0x10000264, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x785e14 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000264, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x785e18 | 212 |
| expr_425 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x785e1c | 213 |
| expr_427 | ExprNode | None (ram, 0x785e9c, 1), (register, 0x100, 1) | — | — |
| stmt_428 | StmtNode | load | 0x785e20 | 214 |
| expr_429 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000284, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x785e20 | 215 |
| expr_431 | ExprNode | (unique, 0x10000274, 8) (register, 0x4000, 8), (const, 0x850, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x785e20 | 216 |
| expr_433 | ExprNode | (unique, 0x10000284, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x785e20 | 217 |
| expr_435 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x10000274, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_436 | StmtNode | assignment | 0x785e20 | 218 |
| expr_437 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003fc, 8), (const, 0x23, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x785e24 | 219 |
| expr_439 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xb2, 1) | — | — |
| stmt_440 | StmtNode | branch | 0x785e28 | 220 |
| expr_441 | ExprNode | None (ram, 0x785e9c, 1), (register, 0x108, 1) | — | — |
| stmt_442 | StmtNode | load | 0x785e40 | 221 |
| expr_443 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x785e40 | 222 |
| expr_445 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x785e40 | 223 |
| expr_447 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x1000028c, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x785e40 | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000040c, 8), (const, 0xb0, 8) | — | — |
| stmt_450 | StmtNode | load | 0x785e44 | 225 |
| expr_451 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000041c, 8) | — | — |
| stmt_452 | StmtNode | load | 0x785e44 | 226 |
| expr_453 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x785e44 | 227 |
| expr_455 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x785e44 | 228 |
| expr_457 | ExprNode | (unique, 0x100002ac, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x785e44 | 229 |
| expr_459 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x785e44 | 230 |
| expr_461 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x100002ac, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x785e44 | 231 |
| expr_463 | ExprNode | (unique, 0x10000424, 8) (unique, 0x1000029c, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x785e44 | 232 |
| expr_465 | ExprNode | (unique, 0x10000434, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x785e44 | 233 |
| expr_467 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000424, 8), (const, 0x68, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x785e44 | 234 |
| expr_469 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x10000434, 8), (const, 0x68, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x785e44 | 235 |
| expr_471 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x100004cc, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x785e44 | 236 |
| expr_473 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000053c, 8), (const, 0x4, 8) | — | — |
| stmt_474 | StmtNode | load | 0x785e48 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x785c78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x785c78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 2 | 0x785c84 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 3 | 0x785c88 | if ((register, 0x100, 1)) goto (ram, 0x785ca4, 1) |  | (ram, 0x785ca4, 1), (register, 0x100, 1) | inferred |
| 4 | 0x785c90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000cc, 8) | exact |
| 5 | 0x785c90 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x850, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x850, 8) | inferred |
| 6 | 0x785c90 | (unique, 0x100000cc, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 7 | 0x785c90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bc, 8), (const, 0x23, 8) | inferred |
| 8 | 0x785c98 | (register, 0x4000, 4) = (ram, 0x319500, 8)((unique, 0x10000094, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x319500, 8), (unique, 0x10000094, 8), (register, 0x4008, 4) | inferred |
| 9 | 0x785c98 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x785c98 | (ram, 0x98dcec, 4) = indirect((ram, 0x98dcec, 4), (const, 0x37, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (const, 0x37, 4) | inferred |
| 11 | 0x785c98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x37, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x37, 4) | inferred |
| 12 | 0x785c98 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 13 | 0x785c9c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 14 | 0x785ca0 | if ((register, 0x108, 1)) goto (ram, 0x785d10, 1) |  | (ram, 0x785d10, 1), (register, 0x108, 1) | inferred |
| 15 | 0x785ca4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x785ca4 | (ram, 0x98dcec, 4) = phi((ram, 0x98dcec, 4), (ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (ram, 0x98dcec, 4) | inferred |
| 17 | 0x785ca4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 18 | 0x785ca4 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 19 | 0x785ca4 | (unique, 0xc000, 8) = ptradd((unique, 0x100000d4, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d4, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 20 | 0x785ca8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 21 | 0x785cac | if ((register, 0x100, 1)) goto (ram, 0x785cc8, 1) |  | (ram, 0x785cc8, 1), (register, 0x100, 1) | inferred |
| 22 | 0x785cb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000f4, 8) | exact |
| 23 | 0x785cb4 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x850, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x850, 8) | inferred |
| 24 | 0x785cb4 | (unique, 0x100000f4, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x785cb4 | (unique, 0x1000030c, 8) = ptradd((unique, 0x100000e4, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x1000030c, 8) | (unique, 0x100000e4, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 26 | 0x785cb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000030c, 8), (const, 0x23, 8) | inferred |
| 27 | 0x785cbc | (register, 0x4000, 4) = (ram, 0x319500, 8)((unique, 0x1000009c, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x319500, 8), (unique, 0x1000009c, 8), (register, 0x4008, 4) | inferred |
| 28 | 0x785cbc | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 29 | 0x785cbc | (ram, 0x98dcec, 4) = indirect((ram, 0x98dcec, 4), (const, 0x5e, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (const, 0x5e, 4) | inferred |
| 30 | 0x785cbc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5e, 4) | inferred |
| 31 | 0x785cbc | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 32 | 0x785cc0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 33 | 0x785cc4 | if ((register, 0x108, 1)) goto (ram, 0x785d10, 1) |  | (ram, 0x785d10, 1), (register, 0x108, 1) | inferred |
| 34 | 0x785cc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x785cc8 | (ram, 0x98dcec, 4) = phi((ram, 0x98dcec, 4), (ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (ram, 0x98dcec, 4) | inferred |
| 36 | 0x785cc8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 37 | 0x785cc8 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 38 | 0x785cc8 | (unique, 0xc000, 8) = ptradd((unique, 0x100000fc, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fc, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 39 | 0x785ccc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 40 | 0x785cd0 | if ((register, 0x100, 1)) goto (ram, 0x785cec, 1) |  | (ram, 0x785cec, 1), (register, 0x100, 1) | inferred |
| 41 | 0x785cd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000011c, 8) | exact |
| 42 | 0x785cd8 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x850, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x850, 8) | inferred |
| 43 | 0x785cd8 | (unique, 0x1000011c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 44 | 0x785cd8 | (unique, 0x10000324, 8) = ptradd((unique, 0x1000010c, 8), (const, 0x2, 8), (const, 0x2c, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000010c, 8), (const, 0x2, 8), (const, 0x2c, 8) | inferred |
| 45 | 0x785cd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000324, 8), (const, 0x23, 8) | inferred |
| 46 | 0x785ce0 | (register, 0x4000, 4) = (ram, 0x319500, 8)((unique, 0x100000a4, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x319500, 8), (unique, 0x100000a4, 8), (register, 0x4008, 4) | inferred |
| 47 | 0x785ce0 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 48 | 0x785ce0 | (ram, 0x98dcec, 4) = indirect((ram, 0x98dcec, 4), (const, 0x85, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (const, 0x85, 4) | inferred |
| 49 | 0x785ce0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x85, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x85, 4) | inferred |
| 50 | 0x785ce0 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 51 | 0x785ce4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 52 | 0x785ce8 | if ((register, 0x108, 1)) goto (ram, 0x785d10, 1) |  | (ram, 0x785d10, 1), (register, 0x108, 1) | inferred |
| 53 | 0x785cec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x785cec | (ram, 0x98dcec, 4) = phi((ram, 0x98dcec, 4), (ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (ram, 0x98dcec, 4) | inferred |
| 55 | 0x785cec | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 56 | 0x785cec | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 57 | 0x785cec | (unique, 0xc000, 8) = ptradd((unique, 0x10000124, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000124, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 58 | 0x785cf0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 59 | 0x785cf4 | if ((register, 0x100, 1)) goto (ram, 0x785dcc, 1) |  | (ram, 0x785dcc, 1), (register, 0x100, 1) | inferred |
| 60 | 0x785cfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000144, 8) | exact |
| 61 | 0x785cfc | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x850, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x850, 8) | inferred |
| 62 | 0x785cfc | (unique, 0x10000144, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 63 | 0x785cfc | (unique, 0x1000033c, 8) = ptradd((unique, 0x10000134, 8), (const, 0x3, 8), (const, 0x2c, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000134, 8), (const, 0x3, 8), (const, 0x2c, 8) | inferred |
| 64 | 0x785cfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033c, 8), (const, 0x23, 8) | inferred |
| 65 | 0x785d04 | (register, 0x4000, 4) = (ram, 0x319500, 8)((unique, 0x100000ac, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x319500, 8), (unique, 0x100000ac, 8), (register, 0x4008, 4) | inferred |
| 66 | 0x785d04 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 67 | 0x785d04 | (ram, 0x98dcec, 4) = indirect((ram, 0x98dcec, 4), (const, 0xac, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (const, 0xac, 4) | inferred |
| 68 | 0x785d04 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xac, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xac, 4) | inferred |
| 69 | 0x785d04 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 70 | 0x785d08 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 71 | 0x785d0c | if ((register, 0x108, 1)) goto (ram, 0x785dcc, 1) |  | (ram, 0x785dcc, 1), (register, 0x108, 1) | inferred |
| 72 | 0x785d10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x785d10 | (ram, 0x98dcec, 4) = phi((ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0x98dcec, 4), (ram, 0... | inferred |
| 74 | 0x785d10 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 75 | 0x785d10 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x785d10 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 77 | 0x785d10 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 78 | 0x785d10 | (unique, 0x100004fc, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (unique, 0x1000046c, 8), (const, 0x0, 8) | inferred |
| 79 | 0x785d10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004fc, 8), (const, 0x18, 8) | inferred |
| 80 | 0x785d18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000035c, 8) | exact |
| 81 | 0x785d18 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 82 | 0x785d18 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x785d18 | (unique, 0x1000016c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 84 | 0x785d18 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x785d18 | (unique, 0x1000035c, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 86 | 0x785d18 | (unique, 0x10000364, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 87 | 0x785d18 | (unique, 0x10000374, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 88 | 0x785d18 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000364, 8), (const, 0x68, 8) | inferred |
| 89 | 0x785d18 | (unique, 0x10000484, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x68, 8)) | (unique, 0x10000484, 8) | (unique, 0x10000374, 8), (const, 0x68, 8) | inferred |
| 90 | 0x785d18 | (unique, 0x1000050c, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (unique, 0x10000484, 8), (const, 0x0, 8) | inferred |
| 91 | 0x785d18 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000050c, 8), (const, 0x4, 8) | inferred |
| 92 | 0x785d1c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x785d1c | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x785d1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (unique, 0x10000184, 8), (const, 0x608, 8) | inferred |
| 95 | 0x785d24 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 96 | 0x785d24 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 97 | 0x785d24 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 98 | 0x785d24 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 99 | 0x785d28 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x785d28 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x785d28 | (unique, 0x1000038c, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 102 | 0x785d28 | (unique, 0x10000494, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x68, 8)) | (unique, 0x10000494, 8) | (unique, 0x1000038c, 8), (const, 0x68, 8) | inferred |
| 103 | 0x785d28 | (unique, 0x1000051c, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (unique, 0x10000494, 8), (const, 0x0, 8) | inferred |
| 104 | 0x785d28 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051c, 8), (const, 0x8, 8) | inferred |
| 105 | 0x785d2c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x785d2c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 107 | 0x785d34 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 108 | 0x785d38 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x785d38 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x785d3c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 111 | 0x785d3c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 112 | 0x785d40 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 113 | 0x785d40 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 114 | 0x785d44 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 115 | 0x785d44 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 116 | 0x785d48 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 117 | 0x785d48 | (register, 0x5040, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 118 | 0x785d4c | (unique, 0x2b00, 1) = float_less((const, 0x3e99999a, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x3e99999a, 4), (register, 0x5040, 4) | inferred |
| 119 | 0x785d4c | if ((unique, 0x2b00, 1)) goto (ram, 0x785d9c, 1) |  | (ram, 0x785d9c, 1), (unique, 0x2b00, 1) | inferred |
| 120 | 0x785d58 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 121 | 0x785d5c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x785d5c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x785d60 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 124 | 0x785d60 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x785d64 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x3db851ec, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x3db851ec, 4) | inferred |
| 126 | 0x785d68 | if ((register, 0x100, 1)) goto (ram, 0x785d7c, 1) |  | (ram, 0x785d7c, 1), (register, 0x100, 1) | inferred |
| 127 | 0x785d6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 128 | 0x785d70 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 129 | 0x785d74 | *((register, 0x4008, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4) | exact |
| 130 | 0x785d74 | (ram, 0x98dcec, 4) = indirect((ram, 0x98dcec, 4), (const, 0x133, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (const, 0x133, 4) | inferred |
| 131 | 0x785d74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x133, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x133, 4) | inferred |
| 132 | 0x785d78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x785d78 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x785d78 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 135 | 0x785d78 | (unique, 0x100004a4, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (unique, 0x1000039c, 8), (const, 0x0, 8) | inferred |
| 136 | 0x785d78 | (unique, 0x1000052c, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x0, 8)) | (unique, 0x1000052c, 8) | (unique, 0x100004a4, 8), (const, 0x0, 8) | inferred |
| 137 | 0x785d78 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000052c, 8), (const, 0x18, 8) | inferred |
| 138 | 0x785d7c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 139 | 0x785d7c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 140 | 0x785d7c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 141 | 0x785d7c | (ram, 0x98dcec, 4) = phi((ram, 0x98dcec, 4), (ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (ram, 0x98dcec, 4) | inferred |
| 142 | 0x785d7c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 143 | 0x785d7c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 144 | 0x785d7c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 145 | 0x785d80 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x785d80 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 147 | 0x785d84 | (register, 0x50c0, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 148 | 0x785d88 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x785d88 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 150 | 0x785d8c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 151 | 0x785d8c | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 152 | 0x785d90 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 153 | 0x785d90 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 154 | 0x785d94 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 155 | 0x785d94 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 156 | 0x785d98 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 157 | 0x785d98 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 158 | 0x785d9c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 159 | 0x785d9c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 160 | 0x785d9c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 161 | 0x785d9c | (ram, 0x98dcec, 4) = phi((ram, 0x98dcec, 4), (ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (ram, 0x98dcec, 4) | inferred |
| 162 | 0x785d9c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 163 | 0x785da0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x785da0 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x785da0 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 166 | 0x785da0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ac, 8), (const, 0xb0, 8) | inferred |
| 167 | 0x785db4 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0xbca3d70a, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xbca3d70a, 4) | inferred |
| 168 | 0x785db8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (ram, 0xcdc580, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (ram, 0xcdc580, 4) | inferred |
| 169 | 0x785dbc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 170 | 0x785dc0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 171 | 0x785dc4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 172 | 0x785dc8 | branch((ram, 0x785e88, 1)) |  | (ram, 0x785e88, 1) | inferred |
| 173 | 0x785dcc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x785dcc | (ram, 0x98dcec, 4) = phi((ram, 0x98dcec, 4), (ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (ram, 0x98dcec, 4) | inferred |
| 175 | 0x785dcc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 176 | 0x785dcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 177 | 0x785dd0 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 178 | 0x785dd4 | if ((register, 0x100, 1)) goto (ram, 0x785de4, 1) |  | (ram, 0x785de4, 1), (register, 0x100, 1) | inferred |
| 179 | 0x785dd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000020c, 8) | exact |
| 180 | 0x785dd8 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x850, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x850, 8) | inferred |
| 181 | 0x785dd8 | (unique, 0x1000020c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 182 | 0x785dd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fc, 8), (const, 0x23, 8) | inferred |
| 183 | 0x785ddc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xb2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xb2, 1) | inferred |
| 184 | 0x785de0 | if ((register, 0x108, 1)) goto (ram, 0x785e2c, 1) |  | (ram, 0x785e2c, 1), (register, 0x108, 1) | inferred |
| 185 | 0x785de4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x785de4 | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 187 | 0x785de4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000214, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000214, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 188 | 0x785de8 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 189 | 0x785dec | if ((register, 0x100, 1)) goto (ram, 0x785dfc, 1) |  | (ram, 0x785dfc, 1), (register, 0x100, 1) | inferred |
| 190 | 0x785df0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000234, 8) | exact |
| 191 | 0x785df0 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x850, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x850, 8) | inferred |
| 192 | 0x785df0 | (unique, 0x10000234, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 193 | 0x785df0 | (unique, 0x100003cc, 8) = ptradd((unique, 0x10000224, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x100003cc, 8) | (unique, 0x10000224, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 194 | 0x785df0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003cc, 8), (const, 0x23, 8) | inferred |
| 195 | 0x785df4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xb2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xb2, 1) | inferred |
| 196 | 0x785df8 | if ((register, 0x108, 1)) goto (ram, 0x785e2c, 1) |  | (ram, 0x785e2c, 1), (register, 0x108, 1) | inferred |
| 197 | 0x785dfc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x785dfc | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 199 | 0x785dfc | (unique, 0xc000, 8) = ptradd((unique, 0x1000023c, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023c, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 200 | 0x785e00 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 201 | 0x785e04 | if ((register, 0x100, 1)) goto (ram, 0x785e14, 1) |  | (ram, 0x785e14, 1), (register, 0x100, 1) | inferred |
| 202 | 0x785e08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000025c, 8) | exact |
| 203 | 0x785e08 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x850, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x850, 8) | inferred |
| 204 | 0x785e08 | (unique, 0x1000025c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 205 | 0x785e08 | (unique, 0x100003e4, 8) = ptradd((unique, 0x1000024c, 8), (const, 0x2, 8), (const, 0x2c, 8)) | (unique, 0x100003e4, 8) | (unique, 0x1000024c, 8), (const, 0x2, 8), (const, 0x2c, 8) | inferred |
| 206 | 0x785e08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e4, 8), (const, 0x23, 8) | inferred |
| 207 | 0x785e0c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xb2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xb2, 1) | inferred |
| 208 | 0x785e10 | if ((register, 0x108, 1)) goto (ram, 0x785e2c, 1) |  | (ram, 0x785e2c, 1), (register, 0x108, 1) | inferred |
| 209 | 0x785e14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x785e14 | (unique, 0x10000264, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 211 | 0x785e14 | (unique, 0xc000, 8) = ptradd((unique, 0x10000264, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000264, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 212 | 0x785e18 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 213 | 0x785e1c | if ((register, 0x100, 1)) goto (ram, 0x785e9c, 1) |  | (ram, 0x785e9c, 1), (register, 0x100, 1) | inferred |
| 214 | 0x785e20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000284, 8) | exact |
| 215 | 0x785e20 | (unique, 0x10000274, 8) = ptrsub((register, 0x4000, 8), (const, 0x850, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8), (const, 0x850, 8) | inferred |
| 216 | 0x785e20 | (unique, 0x10000284, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 217 | 0x785e20 | (unique, 0x100003fc, 8) = ptradd((unique, 0x10000274, 8), (const, 0x3, 8), (const, 0x2c, 8)) | (unique, 0x100003fc, 8) | (unique, 0x10000274, 8), (const, 0x3, 8), (const, 0x2c, 8) | inferred |
| 218 | 0x785e20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003fc, 8), (const, 0x23, 8) | inferred |
| 219 | 0x785e24 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xb2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xb2, 1) | inferred |
| 220 | 0x785e28 | if ((register, 0x108, 1)) goto (ram, 0x785e9c, 1) |  | (ram, 0x785e9c, 1), (register, 0x108, 1) | inferred |
| 221 | 0x785e40 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x785e40 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x785e40 | (unique, 0x1000040c, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 224 | 0x785e40 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040c, 8), (const, 0xb0, 8) | inferred |
| 225 | 0x785e44 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000041c, 8) | exact |
| 226 | 0x785e44 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 227 | 0x785e44 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x785e44 | (unique, 0x100002ac, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 229 | 0x785e44 | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x785e44 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 231 | 0x785e44 | (unique, 0x10000424, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x1000029c, 8), (const, 0x0, 8) | inferred |
| 232 | 0x785e44 | (unique, 0x10000434, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 233 | 0x785e44 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000424, 8), (const, 0x68, 8) | inferred |
| 234 | 0x785e44 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x68, 8)) | (unique, 0x100004cc, 8) | (unique, 0x10000434, 8), (const, 0x68, 8) | inferred |
| 235 | 0x785e44 | (unique, 0x1000053c, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (unique, 0x100004cc, 8), (const, 0x0, 8) | inferred |
| 236 | 0x785e44 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000053c, 8), (const, 0x4, 8) | inferred |
| 237 | 0x785e48 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x785e48 | (unique, 0x100002c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x785e48 | (unique, 0x10000444, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 240 | 0x785e48 | (unique, 0x100004dc, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x68, 8)) | (unique, 0x100004dc, 8) | (unique, 0x10000444, 8), (const, 0x68, 8) | inferred |
| 241 | 0x785e48 | (unique, 0x1000054c, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (unique, 0x100004dc, 8), (const, 0x0, 8) | inferred |
| 242 | 0x785e48 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000054c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000054c, 8), (const, 0x8, 8) | inferred |
| 243 | 0x785e50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x785e50 | (unique, 0x100002d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x785e50 | (unique, 0x10000454, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (unique, 0x100002d4, 8), (const, 0x0, 8) | inferred |
| 246 | 0x785e50 | (unique, 0x100004ec, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (unique, 0x10000454, 8), (const, 0x0, 8) | inferred |
| 247 | 0x785e50 | (unique, 0x1000055c, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x0, 8)) | (unique, 0x1000055c, 8) | (unique, 0x100004ec, 8), (const, 0x0, 8) | inferred |
| 248 | 0x785e50 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000055c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000055c, 8), (const, 0x18, 8) | inferred |
| 249 | 0x785e54 | (register, 0x5000, 4) = float_mult((ram, 0x98dcec, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (ram, 0x98dcec, 4), (register, 0x5080, 4) | inferred |
| 250 | 0x785e58 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 251 | 0x785e58 | (register, 0x5200, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5200, 4) | (unique, 0x19a400, 4) | inferred |
| 252 | 0x785e5c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 253 | 0x785e5c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 254 | 0x785e5c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 255 | 0x785e5c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 256 | 0x785e60 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x785e60 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 258 | 0x785e64 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 259 | 0x785e68 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 260 | 0x785e68 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 261 | 0x785e6c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 262 | 0x785e6c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 263 | 0x785e70 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 264 | 0x785e70 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 265 | 0x785e74 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 266 | 0x785e74 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 267 | 0x785e78 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 268 | 0x785e78 | (register, 0x5060, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 269 | 0x785e7c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 270 | 0x785e80 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5200, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 271 | 0x785e84 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5200, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 272 | 0x785e88 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 273 | 0x785e88 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 274 | 0x785e88 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 275 | 0x785e88 | (ram, 0x98dcec, 4) = phi((ram, 0x98dcec, 4), (ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (ram, 0x98dcec, 4) | inferred |
| 276 | 0x785e88 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 277 | 0x785e98 | (ram, 0x3229c0, 8)((unique, 0x100005a4, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x100005a4, 8), (VARIABLE, 0x0, 12) | inferred |
| 278 | 0x785e98 | return  |  | (const, 0x0, 8) | inferred |
| 279 | 0x785e98 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 280 | 0x785e98 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 281 | 0x785e98 | (ram, 0x98dcec, 4) = indirect((ram, 0x98dcec, 4), (const, 0x19a, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4), (const, 0x19a, 4) | inferred |
| 282 | 0x785e98 | (ram, 0x98dcec, 4) = copy((ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4) | inferred |
| 283 | 0x785e98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x19a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x19a, 4) | inferred |
| 284 | 0x785e98 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 285 | 0x785e98 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 286 | 0x785e98 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 287 | 0x785e98 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 288 | 0x785e98 | (unique, 0x100005a4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005a4, 8) | (register, 0x4000, 8) | inferred |
| 289 | 0x785ea8 | return  |  | (const, 0x0, 8) | inferred |
| 290 | 0x785ea8 | (ram, 0x98dcec, 4) = copy((ram, 0x98dcec, 4)) | (ram, 0x98dcec, 4) | (ram, 0x98dcec, 4) | inferred |
| 291 | 0x785ea8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x785c64\n0x785c88"]
    BB1["Block 1\n0x785c8c\n0x785ca0"]
    BB2["Block 2\n0x785ca4\n0x785cac"]
    BB3["Block 3\n0x785cb0\n0x785cc4"]
    BB4["Block 4\n0x785cc8\n0x785cd0"]
    BB5["Block 5\n0x785cd4\n0x785ce8"]
    BB6["Block 6\n0x785cec\n0x785cf4"]
    BB7["Block 7\n0x785cf8\n0x785d0c"]
    BB8["Block 8\n0x785dcc\n0x785dd4"]
    BB9["Block 9\n0x785dd8\n0x785de0"]
    BB10["Block 10\n0x785de4\n0x785dec"]
    BB11["Block 11\n0x785df0\n0x785df8"]
    BB12["Block 12\n0x785dfc\n0x785e04"]
    BB13["Block 13\n0x785e08\n0x785e10"]
    BB14["Block 14\n0x785e14\n0x785e1c"]
    BB15["Block 15\n0x785e20\n0x785e28"]
    BB16["Block 16\n0x785e9c\n0x785ea8"]
    BB17["Block 17\n0x785e2c\n0x785e84"]
    BB18["Block 18\n0x785d10\n0x785d4c"]
    BB19["Block 19\n0x785d50\n0x785d68"]
    BB20["Block 20\n0x785d6c\n0x785d78"]
    BB21["Block 21\n0x785d7c\n0x785d98"]
    BB22["Block 22\n0x785d9c\n0x785dc8"]
    BB23["Block 23\n0x785e88\n0x785e98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB18
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB18
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x785c64 | 0x785c88 | 0 | 2 |
| 1 | 0x785c8c | 0x785ca0 | 1 | 2 |
| 2 | 0x785ca4 | 0x785cac | 2 | 2 |
| 3 | 0x785cb0 | 0x785cc4 | 1 | 2 |
| 4 | 0x785cc8 | 0x785cd0 | 2 | 2 |
| 5 | 0x785cd4 | 0x785ce8 | 1 | 2 |
| 6 | 0x785cec | 0x785cf4 | 2 | 2 |
| 7 | 0x785cf8 | 0x785d0c | 1 | 2 |
| 8 | 0x785dcc | 0x785dd4 | 2 | 2 |
| 9 | 0x785dd8 | 0x785de0 | 1 | 2 |
| 10 | 0x785de4 | 0x785dec | 2 | 2 |
| 11 | 0x785df0 | 0x785df8 | 1 | 2 |
| 12 | 0x785dfc | 0x785e04 | 2 | 2 |
| 13 | 0x785e08 | 0x785e10 | 1 | 2 |
| 14 | 0x785e14 | 0x785e1c | 2 | 2 |
| 15 | 0x785e20 | 0x785e28 | 1 | 2 |
| 16 | 0x785e9c | 0x785ea8 | 2 | 0 |
| 17 | 0x785e2c | 0x785e84 | 4 | 1 |
| 18 | 0x785d10 | 0x785d4c | 4 | 2 |
| 19 | 0x785d50 | 0x785d68 | 1 | 2 |
| 20 | 0x785d6c | 0x785d78 | 1 | 1 |
| 21 | 0x785d7c | 0x785d98 | 2 | 1 |
| 22 | 0x785d9c | 0x785dc8 | 2 | 1 |
| 23 | 0x785e88 | 0x785e98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x785c64\n0x785c8b"]
    BB1["Block 1\n0x785c8c\n0x785ca3"]
    BB2["Block 2\n0x785ca4\n0x785caf"]
    BB3["Block 3\n0x785cb0\n0x785cc7"]
    BB4["Block 4\n0x785cc8\n0x785cd3"]
    BB5["Block 5\n0x785cd4\n0x785ceb"]
    BB6["Block 6\n0x785cec\n0x785cf7"]
    BB7["Block 7\n0x785cf8\n0x785d0f"]
    BB8["Block 8\n0x785d10\n0x785d4f"]
    BB9["Block 9\n0x785d50\n0x785d6b"]
    BB10["Block 10\n0x785d6c\n0x785d7b"]
    BB11["Block 11\n0x785d7c\n0x785d9b"]
    BB12["Block 12\n0x785d9c\n0x785dcb"]
    BB13["Block 13\n0x785dcc\n0x785dd7"]
    BB14["Block 14\n0x785dd8\n0x785de3"]
    BB15["Block 15\n0x785de4\n0x785def"]
    BB16["Block 16\n0x785df0\n0x785dfb"]
    BB17["Block 17\n0x785dfc\n0x785e07"]
    BB18["Block 18\n0x785e08\n0x785e13"]
    BB19["Block 19\n0x785e14\n0x785e1f"]
    BB20["Block 20\n0x785e20\n0x785e2b"]
    BB21["Block 21\n0x785e2c\n0x785e87"]
    BB22["Block 22\n0x785e88\n0x785e9b"]
    BB23["Block 23\n0x785e9c\n0x785eab"]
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
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB22
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x785c64 | 0x785c8b | 10 |
| 1 | 0x785c8c | 0x785ca3 | 6 |
| 2 | 0x785ca4 | 0x785caf | 3 |
| 3 | 0x785cb0 | 0x785cc7 | 6 |
| 4 | 0x785cc8 | 0x785cd3 | 3 |
| 5 | 0x785cd4 | 0x785ceb | 6 |
| 6 | 0x785cec | 0x785cf7 | 3 |
| 7 | 0x785cf8 | 0x785d0f | 6 |
| 8 | 0x785d10 | 0x785d4f | 16 |
| 9 | 0x785d50 | 0x785d6b | 7 |
| 10 | 0x785d6c | 0x785d7b | 4 |
| 11 | 0x785d7c | 0x785d9b | 8 |
| 12 | 0x785d9c | 0x785dcb | 12 |
| 13 | 0x785dcc | 0x785dd7 | 3 |
| 14 | 0x785dd8 | 0x785de3 | 3 |
| 15 | 0x785de4 | 0x785def | 3 |
| 16 | 0x785df0 | 0x785dfb | 3 |
| 17 | 0x785dfc | 0x785e07 | 3 |
| 18 | 0x785e08 | 0x785e13 | 3 |
| 19 | 0x785e14 | 0x785e1f | 3 |
| 20 | 0x785e20 | 0x785e2b | 3 |
| 21 | 0x785e2c | 0x785e87 | 23 |
| 22 | 0x785e88 | 0x785e9b | 5 |
| 23 | 0x785e9c | 0x785eab | 4 |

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
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 8 | 17 |
| 0 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |
| parameter | nProcContFlags | uint32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319500, 8) |
| call_arg | callee: (ram, 0x319500, 8) |
| call_arg | callee: (ram, 0x319500, 8) |
| call_arg | callee: (ram, 0x319500, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoSoftGroundResistance["DoSoftGroundResistance"]
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> DoSoftGroundResistance
    DoSoftGroundResistance_caller["DoSoftGroundResistance"]
    DoSoftGroundResistance_caller --> DoSoftGroundResistance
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
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAI` | `CBike` | `0x7856b4` |
| `DoSoftGroundResistance` | `CBike` | `0x31d280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAdhesionGroup` | `SurfaceInfos_c` | `0x319500` | `0x785c98` | No | Yes | GetAdhesionGroup |
| `GetAdhesionGroup` | `SurfaceInfos_c` | `0x319500` | `0x785cbc` | No | Yes | GetAdhesionGroup |
| `GetAdhesionGroup` | `SurfaceInfos_c` | `0x319500` | `0x785ce0` | No | Yes | GetAdhesionGroup |
| `GetAdhesionGroup` | `SurfaceInfos_c` | `0x319500` | `0x785d04` | No | Yes | GetAdhesionGroup |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x785e98` | No | Yes | ApplyMoveForce |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f9f0` | — | — | DATA | No | Yes |
| `0x31d28c` | CBike::DoSoftGroundResistance | CBike | COMPUTED_CALL | Yes | Yes |
| `0x884cb0` | — | — | INDIRECTION | No | Yes |
| `0x903a50` | — | — | DATA | No | Yes |
| `0x785c14` | CBike::ProcessAI | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CBike::DoSoftGroundResistance | CBike | WRITE | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
