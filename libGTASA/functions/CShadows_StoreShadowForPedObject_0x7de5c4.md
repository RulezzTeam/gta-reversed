# Function: `StoreShadowForPedObject`

> **Qualified Name:** `CShadows::StoreShadowForPedObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7de5c4` |
| **Signature** | `void StoreShadowForPedObject(CEntity * pPed, float ShadowDisplacementX, float ShadowDisplacementY, float ShadowFrontX, float ShadowFrontY, float ShadowSideX, float ShadowSideY)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x7de5c4` .. `0x7de7df` |

## Function Metadata

**Comment:**

Shadows.cpp:1173
DWARF DIE: 127cfbf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7de5c4
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void StoreShadowForPedObject(CEntity * pPed, float ShadowDisplacementX, float ShadowDisplacementY, float ShadowFrontX, float ShadowFrontY, float ShadowSideX, float ShadowSideY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: ulong | ulong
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
/* Shadows.cpp:1173
   DWARF DIE: 127cfbf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShadows::StoreShadowForPedObject
               (CEntity *pPed,float ShadowDisplacementX,float ShadowDisplacementY,float ShadowFrontX
               ,float ShadowFrontY,float ShadowSideX,float ShadowSideY)

{
  CSimpleTransform *pCVar1;
  byte bVar2;
  UInt8 UVar3;
  RwTexture *pRVar4;
  bool bVar5;
  CPlayerPed *pCVar6;
  Int16 IVar7;
  CMatrix *pCVar8;
  ulong uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  RwV3d local_70;
  
                    /* Unresolved local var: CVector ShadowPos@[???]
                       Unresolved local var: float DistSqr@[???] */
  CPed::GetBonePosition((CPed *)pPed,&local_70,0,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  uVar10 = (pCVar1->m_translate).super_RwV3d.x;
  uVar11 = (pCVar1->m_translate).super_RwV3d.y;
  fVar13 = (local_70.x - (float)uVar10) * (local_70.x - (float)uVar10) +
           (local_70.y - (float)uVar11) * (local_70.y - (float)uVar11);
  if (fVar13 < MAX_DISTANCE_PED_SHADOWS_SQR) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntity * pPlayer@[???]
                       Unresolved local var: bool bIsPlayer@[???] */
    pCVar6 = FindPlayerPed(-1);
    if (pCVar6 != (CPlayerPed *)pPed) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pPed->super_CPlaceable).m_pMat;
      pCVar1 = &(pPed->super_CPlaceable).m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar8->tx;
      }
      bVar5 = CCamera::IsSphereVisible(&TheCamera,&pCVar1->m_translate,2.0);
      if (!bVar5) {
        return;
      }
    }
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: Int16 ShadowStrength@[???] */
    pRVar4 = gpShadowPedTex;
    fVar13 = SQRT(fVar13);
                    /* Begin: inline Int16 GetShadowStrength(void) */
    fVar12 = MAX_DISTANCE_PED_SHADOWS * 0.5;
    IVar7 = CTimeCycle::m_CurrentColours.m_nShadowStrength;
    if (fVar12 <= fVar13) {
      IVar7 = (Int16)(int)((float)(int)CTimeCycle::m_CurrentColours.m_nShadowStrength -
                          (float)(int)CTimeCycle::m_CurrentColours.m_nShadowStrength *
                          ((fVar13 - fVar12) / fVar12));
    }
    if (CGame::currArea != AREA_MAIN_MAP) {
      ShadowDisplacementX = ShadowDisplacementX * 0.5;
      ShadowDisplacementY = ShadowDisplacementY * 0.5;
      ShadowFrontX = ShadowFrontX * 0.75;
      ShadowFrontY = ShadowFrontY * 0.75;
      ShadowSideX = ShadowSideX * 0.75;
      IVar7 = (Int16)(int)((float)(int)IVar7 * 0.65);
      ShadowSideY = ShadowSideY * 0.75;
    }
                    /* Begin: inline void StoreShadowToBeRendered(UInt8 Type, RwTexture * pTexture,
                       CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY,
                       Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, bool
                       OnWater, float TextureScale, CRealTimeShadow * pRealTimeShadow, bool
                       bIsPlayer) */
    uVar9 = (ulong)ShadowsStoredToBeRendered;
    if (uVar9 < 0x30) {
                    /* Begin: lexical_block_1_1_2_0 - Disjoint
                       Unresolved local var: CStoredShadow * pStoredShadow@[???] */
      asShadowsStored[uVar9].Type = '\x01';
      asShadowsStored[uVar9].Brightness = IVar7;
      UVar3 = (UInt8)IVar7;
      asShadowsStored[uVar9].Red = UVar3;
      asShadowsStored[uVar9].Green = UVar3;
      asShadowsStored[uVar9].Coors.super_RwV3d.x = ShadowDisplacementX + local_70.x;
      asShadowsStored[uVar9].Coors.super_RwV3d.y = ShadowDisplacementY + local_70.y;
      bVar2 = asShadowsStored[uVar9].field_0x3e;
      asShadowsStored[uVar9].Blue = UVar3;
      asShadowsStored[uVar9].ShadowDepth = 4.0;
      asShadowsStored[uVar9].TextureScale = 1.0;
      asShadowsStored[uVar9].Coors.super_RwV3d.z = local_70.z;
      ShadowsStoredToBeRendered = ShadowsStoredToBeRendered + 1;
      asShadowsStored[uVar9].ForwardX = ShadowFrontX;
      asShadowsStored[uVar9].ForwardY = ShadowFrontY;
      asShadowsStored[uVar9].SideX = ShadowSideX;
      asShadowsStored[uVar9].SideY = ShadowSideY;
      asShadowsStored[uVar9].pTex = pRVar4;
      asShadowsStored[uVar9].pRealTimeShadow = (CRealTimeShadow *)0x0;
      asShadowsStored[uVar9].field_0x3e =
           bVar2 & 0xf8 | bVar2 & 2 | (pCVar6 == (CPlayerPed *)pPed) << 2;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7de5c4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7de60c` | **CALL** | `` | `(ram, 0x31c100, 8), (unique, 0x10000461, 8), (register, 0x8, 8), (con...` | Direct function call |
| 2 | `0x7de60c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7de60c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7de60c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7de60c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7de60c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7de60c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7de60c` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7de60c` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7de60c` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7de60c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7de60c` | **CAST** | `(unique, 0x10000461, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x7de620` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7de620` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7de620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7de624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7de628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x7de62c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7de62c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000044f, 8), (unique, 0x10000457, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7de62c` | **COPY** | `(unique, 0x1000044f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 21 | `0x7de62c` | **COPY** | `(unique, 0x10000457, 8)` | `(unique, 0x10000469, 8)` | Direct copy/assignment of a value |
| 22 | `0x7de62c` | **CAST** | `(unique, 0x10000469, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x7de630` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7de630` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7de630` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(unique, 0x100003cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7de630` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7de630` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x100003df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7de630` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x100003e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7de630` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d7, 8)` | Load value from memory address |
| 30 | `0x7de630` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ef, 8)` | Load value from memory address |
| 31 | `0x7de63c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x10000471, 4)` | Floating-point subtraction |
| 32 | `0x7de63c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x10000475, 4)` | Floating-point subtraction |
| 33 | `0x7de63c` | **CAST** | `(unique, 0x10000471, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 34 | `0x7de63c` | **CAST** | `(unique, 0x10000475, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 35 | `0x7de640` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 36 | `0x7de640` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 37 | `0x7de648` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 38 | `0x7de64c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51c0, 4), (ram, 0xdf76e4, 4)` | Floating-point less-than |
| 39 | `0x7de650` | **CBRANCH** | `` | `(ram, 0x7de7c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7de658` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 41 | `0x7de658` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7de658` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7de658` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7de658` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7de658` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7de658` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7de658` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7de658` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7de658` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7de658` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7de660` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000479, 8)` | Integer inequality comparison (!=) |
| 52 | `0x7de660` | **CAST** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 53 | `0x7de664` | **CBRANCH** | `` | `(ram, 0x7de690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7de668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x7de668` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7de668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7de674` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7de674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7de678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7de67c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x7de680` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7de680` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000043f, 8), (unique, 0x10000447, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7de680` | **COPY** | `(unique, 0x1000043f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 64 | `0x7de680` | **COPY** | `(unique, 0x10000447, 8)` | `(unique, 0x10000481, 8)` | Direct copy/assignment of a value |
| 65 | `0x7de680` | **CAST** | `(unique, 0x10000481, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x7de688` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x100000af, 8), (unique, 0x10000489, 8),...` | Direct function call |
| 67 | `0x7de688` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7de688` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7de688` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7de688` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7de688` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7de688` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7de688` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7de688` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7de688` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7de688` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7de688` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7de688` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x7de68c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 80 | `0x7de68c` | **CBRANCH** | `` | `(ram, 0x7de7c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7de690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7de690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7de690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7de690` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7de690` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7de690` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7de690` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7de690` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7de690` | **MULTIEQUAL** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7de690` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7de690` | **COPY** | `(unique, 0x10000437, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |
| 92 | `0x7de69c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4)` | Floating-point square root |
| 93 | `0x7de6ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xdf76e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 94 | `0x7de6b0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 95 | `0x7de6b8` | **CBRANCH** | `` | `(ram, 0x7de6d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7de6b8` | **COPY** | `(unique, 0x1000045f, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 97 | `0x7de6bc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(ram, 0xcd7610, 2)` | Sign-extend integer to a larger bit-width |
| 98 | `0x7de6c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 99 | `0x7de6c4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 100 | `0x7de6c8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 101 | `0x7de6cc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 102 | `0x7de6cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 103 | `0x7de6d0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 104 | `0x7de6d0` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x7de6d4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x1000045f, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7de6e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x7de6e0` | **CBRANCH** | `` | `(ram, 0x7de718, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 108 | `0x7de6ec` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 109 | `0x7de6f0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 110 | `0x7de6f4` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 111 | `0x7de6f8` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 112 | `0x7de700` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 113 | `0x7de704` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 114 | `0x7de708` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 115 | `0x7de70c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5080, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 116 | `0x7de710` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 117 | `0x7de710` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x7de714` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x50a0, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 119 | `0x7de718` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7de718` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7de718` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7de718` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7de718` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5080, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7de718` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x50a0, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7de718` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7de724` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point addition |
| 127 | `0x7de730` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xdeb220, 2)` | Zero-extend integer to a larger bit-width |
| 128 | `0x7de734` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point addition |
| 129 | `0x7de740` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Unsigned integer less-than (<) |
| 130 | `0x7de740` | **CBRANCH** | `` | `(ram, 0x7de7c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7de760` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7de760` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000bf, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x7de764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 134 | `0x7de764` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7de764` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7de764` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7de764` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7de764` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7de764` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7de764` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7de764` | **PTRADD** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000157, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x7de764` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027f, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7de76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 144 | `0x7de76c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7de76c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7de76c` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7de76c` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7de76c` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7de76c` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7de76c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7de76c` | **PTRADD** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000147, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x7de76c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000028f, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7de770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 154 | `0x7de770` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x7de770` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7de770` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7de770` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7de770` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7de770` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7de770` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7de770` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7de770` | **PTRADD** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000167, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x7de770` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029f, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7de774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 165 | `0x7de774` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7de774` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7de774` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7de774` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7de774` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7de774` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7de774` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7de774` | **PTRADD** | `(unique, 0x100002af, 8)` | `(unique, 0x10000177, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x7de774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002af, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7de778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000407, 8), (register, 0x5000, 4)` | Store value to memory address |
| 175 | `0x7de778` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7de778` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7de778` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7de778` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7de778` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7de778` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7de778` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7de778` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7de778` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x100003ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7de778` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7de778` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x1000040f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7de778` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x10000417, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7de778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 188 | `0x7de77c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 189 | `0x7de77c` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7de77c` | **PTRADD** | `(unique, 0x100002bf, 8)` | `(unique, 0x10000197, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x7de77c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002bf, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7de780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 193 | `0x7de780` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7de780` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7de780` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7de780` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7de780` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7de780` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7de780` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7de780` | **PTRADD** | `(unique, 0x100002cf, 8)` | `(unique, 0x10000187, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x7de780` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002cf, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7de78c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000491, 8)` | Integer equality comparison (==) |
| 203 | `0x7de78c` | **CAST** | `(unique, 0x10000491, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 204 | `0x7de790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000427, 8), (const, 0x40800000, 4)` | Store value to memory address |
| 205 | `0x7de790` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7de790` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7de790` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7de790` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7de790` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7de790` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7de790` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7de790` | **PTRADD** | `(unique, 0x100002df, 8)` | `(unique, 0x10000117, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x7de790` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x100002df, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7de790` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x100002df, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7de790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042f, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 216 | `0x7de798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 217 | `0x7de798` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7de798` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7de798` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7de798` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7de798` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7de798` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7de798` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7de798` | **PTRADD** | `(unique, 0x100002ef, 8)` | `(unique, 0x100000c7, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x7de798` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7de798` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7de798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7de7a4` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(ram, 0xdeb220, 2), (const, 0x1, 2)` | Integer addition |
| 229 | `0x7de7a8` | **INT_LEFT** | `(unique, 0x1000008a, 1)` | `(register, 0x108, 1), (const, 0x2, 4)` | Left bit shift |
| 230 | `0x7de7a8` | **INT_AND** | `(unique, 0x10000085, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 231 | `0x7de7a8` | **INT_OR** | `(unique, 0x10000086, 1)` | `(unique, 0x10000089, 1), (unique, 0x1000008a, 1)` | Bitwise OR |
| 232 | `0x7de7a8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000085, 1), (unique, 0x10000086, 1)` | Bitwise OR |
| 233 | `0x7de7a8` | **INT_AND** | `(unique, 0x10000089, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise AND |
| 234 | `0x7de7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5160, 4)` | Store value to memory address |
| 235 | `0x7de7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4)` | Store value to memory address |
| 236 | `0x7de7ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7de7ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7de7ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7de7ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7de7ac` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7de7ac` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7de7ac` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7de7ac` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7de7ac` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7de7ac` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7de7ac` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7de7ac` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7de7ac` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7de7ac` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7de7ac` | **PTRADD** | `(unique, 0x10000307, 8)` | `(unique, 0x100000d7, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x7de7ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000307, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7de7ac` | **PTRADD** | `(unique, 0x10000317, 8)` | `(unique, 0x100000e7, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x7de7ac` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000317, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7de7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4)` | Store value to memory address |
| 255 | `0x7de7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4)` | Store value to memory address |
| 256 | `0x7de7b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7de7b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7de7b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7de7b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7de7b0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7de7b0` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7de7b0` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7de7b0` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7de7b0` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7de7b0` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7de7b0` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7de7b0` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7de7b0` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7de7b0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7de7b0` | **PTRADD** | `(unique, 0x10000327, 8)` | `(unique, 0x100000f7, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x7de7b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000327, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7de7b0` | **PTRADD** | `(unique, 0x10000337, 8)` | `(unique, 0x10000107, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x7de7b0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000337, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7de7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000437, 8)` | Store value to memory address |
| 275 | `0x7de7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 276 | `0x7de7b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7de7b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7de7b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7de7b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7de7b4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7de7b4` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7de7b4` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7de7b4` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7de7b4` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7de7b4` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7de7b4` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7de7b4` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7de7b4` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7de7b4` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7de7b4` | **PTRADD** | `(unique, 0x10000347, 8)` | `(unique, 0x10000127, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x7de7b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000347, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7de7b4` | **PTRADD** | `(unique, 0x10000357, 8)` | `(unique, 0x10000137, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x7de7b4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000357, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7de7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 295 | `0x7de7b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7de7b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7de7b8` | **INDIRECT** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7de7b8` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7de7b8` | **INDIRECT** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7de7b8` | **INDIRECT** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7de7b8` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7de7b8` | **PTRADD** | `(unique, 0x10000367, 8)` | `(unique, 0x100001a7, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x7de7b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000367, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7de7c0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7de7c0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x7de7c0` | **MULTIEQUAL** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7de7c0` | **MULTIEQUAL** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7de7c0` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7de7c0` | **MULTIEQUAL** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7de7c0` | **MULTIEQUAL** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7de7dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 312 | `0x7de7dc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 313 | `0x7de7dc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 314 | `0x7de7dc` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 315 | `0x7de7dc` | **COPY** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |
| 316 | `0x7de7dc` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 317 | `0x7de7dc` | **COPY** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4)` | Direct copy/assignment of a value |
| 318 | `0x7de7dc` | **COPY** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4)` | Direct copy/assignment of a value |
| 319 | `0x7de7dc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 320 | `0x7de7dc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 321 | `0x7de7dc` | **COPY** | `(ram, 0xcd7610, 2)` | `(ram, 0xcd7610, 2)` | Direct copy/assignment of a value |
| 322 | `0x7de7dc` | **COPY** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |
| 323 | `0x7de7dc` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 324 | `0x7de7dc` | **COPY** | `(ram, 0xdf76e0, 4)` | `(ram, 0xdf76e0, 4)` | Direct copy/assignment of a value |
| 325 | `0x7de7dc` | **COPY** | `(ram, 0xdf76e4, 4)` | `(ram, 0xdf76e4, 4)` | Direct copy/assignment of a value |
| 326 | `0x7de7dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4000, 8) | ? | — | 143 | 426 | 283 |
| bVar5 | (register, 0x4000, 1) | ? | — | 194 | 197 | 3 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 156 | 1604 | 1448 |
| IVar7 | (unique, 0x1000045f, 2) | ? | — | 1415 | 1703 | 288 |
| IVar7 | (register, 0x4040, 2) | ? | — | 403 | 1412 | 1009 |
| IVar7 | (register, 0x4040, 2) | ? | — | 282 | 1415 | 1133 |
| IVar7 | (register, 0x4040, 2) | ? | — | 1411 | 1412 | 1 |
| IVar7 | (register, 0x4040, 2) | ? | — | 1414 | 1415 | 1 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 413 | 1307 | 894 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 620 | 1680 | 1060 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 617 | 1710 | 1093 |
| pCVar1 | (unique, 0x1000043f, 8) | ? | — | 617 | 1699 | 1082 |
| pCVar1 | (unique, 0x10000447, 8) | ? | — | 617 | 1700 | 1083 |
| pCVar1 | (unique, 0x1000044f, 8) | ? | — | 620 | 1701 | 1081 |
| pCVar1 | (unique, 0x10000457, 8) | ? | — | 620 | 1702 | 1082 |
| pPed | (register, 0x4000, 8) | ? | — | 1600 | 1711 | 111 |
| pRVar4 | (unique, 0x10000437, 8) | ? | — | 476 | 1698 | 1222 |
| UVar3 | (unique, 0x74700, 1) | ? | — | 406 | 628 | 222 |
| ShadowDisplacementY | (register, 0x5020, 4) | ? | — | 294 | 1262 | 968 |
| ShadowDisplacementY | (register, 0x5180, 4) | ? | — | 356 | 1262 | 906 |
| ShadowDisplacementY | (register, 0x5180, 4) | ? | — | 294 | 1262 | 968 |
| ShadowDisplacementX | (register, 0x5000, 4) | ? | — | 289 | 1257 | 968 |
| ShadowDisplacementX | (register, 0x51a0, 4) | ? | — | 340 | 1257 | 917 |
| ShadowDisplacementX | (register, 0x51a0, 4) | ? | — | 289 | 1257 | 968 |
| fVar13 | (register, 0x5020, 4) | ? | — | 208 | 1233 | 1025 |
| fVar13 | (register, 0x51c0, 4) | ? | — | 122 | 1223 | 1101 |
| ShadowFrontY | (register, 0x5060, 4) | ? | — | 314 | 1275 | 961 |
| ShadowFrontY | (register, 0x5140, 4) | ? | — | 467 | 1275 | 808 |
| ShadowFrontY | (register, 0x5140, 4) | ? | — | 314 | 1275 | 961 |
| ShadowFrontX | (register, 0x5040, 4) | ? | — | 309 | 1270 | 961 |
| ShadowFrontX | (register, 0x5160, 4) | ? | — | 465 | 1270 | 805 |
| ShadowFrontX | (register, 0x5160, 4) | ? | — | 309 | 1270 | 961 |
| ShadowSideY | (register, 0x50a0, 4) | ? | — | 326 | 1286 | 960 |
| ShadowSideY | (register, 0x5100, 4) | ? | — | 471 | 1286 | 815 |
| ShadowSideY | (register, 0x5100, 4) | ? | — | 326 | 1286 | 960 |
| uVar10 | (register, 0x5020, 4) | ? | — | 1684 | 1706 | 22 |
| ShadowSideX | (register, 0x5080, 4) | ? | — | 319 | 1280 | 961 |
| ShadowSideX | (register, 0x5120, 4) | ? | — | 469 | 1280 | 811 |
| ShadowSideX | (register, 0x5120, 4) | ? | — | 319 | 1280 | 961 |
| uVar9 | (register, 0x4050, 8) | ? | — | 355 | 1650 | 1295 |
| fVar12 | (register, 0x5040, 4) | ? | — | 222 | 1233 | 1011 |
| uVar11 | (register, 0x5024, 4) | ? | — | 1685 | 1707 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1327 | 1327 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 106 | 1328 | 1222 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1328 | 1331 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1329 | 1331 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 340 | 1331 | 991 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CEntity * | 1 |
| ShadowDisplacementY | float | 3 |
| ShadowDisplacementX | float | 3 |
| ShadowFrontY | float | 3 |
| ShadowFrontX | float | 3 |
| ShadowSideY | float | 3 |
| ShadowSideX | float | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar7 | (register, 0x4040, 2) | 0x7de718 | STORE@0x7de76c, SUBPIECE@0x7de770 |
| IVar7 | (register, 0x4040, 2) | 0x7de6d4 | INT_SEXT@0x7de6ec, MULTIEQUAL@0x7de718 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7de62c | PTRSUB@0x7de630, PTRSUB@0x7de630 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7de680 | PTRSUB@0x7de688 |
| ShadowDisplacementY | (register, 0x5180, 4) | 0x7de718 | FLOAT_ADD@0x7de734 |
| ShadowDisplacementX | (register, 0x51a0, 4) | 0x7de718 | FLOAT_ADD@0x7de724 |
| ShadowFrontY | (register, 0x5140, 4) | 0x7de718 | STORE@0x7de7ac |
| ShadowFrontX | (register, 0x5160, 4) | 0x7de718 | STORE@0x7de7ac |
| ShadowSideY | (register, 0x5100, 4) | 0x7de718 | STORE@0x7de7b0 |
| ShadowSideX | (register, 0x5120, 4) | 0x7de718 | STORE@0x7de7b0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x7de690 | FLOAT_ADD@0x7de724 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 126

## Decompiler AST

Nodes: 670 | Edges: 669

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7de5c4 | — |
| block_1 | BlockNode | B1 | 0x7de62c | — |
| block_2 | BlockNode | B2 | 0x7de62c | — |
| block_3 | BlockNode | B3 | 0x7de654 | — |
| block_4 | BlockNode | B4 | 0x7de668 | — |
| block_5 | BlockNode | B5 | 0x7de680 | — |
| block_6 | BlockNode | B6 | 0x7de680 | — |
| block_7 | BlockNode | B7 | 0x7de7c0 | — |
| block_8 | BlockNode | B8 | 0x7de690 | — |
| block_9 | BlockNode | B9 | 0x7de6bc | — |
| block_10 | BlockNode | B10 | 0x7de6d4 | — |
| block_11 | BlockNode | B11 | 0x7de6e4 | — |
| block_12 | BlockNode | B12 | 0x7de718 | — |
| block_13 | BlockNode | B13 | 0x7de744 | — |
| block_14 | BlockNode | B14 | 0x7de7c0 | — |
| stmt_0 | StmtNode | assignment | 0x7de5c4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7de60c | 1 |
| expr_3 | ExprNode | None (ram, 0x31c100, 8), (unique, 0x10000461, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_4 | StmtNode | assignment | 0x7de60c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x3b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7de60c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x3b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7de60c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x3b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7de60c | 5 |
| expr_11 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7de60c | 6 |
| expr_13 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7de60c | 7 |
| expr_15 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x3b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7de60c | 8 |
| expr_17 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7de60c | 9 |
| expr_19 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7de60c | 10 |
| expr_21 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7de60c | 11 |
| expr_23 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7de60c | 12 |
| expr_25 | ExprNode | (unique, 0x10000461, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7de620 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7de620 | 14 |
| expr_29 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7de620 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001bf, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7de624 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7de628 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7de62c | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7de62c | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000044f, 8), (unique, 0x10000457, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7de62c | 20 |
| expr_41 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7de62c | 21 |
| expr_43 | ExprNode | (unique, 0x10000457, 8) (unique, 0x10000469, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7de62c | 22 |
| expr_45 | ExprNode | (unique, 0x10000469, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7de630 | 23 |
| expr_47 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7de630 | 24 |
| expr_49 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x100003c7, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7de630 | 25 |
| expr_51 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x100003cf, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7de630 | 26 |
| expr_53 | ExprNode | (unique, 0x100003df, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7de630 | 27 |
| expr_55 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x100003df, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7de630 | 28 |
| expr_57 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x100003e7, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7de630 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003d7, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7de630 | 30 |
| expr_61 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100003ef, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7de63c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff90, 4), (unique, 0x10000471, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7de63c | 32 |
| expr_65 | ExprNode | (register, 0x5004, 4) (stack, 0xffffffffffffff94, 4), (unique, 0x10000475, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7de63c | 33 |
| expr_67 | ExprNode | (unique, 0x10000471, 4) (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7de63c | 34 |
| expr_69 | ExprNode | (unique, 0x10000475, 4) (register, 0x5024, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7de640 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7de640 | 36 |
| expr_73 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7de648 | 37 |
| expr_75 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7de64c | 38 |
| expr_77 | ExprNode | (register, 0x100, 1) (register, 0x51c0, 4), (ram, 0xdf76e4, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7de650 | 39 |
| expr_79 | ExprNode | None (ram, 0x7de7c0, 1), (register, 0x100, 1) | — | — |
| stmt_80 | StmtNode | call | 0x7de658 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7de658 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x8f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7de658 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x8f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7de658 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7de658 | 44 |
| expr_89 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x8f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7de658 | 45 |
| expr_91 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x8f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7de658 | 46 |
| expr_93 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x8f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7de658 | 47 |
| expr_95 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x8f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7de658 | 48 |
| expr_97 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x8f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7de658 | 49 |
| expr_99 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x8f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7de658 | 50 |
| expr_101 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x8f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7de660 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000479, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7de660 | 52 |
| expr_105 | ExprNode | (unique, 0x10000479, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x7de664 | 53 |
| expr_107 | ExprNode | None (ram, 0x7de690, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x7de668 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7de668 | 55 |
| expr_111 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7de668 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d7, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7de674 | 57 |
| expr_115 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7de674 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e7, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7de678 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7de67c | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x7de680 | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7de680 | 62 |
| expr_125 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000043f, 8), (unique, 0x10000447, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7de680 | 63 |
| expr_127 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7de680 | 64 |
| expr_129 | ExprNode | (unique, 0x10000447, 8) (unique, 0x10000481, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7de680 | 65 |
| expr_131 | ExprNode | (unique, 0x10000481, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | call | 0x7de688 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x100000af, 8), (unique, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x7de688 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xc2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7de688 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xc2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7de688 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7de688 | 70 |
| expr_141 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7de688 | 71 |
| expr_143 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7de688 | 72 |
| expr_145 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0xc2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7de688 | 73 |
| expr_147 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0xc2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7de688 | 74 |
| expr_149 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0xc2, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7de688 | 75 |
| expr_151 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0xc2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7de688 | 76 |
| expr_153 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0xc2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7de688 | 77 |
| expr_155 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7de688 | 78 |
| expr_157 | ExprNode | (unique, 0x10000489, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7de68c | 79 |
| expr_159 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x7de68c | 80 |
| expr_161 | ExprNode | None (ram, 0x7de7c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7de690 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x7de690 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x7de690 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x7de690 | 84 |
| expr_169 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7de690 | 85 |
| expr_171 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7de690 | 86 |
| expr_173 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x7de690 | 87 |
| expr_175 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7de690 | 88 |
| expr_177 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (ram, 0xdeb220, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x7de690 | 89 |
| expr_179 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7de690 | 90 |
| expr_181 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7de690 | 91 |
| expr_183 | ExprNode | (unique, 0x10000437, 8) (ram, 0xdeb1c8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7de69c | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x51c0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7de6ac | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (ram, 0xdf76e0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7de6b0 | 94 |
| expr_189 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x7de6b8 | 95 |
| expr_191 | ExprNode | None (ram, 0x7de6d4, 1), (register, 0x100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7de6b8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000045f, 2) (ram, 0xcd7610, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x7de6bc | 97 |
| expr_195 | ExprNode | (unique, 0x7cb00, 4) (ram, 0xcd7610, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x7de6c0 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7de6c4 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7de6c8 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7de6cc | 101 |
| expr_203 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7de6cc | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x190f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7de6d0 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7de6d0 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7de6d4 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 2) (unique, 0x1000045f, 2), (register, 0x4040, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x7de6e0 | 106 |
| expr_213 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x7de6e0 | 107 |
| expr_215 | ExprNode | None (ram, 0x7de718, 1), (unique, 0x31500, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7de6ec | 108 |
| expr_217 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4040, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x7de6f0 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7de6f4 | 110 |
| expr_221 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7de6f8 | 111 |
| expr_223 | ExprNode | (register, 0x5180, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7de700 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f266666, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7de704 | 113 |
| expr_227 | ExprNode | (register, 0x5160, 4) (register, 0x5040, 4), (const, 0x3f400000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7de708 | 114 |
| expr_229 | ExprNode | (register, 0x5140, 4) (register, 0x5060, 4), (const, 0x3f400000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7de70c | 115 |
| expr_231 | ExprNode | (register, 0x5120, 4) (register, 0x5080, 4), (const, 0x3f400000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7de710 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7de710 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7de714 | 118 |
| expr_237 | ExprNode | (register, 0x5100, 4) (register, 0x50a0, 4), (const, 0x3f400000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7de718 | 119 |
| expr_239 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (register, 0x51a0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7de718 | 120 |
| expr_241 | ExprNode | (register, 0x5180, 4) (register, 0x5020, 4), (register, 0x5180, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7de718 | 121 |
| expr_243 | ExprNode | (register, 0x5160, 4) (register, 0x5040, 4), (register, 0x5160, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7de718 | 122 |
| expr_245 | ExprNode | (register, 0x5140, 4) (register, 0x5060, 4), (register, 0x5140, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7de718 | 123 |
| expr_247 | ExprNode | (register, 0x5120, 4) (register, 0x5080, 4), (register, 0x5120, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7de718 | 124 |
| expr_249 | ExprNode | (register, 0x5100, 4) (register, 0x50a0, 4), (register, 0x5100, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7de718 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (register, 0x4040, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x7de724 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7de730 | 127 |
| expr_255 | ExprNode | (register, 0x4050, 8) (ram, 0xdeb220, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x7de734 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7de740 | 129 |
| expr_259 | ExprNode | (unique, 0x1d00, 1) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x7de740 | 130 |
| expr_261 | ExprNode | None (ram, 0x7de7c0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7de760 | 131 |
| expr_263 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7de760 | 132 |
| expr_265 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000bf, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_266 | StmtNode | store | 0x7de764 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x7de764 | 134 |
| expr_269 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x18e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7de764 | 135 |
| expr_271 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x18e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7de764 | 136 |
| expr_273 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x18e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7de764 | 137 |
| expr_275 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x18e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7de764 | 138 |
| expr_277 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x18e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7de764 | 139 |
| expr_279 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x18e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7de764 | 140 |
| expr_281 | ExprNode | (unique, 0x10000157, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7de764 | 141 |
| expr_283 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000157, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_284 | StmtNode | assignment | 0x7de764 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027f, 8), (const, 0x3a, 8) | — | — |
| stmt_286 | StmtNode | store | 0x7de76c | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x7de76c | 144 |
| expr_289 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x193, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7de76c | 145 |
| expr_291 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x193, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7de76c | 146 |
| expr_293 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x193, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7de76c | 147 |
| expr_295 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x193, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7de76c | 148 |
| expr_297 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x193, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7de76c | 149 |
| expr_299 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x193, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7de76c | 150 |
| expr_301 | ExprNode | (unique, 0x10000147, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7de76c | 151 |
| expr_303 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000147, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_304 | StmtNode | assignment | 0x7de76c | 152 |
| expr_305 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000028f, 8), (const, 0x38, 8) | — | — |
| stmt_306 | StmtNode | store | 0x7de770 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7de770 | 154 |
| expr_309 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 2), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7de770 | 155 |
| expr_311 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x196, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7de770 | 156 |
| expr_313 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x196, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7de770 | 157 |
| expr_315 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x196, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7de770 | 158 |
| expr_317 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x196, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7de770 | 159 |
| expr_319 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x196, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7de770 | 160 |
| expr_321 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x196, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7de770 | 161 |
| expr_323 | ExprNode | (unique, 0x10000167, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7de770 | 162 |
| expr_325 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000167, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_326 | StmtNode | assignment | 0x7de770 | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000029f, 8), (const, 0x3b, 8) | — | — |
| stmt_328 | StmtNode | store | 0x7de774 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x7de774 | 165 |
| expr_331 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x199, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7de774 | 166 |
| expr_333 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x199, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7de774 | 167 |
| expr_335 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x199, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7de774 | 168 |
| expr_337 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x199, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7de774 | 169 |
| expr_339 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x199, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7de774 | 170 |
| expr_341 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x199, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7de774 | 171 |
| expr_343 | ExprNode | (unique, 0x10000177, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7de774 | 172 |
| expr_345 | ExprNode | (unique, 0x100002af, 8) (unique, 0x10000177, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_346 | StmtNode | assignment | 0x7de774 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002af, 8), (const, 0x3c, 8) | — | — |
| stmt_348 | StmtNode | store | 0x7de778 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000407, 8), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7de778 | 175 |
| expr_351 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x19b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7de778 | 176 |
| expr_353 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x19b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7de778 | 177 |
| expr_355 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x19b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7de778 | 178 |
| expr_357 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x19b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7de778 | 179 |
| expr_359 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x19b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7de778 | 180 |
| expr_361 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x19b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7de778 | 181 |
| expr_363 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7de778 | 182 |
| expr_365 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x100003f7, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7de778 | 183 |
| expr_367 | ExprNode | (unique, 0x10000407, 8) (unique, 0x100003ff, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7de778 | 184 |
| expr_369 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7de778 | 185 |
| expr_371 | ExprNode | (unique, 0x10000417, 8) (unique, 0x1000040f, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7de778 | 186 |
| expr_373 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x10000417, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | store | 0x7de778 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041f, 8), (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | load | 0x7de77c | 188 |
| expr_377 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7de77c | 189 |
| expr_379 | ExprNode | (unique, 0x10000197, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7de77c | 190 |
| expr_381 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x10000197, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_382 | StmtNode | assignment | 0x7de77c | 191 |
| expr_383 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002bf, 8), (const, 0x3e, 8) | — | — |
| stmt_384 | StmtNode | store | 0x7de780 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7de780 | 193 |
| expr_387 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1a1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7de780 | 194 |
| expr_389 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1a1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7de780 | 195 |
| expr_391 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x1a1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7de780 | 196 |
| expr_393 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x1a1, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7de780 | 197 |
| expr_395 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x1a1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7de780 | 198 |
| expr_397 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x1a1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7de780 | 199 |
| expr_399 | ExprNode | (unique, 0x10000187, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7de780 | 200 |
| expr_401 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x10000187, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_402 | StmtNode | assignment | 0x7de780 | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002cf, 8), (const, 0x3d, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7de78c | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000491, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7de78c | 203 |
| expr_407 | ExprNode | (unique, 0x10000491, 8) (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | store | 0x7de790 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000427, 8), (const, 0x40800000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7de790 | 205 |
| expr_411 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1b1, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7de790 | 206 |
| expr_413 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1b1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7de790 | 207 |
| expr_415 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x1b1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7de790 | 208 |
| expr_417 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x1b1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7de790 | 209 |
| expr_419 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x1b1, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7de790 | 210 |
| expr_421 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x1b1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7de790 | 211 |
| expr_423 | ExprNode | (unique, 0x10000117, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7de790 | 212 |
| expr_425 | ExprNode | (unique, 0x100002df, 8) (unique, 0x10000117, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_426 | StmtNode | assignment | 0x7de790 | 213 |
| expr_427 | ExprNode | (unique, 0x10000427, 8) (unique, 0x100002df, 8), (const, 0x1c, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7de790 | 214 |
| expr_429 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x100002df, 8), (const, 0x20, 8) | — | — |
| stmt_430 | StmtNode | store | 0x7de790 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042f, 8), (const, 0x3f800000, 4) | — | — |
| stmt_432 | StmtNode | store | 0x7de798 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7de798 | 217 |
| expr_435 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1b4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7de798 | 218 |
| expr_437 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1b4, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7de798 | 219 |
| expr_439 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x1b4, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7de798 | 220 |
| expr_441 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x1b4, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7de798 | 221 |
| expr_443 | ExprNode | (ram, 0xdf76e0, 4) (ram, 0xdf76e0, 4), (const, 0x1b4, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7de798 | 222 |
| expr_445 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x1b4, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7de798 | 223 |
| expr_447 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0xdeb228, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7de798 | 224 |
| expr_449 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x100000c7, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_450 | StmtNode | assignment | 0x7de798 | 225 |
| expr_451 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100002ef, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7de798 | 226 |
| expr_453 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x100002f7, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7de798 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039f, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7de7a4 | 228 |
| expr_457 | ExprNode | (unique, 0x74a00, 2) (ram, 0xdeb220, 2), (const, 0x1, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x7de7a8 | 229 |
| expr_459 | ExprNode | (unique, 0x1000008a, 1) (register, 0x108, 1), (const, 0x2, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7de7a8 | 230 |
| expr_461 | ExprNode | (unique, 0x10000085, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x7de7a8 | 231 |
| expr_463 | ExprNode | (unique, 0x10000086, 1) (unique, 0x10000089, 1), (unique, 0x1000008a, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x7de7a8 | 232 |
| expr_465 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000085, 1), (unique, 0x10000086, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x7de7a8 | 233 |
| expr_467 | ExprNode | (unique, 0x10000089, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_468 | StmtNode | store | 0x7de7ac | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5160, 4) | — | — |
| stmt_470 | StmtNode | store | 0x7de7ac | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7de7ac | 236 |
| expr_473 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1d1, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7de7ac | 237 |
| expr_475 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1d3, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7de7ac | 238 |
| expr_477 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1d1, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7de7ac | 239 |
| expr_479 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1d3, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7de7ac | 240 |
| expr_481 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x1d1, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7de7ac | 241 |
| expr_483 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x1d3, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7de5c4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x7de60c | (ram, 0x31c100, 8)((unique, 0x10000461, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (unique, 0x10000461, 8), (register, 0x8, 8), (c... | inferred |
| 2 | 0x7de60c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3b, 4) | inferred |
| 3 | 0x7de60c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3b, 4) | inferred |
| 4 | 0x7de60c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3b, 4) | inferred |
| 5 | 0x7de60c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3b, 4) | inferred |
| 6 | 0x7de60c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3b, 4) | inferred |
| 7 | 0x7de60c | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x3b, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x3b, 4) | inferred |
| 8 | 0x7de60c | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x3b, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x3b, 4) | inferred |
| 9 | 0x7de60c | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x3b, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x3b, 4) | inferred |
| 10 | 0x7de60c | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x3b, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x3b, 4) | inferred |
| 11 | 0x7de60c | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x3b, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x3b, 4) | inferred |
| 12 | 0x7de60c | (unique, 0x10000461, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000461, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x7de620 | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 14 | 0x7de620 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7de620 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001bf, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7de624 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 17 | 0x7de628 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7de62c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x7de62c | (unique, 0x3b500, 8) = phi((unique, 0x1000044f, 8), (unique, 0x10000457, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000044f, 8), (unique, 0x10000457, 8) | inferred |
| 20 | 0x7de62c | (unique, 0x1000044f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000044f, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x7de62c | (unique, 0x10000457, 8) = copy((unique, 0x10000469, 8)) | (unique, 0x10000457, 8) | (unique, 0x10000469, 8) | inferred |
| 22 | 0x7de62c | (unique, 0x10000469, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000469, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x7de630 | (unique, 0x100003c7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7de630 | (unique, 0x100003cf, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7de630 | (unique, 0x100003d7, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x0, 8)) | (unique, 0x100003d7, 8) | (unique, 0x100003cf, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7de630 | (unique, 0x100003df, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7de630 | (unique, 0x100003e7, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (unique, 0x100003df, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7de630 | (unique, 0x100003ef, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x4, 8)) | (unique, 0x100003ef, 8) | (unique, 0x100003e7, 8), (const, 0x4, 8) | inferred |
| 29 | 0x7de630 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003d7, 8) | exact |
| 30 | 0x7de630 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100003ef, 8) | exact |
| 31 | 0x7de63c | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff90, 4), (unique, 0x10000471, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4), (unique, 0x10000471, 4) | inferred |
| 32 | 0x7de63c | (register, 0x5004, 4) = float_sub((stack, 0xffffffffffffff94, 4), (unique, 0x10000475, 4)) | (register, 0x5004, 4) | (stack, 0xffffffffffffff94, 4), (unique, 0x10000475, 4) | inferred |
| 33 | 0x7de63c | (unique, 0x10000471, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000471, 4) | (register, 0x5020, 4) | inferred |
| 34 | 0x7de63c | (unique, 0x10000475, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000475, 4) | (register, 0x5024, 4) | inferred |
| 35 | 0x7de640 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x7de640 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 37 | 0x7de648 | (register, 0x51c0, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 38 | 0x7de64c | (register, 0x100, 1) = float_less((register, 0x51c0, 4), (ram, 0xdf76e4, 4)) | (register, 0x100, 1) | (register, 0x51c0, 4), (ram, 0xdf76e4, 4) | inferred |
| 39 | 0x7de650 | if ((register, 0x100, 1)) goto (ram, 0x7de7c0, 1) |  | (ram, 0x7de7c0, 1), (register, 0x100, 1) | inferred |
| 40 | 0x7de658 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 41 | 0x7de658 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x8f, 4) | inferred |
| 42 | 0x7de658 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x8f, 4) | inferred |
| 43 | 0x7de658 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8f, 4) | inferred |
| 44 | 0x7de658 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x8f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x8f, 4) | inferred |
| 45 | 0x7de658 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x8f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x8f, 4) | inferred |
| 46 | 0x7de658 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x8f, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x8f, 4) | inferred |
| 47 | 0x7de658 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x8f, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x8f, 4) | inferred |
| 48 | 0x7de658 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x8f, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x8f, 4) | inferred |
| 49 | 0x7de658 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x8f, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x8f, 4) | inferred |
| 50 | 0x7de658 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x8f, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x8f, 4) | inferred |
| 51 | 0x7de660 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x10000479, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000479, 8) | inferred |
| 52 | 0x7de660 | (unique, 0x10000479, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000479, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x7de664 | if ((register, 0x108, 1)) goto (ram, 0x7de690, 1) |  | (ram, 0x7de690, 1), (register, 0x108, 1) | inferred |
| 54 | 0x7de668 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x7de668 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7de668 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d7, 8), (const, 0x18, 8) | inferred |
| 57 | 0x7de674 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7de674 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e7, 8), (const, 0x8, 8) | inferred |
| 59 | 0x7de678 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 60 | 0x7de67c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7de680 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 62 | 0x7de680 | (unique, 0x3b500, 8) = phi((unique, 0x1000043f, 8), (unique, 0x10000447, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000043f, 8), (unique, 0x10000447, 8) | inferred |
| 63 | 0x7de680 | (unique, 0x1000043f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000043f, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x7de680 | (unique, 0x10000447, 8) = copy((unique, 0x10000481, 8)) | (unique, 0x10000447, 8) | (unique, 0x10000481, 8) | inferred |
| 65 | 0x7de680 | (unique, 0x10000481, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000481, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x7de688 | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x100000af, 8), (unique, 0x10000489, 8), (const, 0x40000000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x100000af, 8), (unique, 0x10000489, 8... | inferred |
| 67 | 0x7de688 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xc2, 4) | inferred |
| 68 | 0x7de688 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xc2, 4) | inferred |
| 69 | 0x7de688 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc2, 4) | inferred |
| 70 | 0x7de688 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc2, 4) | inferred |
| 71 | 0x7de688 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc2, 4) | inferred |
| 72 | 0x7de688 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0xc2, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0xc2, 4) | inferred |
| 73 | 0x7de688 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0xc2, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0xc2, 4) | inferred |
| 74 | 0x7de688 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0xc2, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0xc2, 4) | inferred |
| 75 | 0x7de688 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0xc2, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0xc2, 4) | inferred |
| 76 | 0x7de688 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0xc2, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0xc2, 4) | inferred |
| 77 | 0x7de688 | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 78 | 0x7de688 | (unique, 0x10000489, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000489, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 79 | 0x7de68c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 80 | 0x7de68c | if ((unique, 0x30c00, 1)) goto (ram, 0x7de7c0, 1) |  | (ram, 0x7de7c0, 1), (unique, 0x30c00, 1) | inferred |
| 81 | 0x7de690 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 82 | 0x7de690 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 83 | 0x7de690 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 84 | 0x7de690 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 85 | 0x7de690 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 86 | 0x7de690 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 87 | 0x7de690 | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | inferred |
| 88 | 0x7de690 | (ram, 0xdeb220, 2) = phi((ram, 0xdeb220, 2), (ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (ram, 0xdeb220, 2) | inferred |
| 89 | 0x7de690 | (ram, 0xdf76e0, 4) = phi((ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4) | inferred |
| 90 | 0x7de690 | (ram, 0xdf76e4, 4) = phi((ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4) | inferred |
| 91 | 0x7de690 | (unique, 0x10000437, 8) = copy((ram, 0xdeb1c8, 8)) | (unique, 0x10000437, 8) | (ram, 0xdeb1c8, 8) | inferred |
| 92 | 0x7de69c | (register, 0x5020, 4) = float_sqrt((register, 0x51c0, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4) | inferred |
| 93 | 0x7de6ac | (register, 0x5040, 4) = float_mult((ram, 0xdf76e0, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (ram, 0xdf76e0, 4), (const, 0x3f000000, 4) | inferred |
| 94 | 0x7de6b0 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 95 | 0x7de6b8 | if ((register, 0x100, 1)) goto (ram, 0x7de6d4, 1) |  | (ram, 0x7de6d4, 1), (register, 0x100, 1) | inferred |
| 96 | 0x7de6b8 | (unique, 0x1000045f, 2) = copy((ram, 0xcd7610, 2)) | (unique, 0x1000045f, 2) | (ram, 0xcd7610, 2) | inferred |
| 97 | 0x7de6bc | (unique, 0x7cb00, 4) = int_sext((ram, 0xcd7610, 2)) | (unique, 0x7cb00, 4) | (ram, 0xcd7610, 2) | inferred |
| 98 | 0x7de6c0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 99 | 0x7de6c4 | (register, 0x5060, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5060, 4) | (unique, 0x7cb00, 4) | inferred |
| 100 | 0x7de6c8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 101 | 0x7de6cc | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 102 | 0x7de6cc | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 103 | 0x7de6d0 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 104 | 0x7de6d0 | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 105 | 0x7de6d4 | (register, 0x4040, 2) = phi((unique, 0x1000045f, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x1000045f, 2), (register, 0x4040, 2) | inferred |
| 106 | 0x7de6e0 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 107 | 0x7de6e0 | if ((unique, 0x31500, 1)) goto (ram, 0x7de718, 1) |  | (ram, 0x7de718, 1), (unique, 0x31500, 1) | inferred |
| 108 | 0x7de6ec | (unique, 0x7cb00, 4) = int_sext((register, 0x4040, 2)) | (unique, 0x7cb00, 4) | (register, 0x4040, 2) | inferred |
| 109 | 0x7de6f0 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 110 | 0x7de6f4 | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 111 | 0x7de6f8 | (register, 0x5180, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 112 | 0x7de700 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f266666, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f266666, 4) | inferred |
| 113 | 0x7de704 | (register, 0x5160, 4) = float_mult((register, 0x5040, 4), (const, 0x3f400000, 4)) | (register, 0x5160, 4) | (register, 0x5040, 4), (const, 0x3f400000, 4) | inferred |
| 114 | 0x7de708 | (register, 0x5140, 4) = float_mult((register, 0x5060, 4), (const, 0x3f400000, 4)) | (register, 0x5140, 4) | (register, 0x5060, 4), (const, 0x3f400000, 4) | inferred |
| 115 | 0x7de70c | (register, 0x5120, 4) = float_mult((register, 0x5080, 4), (const, 0x3f400000, 4)) | (register, 0x5120, 4) | (register, 0x5080, 4), (const, 0x3f400000, 4) | inferred |
| 116 | 0x7de710 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 117 | 0x7de710 | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 118 | 0x7de714 | (register, 0x5100, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f400000, 4)) | (register, 0x5100, 4) | (register, 0x50a0, 4), (const, 0x3f400000, 4) | inferred |
| 119 | 0x7de718 | (register, 0x51a0, 4) = phi((register, 0x5000, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 120 | 0x7de718 | (register, 0x5180, 4) = phi((register, 0x5020, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (register, 0x5180, 4) | inferred |
| 121 | 0x7de718 | (register, 0x5160, 4) = phi((register, 0x5040, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5040, 4), (register, 0x5160, 4) | inferred |
| 122 | 0x7de718 | (register, 0x5140, 4) = phi((register, 0x5060, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5060, 4), (register, 0x5140, 4) | inferred |
| 123 | 0x7de718 | (register, 0x5120, 4) = phi((register, 0x5080, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5080, 4), (register, 0x5120, 4) | inferred |
| 124 | 0x7de718 | (register, 0x5100, 4) = phi((register, 0x50a0, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x50a0, 4), (register, 0x5100, 4) | inferred |
| 125 | 0x7de718 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2) | inferred |
| 126 | 0x7de724 | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 127 | 0x7de730 | (register, 0x4050, 8) = int_zext((ram, 0xdeb220, 2)) | (register, 0x4050, 8) | (ram, 0xdeb220, 2) | inferred |
| 128 | 0x7de734 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 129 | 0x7de740 | (unique, 0x1d00, 1) = int_less((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x1d00, 1) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 130 | 0x7de740 | if ((unique, 0x1d00, 1)) goto (ram, 0x7de7c0, 1) |  | (ram, 0x7de7c0, 1), (unique, 0x1d00, 1) | inferred |
| 131 | 0x7de760 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 132 | 0x7de760 | (unique, 0x24100, 8) = ptradd((unique, 0x100000bf, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x100000bf, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 133 | 0x7de764 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 134 | 0x7de764 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x18e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x18e, 4) | inferred |
| 135 | 0x7de764 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x18e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x18e, 4) | inferred |
| 136 | 0x7de764 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x18e, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x18e, 4) | inferred |
| 137 | 0x7de764 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x18e, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x18e, 4) | inferred |
| 138 | 0x7de764 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x18e, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x18e, 4) | inferred |
| 139 | 0x7de764 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x18e, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x18e, 4) | inferred |
| 140 | 0x7de764 | (unique, 0x10000157, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000157, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 141 | 0x7de764 | (unique, 0x1000027f, 8) = ptradd((unique, 0x10000157, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000157, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 142 | 0x7de764 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027f, 8), (const, 0x3a, 8) | inferred |
| 143 | 0x7de76c | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 144 | 0x7de76c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x193, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x193, 4) | inferred |
| 145 | 0x7de76c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x193, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x193, 4) | inferred |
| 146 | 0x7de76c | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x193, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x193, 4) | inferred |
| 147 | 0x7de76c | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x193, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x193, 4) | inferred |
| 148 | 0x7de76c | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x193, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x193, 4) | inferred |
| 149 | 0x7de76c | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x193, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x193, 4) | inferred |
| 150 | 0x7de76c | (unique, 0x10000147, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000147, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 151 | 0x7de76c | (unique, 0x1000028f, 8) = ptradd((unique, 0x10000147, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x1000028f, 8) | (unique, 0x10000147, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 152 | 0x7de76c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x38, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000028f, 8), (const, 0x38, 8) | inferred |
| 153 | 0x7de770 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 154 | 0x7de770 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 2), (const, 0x0, 4) | inferred |
| 155 | 0x7de770 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x196, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x196, 4) | inferred |
| 156 | 0x7de770 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x196, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x196, 4) | inferred |
| 157 | 0x7de770 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x196, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x196, 4) | inferred |
| 158 | 0x7de770 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x196, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x196, 4) | inferred |
| 159 | 0x7de770 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x196, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x196, 4) | inferred |
| 160 | 0x7de770 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x196, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x196, 4) | inferred |
| 161 | 0x7de770 | (unique, 0x10000167, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000167, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 162 | 0x7de770 | (unique, 0x1000029f, 8) = ptradd((unique, 0x10000167, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000167, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 163 | 0x7de770 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029f, 8), (const, 0x3b, 8) | inferred |
| 164 | 0x7de774 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 165 | 0x7de774 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x199, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x199, 4) | inferred |
| 166 | 0x7de774 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x199, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x199, 4) | inferred |
| 167 | 0x7de774 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x199, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x199, 4) | inferred |
| 168 | 0x7de774 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x199, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x199, 4) | inferred |
| 169 | 0x7de774 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x199, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x199, 4) | inferred |
| 170 | 0x7de774 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x199, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x199, 4) | inferred |
| 171 | 0x7de774 | (unique, 0x10000177, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000177, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 172 | 0x7de774 | (unique, 0x100002af, 8) = ptradd((unique, 0x10000177, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x100002af, 8) | (unique, 0x10000177, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 173 | 0x7de774 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002af, 8), (const, 0x3c, 8) | inferred |
| 174 | 0x7de778 | *((unique, 0x10000407, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000407, 8), (register, 0x5000, 4) | exact |
| 175 | 0x7de778 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x19b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x19b, 4) | inferred |
| 176 | 0x7de778 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x19b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x19b, 4) | inferred |
| 177 | 0x7de778 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x19b, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x19b, 4) | inferred |
| 178 | 0x7de778 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x19b, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x19b, 4) | inferred |
| 179 | 0x7de778 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x19b, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x19b, 4) | inferred |
| 180 | 0x7de778 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x19b, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x19b, 4) | inferred |
| 181 | 0x7de778 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7de778 | (unique, 0x100003ff, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7de778 | (unique, 0x10000407, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0x100003ff, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7de778 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7de778 | (unique, 0x10000417, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (unique, 0x1000040f, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7de778 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x4, 8)) | (unique, 0x1000041f, 8) | (unique, 0x10000417, 8), (const, 0x4, 8) | inferred |
| 187 | 0x7de778 | *((unique, 0x1000041f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000041f, 8), (register, 0x5000, 4) | exact |
| 188 | 0x7de77c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 189 | 0x7de77c | (unique, 0x10000197, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000197, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 190 | 0x7de77c | (unique, 0x100002bf, 8) = ptradd((unique, 0x10000197, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x100002bf, 8) | (unique, 0x10000197, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 191 | 0x7de77c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002bf, 8), (const, 0x3e, 8) | inferred |
| 192 | 0x7de780 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 193 | 0x7de780 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a1, 4) | inferred |
| 194 | 0x7de780 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1a1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1a1, 4) | inferred |
| 195 | 0x7de780 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x1a1, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x1a1, 4) | inferred |
| 196 | 0x7de780 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x1a1, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x1a1, 4) | inferred |
| 197 | 0x7de780 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x1a1, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x1a1, 4) | inferred |
| 198 | 0x7de780 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x1a1, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x1a1, 4) | inferred |
| 199 | 0x7de780 | (unique, 0x10000187, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000187, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 200 | 0x7de780 | (unique, 0x100002cf, 8) = ptradd((unique, 0x10000187, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x100002cf, 8) | (unique, 0x10000187, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 201 | 0x7de780 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002cf, 8), (const, 0x3d, 8) | inferred |
| 202 | 0x7de78c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000491, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000491, 8) | inferred |
| 203 | 0x7de78c | (unique, 0x10000491, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000491, 8) | (register, 0x4000, 8) | inferred |
| 204 | 0x7de790 | *((unique, 0x10000427, 8)) = (const, 0x40800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000427, 8), (const, 0x40800000, 4) | exact |
| 205 | 0x7de790 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b1, 4) | inferred |
| 206 | 0x7de790 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1b1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1b1, 4) | inferred |
| 207 | 0x7de790 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x1b1, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x1b1, 4) | inferred |
| 208 | 0x7de790 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x1b1, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x1b1, 4) | inferred |
| 209 | 0x7de790 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x1b1, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x1b1, 4) | inferred |
| 210 | 0x7de790 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x1b1, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x1b1, 4) | inferred |
| 211 | 0x7de790 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 212 | 0x7de790 | (unique, 0x100002df, 8) = ptradd((unique, 0x10000117, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x100002df, 8) | (unique, 0x10000117, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 213 | 0x7de790 | (unique, 0x10000427, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x1c, 8)) | (unique, 0x10000427, 8) | (unique, 0x100002df, 8), (const, 0x1c, 8) | inferred |
| 214 | 0x7de790 | (unique, 0x1000042f, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x20, 8)) | (unique, 0x1000042f, 8) | (unique, 0x100002df, 8), (const, 0x20, 8) | inferred |
| 215 | 0x7de790 | *((unique, 0x1000042f, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042f, 8), (const, 0x3f800000, 4) | exact |
| 216 | 0x7de798 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | exact |
| 217 | 0x7de798 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b4, 4) | inferred |
| 218 | 0x7de798 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1b4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1b4, 4) | inferred |
| 219 | 0x7de798 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x1b4, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x1b4, 4) | inferred |
| 220 | 0x7de798 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x1b4, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x1b4, 4) | inferred |
| 221 | 0x7de798 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x1b4, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x1b4, 4) | inferred |
| 222 | 0x7de798 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x1b4, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x1b4, 4) | inferred |
| 223 | 0x7de798 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 224 | 0x7de798 | (unique, 0x100002ef, 8) = ptradd((unique, 0x100000c7, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x100002ef, 8) | (unique, 0x100000c7, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 225 | 0x7de798 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7de798 | (unique, 0x1000039f, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7de798 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039f, 8), (const, 0x8, 8) | inferred |
| 228 | 0x7de7a4 | (unique, 0x74a00, 2) = (ram, 0xdeb220, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xdeb220, 2), (const, 0x1, 2) | exact |
| 229 | 0x7de7a8 | (unique, 0x1000008a, 1) = int_left((register, 0x108, 1), (const, 0x2, 4)) | (unique, 0x1000008a, 1) | (register, 0x108, 1), (const, 0x2, 4) | inferred |
| 230 | 0x7de7a8 | (unique, 0x10000085, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x10000085, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 231 | 0x7de7a8 | (unique, 0x10000086, 1) = int_or((unique, 0x10000089, 1), (unique, 0x1000008a, 1)) | (unique, 0x10000086, 1) | (unique, 0x10000089, 1), (unique, 0x1000008a, 1) | inferred |
| 232 | 0x7de7a8 | (unique, 0x74700, 1) = int_or((unique, 0x10000085, 1), (unique, 0x10000086, 1)) | (unique, 0x74700, 1) | (unique, 0x10000085, 1), (unique, 0x10000086, 1) | inferred |
| 233 | 0x7de7a8 | (unique, 0x10000089, 1) = int_and((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x10000089, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 234 | 0x7de7ac | *((unique, 0xef00, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5160, 4) | exact |
| 235 | 0x7de7ac | *((unique, 0x282500, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | exact |
| 236 | 0x7de7ac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d1, 4) | inferred |
| 237 | 0x7de7ac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d3, 4) | inferred |
| 238 | 0x7de7ac | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1d1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1d1, 4) | inferred |
| 239 | 0x7de7ac | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1d3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1d3, 4) | inferred |
| 240 | 0x7de7ac | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x1d1, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x1d1, 4) | inferred |
| 241 | 0x7de7ac | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x1d3, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x1d3, 4) | inferred |
| 242 | 0x7de7ac | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x1d1, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x1d1, 4) | inferred |
| 243 | 0x7de7ac | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x1d3, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x1d3, 4) | inferred |
| 244 | 0x7de7ac | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x1d1, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x1d1, 4) | inferred |
| 245 | 0x7de7ac | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x1d3, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x1d3, 4) | inferred |
| 246 | 0x7de7ac | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x1d1, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x1d1, 4) | inferred |
| 247 | 0x7de7ac | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x1d3, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x1d3, 4) | inferred |
| 248 | 0x7de7ac | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 249 | 0x7de7ac | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 250 | 0x7de7ac | (unique, 0x10000307, 8) = ptradd((unique, 0x100000d7, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x10000307, 8) | (unique, 0x100000d7, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 251 | 0x7de7ac | (unique, 0xef00, 8) = ptrsub((unique, 0x10000307, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000307, 8), (const, 0xc, 8) | inferred |
| 252 | 0x7de7ac | (unique, 0x10000317, 8) = ptradd((unique, 0x100000e7, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x10000317, 8) | (unique, 0x100000e7, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 253 | 0x7de7ac | (unique, 0x282500, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x10, 8)) | (unique, 0x282500, 8) | (unique, 0x10000317, 8), (const, 0x10, 8) | inferred |
| 254 | 0x7de7b0 | *((unique, 0xef00, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4) | exact |
| 255 | 0x7de7b0 | *((unique, 0x282500, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | exact |
| 256 | 0x7de7b0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d5, 4) | inferred |
| 257 | 0x7de7b0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d7, 4) | inferred |
| 258 | 0x7de7b0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1d5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1d5, 4) | inferred |
| 259 | 0x7de7b0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1d7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1d7, 4) | inferred |
| 260 | 0x7de7b0 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x1d5, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x1d5, 4) | inferred |
| 261 | 0x7de7b0 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x1d7, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x1d7, 4) | inferred |
| 262 | 0x7de7b0 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x1d5, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x1d5, 4) | inferred |
| 263 | 0x7de7b0 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x1d7, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x1d7, 4) | inferred |
| 264 | 0x7de7b0 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x1d5, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x1d5, 4) | inferred |
| 265 | 0x7de7b0 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x1d7, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x1d7, 4) | inferred |
| 266 | 0x7de7b0 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x1d5, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x1d5, 4) | inferred |
| 267 | 0x7de7b0 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x1d7, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x1d7, 4) | inferred |
| 268 | 0x7de7b0 | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 269 | 0x7de7b0 | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 270 | 0x7de7b0 | (unique, 0x10000327, 8) = ptradd((unique, 0x100000f7, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x10000327, 8) | (unique, 0x100000f7, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 271 | 0x7de7b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x10000327, 8), (const, 0x14, 8) | inferred |
| 272 | 0x7de7b0 | (unique, 0x10000337, 8) = ptradd((unique, 0x10000107, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x10000337, 8) | (unique, 0x10000107, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 273 | 0x7de7b0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (unique, 0x10000337, 8), (const, 0x18, 8) | inferred |
| 274 | 0x7de7b4 | *((unique, 0xef00, 8)) = (unique, 0x10000437, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000437, 8) | exact |
| 275 | 0x7de7b4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 276 | 0x7de7b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1dc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1dc, 4) | inferred |
| 277 | 0x7de7b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1de, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1de, 4) | inferred |
| 278 | 0x7de7b4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1dc, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1dc, 4) | inferred |
| 279 | 0x7de7b4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1de, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1de, 4) | inferred |
| 280 | 0x7de7b4 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x1dc, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x1dc, 4) | inferred |
| 281 | 0x7de7b4 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x1de, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x1de, 4) | inferred |
| 282 | 0x7de7b4 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x1dc, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x1dc, 4) | inferred |
| 283 | 0x7de7b4 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x1de, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x1de, 4) | inferred |
| 284 | 0x7de7b4 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x1dc, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x1dc, 4) | inferred |
| 285 | 0x7de7b4 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x1de, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x1de, 4) | inferred |
| 286 | 0x7de7b4 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x1dc, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x1dc, 4) | inferred |
| 287 | 0x7de7b4 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x1de, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x1de, 4) | inferred |
| 288 | 0x7de7b4 | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 289 | 0x7de7b4 | (unique, 0x10000137, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000137, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 290 | 0x7de7b4 | (unique, 0x10000347, 8) = ptradd((unique, 0x10000127, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x10000347, 8) | (unique, 0x10000127, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 291 | 0x7de7b4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x10000347, 8), (const, 0x28, 8) | inferred |
| 292 | 0x7de7b4 | (unique, 0x10000357, 8) = ptradd((unique, 0x10000137, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x10000357, 8) | (unique, 0x10000137, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 293 | 0x7de7b4 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x30, 8)) | (unique, 0x74100, 8) | (unique, 0x10000357, 8), (const, 0x30, 8) | inferred |
| 294 | 0x7de7b8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 295 | 0x7de7b8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1e1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1e1, 4) | inferred |
| 296 | 0x7de7b8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1e1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1e1, 4) | inferred |
| 297 | 0x7de7b8 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x1e1, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x1e1, 4) | inferred |
| 298 | 0x7de7b8 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x1e1, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x1e1, 4) | inferred |
| 299 | 0x7de7b8 | (ram, 0xdf76e0, 4) = indirect((ram, 0xdf76e0, 4), (const, 0x1e1, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (const, 0x1e1, 4) | inferred |
| 300 | 0x7de7b8 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x1e1, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x1e1, 4) | inferred |
| 301 | 0x7de7b8 | (unique, 0x100001a7, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100001a7, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 302 | 0x7de7b8 | (unique, 0x10000367, 8) = ptradd((unique, 0x100001a7, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x10000367, 8) | (unique, 0x100001a7, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 303 | 0x7de7b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000367, 8), (const, 0x3e, 8) | inferred |
| 304 | 0x7de7c0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 305 | 0x7de7c0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 306 | 0x7de7c0 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 307 | 0x7de7c0 | (ram, 0xdeb1c8, 8) = phi((ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8), (ram, 0xdeb1c8, 8) | inferred |
| 308 | 0x7de7c0 | (ram, 0xdeb220, 2) = phi((ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (unique, 0x74a00, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (unique, 0x74a00, 2) | inferred |
| 309 | 0x7de7c0 | (ram, 0xdf76e0, 4) = phi((ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4), (ram, 0xdf76e0, 4) | inferred |
| 310 | 0x7de7c0 | (ram, 0xdf76e4, 4) = phi((ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4) | inferred |
| 311 | 0x7de7dc | return  |  | (const, 0x0, 8) | inferred |
| 312 | 0x7de7dc | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 313 | 0x7de7dc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 314 | 0x7de7dc | (ram, 0xcd7610, 2) = copy((ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2) | inferred |
| 315 | 0x7de7dc | (ram, 0xdeb1c8, 8) = copy((ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8) | inferred |
| 316 | 0x7de7dc | (ram, 0xdeb220, 2) = copy((ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2) | inferred |
| 317 | 0x7de7dc | (ram, 0xdf76e0, 4) = copy((ram, 0xdf76e0, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4) | inferred |
| 318 | 0x7de7dc | (ram, 0xdf76e4, 4) = copy((ram, 0xdf76e4, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4) | inferred |
| 319 | 0x7de7dc | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 320 | 0x7de7dc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 321 | 0x7de7dc | (ram, 0xcd7610, 2) = copy((ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2) | inferred |
| 322 | 0x7de7dc | (ram, 0xdeb1c8, 8) = copy((ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8) | inferred |
| 323 | 0x7de7dc | (ram, 0xdeb220, 2) = copy((ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2) | inferred |
| 324 | 0x7de7dc | (ram, 0xdf76e0, 4) = copy((ram, 0xdf76e0, 4)) | (ram, 0xdf76e0, 4) | (ram, 0xdf76e0, 4) | inferred |
| 325 | 0x7de7dc | (ram, 0xdf76e4, 4) = copy((ram, 0xdf76e4, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4) | inferred |
| 326 | 0x7de7dc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7de5c4\n0x7de62c"]
    BB1["Block 1\n0x7de62c\n0x7de62c"]
    BB2["Block 2\n0x7de62c\n0x7de650"]
    BB3["Block 3\n0x7de654\n0x7de664"]
    BB4["Block 4\n0x7de668\n0x7de680"]
    BB5["Block 5\n0x7de680\n0x7de680"]
    BB6["Block 6\n0x7de680\n0x7de68c"]
    BB7["Block 7\n0x7de7c0\n0x7de7dc"]
    BB8["Block 8\n0x7de690\n0x7de6b8"]
    BB9["Block 9\n0x7de6bc\n0x7de6d0"]
    BB10["Block 10\n0x7de6d4\n0x7de6e0"]
    BB11["Block 11\n0x7de6e4\n0x7de714"]
    BB12["Block 12\n0x7de718\n0x7de740"]
    BB13["Block 13\n0x7de744\n0x7de7bc"]
    BB14["Block 14\n0x7de7c0\n0x7de7dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7de5c4 | 0x7de62c | 0 | 2 |
| 1 | 0x7de62c | 0x7de62c | 1 | 1 |
| 2 | 0x7de62c | 0x7de650 | 2 | 2 |
| 3 | 0x7de654 | 0x7de664 | 1 | 2 |
| 4 | 0x7de668 | 0x7de680 | 1 | 2 |
| 5 | 0x7de680 | 0x7de680 | 1 | 1 |
| 6 | 0x7de680 | 0x7de68c | 2 | 2 |
| 7 | 0x7de7c0 | 0x7de7dc | 1 | 0 |
| 8 | 0x7de690 | 0x7de6b8 | 2 | 2 |
| 9 | 0x7de6bc | 0x7de6d0 | 1 | 1 |
| 10 | 0x7de6d4 | 0x7de6e0 | 2 | 2 |
| 11 | 0x7de6e4 | 0x7de714 | 1 | 1 |
| 12 | 0x7de718 | 0x7de740 | 2 | 2 |
| 13 | 0x7de744 | 0x7de7bc | 1 | 1 |
| 14 | 0x7de7c0 | 0x7de7dc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7de5c4\n0x7de653"]
    BB1["Block 1\n0x7de654\n0x7de667"]
    BB2["Block 2\n0x7de668\n0x7de68f"]
    BB3["Block 3\n0x7de690\n0x7de6bb"]
    BB4["Block 4\n0x7de6bc\n0x7de6d3"]
    BB5["Block 5\n0x7de6d4\n0x7de6e3"]
    BB6["Block 6\n0x7de6e4\n0x7de717"]
    BB7["Block 7\n0x7de718\n0x7de743"]
    BB8["Block 8\n0x7de744\n0x7de7bf"]
    BB9["Block 9\n0x7de7c0\n0x7de7df"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7de5c4 | 0x7de653 | 36 |
| 1 | 0x7de654 | 0x7de667 | 5 |
| 2 | 0x7de668 | 0x7de68f | 10 |
| 3 | 0x7de690 | 0x7de6bb | 11 |
| 4 | 0x7de6bc | 0x7de6d3 | 6 |
| 5 | 0x7de6d4 | 0x7de6e3 | 4 |
| 6 | 0x7de6e4 | 0x7de717 | 13 |
| 7 | 0x7de718 | 0x7de743 | 11 |
| 8 | 0x7de744 | 0x7de7bf | 31 |
| 9 | 0x7de7c0 | 0x7de7df | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CEntity * |
| parameter | ShadowDisplacementY | float |
| parameter | ShadowDisplacementX | float |
| parameter | ShadowFrontY | float |
| parameter | ShadowFrontX | float |
| parameter | ShadowSideY | float |
| parameter | ShadowSideX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000407, 8) |
| global_write | addr: (unique, 0x1000041f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000427, 8) |
| global_write | addr: (unique, 0x1000042f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreShadowForPedObject["StoreShadowForPedObject"]
    StoreShadowForPedObject_caller["StoreShadowForPedObject"]
    StoreShadowForPedObject_caller --> StoreShadowForPedObject
    GetBonePosition_callee["GetBonePosition"]
    StoreShadowForPedObject -->|"call"| GetBonePosition_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StoreShadowForPedObject -->|"call"| FindPlayerPed_callee
    IsSphereVisible_callee["IsSphereVisible"]
    StoreShadowForPedObject -->|"call"| IsSphereVisible_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreShadowForPedObject` | `CShadows` | `0x328f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x7de60c` | No | Yes | GetBonePosition |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7de658` | No | Yes | FindPlayerPed |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x7de688` | No | Yes | IsSphereVisible |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945878` | — | — | DATA | No | Yes |
| `0x328f9c` | CShadows::StoreShadowForPedObject | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x886a10` | — | — | INDIRECTION | No | Yes |
| `0x90ba00` | — | — | DATA | No | Yes |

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

