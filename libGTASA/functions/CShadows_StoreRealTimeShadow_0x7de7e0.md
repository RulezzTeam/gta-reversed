# Function: `StoreRealTimeShadow`

> **Qualified Name:** `CShadows::StoreRealTimeShadow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7de7e0` |
| **Signature** | `bool StoreRealTimeShadow(CPhysical * pPhysical, float ShadowDisplacementX, float ShadowDisplacementY, float ShadowFrontX, float ShadowFrontY, float ShadowSideX, float ShadowSideY)` |
| **Return Type** | `bool` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 224 |
| **Body Range** | `0x7de7e0` .. `0x7deb5f` |

## Function Metadata

**Comment:**

Shadows.cpp:1255
DWARF DIE: 127d690
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7de7e0
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: bool StoreRealTimeShadow(CPhysical * pPhysical, float ShadowDisplacementX, float ShadowDisplacementY, float ShadowFrontX, float ShadowFrontY, float ShadowSideX, float ShadowSideY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: GetShadowRwTexture @ 0x3230e0 | CRealTimeShadow
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: SetLightProperties @ 0x31cfc0 | CRealTimeShadow
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CPhysical * | CPhysical
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwFrame * | RwFrame
 * TYPE: CMatrix * | CMatrix
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Shadows.cpp:1255
   DWARF DIE: 127d690
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CShadows::StoreRealTimeShadow
               (CPhysical *pPhysical,float ShadowDisplacementX,float ShadowDisplacementY,
               float ShadowFrontX,float ShadowFrontY,float ShadowSideX,float ShadowSideY)

{
  CSimpleTransform *pCVar1;
  byte bVar2;
  char cVar3;
  UInt8 UVar4;
  RwReal RVar5;
  RwReal RVar6;
  bool bVar7;
  CPlayerPed *pCVar8;
  RwTexture *pRVar9;
  RwFrame *pRVar10;
  CMatrix *pCVar11;
  ulong uVar12;
  int iVar13;
  CRealTimeShadow *this;
  Int16 IVar14;
  float fVar15;
  float fVar16;
  float __x;
  float fVar17;
  float fVar18;
  RwV3d local_90;
  RwV3d local_80;
  
                    /* Unresolved local var: CRealTimeShadow * pRealTimeShadow@[???]
                       Unresolved local var: CVector ShadowPos@[???]
                       Unresolved local var: float DistSqr@[???] */
  this = pPhysical->m_pRealTimeShadow;
  if (this == (CRealTimeShadow *)0x0) {
LAB_007de9a4:
    bVar7 = false;
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
    pCVar1 = &(pPhysical->super_CEntity).super_CPlaceable.m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar11->tx;
    }
    fVar18 = (pCVar1->m_translate).super_RwV3d.z;
    local_80.x = (pCVar1->m_translate).super_RwV3d.x;
    local_80.y = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    local_80.z = fVar18;
    if (((byte)(pPhysical->super_CEntity).m_info & 7) == 3) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float oldZ@[???] */
      CPed::GetBonePosition((CPed *)pPhysical,&local_80,0,false);
      if (local_80.z < fVar18) {
        local_80.z = fVar18;
      }
      local_80.z = local_80.z + -0.85;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    RVar5 = local_80.x;
    RVar6 = local_80.y;
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    fVar18 = (pCVar1->m_translate).super_RwV3d.x;
    fVar17 = (pCVar1->m_translate).super_RwV3d.y;
    pCVar8 = FindPlayerPed(-1);
    if (pCVar8 != (CPlayerPed *)pPhysical) {
                    /* Begin: inline int32 Get(MobileSetting setting) */
      fVar15 = 6.0;
      if (MobileSettings::settings[5].value != 2) {
        fVar15 = 2.0;
      }
      bVar7 = CCamera::IsSphereVisible(&TheCamera,(CVector *)&local_80,fVar15);
      if (!bVar7) goto LAB_007de9a4;
    }
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: RwTexture * pTexture@[???]
                       Unresolved local var: float azimuth@[???]
                       Unresolved local var: float elevation@[???]
                       Unresolved local var: RwFrame * pLightFrame@[???]
                       Unresolved local var: CVector dir@[???]
                       Unresolved local var: float SHADOW_SCALE_FACTOR@[???]
                       Unresolved local var: Int16 ShadowStrength@[???]
                       Unresolved local var: CVector sunVec@[???] */
    fVar17 = RVar6 - fVar17;
    fVar18 = RVar5 - fVar18;
                    /* Begin: inline Int16 GetShadowStrength(void) */
    fVar18 = SQRT(fVar17 * fVar17 + fVar18 * fVar18);
    fVar17 = MAX_DISTANCE_PED_SHADOWS * 0.5;
    IVar14 = CTimeCycle::m_CurrentColours.m_nShadowStrength;
    if (fVar17 <= fVar18) {
      IVar14 = (Int16)(int)((float)(int)CTimeCycle::m_CurrentColours.m_nShadowStrength -
                           (float)(int)CTimeCycle::m_CurrentColours.m_nShadowStrength *
                           ((fVar18 - fVar17) / fVar17));
    }
    cVar3 = this->m_fadeVal;
    pRVar9 = CRealTimeShadow::GetShadowRwTexture(this);
                    /* Begin: inline CVector operator-(CVector * v) */
    uVar12 = (ulong)CTimeCycle::m_CurrentStoredValue;
    fVar17 = CTimeCycle::m_VectorToSun[uVar12].super_RwV3d.x;
    fVar16 = CTimeCycle::m_VectorToSun[uVar12].super_RwV3d.y;
    fVar15 = CTimeCycle::m_VectorToSun[uVar12].super_RwV3d.z;
    fVar18 = -fVar17;
    __x = -fVar16;
    if (0.75 <= fVar15) {
      fVar15 = -fVar15;
    }
    else {
                    /* Begin: lexical_block_5_3
                       Unresolved local var: float modLength@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar17 = SQRT(fVar16 * fVar16 + fVar17 * fVar17 + 0.5625);
      fVar18 = fVar18 / fVar17;
      __x = __x / fVar17;
      fVar15 = -0.75;
    }
                    /* Begin: inline float ATan2(float y, float x) */
    fVar18 = atan2f(fVar18,__x);
                    /* Begin: inline float ATan2(float y, float x) */
    fVar17 = atan2f(__x,fVar15);
    pRVar10 = CRealTimeShadow::SetLightProperties
                        (this,(fVar18 * 180.0) / 3.1415927,-((fVar17 * 180.0) / 3.1415927),true);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    local_90.z = (pRVar10->modelling).at.z;
    local_90.x = (pRVar10->modelling).at.x;
    local_90.y = (pRVar10->modelling).at.y;
    CVector::Normalise((CVector *)&local_90);
                    /* Begin: inline void StoreShadowToBeRendered(UInt8 Type, RwTexture * pTexture,
                       CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY,
                       Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, bool
                       OnWater, float TextureScale, CRealTimeShadow * pRealTimeShadow, bool
                       bIsPlayer) */
                    /* Begin: inline void CalcPedShadowValues(CVector UnitVecToLight, float *
                       pShadowFrontX, float * pShadowFrontY, float * pShadowSideX, float *
                       pShadowSideY, float * pShadowDisplacementX, float * pShadowDisplacementY)
                       Unresolved local var: float SHADOW_SCALE_FACTOR@[???]
                       Unresolved local var: float Length@[???] */
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    uVar12 = (ulong)ShadowsStoredToBeRendered;
    fVar18 = 1.5;
    if (((byte)(pPhysical->super_CEntity).m_info & 7) != 3) {
      fVar18 = 2.25;
    }
    if (uVar12 < 0x30) {
                    /* Begin: lexical_block_5_7_0 - Disjoint
                       Unresolved local var: CStoredShadow * pStoredShadow@[???] */
      fVar17 = SQRT(local_90.y * local_90.y + local_90.x * local_90.x);
      fVar15 = (fVar17 + 1.0) / fVar17;
      bVar2 = asShadowsStored[uVar12].field_0x3e;
      asShadowsStored[uVar12].Type = '\x03';
      asShadowsStored[uVar12].ShadowDepth = 4.0;
      asShadowsStored[uVar12].TextureScale = 1.0;
      ShadowsStoredToBeRendered = ShadowsStoredToBeRendered + 1;
      asShadowsStored[uVar12].Coors.super_RwV3d.z = local_80.z;
      asShadowsStored[uVar12].SideX = (-local_90.y / fVar17) * 0.5 * fVar18;
      asShadowsStored[uVar12].SideY = (local_90.x / fVar17) * 0.5 * fVar18;
      iVar13 = (int)(((float)(int)cVar3 / 100.0) * (float)(int)IVar14);
      asShadowsStored[uVar12].pTex = pRVar9;
      asShadowsStored[uVar12].pRealTimeShadow = this;
      asShadowsStored[uVar12].Coors.super_RwV3d.x = local_80.x + local_90.x * 0.5 * 2.5;
      asShadowsStored[uVar12].Coors.super_RwV3d.y = local_80.y + local_90.y * 0.5 * 2.5;
      asShadowsStored[uVar12].field_0x3e = bVar2 & 0xfa;
      asShadowsStored[uVar12].ForwardX = local_90.x * fVar15 * -0.5 * fVar18;
      asShadowsStored[uVar12].ForwardY = fVar15 * -local_90.y * 0.5 * fVar18;
      asShadowsStored[uVar12].Brightness = (Int16)iVar13;
      UVar4 = (UInt8)iVar13;
      asShadowsStored[uVar12].Red = UVar4;
      asShadowsStored[uVar12].Green = UVar4;
      asShadowsStored[uVar12].Blue = UVar4;
    }
    bVar7 = true;
  }
  return bVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7de7e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7de808` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7de808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7de80c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x7de80c` | **CBRANCH** | `` | `(ram, 0x7de9a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7de810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7de810` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7de810` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7de810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000454, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7de814` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7de814` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7de814` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000464, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7de818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7de81c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x7de820` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7de820` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000061c, 8), (unique, 0x10000624, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7de820` | **COPY** | `(unique, 0x1000061c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x7de820` | **COPY** | `(unique, 0x10000624, 8)` | `(unique, 0x1000063e, 8)` | Direct copy/assignment of a value |
| 18 | `0x7de820` | **CAST** | `(unique, 0x1000063e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x7de824` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x7de824` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7de824` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7de824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000474, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7de82c` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7de82c` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0x10000564, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7de82c` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x1000056c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7de82c` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7de82c` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0x1000057c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7de82c` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0x10000584, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7de82c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 30 | `0x7de82c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000574, 8)` | Load value from memory address |
| 31 | `0x7de82c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058c, 8)` | Load value from memory address |
| 32 | `0x7de834` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x7de834` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7de834` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7de838` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000646, 1), (const, 0x7, 1)` | Bitwise AND |
| 36 | `0x7de838` | **CAST** | `(unique, 0x10000646, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 37 | `0x7de83c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 38 | `0x7de840` | **CBRANCH** | `` | `(ram, 0x7de880, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7de840` | **COPY** | `(unique, 0x1000063a, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 40 | `0x7de848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7de858` | **CALL** | `` | `(ram, 0x31c100, 8), (unique, 0x10000647, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 42 | `0x7de858` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7de858` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000063a, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7de858` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7de858` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7de858` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7de858` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7de858` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7de858` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7de858` | **CAST** | `(unique, 0x10000647, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 51 | `0x7de864` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x48f00, 4)` | Floating-point less-than |
| 52 | `0x7de864` | **CBRANCH** | `` | `(ram, 0x7de870, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7de864` | **COPY** | `(unique, 0x1000062c, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 54 | `0x7de86c` | **COPY** | `(unique, 0x10000630, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 55 | `0x7de870` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000062c, 4), (unique, 0x10000630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7de878` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf59999a, 4)` | Floating-point addition |
| 57 | `0x7de880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7de880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000063a, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7de880` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7de880` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7de880` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7de880` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7de880` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7de880` | **MULTIEQUAL** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7de888` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x7de888` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x7de888` | **COPY** | `(unique, 0x10000604, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 68 | `0x7de888` | **COPY** | `(unique, 0x10000608, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 69 | `0x7de894` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7de894` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7de894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000234, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7de898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7de89c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x7de8a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7de8a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000060c, 8), (unique, 0x10000614, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7de8a0` | **COPY** | `(unique, 0x1000060c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 77 | `0x7de8a0` | **COPY** | `(unique, 0x10000614, 8)` | `(unique, 0x1000064f, 8)` | Direct copy/assignment of a value |
| 78 | `0x7de8a0` | **CAST** | `(unique, 0x1000064f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 79 | `0x7de8a4` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000554, 8)` | Load value from memory address |
| 80 | `0x7de8a4` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 81 | `0x7de8a4` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7de8a4` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7de8a4` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x1000049c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7de8a4` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x100004a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7de8a4` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x1000051c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7de8a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000524, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7de8a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 88 | `0x7de8a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7de8a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7de8a8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7de8a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7de8a8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7de8a8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7de8a8` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7de8a8` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7de8ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000657, 8)` | Integer inequality comparison (!=) |
| 97 | `0x7de8ac` | **CAST** | `(unique, 0x10000657, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 98 | `0x7de8b0` | **CBRANCH** | `` | `(ram, 0x7de8e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7de8c4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| 100 | `0x7de8d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7de8d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec10, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 102 | `0x7de8d8` | **CBRANCH** | `` | `(ram, 0x7de8dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7de8d8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 104 | `0x7de8dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x1000009c, 8), (unique, 0x1000065f, 8),...` | Direct function call |
| 105 | `0x7de8dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7de8dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7de8dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7de8dc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7de8dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7de8dc` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7de8dc` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7de8dc` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7de8dc` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7de8dc` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7de8dc` | **CAST** | `(unique, 0x1000065f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 116 | `0x7de8e0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 117 | `0x7de8e0` | **CBRANCH** | `` | `(ram, 0x7de9a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x7de8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7de8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7de8e4` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7de8e4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7de8e4` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7de8e4` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7de8e4` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7de8e4` | **MULTIEQUAL** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7de8ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000608, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 127 | `0x7de8f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000604, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 128 | `0x7de8f4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 129 | `0x7de908` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 130 | `0x7de908` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 131 | `0x7de90c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 132 | `0x7de914` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xdf76e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 133 | `0x7de918` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 134 | `0x7de91c` | **CBRANCH** | `` | `(ram, 0x7de938, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 135 | `0x7de91c` | **COPY** | `(unique, 0x10000634, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 136 | `0x7de920` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(ram, 0xcd7610, 2)` | Sign-extend integer to a larger bit-width |
| 137 | `0x7de924` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 138 | `0x7de928` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 139 | `0x7de92c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 140 | `0x7de930` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 141 | `0x7de930` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 142 | `0x7de934` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 143 | `0x7de934` | **SUBPIECE** | `(register, 0x40b0, 2)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 144 | `0x7de938` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 145 | `0x7de938` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(unique, 0x10000634, 2), (register, 0x40b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7de938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7de940` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3230e0, 8), (register, 0x4098, 8)` | Direct function call |
| 148 | `0x7de940` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7de940` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7de940` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7de940` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7de940` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7de940` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7de940` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7de940` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7de958` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdc2d0, 4)` | Zero-extend integer to a larger bit-width |
| 157 | `0x7de964` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7de964` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000ac, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x7de968` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000534, 8)` | Load value from memory address |
| 160 | `0x7de968` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 161 | `0x7de968` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7de968` | **PTRADD** | `(unique, 0x1000032c, 8)` | `(unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x7de968` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x1000032c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7de968` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7de968` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000334, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7de968` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x100004b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7de96c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x7de96c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0xcdc2d4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7de96c` | **PTRADD** | `(unique, 0x10000344, 8)` | `(unique, 0x100000c4, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x7de96c` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7de96c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7de970` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 173 | `0x7de974` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f400000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 174 | `0x7de978` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 175 | `0x7de97c` | **CBRANCH** | `` | `(ram, 0x7de9ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 176 | `0x7de980` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 177 | `0x7de988` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 178 | `0x7de988` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 179 | `0x7de98c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f100000, 4)` | Floating-point addition |
| 180 | `0x7de990` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 181 | `0x7de994` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 182 | `0x7de998` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point division |
| 183 | `0x7de99c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xbf400000, 4)` | Direct copy/assignment of a value |
| 184 | `0x7de9a0` | **BRANCH** | `` | `(ram, 0x7de9b0, 1)` | Unconditional jump to target address |
| 185 | `0x7de9a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 186 | `0x7de9a4` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7de9a4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7de9a4` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7de9a4` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7de9a4` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7de9a4` | **MULTIEQUAL** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7de9a8` | **BRANCH** | `` | `(ram, 0x7deb3c, 1)` | Unconditional jump to target address |
| 193 | `0x7de9ac` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 194 | `0x7de9b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7de9b0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x7de9b0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x7de9b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5100, 4)` | Direct function call |
| 198 | `0x7de9b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7de9b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7de9b4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7de9b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7de9b4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7de9b4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7de9b4` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7de9b4` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7de9cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 207 | `0x7de9d0` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 208 | `0x7de9d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5100, 4), (register, 0x5120, 4)` | Direct function call |
| 209 | `0x7de9d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7de9d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7de9d8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7de9d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7de9d8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7de9d8` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7de9d8` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7de9d8` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7de9dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 218 | `0x7de9e0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 219 | `0x7de9e4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 220 | `0x7de9f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cfc0, 8), (register, 0x4098, 8), (register, 0x5140, 4), (re...` | Direct function call |
| 221 | `0x7de9f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7de9f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7de9f4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7de9f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7de9f4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7de9f4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7de9f4` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7de9f4` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7de9f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x7de9f8` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7de9f8` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x1000027c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7de9f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7dea00` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7dea00` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(unique, 0x10000594, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7dea00` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x1000059c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7dea00` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7dea00` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(unique, 0x100005ac, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7dea00` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(unique, 0x100005b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7dea00` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 240 | `0x7dea00` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a4, 8)` | Load value from memory address |
| 241 | `0x7dea00` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100005bc, 8)` | Load value from memory address |
| 242 | `0x7dea0c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000667, 8)` | Direct function call |
| 243 | `0x7dea0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7dea0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7dea0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7dea0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7dea0c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7dea0c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7dea0c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7dea0c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7dea0c` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7dea0c` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7dea0c` | **CAST** | `(unique, 0x10000667, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 254 | `0x7dea10` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x7dea10` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x7dea14` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x7dea20` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 258 | `0x7dea24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| 259 | `0x7dea24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 260 | `0x7dea28` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 261 | `0x7dea30` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 262 | `0x7dea34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| 263 | `0x7dea34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 264 | `0x7dea3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 265 | `0x7dea3c` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7dea3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7dea4c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000066f, 1), (const, 0x7, 1)` | Bitwise AND |
| 268 | `0x7dea4c` | **CAST** | `(unique, 0x1000066f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 269 | `0x7dea50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 270 | `0x7dea54` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xdeb220, 2)` | Zero-extend integer to a larger bit-width |
| 271 | `0x7dea58` | **CBRANCH** | `` | `(ram, 0x7dea5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x7dea58` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 273 | `0x7dea58` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40100000, 4)` | Direct copy/assignment of a value |
| 274 | `0x7dea5c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7dea60` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Unsigned integer less-than (<) |
| 276 | `0x7dea60` | **CBRANCH** | `` | `(ram, 0x7deb38, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 277 | `0x7dea70` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff74, 4)` | Floating-point negation (unary minus) |
| 278 | `0x7dea74` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 279 | `0x7dea7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 280 | `0x7dea7c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 281 | `0x7dea84` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 282 | `0x7dea88` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 283 | `0x7dea8c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40b0, 2)` | Sign-extend integer to a larger bit-width |
| 284 | `0x7dea90` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 285 | `0x7dea90` | **INT_SEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 286 | `0x7dea94` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point division |
| 287 | `0x7dea98` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7dea98` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000d4, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x7dea9c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 290 | `0x7deaa0` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5040, 4)` | Floating-point division |
| 291 | `0x7deaa4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point division |
| 292 | `0x7deaa8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 293 | `0x7deaac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 294 | `0x7deab0` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 295 | `0x7deabc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 296 | `0x7deabc` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7deabc` | **PTRADD** | `(unique, 0x1000035c, 8)` | `(unique, 0x100001ac, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x7deabc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000035c, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7deac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 300 | `0x7deac4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7deac4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7deac4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7deac4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7deac4` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7deac4` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7deac4` | **PTRADD** | `(unique, 0x1000036c, 8)` | `(unique, 0x1000016c, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x7deac4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036c, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7deacc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 309 | `0x7dead0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 310 | `0x7dead4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 311 | `0x7deae0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 312 | `0x7deae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c4, 8), (const, 0x40800000, 4)` | Store value to memory address |
| 313 | `0x7deae4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7deae4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7deae4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7deae4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7deae4` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7deae4` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7deae4` | **PTRADD** | `(unique, 0x1000037c, 8)` | `(unique, 0x1000012c, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x7deae4` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x1000037c, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7deae4` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0x1000037c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7deae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005cc, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 323 | `0x7deaec` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 324 | `0x7deaf0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 325 | `0x7deaf4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 326 | `0x7deaf8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(ram, 0xdeb220, 2), (const, 0x1, 2)` | Integer addition |
| 327 | `0x7deafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4)` | Store value to memory address |
| 328 | `0x7deafc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7deafc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7deafc` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7deafc` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7deafc` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7deafc` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7deafc` | **PTRADD** | `(unique, 0x1000038c, 8)` | `(unique, 0x100000dc, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x7deafc` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7deafc` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x10000394, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7deafc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7deb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 339 | `0x7deb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 340 | `0x7deb00` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7deb00` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7deb00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7deb00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7deb00` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7deb00` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7deb00` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7deb00` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7deb00` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7deb00` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7deb00` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7deb00` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7deb00` | **PTRADD** | `(unique, 0x100003a4, 8)` | `(unique, 0x1000010c, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x7deb00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003a4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7deb00` | **PTRADD** | `(unique, 0x100003b4, 8)` | `(unique, 0x1000011c, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x7deb00` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003b4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7deb04` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfa, 1)` | Bitwise AND |
| 357 | `0x7deb08` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 358 | `0x7deb0c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 359 | `0x7deb10` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 360 | `0x7deb14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 361 | `0x7deb14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4098, 8)` | Store value to memory address |
| 362 | `0x7deb14` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7deb14` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7deb14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7deb14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7deb14` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7deb14` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7deb14` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7deb14` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7deb14` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7deb14` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7deb14` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7deb14` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7deb14` | **PTRADD** | `(unique, 0x100003c4, 8)` | `(unique, 0x1000013c, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x7deb14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003c4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7deb14` | **PTRADD** | `(unique, 0x100003d4, 8)` | `(unique, 0x1000014c, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x7deb14` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100003d4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7deb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 379 | `0x7deb18` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7deb18` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7deb18` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7deb18` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7deb18` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7deb18` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7deb18` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x100005d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x7deb18` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(unique, 0x100005dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x7deb18` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x7deb18` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x100005ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x7deb18` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x100005f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x7deb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fc, 8), (register, 0x5000, 4)` | Store value to memory address |
| 391 | `0x7deb1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 392 | `0x7deb1c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7deb1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7deb1c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7deb1c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7deb1c` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7deb1c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7deb1c` | **PTRADD** | `(unique, 0x100003e4, 8)` | `(unique, 0x100001bc, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x7deb1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e4, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7deb20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 401 | `0x7deb20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 402 | `0x7deb20` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7deb20` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7deb20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7deb20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7deb20` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7deb20` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7deb20` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7deb20` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7deb20` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7deb20` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7deb20` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7deb20` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x7deb20` | **PTRADD** | `(unique, 0x100003f4, 8)` | `(unique, 0x100000ec, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x7deb20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003f4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7deb20` | **PTRADD** | `(unique, 0x10000404, 8)` | `(unique, 0x100000fc, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x7deb20` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000404, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7deb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 419 | `0x7deb24` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 420 | `0x7deb24` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7deb24` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7deb24` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7deb24` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7deb24` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7deb24` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7deb24` | **PTRADD** | `(unique, 0x10000414, 8)` | `(unique, 0x1000015c, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x7deb24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000414, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7deb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 429 | `0x7deb28` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 430 | `0x7deb28` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7deb28` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7deb28` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7deb28` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7deb28` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7deb28` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x7deb28` | **PTRADD** | `(unique, 0x10000424, 8)` | `(unique, 0x1000017c, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x7deb28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000424, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x7deb2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 439 | `0x7deb2c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7deb2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7deb2c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7deb2c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7deb2c` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7deb2c` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x7deb2c` | **PTRADD** | `(unique, 0x10000434, 8)` | `(unique, 0x1000018c, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x7deb2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000434, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7deb30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 448 | `0x7deb30` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7deb30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7deb30` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7deb30` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7deb30` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7deb30` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7deb30` | **PTRADD** | `(unique, 0x10000444, 8)` | `(unique, 0x1000019c, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x7deb30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000444, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x7deb38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 457 | `0x7deb38` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7deb38` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7deb38` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x7deb38` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x7deb38` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x7deb38` | **MULTIEQUAL** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x7deb3c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x7deb3c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x7deb3c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x7deb3c` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x7deb3c` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x7deb3c` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x7deb3c` | **MULTIEQUAL** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7deb5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 471 | `0x7deb5c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 472 | `0x7deb5c` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 473 | `0x7deb5c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 474 | `0x7deb5c` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 475 | `0x7deb5c` | **COPY** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4)` | Direct copy/assignment of a value |
| 476 | `0x7deb5c` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 477 | `0x7deb5c` | **COPY** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1053 | 3145 | 2092 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1050 | 3118 | 2068 |
| pCVar1 | (unique, 0x1000060c, 8) | ? | — | 1050 | 3176 | 2126 |
| pCVar1 | (unique, 0x10000614, 8) | ? | — | 1050 | 3177 | 2127 |
| pCVar1 | (unique, 0x1000061c, 8) | ? | — | 1053 | 3178 | 2125 |
| pCVar1 | (unique, 0x10000624, 8) | ? | — | 1053 | 3179 | 2126 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 744 | 2558 | 1814 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 370 | 1418 | 1048 |
| ShadowDisplacementX | (register, 0x5000, 4) | ? | — | — | — | — |
| UVar4 | (unique, 0x74700, 1) | ? | — | 846 | 1074 | 228 |
| RVar5 | (unique, 0x10000604, 4) | ? | — | 294 | 3174 | 2880 |
| pPhysical | (register, 0x4000, 8) | ? | — | 3028 | 3189 | 161 |
| RVar6 | (unique, 0x10000608, 4) | ? | — | 289 | 3175 | 2886 |
| ShadowFrontX | (register, 0x5040, 4) | ? | — | — | — | — |
| ShadowDisplacementY | (register, 0x5020, 4) | ? | — | — | — | — |
| bVar7 | (register, 0x4000, 1) | ? | — | 280 | 283 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1232 | 2814 | 1582 |
| bVar7 | (register, 0x4000, 1) | ? | — | 2812 | 2814 | 2 |
| bVar7 | (register, 0x4000, 1) | ? | — | 2813 | 2814 | 1 |
| ShadowSideX | (register, 0x5080, 4) | ? | — | — | — | — |
| pCVar8 | (register, 0x4000, 8) | ? | — | 220 | 225 | 5 |
| ShadowFrontY | (register, 0x5060, 4) | ? | — | — | — | — |
| pRVar9 | (register, 0x4000, 8) | ? | — | 374 | 829 | 455 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 533 | 3154 | 2621 |
| ShadowSideY | (register, 0x50a0, 4) | ? | — | — | — | — |
| pCVar11 | (register, 0x4040, 8) | ? | — | 46 | 3033 | 2987 |
| uVar12 | (register, 0x4040, 8) | ? | — | 389 | 3074 | 2685 |
| uVar12 | (register, 0x4048, 8) | ? | — | 623 | 3106 | 2483 |
| iVar13 | (register, 0x4060, 4) | ? | — | 814 | 1079 | 265 |
| this | (register, 0x4098, 8) | ? | — | 42 | 3045 | 3003 |
| IVar14 | (unique, 0x10000634, 2) | ? | — | 2574 | 3182 | 608 |
| IVar14 | (register, 0x40b0, 2) | ? | — | 687 | 2574 | 1887 |
| IVar14 | (register, 0x40b0, 2) | ? | — | 2573 | 2574 | 1 |
| fVar15 | (register, 0x5000, 4) | ? | — | 280 | 2453 | 2173 |
| fVar15 | (register, 0x5000, 4) | ? | — | 2453 | 2454 | 1 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1684 | 2453 | 769 |
| fVar15 | (register, 0x5040, 4) | ? | — | 408 | 2491 | 2083 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 694 | 727 | 33 |
| fVar15 | (register, 0x5120, 4) | ? | — | 511 | 2516 | 2005 |
| fVar15 | (register, 0x5120, 4) | ? | — | 2177 | 2516 | 339 |
| fVar15 | (register, 0x5120, 4) | ? | — | 916 | 2516 | 1600 |
| fVar16 | (register, 0x5060, 4) | ? | — | 402 | 437 | 35 |
| __x | (register, 0x5100, 4) | ? | — | 479 | 2515 | 2036 |
| __x | (register, 0x5100, 4) | ? | — | 464 | 2515 | 2051 |
| __x | (register, 0x5100, 4) | ? | — | 430 | 2515 | 2085 |
| fVar17 | (register, 0x5000, 4) | ? | — | 511 | 512 | 1 |
| fVar17 | (register, 0x5020, 4) | ? | — | 289 | 299 | 10 |
| fVar17 | (register, 0x5020, 4) | ? | — | 328 | 2469 | 2141 |
| fVar17 | (register, 0x5020, 4) | ? | — | 396 | 447 | 51 |
| fVar17 | (register, 0x5020, 4) | ? | — | 454 | 464 | 10 |
| fVar17 | (register, 0x5040, 4) | ? | — | 676 | 717 | 41 |
| fVar17 | (register, 0x5140, 4) | ? | — | 214 | 289 | 75 |
| fVar18 | (unique, 0x48f00, 4) | ? | — | 76 | 3184 | 3108 |
| fVar18 | (register, 0x5000, 4) | ? | — | 294 | 318 | 24 |
| fVar18 | (register, 0x5000, 4) | ? | — | 320 | 2469 | 2149 |
| fVar18 | (register, 0x5000, 4) | ? | — | 479 | 2488 | 2009 |
| fVar18 | (register, 0x5000, 4) | ? | — | 459 | 2488 | 2029 |
| fVar18 | (register, 0x5000, 4) | ? | — | 413 | 2488 | 2075 |
| fVar18 | (register, 0x5000, 4) | ? | — | 479 | 497 | 18 |
| fVar18 | (register, 0x5000, 4) | ? | — | 784 | 2548 | 1764 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1549 | 2548 | 999 |
| fVar18 | (register, 0x5000, 4) | ? | — | 2548 | 2549 | 1 |
| fVar18 | (register, 0x5160, 4) | ? | — | 208 | 294 | 86 |
| local_90 | (register, 0x4040, 8) | ? | — | 2586 | 3157 | 571 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2577 | 2586 | 9 |
| local_80 | (register, 0x4040, 8) | ? | — | 2611 | 3148 | 537 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2611 | 2622 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2603 | 2622 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2612 | 2621 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2613 | 2621 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2614 | 2621 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2614 | 2615 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2615 | 2616 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2616 | 2617 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2617 | 2618 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2604 | 2618 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ShadowDisplacementX | float | 1 |
| pPhysical | CPhysical * | 1 |
| ShadowFrontX | float | 1 |
| ShadowDisplacementY | float | 1 |
| ShadowSideX | float | 1 |
| ShadowFrontY | float | 1 |
| ShadowSideY | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7de820 | PTRSUB@0x7de824, PTRSUB@0x7de82c, PTRSUB@0x7de82c |
| pCVar1 | (unique, 0x3b500, 8) | 0x7de8a0 | PTRSUB@0x7de8a4, PTRSUB@0x7de8a4 |
| bVar7 | (register, 0x4000, 1) | 0x7deb3c | COPY@0x7deb5c |
| IVar14 | (register, 0x40b0, 2) | 0x7de938 | INT_SEXT@0x7dea8c |
| fVar15 | (register, 0x5000, 4) | 0x7de8dc | CALL@0x7de8dc |
| fVar15 | (register, 0x5120, 4) | 0x7de9b0 | CALL@0x7de9d8 |
| __x | (register, 0x5100, 4) | 0x7de9b0 | CALL@0x7de9b4, CALL@0x7de9d8 |
| fVar18 | (register, 0x5000, 4) | 0x7de9b0 | CALL@0x7de9b4 |
| fVar18 | (register, 0x5000, 4) | 0x7dea5c | FLOAT_MULT@0x7deaec, FLOAT_MULT@0x7deaf0, FLOAT_MULT@0x7deb0c, FLOAT_MULT@0x7deb10 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7de880 | SUBPIECE@0x7de888, SUBPIECE@0x7de888, INDIRECT@0x7de8a8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x7de8e4 | INDIRECT@0x7de940 |

### SSA Def-Use Graph

Nodes: 76 | Edges: 205

## Decompiler AST

Nodes: 982 | Edges: 981

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7de7e0 | — |
| block_1 | BlockNode | B1 | 0x7de810 | — |
| block_2 | BlockNode | B2 | 0x7de820 | — |
| block_3 | BlockNode | B3 | 0x7de820 | — |
| block_4 | BlockNode | B4 | 0x7de844 | — |
| block_5 | BlockNode | B5 | 0x7de868 | — |
| block_6 | BlockNode | B6 | 0x7de870 | — |
| block_7 | BlockNode | B7 | 0x7de880 | — |
| block_8 | BlockNode | B8 | 0x7de8a0 | — |
| block_9 | BlockNode | B9 | 0x7de8a0 | — |
| block_10 | BlockNode | B10 | 0x7de8b4 | — |
| block_11 | BlockNode | B11 | 0x7de8d8 | — |
| block_12 | BlockNode | B12 | 0x7de8dc | — |
| block_13 | BlockNode | B13 | 0x7de9a4 | — |
| block_14 | BlockNode | B14 | 0x7de8e4 | — |
| block_15 | BlockNode | B15 | 0x7de920 | — |
| block_16 | BlockNode | B16 | 0x7de938 | — |
| block_17 | BlockNode | B17 | 0x7de9ac | — |
| block_18 | BlockNode | B18 | 0x7de980 | — |
| block_19 | BlockNode | B19 | 0x7de9b0 | — |
| block_20 | BlockNode | B20 | 0x7dea58 | — |
| block_21 | BlockNode | B21 | 0x7dea5c | — |
| block_22 | BlockNode | B22 | 0x7dea64 | — |
| block_23 | BlockNode | B23 | 0x7deb38 | — |
| block_24 | BlockNode | B24 | 0x7deb3c | — |
| stmt_0 | StmtNode | assignment | 0x7de7e0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7de808 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7de808 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7de80c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7de80c | 4 |
| expr_9 | ExprNode | None (ram, 0x7de9a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7de810 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7de810 | 6 |
| expr_13 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7de810 | 7 |
| expr_15 | ExprNode | (unique, 0x10000454, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7de810 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000454, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7de814 | 9 |
| expr_19 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7de814 | 10 |
| expr_21 | ExprNode | (unique, 0x10000464, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7de814 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000464, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7de818 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7de81c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7de820 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7de820 | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000061c, 8), (unique, 0x10000624, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7de820 | 16 |
| expr_33 | ExprNode | (unique, 0x1000061c, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7de820 | 17 |
| expr_35 | ExprNode | (unique, 0x10000624, 8) (unique, 0x1000063e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7de820 | 18 |
| expr_37 | ExprNode | (unique, 0x1000063e, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7de824 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7de824 | 20 |
| expr_41 | ExprNode | (unique, 0x10000204, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7de824 | 21 |
| expr_43 | ExprNode | (unique, 0x10000474, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7de824 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000474, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7de82c | 23 |
| expr_47 | ExprNode | (unique, 0x10000564, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7de82c | 24 |
| expr_49 | ExprNode | (unique, 0x1000056c, 8) (unique, 0x10000564, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7de82c | 25 |
| expr_51 | ExprNode | (unique, 0x10000574, 8) (unique, 0x1000056c, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7de82c | 26 |
| expr_53 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7de82c | 27 |
| expr_55 | ExprNode | (unique, 0x10000584, 8) (unique, 0x1000057c, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7de82c | 28 |
| expr_57 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x10000584, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7de82c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | load | 0x7de82c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000574, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7de82c | 31 |
| expr_63 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000058c, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7de834 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7de834 | 33 |
| expr_67 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7de834 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021c, 8), (const, 0x5a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7de838 | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000646, 1), (const, 0x7, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7de838 | 36 |
| expr_73 | ExprNode | (unique, 0x10000646, 1) (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7de83c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x7de840 | 38 |
| expr_77 | ExprNode | None (ram, 0x7de880, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7de840 | 39 |
| expr_79 | ExprNode | (unique, 0x1000063a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7de848 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_82 | StmtNode | call | 0x7de858 | 41 |
| expr_83 | ExprNode | None (ram, 0x31c100, 8), (unique, 0x10000647, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_84 | StmtNode | assignment | 0x7de858 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4040, 8), (const, 0x78, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7de858 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x1000063a, 4), (const, 0x78, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7de858 | 44 |
| expr_89 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x78, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7de858 | 45 |
| expr_91 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x78, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7de858 | 46 |
| expr_93 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x78, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7de858 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x78, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7de858 | 48 |
| expr_97 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x78, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7de858 | 49 |
| expr_99 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x78, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7de858 | 50 |
| expr_101 | ExprNode | (unique, 0x10000647, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7de864 | 51 |
| expr_103 | ExprNode | (unique, 0x2b00, 1) (stack, 0xffffffffffffff88, 4), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7de864 | 52 |
| expr_105 | ExprNode | None (ram, 0x7de870, 1), (unique, 0x2b00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7de864 | 53 |
| expr_107 | ExprNode | (unique, 0x1000062c, 4) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7de86c | 54 |
| expr_109 | ExprNode | (unique, 0x10000630, 4) (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7de870 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (unique, 0x1000062c, 4), (unique, 0x10000630, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7de878 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf59999a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7de880 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x7de880 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x1000063a, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7de880 | 59 |
| expr_119 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7de880 | 60 |
| expr_121 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7de880 | 61 |
| expr_123 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x7de880 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7de880 | 63 |
| expr_127 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (ram, 0xdeb220, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x7de880 | 64 |
| expr_129 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7de888 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7de888 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7de888 | 67 |
| expr_135 | ExprNode | (unique, 0x10000604, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7de888 | 68 |
| expr_137 | ExprNode | (unique, 0x10000608, 4) (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7de894 | 69 |
| expr_139 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7de894 | 70 |
| expr_141 | ExprNode | (unique, 0x10000234, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7de894 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000234, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7de898 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7de89c | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x7de8a0 | 74 |
| expr_149 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7de8a0 | 75 |
| expr_151 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000060c, 8), (unique, 0x10000614, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7de8a0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7de8a0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000614, 8) (unique, 0x1000064f, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7de8a0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000064f, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7de8a4 | 79 |
| expr_159 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x10000554, 8) | — | — |
| stmt_160 | StmtNode | load | 0x7de8a4 | 80 |
| expr_161 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7de8a4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7de8a4 | 82 |
| expr_165 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7de8a4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x1000049c, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7de8a4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000524, 8) (unique, 0x100004a4, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7de8a4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000554, 8) (unique, 0x1000051c, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7de8a4 | 86 |
| expr_173 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000524, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | call | 0x7de8a8 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7de8a8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xdc, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7de8a8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xdc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7de8a8 | 90 |
| expr_181 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xdc, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7de8a8 | 91 |
| expr_183 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xdc, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7de8a8 | 92 |
| expr_185 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0xdc, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7de8a8 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0xdc, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7de8a8 | 94 |
| expr_189 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0xdc, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7de8a8 | 95 |
| expr_191 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0xdc, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7de8ac | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000657, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7de8ac | 97 |
| expr_195 | ExprNode | (unique, 0x10000657, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x7de8b0 | 98 |
| expr_197 | ExprNode | None (ram, 0x7de8e4, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7de8c4 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (const, 0x40c00000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7de8d0 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7de8d4 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (ram, 0x9bec10, 4), (const, 0x2, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x7de8d8 | 102 |
| expr_205 | ExprNode | None (ram, 0x7de8dc, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7de8d8 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x40000000, 4) | — | — |
| stmt_208 | StmtNode | call | 0x7de8dc | 104 |
| expr_209 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x1000009c, 8), (unique, 0... | — | — |
| stmt_210 | StmtNode | assignment | 0x7de8dc | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7de8dc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x118, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7de8dc | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x118, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7de8dc | 108 |
| expr_217 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x118, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7de8dc | 109 |
| expr_219 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x118, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7de8dc | 110 |
| expr_221 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x118, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7de8dc | 111 |
| expr_223 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x118, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7de8dc | 112 |
| expr_225 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x118, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7de8dc | 113 |
| expr_227 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x118, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7de8dc | 114 |
| expr_229 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7de8dc | 115 |
| expr_231 | ExprNode | (unique, 0x1000065f, 8) (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7de8e0 | 116 |
| expr_233 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x7de8e0 | 117 |
| expr_235 | ExprNode | None (ram, 0x7de9a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7de8e4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x7de8e4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x7de8e4 | 120 |
| expr_241 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7de8e4 | 121 |
| expr_243 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7de8e4 | 122 |
| expr_245 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x7de8e4 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7de8e4 | 124 |
| expr_249 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (ram, 0xdeb220, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x7de8e4 | 125 |
| expr_251 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7de8ec | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (unique, 0x10000608, 4), (register, 0x5140, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7de8f0 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (unique, 0x10000604, 4), (register, 0x5160, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7de8f4 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7de908 | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7de908 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7de90c | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7de914 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (ram, 0xdf76e0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7de918 | 133 |
| expr_267 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x7de91c | 134 |
| expr_269 | ExprNode | None (ram, 0x7de938, 1), (register, 0x100, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7de91c | 135 |
| expr_271 | ExprNode | (unique, 0x10000634, 2) (ram, 0xcd7610, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x7de920 | 136 |
| expr_273 | ExprNode | (unique, 0x7cb00, 4) (ram, 0xcd7610, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x7de924 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7de928 | 138 |
| expr_277 | ExprNode | (register, 0x5040, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7de92c | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7de930 | 140 |
| expr_281 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7de930 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7de934 | 142 |
| expr_285 | ExprNode | (register, 0x40b0, 4) (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7de934 | 143 |
| expr_287 | ExprNode | (register, 0x40b0, 2) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | load | 0x7de938 | 144 |
| expr_289 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7de938 | 145 |
| expr_291 | ExprNode | (register, 0x40b0, 2) (unique, 0x10000634, 2), (register, 0x40b0, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x7de938 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x9, 8) | — | — |
| stmt_294 | StmtNode | call | 0x7de940 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (ram, 0x3230e0, 8), (register, 0x4098, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7de940 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x176, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7de940 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x176, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7de940 | 150 |
| expr_301 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x176, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7de940 | 151 |
| expr_303 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x176, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7de940 | 152 |
| expr_305 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x176, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7de940 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x176, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7de940 | 154 |
| expr_309 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x176, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7de940 | 155 |
| expr_311 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x176, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7de958 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (ram, 0xcdc2d0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7de964 | 157 |
| expr_315 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xcdc2d4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7de964 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (unique, 0x100000ac, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_318 | StmtNode | load | 0x7de968 | 159 |
| expr_319 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000534, 8) | — | — |
| stmt_320 | StmtNode | load | 0x7de968 | 160 |
| expr_321 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7de968 | 161 |
| expr_323 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xcdc2d4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7de968 | 162 |
| expr_325 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x100000b4, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_326 | StmtNode | assignment | 0x7de968 | 163 |
| expr_327 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000032c, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7de968 | 164 |
| expr_329 | ExprNode | (unique, 0x100004b4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7de968 | 165 |
| expr_331 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000334, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7de968 | 166 |
| expr_333 | ExprNode | (unique, 0x10000534, 8) (unique, 0x100004b4, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | load | 0x7de96c | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7de96c | 168 |
| expr_337 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0xcdc2d4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7de96c | 169 |
| expr_339 | ExprNode | (unique, 0x10000344, 8) (unique, 0x100000c4, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_340 | StmtNode | assignment | 0x7de96c | 170 |
| expr_341 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000344, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7de96c | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034c, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7de970 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7de974 | 173 |
| expr_347 | ExprNode | (register, 0x100, 1) (const, 0x3f400000, 4), (register, 0x5040, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7de978 | 174 |
| expr_349 | ExprNode | (register, 0x5100, 4) (register, 0x5060, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x7de97c | 175 |
| expr_351 | ExprNode | None (ram, 0x7de9ac, 1), (register, 0x100, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7de980 | 176 |
| expr_353 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7de988 | 177 |
| expr_355 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7de988 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7de98c | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f100000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7de990 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7de994 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7de998 | 182 |
| expr_365 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7de99c | 183 |
| expr_367 | ExprNode | (register, 0x5120, 4) (const, 0xbf400000, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x7de9a0 | 184 |
| expr_369 | ExprNode | None (ram, 0x7de9b0, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7de9a4 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7de9a4 | 186 |
| expr_373 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7de9a4 | 187 |
| expr_375 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7de9a4 | 188 |
| expr_377 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x7de9a4 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7de9a4 | 190 |
| expr_381 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (ram, 0xdeb220, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x7de9a4 | 191 |
| expr_383 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x7de9a8 | 192 |
| expr_385 | ExprNode | None (ram, 0x7deb3c, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7de9ac | 193 |
| expr_387 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7de9b0 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7de9b0 | 195 |
| expr_391 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7de9b0 | 196 |
| expr_393 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_394 | StmtNode | call | 0x7de9b4 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_396 | StmtNode | assignment | 0x7de9b4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1df, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7de9b4 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1df, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7de9b4 | 200 |
| expr_401 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x1df, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7de9b4 | 201 |
| expr_403 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1df, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7de9b4 | 202 |
| expr_405 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x1df, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7de9b4 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x1df, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7de9b4 | 204 |
| expr_409 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x1df, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7de9b4 | 205 |
| expr_411 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x1df, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7de9cc | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7de9d0 | 207 |
| expr_415 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_416 | StmtNode | call | 0x7de9d8 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_418 | StmtNode | assignment | 0x7de9d8 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1ff, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7de9d8 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1ff, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7de9d8 | 211 |
| expr_423 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x1ff, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7de9d8 | 212 |
| expr_425 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1ff, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7de9d8 | 213 |
| expr_427 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x1ff, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7de9d8 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x1ff, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7de9d8 | 215 |
| expr_431 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x1ff, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7de9d8 | 216 |
| expr_433 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x1ff, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7de9dc | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7de9e0 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7de9e4 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_440 | StmtNode | call | 0x7de9f4 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (ram, 0x31cfc0, 8), (register, 0x4098, 8), (register, 0... | — | — |
| stmt_442 | StmtNode | assignment | 0x7de9f4 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x215, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7de9f4 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x215, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7de9f4 | 223 |
| expr_447 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x215, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7de9f4 | 224 |
| expr_449 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x215, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7de9f4 | 225 |
| expr_451 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x215, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7de9f4 | 226 |
| expr_453 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x215, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7de9f4 | 227 |
| expr_455 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x215, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7de9f4 | 228 |
| expr_457 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x215, 4) | — | — |
| stmt_458 | StmtNode | load | 0x7de9f8 | 229 |
| expr_459 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7de9f8 | 230 |
| expr_461 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7de9f8 | 231 |
| expr_463 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x1000027c, 8), (const, 0x20, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7de9f8 | 232 |
| expr_465 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004cc, 8), (const, 0x8, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7dea00 | 233 |
| expr_467 | ExprNode | (unique, 0x10000594, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7dea00 | 234 |
| expr_469 | ExprNode | (unique, 0x1000059c, 8) (unique, 0x10000594, 8), (const, 0x20, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7dea00 | 235 |
| expr_471 | ExprNode | (unique, 0x100005a4, 8) (unique, 0x1000059c, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7dea00 | 236 |
| expr_473 | ExprNode | (unique, 0x100005ac, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7de7e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x7de808 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7de808 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 3 | 0x7de80c | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7de80c | if ((unique, 0x31600, 1)) goto (ram, 0x7de9a4, 1) |  | (ram, 0x7de9a4, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7de810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7de810 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7de810 | (unique, 0x10000454, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7de810 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000454, 8), (const, 0x18, 8) | inferred |
| 9 | 0x7de814 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7de814 | (unique, 0x10000464, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x10000464, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7de814 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000464, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7de818 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 13 | 0x7de81c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7de820 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7de820 | (unique, 0x3b500, 8) = phi((unique, 0x1000061c, 8), (unique, 0x10000624, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000061c, 8), (unique, 0x10000624, 8) | inferred |
| 16 | 0x7de820 | (unique, 0x1000061c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000061c, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x7de820 | (unique, 0x10000624, 8) = copy((unique, 0x1000063e, 8)) | (unique, 0x10000624, 8) | (unique, 0x1000063e, 8) | inferred |
| 18 | 0x7de820 | (unique, 0x1000063e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000063e, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x7de824 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x7de824 | (unique, 0x10000204, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7de824 | (unique, 0x10000474, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7de824 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000474, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7de82c | (unique, 0x10000564, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7de82c | (unique, 0x1000056c, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x0, 8)) | (unique, 0x1000056c, 8) | (unique, 0x10000564, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7de82c | (unique, 0x10000574, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x1000056c, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7de82c | (unique, 0x1000057c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7de82c | (unique, 0x10000584, 8) = ptrsub((unique, 0x1000057c, 8), (const, 0x0, 8)) | (unique, 0x10000584, 8) | (unique, 0x1000057c, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7de82c | (unique, 0x1000058c, 8) = ptrsub((unique, 0x10000584, 8), (const, 0x4, 8)) | (unique, 0x1000058c, 8) | (unique, 0x10000584, 8), (const, 0x4, 8) | inferred |
| 29 | 0x7de82c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 30 | 0x7de82c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000574, 8) | exact |
| 31 | 0x7de82c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000058c, 8) | exact |
| 32 | 0x7de834 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x7de834 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7de834 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021c, 8), (const, 0x5a, 8) | inferred |
| 35 | 0x7de838 | (unique, 0x24300, 1) = int_and((unique, 0x10000646, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000646, 1), (const, 0x7, 1) | inferred |
| 36 | 0x7de838 | (unique, 0x10000646, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000646, 1) | (unique, 0x4a100, 1) | inferred |
| 37 | 0x7de83c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 38 | 0x7de840 | if ((register, 0x108, 1)) goto (ram, 0x7de880, 1) |  | (ram, 0x7de880, 1), (register, 0x108, 1) | inferred |
| 39 | 0x7de840 | (unique, 0x1000063a, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000063a, 4) | (unique, 0x48f00, 4) | inferred |
| 40 | 0x7de848 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 41 | 0x7de858 | (ram, 0x31c100, 8)((unique, 0x10000647, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (unique, 0x10000647, 8), (unique, 0x23700, 8), ... | inferred |
| 42 | 0x7de858 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4040, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4040, 8), (const, 0x78, 4) | inferred |
| 43 | 0x7de858 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000063a, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000063a, 4), (const, 0x78, 4) | inferred |
| 44 | 0x7de858 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x78, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x78, 4) | inferred |
| 45 | 0x7de858 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x78, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x78, 4) | inferred |
| 46 | 0x7de858 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x78, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x78, 4) | inferred |
| 47 | 0x7de858 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x78, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x78, 4) | inferred |
| 48 | 0x7de858 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x78, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x78, 4) | inferred |
| 49 | 0x7de858 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x78, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x78, 4) | inferred |
| 50 | 0x7de858 | (unique, 0x10000647, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000647, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x7de864 | (unique, 0x2b00, 1) = float_less((stack, 0xffffffffffffff88, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (stack, 0xffffffffffffff88, 4), (unique, 0x48f00, 4) | inferred |
| 52 | 0x7de864 | if ((unique, 0x2b00, 1)) goto (ram, 0x7de870, 1) |  | (ram, 0x7de870, 1), (unique, 0x2b00, 1) | inferred |
| 53 | 0x7de864 | (unique, 0x1000062c, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x1000062c, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 54 | 0x7de86c | (unique, 0x10000630, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000630, 4) | (unique, 0x48f00, 4) | inferred |
| 55 | 0x7de870 | (register, 0x5000, 4) = phi((unique, 0x1000062c, 4), (unique, 0x10000630, 4)) | (register, 0x5000, 4) | (unique, 0x1000062c, 4), (unique, 0x10000630, 4) | inferred |
| 56 | 0x7de878 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf59999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf59999a, 4) | inferred |
| 57 | 0x7de880 | (stack, 0xffffffffffffff80, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 58 | 0x7de880 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x1000063a, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000063a, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x7de880 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 60 | 0x7de880 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 61 | 0x7de880 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 62 | 0x7de880 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 63 | 0x7de880 | (ram, 0xdeb220, 2) = phi((ram, 0xdeb220, 2), (ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (ram, 0xdeb220, 2) | inferred |
| 64 | 0x7de880 | (ram, 0xdf76e0, 4) = phi((ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4) | inferred |
| 65 | 0x7de888 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7de888 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 67 | 0x7de888 | (unique, 0x10000604, 4) = copy((stack, 0xffffffffffffff80, 4)) | (unique, 0x10000604, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 68 | 0x7de888 | (unique, 0x10000608, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x10000608, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 69 | 0x7de894 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 70 | 0x7de894 | (unique, 0x10000234, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7de894 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000234, 8), (const, 0x8, 8) | inferred |
| 72 | 0x7de898 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 73 | 0x7de89c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7de8a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 75 | 0x7de8a0 | (unique, 0x3b500, 8) = phi((unique, 0x1000060c, 8), (unique, 0x10000614, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000060c, 8), (unique, 0x10000614, 8) | inferred |
| 76 | 0x7de8a0 | (unique, 0x1000060c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000060c, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x7de8a0 | (unique, 0x10000614, 8) = copy((unique, 0x1000064f, 8)) | (unique, 0x10000614, 8) | (unique, 0x1000064f, 8) | inferred |
| 78 | 0x7de8a0 | (unique, 0x1000064f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000064f, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x7de8a4 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10000554, 8) | exact |
| 80 | 0x7de8a4 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 81 | 0x7de8a4 | (unique, 0x1000049c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000049c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7de8a4 | (unique, 0x100004a4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7de8a4 | (unique, 0x1000051c, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (unique, 0x1000049c, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7de8a4 | (unique, 0x10000524, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (unique, 0x100004a4, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7de8a4 | (unique, 0x10000554, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x0, 8)) | (unique, 0x10000554, 8) | (unique, 0x1000051c, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7de8a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000524, 8), (const, 0x4, 8) | inferred |
| 87 | 0x7de8a8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 88 | 0x7de8a8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xdc, 4) | inferred |
| 89 | 0x7de8a8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xdc, 4) | inferred |
| 90 | 0x7de8a8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xdc, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xdc, 4) | inferred |
| 91 | 0x7de8a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xdc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xdc, 4) | inferred |
| 92 | 0x7de8a8 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0xdc, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0xdc, 4) | inferred |
| 93 | 0x7de8a8 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0xdc, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0xdc, 4) | inferred |
| 94 | 0x7de8a8 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0xdc, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0xdc, 4) | inferred |
| 95 | 0x7de8a8 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0xdc, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0xdc, 4) | inferred |
| 96 | 0x7de8ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x10000657, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000657, 8) | inferred |
| 97 | 0x7de8ac | (unique, 0x10000657, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000657, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x7de8b0 | if ((register, 0x108, 1)) goto (ram, 0x7de8e4, 1) |  | (ram, 0x7de8e4, 1), (register, 0x108, 1) | inferred |
| 99 | 0x7de8c4 | (register, 0x5020, 4) = copy((const, 0x40c00000, 4)) | (register, 0x5020, 4) | (const, 0x40c00000, 4) | inferred |
| 100 | 0x7de8d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 101 | 0x7de8d4 | (register, 0x108, 1) = int_notequal((ram, 0x9bec10, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x9bec10, 4), (const, 0x2, 4) | inferred |
| 102 | 0x7de8d8 | if ((register, 0x108, 1)) goto (ram, 0x7de8dc, 1) |  | (ram, 0x7de8dc, 1), (register, 0x108, 1) | inferred |
| 103 | 0x7de8d8 | (register, 0x5000, 4) = copy((const, 0x40000000, 4)) | (register, 0x5000, 4) | (const, 0x40000000, 4) | inferred |
| 104 | 0x7de8dc | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x1000009c, 8), (unique, 0x1000065f, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x1000009c, 8), (unique, 0x1000065f, 8... | inferred |
| 105 | 0x7de8dc | (register, 0x5000, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x7de8dc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x118, 4) | inferred |
| 107 | 0x7de8dc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x118, 4) | inferred |
| 108 | 0x7de8dc | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x118, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x118, 4) | inferred |
| 109 | 0x7de8dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x118, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x118, 4) | inferred |
| 110 | 0x7de8dc | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x118, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x118, 4) | inferred |
| 111 | 0x7de8dc | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x118, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x118, 4) | inferred |
| 112 | 0x7de8dc | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x118, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x118, 4) | inferred |
| 113 | 0x7de8dc | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x118, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x118, 4) | inferred |
| 114 | 0x7de8dc | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 115 | 0x7de8dc | (unique, 0x1000065f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000065f, 8) | (unique, 0x23700, 8) | inferred |
| 116 | 0x7de8e0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 117 | 0x7de8e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7de9a4, 1) |  | (ram, 0x7de9a4, 1), (unique, 0x30c00, 1) | inferred |
| 118 | 0x7de8e4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 119 | 0x7de8e4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 120 | 0x7de8e4 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 121 | 0x7de8e4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 122 | 0x7de8e4 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 123 | 0x7de8e4 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 124 | 0x7de8e4 | (ram, 0xdeb220, 2) = phi((ram, 0xdeb220, 2), (ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (ram, 0xdeb220, 2) | inferred |
| 125 | 0x7de8e4 | (ram, 0xdf76e0, 4) = phi((ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4) | inferred |
| 126 | 0x7de8ec | (register, 0x5020, 4) = float_sub((unique, 0x10000608, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (unique, 0x10000608, 4), (register, 0x5140, 4) | inferred |
| 127 | 0x7de8f0 | (register, 0x5000, 4) = float_sub((unique, 0x10000604, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (unique, 0x10000604, 4), (register, 0x5160, 4) | inferred |
| 128 | 0x7de8f4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x7de908 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x7de908 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 131 | 0x7de90c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 132 | 0x7de914 | (register, 0x5020, 4) = float_mult((ram, 0xdf76e0, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (ram, 0xdf76e0, 4), (const, 0x3f000000, 4) | inferred |
| 133 | 0x7de918 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x7de91c | if ((register, 0x100, 1)) goto (ram, 0x7de938, 1) |  | (ram, 0x7de938, 1), (register, 0x100, 1) | inferred |
| 135 | 0x7de91c | (unique, 0x10000634, 2) = copy((ram, 0xcd7610, 2)) | (unique, 0x10000634, 2) | (ram, 0xcd7610, 2) | inferred |
| 136 | 0x7de920 | (unique, 0x7cb00, 4) = int_sext((ram, 0xcd7610, 2)) | (unique, 0x7cb00, 4) | (ram, 0xcd7610, 2) | inferred |
| 137 | 0x7de924 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 138 | 0x7de928 | (register, 0x5040, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5040, 4) | (unique, 0x7cb00, 4) | inferred |
| 139 | 0x7de92c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 140 | 0x7de930 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x7de930 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 142 | 0x7de934 | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 143 | 0x7de934 | (register, 0x40b0, 2) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (register, 0x40b0, 2) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 144 | 0x7de938 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 145 | 0x7de938 | (register, 0x40b0, 2) = phi((unique, 0x10000634, 2), (register, 0x40b0, 2)) | (register, 0x40b0, 2) | (unique, 0x10000634, 2), (register, 0x40b0, 2) | inferred |
| 146 | 0x7de938 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x9, 8) | inferred |
| 147 | 0x7de940 | (register, 0x4000, 8) = (ram, 0x3230e0, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x3230e0, 8), (register, 0x4098, 8) | inferred |
| 148 | 0x7de940 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x176, 4) | inferred |
| 149 | 0x7de940 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x176, 4) | inferred |
| 150 | 0x7de940 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x176, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x176, 4) | inferred |
| 151 | 0x7de940 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x176, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x176, 4) | inferred |
| 152 | 0x7de940 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x176, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x176, 4) | inferred |
| 153 | 0x7de940 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x176, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x176, 4) | inferred |
| 154 | 0x7de940 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x176, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x176, 4) | inferred |
| 155 | 0x7de940 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x176, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x176, 4) | inferred |
| 156 | 0x7de958 | (register, 0x4040, 8) = int_zext((ram, 0xcdc2d0, 4)) | (register, 0x4040, 8) | (ram, 0xcdc2d0, 4) | inferred |
| 157 | 0x7de964 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc2d4, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xcdc2d4, 8) | inferred |
| 158 | 0x7de964 | (register, 0x4040, 8) = ptradd((unique, 0x100000ac, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x100000ac, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 159 | 0x7de968 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000534, 8) | exact |
| 160 | 0x7de968 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 161 | 0x7de968 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc2d4, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xcdc2d4, 8) | inferred |
| 162 | 0x7de968 | (unique, 0x1000032c, 8) = ptradd((unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000032c, 8) | (unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 163 | 0x7de968 | (unique, 0x10000334, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x1000032c, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7de968 | (unique, 0x100004b4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7de968 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000334, 8), (const, 0x4, 8) | inferred |
| 166 | 0x7de968 | (unique, 0x10000534, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (unique, 0x100004b4, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7de96c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x7de96c | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc2d4, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0xcdc2d4, 8) | inferred |
| 169 | 0x7de96c | (unique, 0x10000344, 8) = ptradd((unique, 0x100000c4, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000344, 8) | (unique, 0x100000c4, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 170 | 0x7de96c | (unique, 0x1000034c, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7de96c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034c, 8), (const, 0x8, 8) | inferred |
| 172 | 0x7de970 | (register, 0x5000, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 173 | 0x7de974 | (register, 0x100, 1) = float_lessequal((const, 0x3f400000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x3f400000, 4), (register, 0x5040, 4) | inferred |
| 174 | 0x7de978 | (register, 0x5100, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4) | inferred |
| 175 | 0x7de97c | if ((register, 0x100, 1)) goto (ram, 0x7de9ac, 1) |  | (ram, 0x7de9ac, 1), (register, 0x100, 1) | inferred |
| 176 | 0x7de980 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 177 | 0x7de988 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 178 | 0x7de988 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 179 | 0x7de98c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3f100000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f100000, 4) | inferred |
| 180 | 0x7de990 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 181 | 0x7de994 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 182 | 0x7de998 | (register, 0x5100, 4) = float_div((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 183 | 0x7de99c | (register, 0x5120, 4) = copy((const, 0xbf400000, 4)) | (register, 0x5120, 4) | (const, 0xbf400000, 4) | inferred |
| 184 | 0x7de9a0 | branch((ram, 0x7de9b0, 1)) |  | (ram, 0x7de9b0, 1) | inferred |
| 185 | 0x7de9a4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 186 | 0x7de9a4 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 187 | 0x7de9a4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 188 | 0x7de9a4 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 189 | 0x7de9a4 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 190 | 0x7de9a4 | (ram, 0xdeb220, 2) = phi((ram, 0xdeb220, 2), (ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (ram, 0xdeb220, 2) | inferred |
| 191 | 0x7de9a4 | (ram, 0xdf76e0, 4) = phi((ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4) | inferred |
| 192 | 0x7de9a8 | branch((ram, 0x7deb3c, 1)) |  | (ram, 0x7deb3c, 1) | inferred |
| 193 | 0x7de9ac | (register, 0x5120, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4) | inferred |
| 194 | 0x7de9b0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 195 | 0x7de9b0 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 196 | 0x7de9b0 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 197 | 0x7de9b4 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 198 | 0x7de9b4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1df, 4) | inferred |
| 199 | 0x7de9b4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1df, 4) | inferred |
| 200 | 0x7de9b4 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x1df, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x1df, 4) | inferred |
| 201 | 0x7de9b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1df, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1df, 4) | inferred |
| 202 | 0x7de9b4 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x1df, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x1df, 4) | inferred |
| 203 | 0x7de9b4 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x1df, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x1df, 4) | inferred |
| 204 | 0x7de9b4 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x1df, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x1df, 4) | inferred |
| 205 | 0x7de9b4 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x1df, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x1df, 4) | inferred |
| 206 | 0x7de9cc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 207 | 0x7de9d0 | (register, 0x5140, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 208 | 0x7de9d8 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 209 | 0x7de9d8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1ff, 4) | inferred |
| 210 | 0x7de9d8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ff, 4) | inferred |
| 211 | 0x7de9d8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x1ff, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x1ff, 4) | inferred |
| 212 | 0x7de9d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ff, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ff, 4) | inferred |
| 213 | 0x7de9d8 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x1ff, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x1ff, 4) | inferred |
| 214 | 0x7de9d8 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x1ff, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x1ff, 4) | inferred |
| 215 | 0x7de9d8 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x1ff, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x1ff, 4) | inferred |
| 216 | 0x7de9d8 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x1ff, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x1ff, 4) | inferred |
| 217 | 0x7de9dc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 218 | 0x7de9e0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 219 | 0x7de9e4 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 220 | 0x7de9f4 | (register, 0x4000, 8) = (ram, 0x31cfc0, 8)((register, 0x4098, 8), (register, 0x5140, 4), (register, 0x5020, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31cfc0, 8), (register, 0x4098, 8), (register, 0x5140, 4), (... | inferred |
| 221 | 0x7de9f4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x215, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x215, 4) | inferred |
| 222 | 0x7de9f4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x215, 4) | inferred |
| 223 | 0x7de9f4 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x215, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x215, 4) | inferred |
| 224 | 0x7de9f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x215, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x215, 4) | inferred |
| 225 | 0x7de9f4 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x215, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x215, 4) | inferred |
| 226 | 0x7de9f4 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x215, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x215, 4) | inferred |
| 227 | 0x7de9f4 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x215, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x215, 4) | inferred |
| 228 | 0x7de9f4 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x215, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x215, 4) | inferred |
| 229 | 0x7de9f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x7de9f8 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 231 | 0x7de9f8 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x20, 8)) | (unique, 0x100004cc, 8) | (unique, 0x1000027c, 8), (const, 0x20, 8) | inferred |
| 232 | 0x7de9f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004cc, 8), (const, 0x8, 8) | inferred |
| 233 | 0x7dea00 | (unique, 0x10000594, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000594, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 234 | 0x7dea00 | (unique, 0x1000059c, 8) = ptrsub((unique, 0x10000594, 8), (const, 0x20, 8)) | (unique, 0x1000059c, 8) | (unique, 0x10000594, 8), (const, 0x20, 8) | inferred |
| 235 | 0x7dea00 | (unique, 0x100005a4, 8) = ptrsub((unique, 0x1000059c, 8), (const, 0x0, 8)) | (unique, 0x100005a4, 8) | (unique, 0x1000059c, 8), (const, 0x0, 8) | inferred |
| 236 | 0x7dea00 | (unique, 0x100005ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100005ac, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 237 | 0x7dea00 | (unique, 0x100005b4, 8) = ptrsub((unique, 0x100005ac, 8), (const, 0x20, 8)) | (unique, 0x100005b4, 8) | (unique, 0x100005ac, 8), (const, 0x20, 8) | inferred |
| 238 | 0x7dea00 | (unique, 0x100005bc, 8) = ptrsub((unique, 0x100005b4, 8), (const, 0x4, 8)) | (unique, 0x100005bc, 8) | (unique, 0x100005b4, 8), (const, 0x4, 8) | inferred |
| 239 | 0x7dea00 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 240 | 0x7dea00 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100005a4, 8) | exact |
| 241 | 0x7dea00 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100005bc, 8) | exact |
| 242 | 0x7dea0c | (ram, 0x32b8a0, 8)((unique, 0x10000667, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000667, 8) | inferred |
| 243 | 0x7dea0c | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x4040, 8), (const, 0x221, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4040, 8), (const, 0x221, 4) | inferred |
| 244 | 0x7dea0c | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x48f00, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (const, 0x221, 4) | inferred |
| 245 | 0x7dea0c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x221, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x221, 4) | inferred |
| 246 | 0x7dea0c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x221, 4) | inferred |
| 247 | 0x7dea0c | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x221, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x221, 4) | inferred |
| 248 | 0x7dea0c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x221, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x221, 4) | inferred |
| 249 | 0x7dea0c | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x221, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x221, 4) | inferred |
| 250 | 0x7dea0c | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x221, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x221, 4) | inferred |
| 251 | 0x7dea0c | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x221, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x221, 4) | inferred |
| 252 | 0x7dea0c | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x221, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x221, 4) | inferred |
| 253 | 0x7dea0c | (unique, 0x10000667, 8) = cast((register, 0x8, 8)) | (unique, 0x10000667, 8) | (register, 0x8, 8) | inferred |
| 254 | 0x7dea10 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 255 | 0x7dea10 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 256 | 0x7dea14 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 257 | 0x7dea20 | (register, 0x5080, 4) = float_mult((stack, 0xffffffffffffff70, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3f000000, 4) | inferred |
| 258 | 0x7dea24 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x40200000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x40200000, 4) | inferred |
| 259 | 0x7dea24 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4) | inferred |
| 260 | 0x7dea28 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 261 | 0x7dea30 | (register, 0x5080, 4) = float_mult((stack, 0xffffffffffffff74, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3f000000, 4) | inferred |
| 262 | 0x7dea34 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x40200000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x40200000, 4) | inferred |
| 263 | 0x7dea34 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4) | inferred |
| 264 | 0x7dea3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 265 | 0x7dea3c | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x7dea3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029c, 8), (const, 0x5a, 8) | inferred |
| 267 | 0x7dea4c | (unique, 0x24300, 1) = int_and((unique, 0x1000066f, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000066f, 1), (const, 0x7, 1) | inferred |
| 268 | 0x7dea4c | (unique, 0x1000066f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000066f, 1) | (unique, 0x4a100, 1) | inferred |
| 269 | 0x7dea50 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 270 | 0x7dea54 | (register, 0x4048, 8) = int_zext((ram, 0xdeb220, 2)) | (register, 0x4048, 8) | (ram, 0xdeb220, 2) | inferred |
| 271 | 0x7dea58 | if ((register, 0x108, 1)) goto (ram, 0x7dea5c, 1) |  | (ram, 0x7dea5c, 1), (register, 0x108, 1) | inferred |
| 272 | 0x7dea58 | (register, 0x5000, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (const, 0x3fc00000, 4) | inferred |
| 273 | 0x7dea58 | (register, 0x5000, 4) = copy((const, 0x40100000, 4)) | (register, 0x5000, 4) | (const, 0x40100000, 4) | inferred |
| 274 | 0x7dea5c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 275 | 0x7dea60 | (unique, 0x1d00, 1) = int_less((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x1d00, 1) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 276 | 0x7dea60 | if ((unique, 0x1d00, 1)) goto (ram, 0x7deb38, 1) |  | (ram, 0x7deb38, 1), (unique, 0x1d00, 1) | inferred |
| 277 | 0x7dea70 | (register, 0x5080, 4) = float_neg((stack, 0xffffffffffffff74, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 278 | 0x7dea74 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 279 | 0x7dea7c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 280 | 0x7dea7c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 281 | 0x7dea84 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 282 | 0x7dea88 | (register, 0x50a0, 4) = float_add((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 283 | 0x7dea8c | (unique, 0x7cb00, 4) = int_sext((register, 0x40b0, 2)) | (unique, 0x7cb00, 4) | (register, 0x40b0, 2) | inferred |
| 284 | 0x7dea90 | (register, 0x5060, 4) = int2float((register, 0x40b8, 4)) | (register, 0x5060, 4) | (register, 0x40b8, 4) | inferred |
| 285 | 0x7dea90 | (register, 0x40b8, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40b8, 4) | (unique, 0x4ab00, 1) | inferred |
| 286 | 0x7dea94 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 287 | 0x7dea98 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 288 | 0x7dea98 | (unique, 0x24100, 8) = ptradd((unique, 0x100000d4, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d4, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 289 | 0x7dea9c | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x42c80000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42c80000, 4) | inferred |
| 290 | 0x7deaa0 | (register, 0x50c0, 4) = float_div((stack, 0xffffffffffffff70, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x5040, 4) | inferred |
| 291 | 0x7deaa4 | (register, 0x5040, 4) = float_div((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 292 | 0x7deaa8 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 293 | 0x7deaac | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff70, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x50a0, 4) | inferred |
| 294 | 0x7deab0 | (register, 0x50a0, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x50a0, 4) | (unique, 0x7cb00, 4) | inferred |
| 295 | 0x7deabc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 296 | 0x7deabc | (unique, 0x100001ac, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100001ac, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 297 | 0x7deabc | (unique, 0x1000035c, 8) = ptradd((unique, 0x100001ac, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x1000035c, 8) | (unique, 0x100001ac, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 298 | 0x7deabc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000035c, 8), (const, 0x3e, 8) | inferred |
| 299 | 0x7deac4 | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 300 | 0x7deac4 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x2ee, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x2ee, 4) | inferred |
| 301 | 0x7deac4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2ee, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2ee, 4) | inferred |
| 302 | 0x7deac4 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x2ee, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x2ee, 4) | inferred |
| 303 | 0x7deac4 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x2ee, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x2ee, 4) | inferred |
| 304 | 0x7deac4 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x2ee, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x2ee, 4) | inferred |
| 305 | 0x7deac4 | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 306 | 0x7deac4 | (unique, 0x1000036c, 8) = ptradd((unique, 0x1000016c, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x1000036c, 8) | (unique, 0x1000016c, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 307 | 0x7deac4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036c, 8), (const, 0x3a, 8) | inferred |
| 308 | 0x7deacc | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 309 | 0x7dead0 | (register, 0x50a0, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 310 | 0x7dead4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 311 | 0x7deae0 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 312 | 0x7deae4 | *((unique, 0x100005c4, 8)) = (const, 0x40800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c4, 8), (const, 0x40800000, 4) | exact |
| 313 | 0x7deae4 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x30e, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x30e, 4) | inferred |
| 314 | 0x7deae4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x30e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x30e, 4) | inferred |
| 315 | 0x7deae4 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x30e, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x30e, 4) | inferred |
| 316 | 0x7deae4 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x30e, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x30e, 4) | inferred |
| 317 | 0x7deae4 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x30e, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x30e, 4) | inferred |
| 318 | 0x7deae4 | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 319 | 0x7deae4 | (unique, 0x1000037c, 8) = ptradd((unique, 0x1000012c, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x1000037c, 8) | (unique, 0x1000012c, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 320 | 0x7deae4 | (unique, 0x100005c4, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x1c, 8)) | (unique, 0x100005c4, 8) | (unique, 0x1000037c, 8), (const, 0x1c, 8) | inferred |
| 321 | 0x7deae4 | (unique, 0x100005cc, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x20, 8)) | (unique, 0x100005cc, 8) | (unique, 0x1000037c, 8), (const, 0x20, 8) | inferred |
| 322 | 0x7deae4 | *((unique, 0x100005cc, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005cc, 8), (const, 0x3f800000, 4) | exact |
| 323 | 0x7deaec | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 324 | 0x7deaf0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 325 | 0x7deaf4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf000000, 4) | inferred |
| 326 | 0x7deaf8 | (unique, 0x74a00, 2) = (ram, 0xdeb220, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xdeb220, 2), (const, 0x1, 2) | exact |
| 327 | 0x7deafc | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff88, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4) | exact |
| 328 | 0x7deafc | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x327, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x327, 4) | inferred |
| 329 | 0x7deafc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x327, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x327, 4) | inferred |
| 330 | 0x7deafc | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x327, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x327, 4) | inferred |
| 331 | 0x7deafc | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x327, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x327, 4) | inferred |
| 332 | 0x7deafc | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x327, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x327, 4) | inferred |
| 333 | 0x7deafc | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 334 | 0x7deafc | (unique, 0x1000038c, 8) = ptradd((unique, 0x100000dc, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x1000038c, 8) | (unique, 0x100000dc, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 335 | 0x7deafc | (unique, 0x10000394, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 336 | 0x7deafc | (unique, 0x100004ec, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (unique, 0x10000394, 8), (const, 0x0, 8) | inferred |
| 337 | 0x7deafc | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ec, 8), (const, 0x8, 8) | inferred |
| 338 | 0x7deb00 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 339 | 0x7deb00 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 340 | 0x7deb00 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x329, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x329, 4) | inferred |
| 341 | 0x7deb00 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x32b, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x32b, 4) | inferred |
| 342 | 0x7deb00 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x329, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x329, 4) | inferred |
| 343 | 0x7deb00 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x32b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x32b, 4) | inferred |
| 344 | 0x7deb00 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x329, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x329, 4) | inferred |
| 345 | 0x7deb00 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x32b, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x32b, 4) | inferred |
| 346 | 0x7deb00 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x329, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x329, 4) | inferred |
| 347 | 0x7deb00 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x32b, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x32b, 4) | inferred |
| 348 | 0x7deb00 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x329, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x329, 4) | inferred |
| 349 | 0x7deb00 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x32b, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x32b, 4) | inferred |
| 350 | 0x7deb00 | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 351 | 0x7deb00 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 352 | 0x7deb00 | (unique, 0x100003a4, 8) = ptradd((unique, 0x1000010c, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100003a4, 8) | (unique, 0x1000010c, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 353 | 0x7deb00 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x100003a4, 8), (const, 0x14, 8) | inferred |
| 354 | 0x7deb00 | (unique, 0x100003b4, 8) = ptradd((unique, 0x1000011c, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100003b4, 8) | (unique, 0x1000011c, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 355 | 0x7deb00 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (unique, 0x100003b4, 8), (const, 0x18, 8) | inferred |
| 356 | 0x7deb04 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfa, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfa, 1) | inferred |
| 357 | 0x7deb08 | (register, 0x4060, 4) = trunc((register, 0x5060, 4)) | (register, 0x4060, 4) | (register, 0x5060, 4) | inferred |
| 358 | 0x7deb0c | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 359 | 0x7deb10 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 360 | 0x7deb14 | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 361 | 0x7deb14 | *((unique, 0x74100, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4098, 8) | exact |
| 362 | 0x7deb14 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x33d, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x33d, 4) | inferred |
| 363 | 0x7deb14 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x33f, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x33f, 4) | inferred |
| 364 | 0x7deb14 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x33d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x33d, 4) | inferred |
| 365 | 0x7deb14 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x33f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x33f, 4) | inferred |
| 366 | 0x7deb14 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x33d, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x33d, 4) | inferred |
| 367 | 0x7deb14 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x33f, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x33f, 4) | inferred |
| 368 | 0x7deb14 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x33d, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x33d, 4) | inferred |
| 369 | 0x7deb14 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x33f, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x33f, 4) | inferred |
| 370 | 0x7deb14 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x33d, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x33d, 4) | inferred |
| 371 | 0x7deb14 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x33f, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x33f, 4) | inferred |
| 372 | 0x7deb14 | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 373 | 0x7deb14 | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 374 | 0x7deb14 | (unique, 0x100003c4, 8) = ptradd((unique, 0x1000013c, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100003c4, 8) | (unique, 0x1000013c, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 375 | 0x7deb14 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x100003c4, 8), (const, 0x28, 8) | inferred |
| 376 | 0x7deb14 | (unique, 0x100003d4, 8) = ptradd((unique, 0x1000014c, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100003d4, 8) | (unique, 0x1000014c, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 377 | 0x7deb14 | (unique, 0x74100, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x30, 8)) | (unique, 0x74100, 8) | (unique, 0x100003d4, 8), (const, 0x30, 8) | inferred |
| 378 | 0x7deb18 | *((unique, 0x100005e4, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005e4, 8), (register, 0x5000, 4) | exact |
| 379 | 0x7deb18 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x341, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x341, 4) | inferred |
| 380 | 0x7deb18 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x341, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x341, 4) | inferred |
| 381 | 0x7deb18 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x341, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x341, 4) | inferred |
| 382 | 0x7deb18 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x341, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x341, 4) | inferred |
| 383 | 0x7deb18 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x341, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x341, 4) | inferred |
| 384 | 0x7deb18 | (unique, 0x100005d4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 385 | 0x7deb18 | (unique, 0x100005dc, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x0, 8)) | (unique, 0x100005dc, 8) | (unique, 0x100005d4, 8), (const, 0x0, 8) | inferred |
| 386 | 0x7deb18 | (unique, 0x100005e4, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x0, 8)) | (unique, 0x100005e4, 8) | (unique, 0x100005dc, 8), (const, 0x0, 8) | inferred |
| 387 | 0x7deb18 | (unique, 0x100005ec, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100005ec, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 388 | 0x7deb18 | (unique, 0x100005f4, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x0, 8)) | (unique, 0x100005f4, 8) | (unique, 0x100005ec, 8), (const, 0x0, 8) | inferred |
| 389 | 0x7deb18 | (unique, 0x100005fc, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x4, 8)) | (unique, 0x100005fc, 8) | (unique, 0x100005f4, 8), (const, 0x4, 8) | inferred |
| 390 | 0x7deb18 | *((unique, 0x100005fc, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005fc, 8), (register, 0x5000, 4) | exact |
| 391 | 0x7deb1c | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 392 | 0x7deb1c | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x344, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x344, 4) | inferred |
| 393 | 0x7deb1c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x344, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x344, 4) | inferred |
| 394 | 0x7deb1c | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x344, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x344, 4) | inferred |
| 395 | 0x7deb1c | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x344, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x344, 4) | inferred |
| 396 | 0x7deb1c | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x344, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x344, 4) | inferred |
| 397 | 0x7deb1c | (unique, 0x100001bc, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100001bc, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 398 | 0x7deb1c | (unique, 0x100003e4, 8) = ptradd((unique, 0x100001bc, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100003e4, 8) | (unique, 0x100001bc, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 399 | 0x7deb1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e4, 8), (const, 0x3e, 8) | inferred |
| 400 | 0x7deb20 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 401 | 0x7deb20 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 402 | 0x7deb20 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x346, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x346, 4) | inferred |
| 403 | 0x7deb20 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x348, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x348, 4) | inferred |
| 404 | 0x7deb20 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x346, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x346, 4) | inferred |
| 405 | 0x7deb20 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x348, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x348, 4) | inferred |
| 406 | 0x7deb20 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x346, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x346, 4) | inferred |
| 407 | 0x7deb20 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x348, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x348, 4) | inferred |
| 408 | 0x7deb20 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x346, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x346, 4) | inferred |
| 409 | 0x7deb20 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x348, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x348, 4) | inferred |
| 410 | 0x7deb20 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x346, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x346, 4) | inferred |
| 411 | 0x7deb20 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x348, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x348, 4) | inferred |
| 412 | 0x7deb20 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 413 | 0x7deb20 | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 414 | 0x7deb20 | (unique, 0x100003f4, 8) = ptradd((unique, 0x100000ec, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100003f4, 8) | (unique, 0x100000ec, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 415 | 0x7deb20 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x100003f4, 8), (const, 0xc, 8) | inferred |
| 416 | 0x7deb20 | (unique, 0x10000404, 8) = ptradd((unique, 0x100000fc, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000404, 8) | (unique, 0x100000fc, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 417 | 0x7deb20 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x10, 8)) | (unique, 0x282500, 8) | (unique, 0x10000404, 8), (const, 0x10, 8) | inferred |
| 418 | 0x7deb24 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 419 | 0x7deb24 | (unique, 0x74a00, 2) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 420 | 0x7deb24 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x34b, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x34b, 4) | inferred |
| 421 | 0x7deb24 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x34b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x34b, 4) | inferred |
| 422 | 0x7deb24 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x34b, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x34b, 4) | inferred |
| 423 | 0x7deb24 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x34b, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x34b, 4) | inferred |
| 424 | 0x7deb24 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x34b, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x34b, 4) | inferred |
| 425 | 0x7deb24 | (unique, 0x1000015c, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 426 | 0x7deb24 | (unique, 0x10000414, 8) = ptradd((unique, 0x1000015c, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000414, 8) | (unique, 0x1000015c, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 427 | 0x7deb24 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x38, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000414, 8), (const, 0x38, 8) | inferred |
| 428 | 0x7deb28 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 429 | 0x7deb28 | (unique, 0x74700, 1) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 430 | 0x7deb28 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x34e, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x34e, 4) | inferred |
| 431 | 0x7deb28 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x34e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x34e, 4) | inferred |
| 432 | 0x7deb28 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x34e, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x34e, 4) | inferred |
| 433 | 0x7deb28 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x34e, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x34e, 4) | inferred |
| 434 | 0x7deb28 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x34e, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x34e, 4) | inferred |
| 435 | 0x7deb28 | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 436 | 0x7deb28 | (unique, 0x10000424, 8) = ptradd((unique, 0x1000017c, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000424, 8) | (unique, 0x1000017c, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 437 | 0x7deb28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000424, 8), (const, 0x3b, 8) | inferred |
| 438 | 0x7deb2c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 439 | 0x7deb2c | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x351, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x351, 4) | inferred |
| 440 | 0x7deb2c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x351, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x351, 4) | inferred |
| 441 | 0x7deb2c | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x351, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x351, 4) | inferred |
| 442 | 0x7deb2c | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x351, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x351, 4) | inferred |
| 443 | 0x7deb2c | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x351, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x351, 4) | inferred |
| 444 | 0x7deb2c | (unique, 0x1000018c, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000018c, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 445 | 0x7deb2c | (unique, 0x10000434, 8) = ptradd((unique, 0x1000018c, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000434, 8) | (unique, 0x1000018c, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 446 | 0x7deb2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000434, 8), (const, 0x3c, 8) | inferred |
| 447 | 0x7deb30 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 448 | 0x7deb30 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x354, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x354, 4) | inferred |
| 449 | 0x7deb30 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x354, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x354, 4) | inferred |
| 450 | 0x7deb30 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x354, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x354, 4) | inferred |
| 451 | 0x7deb30 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x354, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x354, 4) | inferred |
| 452 | 0x7deb30 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x354, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x354, 4) | inferred |
| 453 | 0x7deb30 | (unique, 0x1000019c, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x1000019c, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 454 | 0x7deb30 | (unique, 0x10000444, 8) = ptradd((unique, 0x1000019c, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000444, 8) | (unique, 0x1000019c, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 455 | 0x7deb30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000444, 8), (const, 0x3d, 8) | inferred |
| 456 | 0x7deb38 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 457 | 0x7deb38 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 458 | 0x7deb38 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 459 | 0x7deb38 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 460 | 0x7deb38 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 461 | 0x7deb38 | (ram, 0xdeb220, 2) = phi((ram, 0xdeb220, 2), (unique, 0x74a00, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (unique, 0x74a00, 2) | inferred |
| 462 | 0x7deb38 | (ram, 0xdf76e0, 4) = phi((ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4) | inferred |
| 463 | 0x7deb3c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 464 | 0x7deb3c | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 465 | 0x7deb3c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 466 | 0x7deb3c | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 467 | 0x7deb3c | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 468 | 0x7deb3c | (ram, 0xdeb220, 2) = phi((ram, 0xdeb220, 2), (ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (ram, 0xdeb220, 2) | inferred |
| 469 | 0x7deb3c | (ram, 0xdf76e0, 4) = phi((ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4) | inferred |
| 470 | 0x7deb5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 471 | 0x7deb5c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 472 | 0x7deb5c | (ram, 0x9bec10, 4) = copy((ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4) | inferred |
| 473 | 0x7deb5c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 474 | 0x7deb5c | (ram, 0xcd7610, 2) = copy((ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2) | inferred |
| 475 | 0x7deb5c | (ram, 0xcdc2d0, 4) = copy((ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4) | inferred |
| 476 | 0x7deb5c | (ram, 0xdeb220, 2) = copy((ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2) | inferred |
| 477 | 0x7deb5c | (ram, 0xdf76e0, 4) = copy((ram, 0xdf76e0, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x7de7e0\n0x7de80c"]
    BB1["Block 1\n0x7de810\n0x7de820"]
    BB2["Block 2\n0x7de820\n0x7de820"]
    BB3["Block 3\n0x7de820\n0x7de840"]
    BB4["Block 4\n0x7de844\n0x7de864"]
    BB5["Block 5\n0x7de868\n0x7de86c"]
    BB6["Block 6\n0x7de870\n0x7de87c"]
    BB7["Block 7\n0x7de880\n0x7de8a0"]
    BB8["Block 8\n0x7de8a0\n0x7de8a0"]
    BB9["Block 9\n0x7de8a0\n0x7de8b0"]
    BB10["Block 10\n0x7de8b4\n0x7de8d8"]
    BB11["Block 11\n0x7de8d8\n0x7de8d8"]
    BB12["Block 12\n0x7de8dc\n0x7de8e0"]
    BB13["Block 13\n0x7de9a4\n0x7de9a8"]
    BB14["Block 14\n0x7de8e4\n0x7de91c"]
    BB15["Block 15\n0x7de920\n0x7de934"]
    BB16["Block 16\n0x7de938\n0x7de97c"]
    BB17["Block 17\n0x7de9ac\n0x7de9ac"]
    BB18["Block 18\n0x7de980\n0x7de9a0"]
    BB19["Block 19\n0x7de9b0\n0x7dea58"]
    BB20["Block 20\n0x7dea58\n0x7dea58"]
    BB21["Block 21\n0x7dea5c\n0x7dea60"]
    BB22["Block 22\n0x7dea64\n0x7deb34"]
    BB23["Block 23\n0x7deb38\n0x7deb38"]
    BB24["Block 24\n0x7deb3c\n0x7deb5c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB24
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7de7e0 | 0x7de80c | 0 | 2 |
| 1 | 0x7de810 | 0x7de820 | 1 | 2 |
| 2 | 0x7de820 | 0x7de820 | 1 | 1 |
| 3 | 0x7de820 | 0x7de840 | 2 | 2 |
| 4 | 0x7de844 | 0x7de864 | 1 | 2 |
| 5 | 0x7de868 | 0x7de86c | 1 | 1 |
| 6 | 0x7de870 | 0x7de87c | 2 | 1 |
| 7 | 0x7de880 | 0x7de8a0 | 2 | 2 |
| 8 | 0x7de8a0 | 0x7de8a0 | 1 | 1 |
| 9 | 0x7de8a0 | 0x7de8b0 | 2 | 2 |
| 10 | 0x7de8b4 | 0x7de8d8 | 1 | 2 |
| 11 | 0x7de8d8 | 0x7de8d8 | 1 | 1 |
| 12 | 0x7de8dc | 0x7de8e0 | 2 | 2 |
| 13 | 0x7de9a4 | 0x7de9a8 | 2 | 1 |
| 14 | 0x7de8e4 | 0x7de91c | 2 | 2 |
| 15 | 0x7de920 | 0x7de934 | 1 | 1 |
| 16 | 0x7de938 | 0x7de97c | 2 | 2 |
| 17 | 0x7de9ac | 0x7de9ac | 1 | 1 |
| 18 | 0x7de980 | 0x7de9a0 | 1 | 1 |
| 19 | 0x7de9b0 | 0x7dea58 | 2 | 2 |
| 20 | 0x7dea58 | 0x7dea58 | 1 | 1 |
| 21 | 0x7dea5c | 0x7dea60 | 2 | 2 |
| 22 | 0x7dea64 | 0x7deb34 | 1 | 1 |
| 23 | 0x7deb38 | 0x7deb38 | 2 | 1 |
| 24 | 0x7deb3c | 0x7deb5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7de7e0\n0x7de80f"]
    BB1["Block 1\n0x7de810\n0x7de843"]
    BB2["Block 2\n0x7de844\n0x7de867"]
    BB3["Block 3\n0x7de868\n0x7de86f"]
    BB4["Block 4\n0x7de870\n0x7de87f"]
    BB5["Block 5\n0x7de880\n0x7de8b3"]
    BB6["Block 6\n0x7de8b4\n0x7de8e3"]
    BB7["Block 7\n0x7de8e4\n0x7de91f"]
    BB8["Block 8\n0x7de920\n0x7de937"]
    BB9["Block 9\n0x7de938\n0x7de97f"]
    BB10["Block 10\n0x7de980\n0x7de9a3"]
    BB11["Block 11\n0x7de9a4\n0x7de9ab"]
    BB12["Block 12\n0x7de9ac\n0x7de9af"]
    BB13["Block 13\n0x7de9b0\n0x7dea63"]
    BB14["Block 14\n0x7dea64\n0x7deb37"]
    BB15["Block 15\n0x7deb38\n0x7deb3b"]
    BB16["Block 16\n0x7deb3c\n0x7deb5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7de7e0 | 0x7de80f | 12 |
| 1 | 0x7de810 | 0x7de843 | 13 |
| 2 | 0x7de844 | 0x7de867 | 9 |
| 3 | 0x7de868 | 0x7de86f | 2 |
| 4 | 0x7de870 | 0x7de87f | 4 |
| 5 | 0x7de880 | 0x7de8b3 | 13 |
| 6 | 0x7de8b4 | 0x7de8e3 | 12 |
| 7 | 0x7de8e4 | 0x7de91f | 15 |
| 8 | 0x7de920 | 0x7de937 | 6 |
| 9 | 0x7de938 | 0x7de97f | 18 |
| 10 | 0x7de980 | 0x7de9a3 | 9 |
| 11 | 0x7de9a4 | 0x7de9ab | 2 |
| 12 | 0x7de9ac | 0x7de9af | 1 |
| 13 | 0x7de9b0 | 0x7dea63 | 45 |
| 14 | 0x7dea64 | 0x7deb37 | 53 |
| 15 | 0x7deb38 | 0x7deb3b | 1 |
| 16 | 0x7deb3c | 0x7deb5f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ShadowDisplacementX | float |
| parameter | pPhysical | CPhysical * |
| parameter | ShadowFrontX | float |
| parameter | ShadowDisplacementY | float |
| parameter | ShadowSideX | float |
| parameter | ShadowFrontY | float |
| parameter | ShadowSideY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x3230e0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31cfc0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100005c4, 8) |
| global_write | addr: (unique, 0x100005cc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100005e4, 8) |
| global_write | addr: (unique, 0x100005fc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StoreRealTimeShadow["StoreRealTimeShadow"]
    StoreRealTimeShadow_caller["StoreRealTimeShadow"]
    StoreRealTimeShadow_caller --> StoreRealTimeShadow
    GetBonePosition_callee["GetBonePosition"]
    StoreRealTimeShadow -->|"call"| GetBonePosition_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StoreRealTimeShadow -->|"call"| FindPlayerPed_callee
    IsSphereVisible_callee["IsSphereVisible"]
    StoreRealTimeShadow -->|"call"| IsSphereVisible_callee
    GetShadowRwTexture_callee["GetShadowRwTexture"]
    StoreRealTimeShadow -->|"call"| GetShadowRwTexture_callee
    atan2f_callee["atan2f"]
    StoreRealTimeShadow -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    StoreRealTimeShadow -->|"call"| atan2f_callee
    SetLightProperties_callee["SetLightProperties"]
    StoreRealTimeShadow -->|"call"| SetLightProperties_callee
    Normalise_callee["Normalise"]
    StoreRealTimeShadow -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreRealTimeShadow` | `CShadows` | `0x3283b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x7de858` | No | Yes | GetBonePosition |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7de8a8` | No | Yes | FindPlayerPed |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x7de8dc` | No | Yes | IsSphereVisible |
| `GetShadowRwTexture` | `CRealTimeShadow` | `0x3230e0` | `0x7de940` | No | Yes | GetShadowRwTexture |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7de9b4` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7de9d8` | No | Yes | atan2f |
| `SetLightProperties` | `CRealTimeShadow` | `0x31cfc0` | `0x7de9f4` | No | Yes | SetLightProperties |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7dea0c` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945288` | — | — | DATA | No | Yes |
| `0x3283bc` | CShadows::StoreRealTimeShadow | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x886a18` | — | — | INDIRECTION | No | Yes |
| `0x90ba38` | — | — | DATA | No | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

