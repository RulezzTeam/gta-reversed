# Function: `RenderExtraPlayerShadows`

> **Qualified Name:** `CShadows::RenderExtraPlayerShadows`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e2204` |
| **Signature** | `void RenderExtraPlayerShadows(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 201 |
| **Body Range** | `0x7e2204` .. `0x7e2527` |

## Function Metadata

**Comment:**

Shadows.cpp:4005
DWARF DIE: 12803f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e2204
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void RenderExtraPlayerShadows(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CStoredShadow * | CStoredShadow
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: RwTexture * | RwTexture
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColModel * | CColModel
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float * | float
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
/* Shadows.cpp:4005
   DWARF DIE: 12803f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShadows::RenderExtraPlayerShadows(void)

{
  int iVar1;
  CSimpleTransform *pCVar2;
  RwReal RVar3;
  byte bVar4;
  int iVar5;
  CStoredShadow *pCVar6;
  RwTexture *pRVar7;
  eVehicleAppearance eVar8;
  CVehicle *this;
  CVehicle *pCVar9;
  CColModel *pCVar10;
  CMatrix *pCVar11;
  ulong uVar12;
  long lVar13;
  float *pfVar14;
  Int16 IVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  CVector CVar27;
  
                    /* Begin: inline Int16 GetLightShadowStrength(void) */
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CVehicle * pVeh@[???] */
                    /* Begin: lexical_block_1_1
                       Unresolved local var: int32 Light@[???] */
  if (((((CTimeCycle::m_CurrentColours.m_nLightShadowStrength != 0) &&
        (this = FindPlayerVehicle(-1,false), this != (CVehicle *)0x0)) &&
       ((this->super_CPhysical).super_CEntity.m_nModelIndex != 0x1b9)) &&
      (eVar8 = CVehicle::GetVehicleAppearance(this), eVar8 != APR_BIKE)) &&
     (((9 < (uint)this->m_baseVehicleType ||
       ((1 << (ulong)(this->m_baseVehicleType & 0x1f) & 800U) == 0)) &&
      (0 < CPointLights::NumLights)))) {
    lVar13 = 0;
    pfVar14 = &CPointLights::aLights[0].Red;
    do {
      if (((*(UInt8 *)(pfVar14 + 5) == '\0') && (*(bool *)((long)pfVar14 + 0x16) != false)) &&
         ((*pfVar14 != 0.0 || ((pfVar14[1] != 0.0 || (pfVar14[2] != 0.0)))))) {
                    /* Begin: lexical_block_1_1_0
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: CVector Diff@[???] */
        CVar27 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar22 = (((CRegisteredPointLight *)(pfVar14 + -7))->Coors).super_RwV3d.x -
                 CVar27.super_RwV3d.x;
        fVar16 = pfVar14[-6] - CVar27.super_RwV3d.y;
        fVar19 = pfVar14[-5] - CVar27.super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar21 = pfVar14[-1];
        fVar19 = SQRT(fVar16 * fVar16 + fVar22 * fVar22 + fVar19 * fVar19);
        if (fVar19 < fVar21) {
                    /* Begin: lexical_block_1_1_0_2
                       Unresolved local var: float ShadowLength@[???]
                       Unresolved local var: float ShadowWidth@[???]
                       Unresolved local var: float Displace@[???]
                       Unresolved local var: Int16 Darkness@[???]
                       Unresolved local var: CVector ShadowPos@[???] */
          if (fVar21 * 0.5 <= fVar19) {
            iVar5 = CTimeCycle::m_CurrentColours.m_nLightShadowStrength * 5;
            iVar1 = iVar5 + 7;
            if (-1 < iVar5) {
              iVar1 = iVar5;
            }
            IVar15 = (Int16)(int)((float)(iVar1 >> 3) -
                                 (float)(iVar1 >> 3) * ((fVar19 * 2.0 - fVar21) / fVar21));
          }
          else {
            iVar5 = CTimeCycle::m_CurrentColours.m_nLightShadowStrength * 5;
            iVar1 = iVar5 + 7;
            if (-1 < iVar5) {
              iVar1 = iVar5;
            }
            IVar15 = (Int16)(iVar1 >> 3);
          }
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          pCVar9 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar11 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar2 = &(pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar11 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar11->tx;
          }
          fVar21 = (pCVar2->m_translate).super_RwV3d.x;
          fVar20 = (pCVar2->m_translate).super_RwV3d.y;
          RVar3 = (pCVar2->m_translate).super_RwV3d.z;
          pCVar10 = CEntity::GetColModel((CEntity *)this);
          fVar24 = (pCVar10->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
          pCVar10 = CEntity::GetColModel((CEntity *)this);
          fVar17 = (pCVar10->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
          pCVar10 = CEntity::GetColModel((CEntity *)this);
          fVar26 = (pCVar10->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
          pCVar10 = CEntity::GetColModel((CEntity *)this);
          fVar18 = (pCVar10->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
          fVar25 = (fVar24 - fVar17) * 0.5;
          pCVar10 = CEntity::GetColModel((CEntity *)this);
          pRVar7 = gpShadowCarTex;
          pCVar11 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void StoreShadowToBeRendered(UInt8 Type, RwTexture * pTexture,
                       CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY,
                       Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, bool
                       OnWater, float TextureScale, CRealTimeShadow * pRealTimeShadow, bool
                       bIsPlayer) */
          uVar12 = (ulong)ShadowsStoredToBeRendered;
          fVar24 = pCVar11->xy;
          fVar23 = pCVar11->yy;
          fVar17 = fVar25 - (pCVar10->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
          fVar18 = (fVar26 - fVar18) * 0.5;
          if (pCVar11->zz <= 0.0) {
                    /* Begin: inline void StoreShadowToBeRendered(UInt8 Type, RwTexture * pTexture,
                       CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY,
                       Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, bool
                       OnWater, float TextureScale, CRealTimeShadow * pRealTimeShadow, bool
                       bIsPlayer) */
            if (ShadowsStoredToBeRendered < 0x30) {
              fVar26 = -(fVar18 * pCVar11->xx);
              fVar18 = -(fVar18 * pCVar11->yx);
              goto LAB_007e24c4;
            }
          }
          else if (ShadowsStoredToBeRendered < 0x30) {
            fVar26 = fVar18 * pCVar11->xx;
            fVar18 = fVar18 * pCVar11->yx;
LAB_007e24c4:
            pCVar6 = asShadowsStored + uVar12;
            pCVar6->Type = '\x01';
            pCVar6->Red = '\0';
            pCVar6->Green = '\0';
            pCVar6->Blue = '\0';
            asShadowsStored[uVar12].ShadowDepth = 4.5;
            asShadowsStored[uVar12].TextureScale = 1.0;
            bVar4 = asShadowsStored[uVar12].field_0x3e;
            ShadowsStoredToBeRendered = ShadowsStoredToBeRendered + 1;
            asShadowsStored[uVar12].Coors.super_RwV3d.x =
                 (fVar21 - fVar22 * (1.0 / fVar19) * 1.2) - fVar24 * fVar17;
            asShadowsStored[uVar12].Coors.super_RwV3d.y =
                 (fVar20 - fVar16 * (1.0 / fVar19) * 1.2) - fVar23 * fVar17;
            asShadowsStored[uVar12].Coors.super_RwV3d.z = RVar3;
            asShadowsStored[uVar12].ForwardX = fVar25 * fVar24;
            asShadowsStored[uVar12].ForwardY = fVar25 * fVar23;
            asShadowsStored[uVar12].Brightness = IVar15;
            asShadowsStored[uVar12].pTex = pRVar7;
            asShadowsStored[uVar12].pRealTimeShadow = (CRealTimeShadow *)0x0;
            asShadowsStored[uVar12].SideX = fVar26;
            asShadowsStored[uVar12].SideY = fVar18;
            asShadowsStored[uVar12].field_0x3e = bVar4 & 0xfa;
          }
        }
      }
      lVar13 = lVar13 + 1;
      pfVar14 = pfVar14 + 0xe;
    } while (lVar13 < CPointLights::NumLights);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e223c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd7612, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1 | `0x7e223c` | **CBRANCH** | `` | `(ram, 0x7e2290, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7e2248` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3 | `0x7e2248` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7e2248` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7e2248` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7e2248` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7e2250` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x7e2250` | **CBRANCH** | `` | `(ram, 0x7e2290, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7e2254` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x7e2254` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7e2254` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7e2254` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000432, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7e2258` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b9, 2)` | Integer inequality comparison (!=) |
| 14 | `0x7e225c` | **CBRANCH** | `` | `(ram, 0x7e2290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7e2264` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x7e2264` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7e2264` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7e2264` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7e2264` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7e2268` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 21 | `0x7e226c` | **CBRANCH** | `` | `(ram, 0x7e2290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7e2270` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x7e2270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7e2278` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x9, 4), (unique, 0x100006a5, 4)` | Unsigned integer less-than (<) |
| 25 | `0x7e2278` | **CBRANCH** | `` | `(ram, 0x7e22bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7e2278` | **CAST** | `(unique, 0x100006a5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 27 | `0x7e2280` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 28 | `0x7e2280` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x7e2280` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 30 | `0x7e2288` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x320, 4)` | Bitwise AND |
| 31 | `0x7e228c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x7e228c` | **CBRANCH** | `` | `(ram, 0x7e22bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7e2290` | **MULTIEQUAL** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (ram, 0xcd7612, 2), (ram, 0xcd7612, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7e2290` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7e2290` | **MULTIEQUAL** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7e2290` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7e22b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x7e22b8` | **COPY** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2)` | Direct copy/assignment of a value |
| 39 | `0x7e22b8` | **COPY** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4)` | Direct copy/assignment of a value |
| 40 | `0x7e22b8` | **COPY** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8)` | Direct copy/assignment of a value |
| 41 | `0x7e22b8` | **COPY** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2)` | Direct copy/assignment of a value |
| 42 | `0x7e22cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xde9c18, 4)` | Signed integer less-than (<) |
| 43 | `0x7e22cc` | **CBRANCH** | `` | `(ram, 0x7e2290, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7e22f0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x7e22fc` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7e22fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c2, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7e2308` | **BRANCH** | `` | `(ram, 0x7e2508, 1)` | Unconditional jump to target address |
| 48 | `0x7e230c` | **INT_ADD** | `(unique, 0x100006b9, 8)` | `(unique, 0x100006b1, 8), (const, 0x16, 8)` | Integer addition |
| 49 | `0x7e230c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x7e230c` | **CAST** | `(unique, 0x100006b1, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 51 | `0x7e230c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100006b9, 8)` | Type cast without changing bit representation |
| 52 | `0x7e2310` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x7e2310` | **CBRANCH** | `` | `(ram, 0x7e2510, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7e2314` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 55 | `0x7e2318` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 56 | `0x7e231c` | **CBRANCH** | `` | `(ram, 0x7e2338, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7e2320` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x7e2320` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7e2324` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 60 | `0x7e2328` | **CBRANCH** | `` | `(ram, 0x7e2338, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7e232c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x7e232c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x7e2330` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 64 | `0x7e2334` | **CBRANCH** | `` | `(ram, 0x7e2510, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 65 | `0x7e233c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 66 | `0x7e233c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x7e233c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x7e233c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x7e233c` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7e233c` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7e233c` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7e233c` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7e2340` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100005cd, 8)` | Load value from memory address |
| 74 | `0x7e2340` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 75 | `0x7e2340` | **PTRADD** | `(unique, 0x100006c1, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7e2340` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7e2340` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7e2340` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7e2340` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0x10000525, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7e2340` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100006c1, 8)` | Type cast without changing bit representation |
| 81 | `0x7e2344` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 82 | `0x7e2344` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7e2348` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 84 | `0x7e234c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 85 | `0x7e2350` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 86 | `0x7e2354` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 87 | `0x7e2358` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 88 | `0x7e2358` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7e235c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 90 | `0x7e235c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 91 | `0x7e2360` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 92 | `0x7e2360` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x7e2364` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 94 | `0x7e2368` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 95 | `0x7e236c` | **CBRANCH** | `` | `(ram, 0x7e2510, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7e2370` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 97 | `0x7e2374` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 98 | `0x7e2378` | **CBRANCH** | `` | `(ram, 0x7e2398, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7e2380` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcd7612, 2)` | Sign-extend integer to a larger bit-width |
| 100 | `0x7e2380` | **INT_MULT** | `(unique, 0x1000009e, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Integer multiplication |
| 101 | `0x7e2384` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000009e, 4), (const, 0x7, 4)` | Integer addition |
| 102 | `0x7e2388` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000009e, 4)` | Signed integer less-than (<) |
| 103 | `0x7e238c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7e238c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000068d, 4), (unique, 0x10000691, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7e238c` | **COPY** | `(unique, 0x1000068d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 106 | `0x7e238c` | **COPY** | `(unique, 0x10000691, 4)` | `(unique, 0x1000009e, 4)` | Direct copy/assignment of a value |
| 107 | `0x7e2390` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 108 | `0x7e2390` | **SUBPIECE** | `(unique, 0x26500, 2)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x7e2394` | **BRANCH** | `` | `(ram, 0x7e23c4, 1)` | Unconditional jump to target address |
| 110 | `0x7e239c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 111 | `0x7e239c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 112 | `0x7e23a0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point division |
| 113 | `0x7e23a4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xcd7612, 2)` | Sign-extend integer to a larger bit-width |
| 114 | `0x7e23a4` | **INT_MULT** | `(unique, 0x100000a2, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Integer multiplication |
| 115 | `0x7e23a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100000a2, 4), (const, 0x7, 4)` | Integer addition |
| 116 | `0x7e23ac` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100000a2, 4)` | Signed integer less-than (<) |
| 117 | `0x7e23b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 118 | `0x7e23b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000685, 4), (unique, 0x10000689, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7e23b0` | **COPY** | `(unique, 0x10000685, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 120 | `0x7e23b0` | **COPY** | `(unique, 0x10000689, 4)` | `(unique, 0x100000a2, 4)` | Direct copy/assignment of a value |
| 121 | `0x7e23b4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 122 | `0x7e23b8` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 123 | `0x7e23bc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 124 | `0x7e23bc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 125 | `0x7e23c0` | **TRUNC** | `(register, 0x40d8, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 126 | `0x7e23c0` | **SUBPIECE** | `(register, 0x40d8, 2)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x7e23c4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 128 | `0x7e23c4` | **MULTIEQUAL** | `(register, 0x40d8, 2)` | `(unique, 0x26500, 2), (register, 0x40d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7e23d0` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 130 | `0x7e23d4` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 131 | `0x7e23d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 132 | `0x7e23d8` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7e23d8` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7e23d8` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7e23d8` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7e23dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x7e23dc` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7e23dc` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7e23dc` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(unique, 0x1000044a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7e23dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000052d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7e23e0` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7e23e0` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7e23e0` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7e23e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000053d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7e23e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7e23ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x7e23f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x7e23f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000695, 8), (unique, 0x1000069d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7e23f0` | **COPY** | `(unique, 0x10000695, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 150 | `0x7e23f0` | **COPY** | `(unique, 0x1000069d, 8)` | `(unique, 0x100006c9, 8)` | Direct copy/assignment of a value |
| 151 | `0x7e23f0` | **CAST** | `(unique, 0x100006c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 152 | `0x7e23f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054d, 8)` | Load value from memory address |
| 153 | `0x7e23f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 154 | `0x7e23f4` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7e23f4` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7e23f4` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7e23f4` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7e23f4` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7e23f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000472, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7e23f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x7e23f8` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7e23f8` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7e23f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000482, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7e23fc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5180, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 165 | `0x7e23fc` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 166 | `0x7e2400` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x51a0, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| 167 | `0x7e2400` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 168 | `0x7e2404` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100006d1, 8)` | Direct function call |
| 169 | `0x7e2404` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7e2404` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7e2404` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7e2404` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7e2404` | **CAST** | `(unique, 0x100006d1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 174 | `0x7e2408` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x7e2408` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7e2408` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7e2408` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(unique, 0x10000492, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7e2408` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(unique, 0x10000565, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7e2408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7e2410` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100006d9, 8)` | Direct function call |
| 181 | `0x7e2410` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7e2410` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7e2410` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7e2410` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7e2410` | **CAST** | `(unique, 0x100006d9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 186 | `0x7e2414` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x7e2414` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7e2414` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7e2414` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(unique, 0x100004a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7e2414` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(unique, 0x10000575, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7e2414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7e241c` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 193 | `0x7e2420` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100006e1, 8)` | Direct function call |
| 194 | `0x7e2420` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7e2420` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7e2420` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7e2420` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7e2420` | **CAST** | `(unique, 0x100006e1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 199 | `0x7e2424` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b2, 8)` | Load value from memory address |
| 200 | `0x7e2424` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7e2424` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7e2424` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7e2424` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7e2424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ba, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7e242c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100006e9, 8)` | Direct function call |
| 206 | `0x7e242c` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7e242c` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7e242c` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7e242c` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7e242c` | **CAST** | `(unique, 0x100006e9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 211 | `0x7e2430` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000063d, 8)` | Load value from memory address |
| 212 | `0x7e2430` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7e2430` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7e2430` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(unique, 0x100004ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7e2430` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(unique, 0x1000058d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7e2430` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(unique, 0x10000605, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7e2438` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 218 | `0x7e243c` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 219 | `0x7e2440` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100006f1, 8)` | Direct function call |
| 220 | `0x7e2440` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7e2440` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7e2440` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7e2440` | **INDIRECT** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7e2440` | **COPY** | `(unique, 0x1000067d, 8)` | `(ram, 0xdeb1c0, 8)` | Direct copy/assignment of a value |
| 225 | `0x7e2440` | **CAST** | `(unique, 0x100006f1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 226 | `0x7e2444` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x7e2444` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7e2444` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7e2444` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7e2444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000595, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7e2448` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 232 | `0x7e2448` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7e2448` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7e2448` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(unique, 0x100004e2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7e2448` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(unique, 0x100005a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7e2448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000615, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7e2450` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xdeb220, 2)` | Zero-extend integer to a larger bit-width |
| 238 | `0x7e2454` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 239 | `0x7e2454` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 240 | `0x7e2454` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7e2454` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7e2458` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 243 | `0x7e2458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7e245c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8)` | Load value from memory address |
| 245 | `0x7e245c` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7e2460` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 247 | `0x7e2464` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 248 | `0x7e2464` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 249 | `0x7e2468` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 250 | `0x7e2468` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 251 | `0x7e246c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 252 | `0x7e2470` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 253 | `0x7e2478` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 254 | `0x7e247c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 255 | `0x7e247c` | **CBRANCH** | `` | `(ram, 0x7e24a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 256 | `0x7e2484` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0xdeb220, 2), (const, 0x30, 2)` | Unsigned integer less-than (<) |
| 257 | `0x7e2484` | **CBRANCH** | `` | `(ram, 0x7e2510, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 258 | `0x7e2488` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 259 | `0x7e2488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7e2498` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 261 | `0x7e249c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 262 | `0x7e24a0` | **BRANCH** | `` | `(ram, 0x7e24c4, 1)` | Unconditional jump to target address |
| 263 | `0x7e24a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(ram, 0xdeb220, 2), (const, 0x30, 2)` | Unsigned integer less-than (<) |
| 264 | `0x7e24a8` | **CBRANCH** | `` | `(ram, 0x7e2510, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 265 | `0x7e24ac` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 266 | `0x7e24ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7e24bc` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 268 | `0x7e24bc` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 269 | `0x7e24c0` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 270 | `0x7e24c0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 271 | `0x7e24c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7e24c4` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7e24c4` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7e24c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000ca, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x7e24c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064d, 8), (const, 0x1, 1)` | Store value to memory address |
| 276 | `0x7e24c8` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7e24c8` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7e24c8` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7e24c8` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7e24c8` | **PTRADD** | `(unique, 0x10000352, 8)` | `(unique, 0x10000172, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x7e24c8` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0x10000352, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7e24c8` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(unique, 0x10000352, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7e24c8` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(unique, 0x10000352, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x7e24c8` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(unique, 0x10000352, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7e24c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000655, 8), (const, 0x0, 1)` | Store value to memory address |
| 286 | `0x7e24c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065d, 8), (const, 0x0, 1)` | Store value to memory address |
| 287 | `0x7e24c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000665, 8), (const, 0x0, 1)` | Store value to memory address |
| 288 | `0x7e24d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066d, 8), (const, 0x40900000, 4)` | Store value to memory address |
| 289 | `0x7e24d4` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7e24d4` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7e24d4` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7e24d4` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7e24d4` | **PTRADD** | `(unique, 0x10000362, 8)` | `(unique, 0x10000132, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x7e24d4` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(unique, 0x10000362, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7e24d4` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0x10000362, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7e24d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000675, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 297 | `0x7e24d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 298 | `0x7e24d8` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7e24d8` | **PTRADD** | `(unique, 0x10000372, 8)` | `(unique, 0x10000182, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x7e24d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000372, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7e24dc` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(ram, 0xdeb220, 2), (const, 0x1, 2)` | Integer addition |
| 302 | `0x7e24e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000625, 8), (register, 0x5080, 4)` | Store value to memory address |
| 303 | `0x7e24e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 304 | `0x7e24e0` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7e24e0` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7e24e0` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7e24e0` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7e24e0` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7e24e0` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7e24e0` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7e24e0` | **PTRADD** | `(unique, 0x10000382, 8)` | `(unique, 0x100000d2, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x7e24e0` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000382, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7e24e0` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x7e24e0` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7e24e0` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7e24e0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7e24e0` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0x100005b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7e24e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 319 | `0x7e24e4` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7e24e4` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7e24e4` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7e24e4` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7e24e4` | **PTRADD** | `(unique, 0x1000039a, 8)` | `(unique, 0x100000e2, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x7e24e4` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7e24e4` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7e24e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7e24e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 328 | `0x7e24e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 329 | `0x7e24e8` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7e24e8` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7e24e8` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7e24e8` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7e24e8` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7e24e8` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7e24e8` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7e24e8` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7e24e8` | **PTRADD** | `(unique, 0x100003b2, 8)` | `(unique, 0x100000f2, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x7e24e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003b2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7e24e8` | **PTRADD** | `(unique, 0x100003c2, 8)` | `(unique, 0x10000102, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x7e24e8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003c2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7e24ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40d8, 2)` | Store value to memory address |
| 342 | `0x7e24ec` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7e24ec` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7e24ec` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7e24ec` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x7e24ec` | **PTRADD** | `(unique, 0x100003d2, 8)` | `(unique, 0x10000162, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x7e24ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003d2, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7e24f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000067d, 8)` | Store value to memory address |
| 349 | `0x7e24f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 350 | `0x7e24f0` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7e24f0` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7e24f0` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7e24f0` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7e24f0` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7e24f0` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7e24f0` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7e24f0` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7e24f0` | **PTRADD** | `(unique, 0x100003e2, 8)` | `(unique, 0x10000142, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x7e24f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003e2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7e24f0` | **PTRADD** | `(unique, 0x100003f2, 8)` | `(unique, 0x10000152, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x7e24f0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100003f2, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7e24f4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfa, 1)` | Bitwise AND |
| 363 | `0x7e24f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 364 | `0x7e24f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 365 | `0x7e24f8` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7e24f8` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7e24f8` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7e24f8` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7e24f8` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7e24f8` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7e24f8` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7e24f8` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7e24f8` | **PTRADD** | `(unique, 0x10000402, 8)` | `(unique, 0x10000112, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x7e24f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000402, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x7e24f8` | **PTRADD** | `(unique, 0x10000412, 8)` | `(unique, 0x10000122, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x7e24f8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000412, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7e24fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 378 | `0x7e24fc` | **INDIRECT** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7e24fc` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7e24fc` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7e24fc` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0xdeb228, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x7e24fc` | **PTRADD** | `(unique, 0x10000422, 8)` | `(unique, 0x10000192, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x7e24fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000422, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7e2504` | **BRANCH** | `` | `(ram, 0x7e2510, 1)` | Unconditional jump to target address |
| 385 | `0x7e2508` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100006a9, 8)` | Load value from memory address |
| 386 | `0x7e2508` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7e2508` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7e2508` | **MULTIEQUAL** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (ram, 0xcd7612, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7e2508` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7e2508` | **MULTIEQUAL** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7e2508` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7e2508` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40d0, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x7e2508` | **CAST** | `(unique, 0x100006a9, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 394 | `0x7e250c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 395 | `0x7e250c` | **CBRANCH** | `` | `(ram, 0x7e230c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 396 | `0x7e2510` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xde9c18, 4)` | Sign-extend integer to a larger bit-width |
| 397 | `0x7e2510` | **MULTIEQUAL** | `(ram, 0xcd7612, 2)` | `(ram, 0xcd7612, 2), (ram, 0xcd7612, 2), (ram, 0xcd7612, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7e2510` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x7e2510` | **MULTIEQUAL** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7e2510` | **MULTIEQUAL** | `(ram, 0xdeb220, 2)` | `(ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x7e2514` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 402 | `0x7e2518` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x7e2520` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 404 | `0x7e2520` | **CBRANCH** | `` | `(ram, 0x7e2508, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1059 | 2837 | 1778 |
| pCVar2 | (unique, 0x10000695, 8) | ? | — | 1059 | 2986 | 1927 |
| pCVar2 | (unique, 0x1000069d, 8) | ? | — | 1059 | 2987 | 1928 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 867 | 1053 | 186 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 490 | 1055 | 565 |
| iVar1 | (unique, 0x10000685, 4) | ? | — | 1053 | 2982 | 1929 |
| iVar1 | (unique, 0x10000689, 4) | ? | — | 1053 | 2983 | 1930 |
| iVar1 | (unique, 0x1000068d, 4) | ? | — | 1055 | 2984 | 1929 |
| iVar1 | (unique, 0x10000691, 4) | ? | — | 1055 | 2985 | 1930 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 746 | 2407 | 1661 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 557 | 760 | 203 |
| pCVar6 | (unique, 0x10000352, 8) | ? | — | 2873 | 2974 | 101 |
| iVar5 | (unique, 0x1000009e, 4) | ? | — | 471 | 2985 | 2514 |
| iVar5 | (unique, 0x100000a2, 4) | ? | — | 848 | 2983 | 2135 |
| eVar8 | (register, 0x4000, 4) | ? | — | 91 | 97 | 6 |
| pRVar7 | (unique, 0x1000067d, 8) | ? | — | 772 | 2981 | 2209 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 512 | 2831 | 2319 |
| this | (register, 0x4000, 8) | ? | — | 71 | 2998 | 2927 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 514 | 2833 | 2319 |
| pCVar11 | (register, 0x4050, 8) | ? | — | 617 | 2856 | 2239 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 564 | 2839 | 2275 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 573 | 2841 | 2268 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 587 | 2843 | 2256 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 596 | 2846 | 2250 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 615 | 2849 | 2234 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 278 | 1422 | 1144 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 278 | 1422 | 1144 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 242 | 1422 | 1180 |
| uVar12 | (register, 0x4048, 8) | ? | — | 628 | 2899 | 2271 |
| IVar15 | (unique, 0x26500, 2) | ? | — | 2418 | 2420 | 2 |
| IVar15 | (register, 0x40d8, 2) | ? | — | 767 | 2420 | 1653 |
| IVar15 | (register, 0x40d8, 2) | ? | — | 2419 | 2420 | 1 |
| pfVar14 | (unique, 0x23700, 8) | ? | — | 1428 | 2822 | 1394 |
| pfVar14 | (unique, 0x23700, 8) | ? | — | 1428 | 2872 | 1444 |
| pfVar14 | (register, 0x40d0, 8) | ? | — | 307 | 2990 | 2683 |
| fVar17 | (register, 0x5000, 4) | ? | — | 575 | 581 | 6 |
| fVar17 | (register, 0x5000, 4) | ? | — | 653 | 660 | 7 |
| fVar16 | (register, 0x5000, 4) | ? | — | 394 | 506 | 112 |
| fVar19 | (register, 0x5020, 4) | ? | — | 399 | 417 | 18 |
| fVar19 | (register, 0x5020, 4) | ? | — | 419 | 2359 | 1940 |
| fVar18 | (register, 0x5000, 4) | ? | — | 598 | 609 | 11 |
| fVar18 | (register, 0x5000, 4) | ? | — | 780 | 1455 | 675 |
| fVar18 | (register, 0x5000, 4) | ? | — | 721 | 1455 | 734 |
| fVar18 | (register, 0x5000, 4) | ? | — | 818 | 1455 | 637 |
| fVar18 | (register, 0x5000, 4) | ? | — | 685 | 817 | 132 |
| fVar21 | (register, 0x5000, 4) | ? | — | 545 | 560 | 15 |
| fVar21 | (register, 0x5040, 4) | ? | — | 410 | 2355 | 1945 |
| fVar20 | (register, 0x5020, 4) | ? | — | 551 | 562 | 11 |
| fVar23 | (register, 0x50c0, 4) | ? | — | 636 | 667 | 31 |
| fVar22 | (register, 0x5060, 4) | ? | — | 389 | 501 | 112 |
| fVar25 | (register, 0x51c0, 4) | ? | — | 604 | 667 | 63 |
| fVar24 | (register, 0x5020, 4) | ? | — | 630 | 662 | 32 |
| fVar24 | (register, 0x51c0, 4) | ? | — | 566 | 581 | 15 |
| CVar27 | (VARIABLE, 0x0, 12) | ? | — | 370 | 900 | 530 |
| fVar26 | (register, 0x50a0, 4) | ? | — | 778 | 1775 | 997 |
| fVar26 | (register, 0x50a0, 4) | ? | — | 716 | 1775 | 1059 |
| fVar26 | (register, 0x50a0, 4) | ? | — | 812 | 1775 | 963 |
| fVar26 | (register, 0x51e0, 4) | ? | — | 589 | 609 | 20 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x7e23f0 | PTRSUB@0x7e23f4, PTRSUB@0x7e23f4, PTRSUB@0x7e23f8 |
| iVar1 | (unique, 0x3b200, 4) | 0x7e23b0 | INT_SRIGHT@0x7e23b4 |
| iVar1 | (unique, 0x3b200, 4) | 0x7e238c | INT_SRIGHT@0x7e2390 |
| lVar13 | (register, 0x40b0, 8) | 0x7e2508 | INT_ADD@0x7e2514 |
| IVar15 | (register, 0x40d8, 2) | 0x7e23c4 | STORE@0x7e24ec |
| pfVar14 | (register, 0x40d0, 8) | 0x7e2508 | PTRADD@0x7e2508, CAST@0x7e230c, LOAD@0x7e2314, PTRADD@0x7e2320, PTRADD@0x7e232c, PTRADD... |
| fVar18 | (register, 0x5000, 4) | 0x7e24c4 | STORE@0x7e24f8 |
| fVar26 | (register, 0x50a0, 4) | 0x7e24c4 | STORE@0x7e24f8 |

### SSA Def-Use Graph

Nodes: 58 | Edges: 185

## Decompiler AST

Nodes: 842 | Edges: 841

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e2204 | — |
| block_1 | BlockNode | B1 | 0x7e2240 | — |
| block_2 | BlockNode | B2 | 0x7e2254 | — |
| block_3 | BlockNode | B3 | 0x7e2260 | — |
| block_4 | BlockNode | B4 | 0x7e2270 | — |
| block_5 | BlockNode | B5 | 0x7e227c | — |
| block_6 | BlockNode | B6 | 0x7e22bc | — |
| block_7 | BlockNode | B7 | 0x7e22d0 | — |
| block_8 | BlockNode | B8 | 0x7e2508 | — |
| block_9 | BlockNode | B9 | 0x7e230c | — |
| block_10 | BlockNode | B10 | 0x7e2314 | — |
| block_11 | BlockNode | B11 | 0x7e2320 | — |
| block_12 | BlockNode | B12 | 0x7e232c | — |
| block_13 | BlockNode | B13 | 0x7e2338 | — |
| block_14 | BlockNode | B14 | 0x7e2370 | — |
| block_15 | BlockNode | B15 | 0x7e2398 | — |
| block_16 | BlockNode | B16 | 0x7e23b0 | — |
| block_17 | BlockNode | B17 | 0x7e23b0 | — |
| block_18 | BlockNode | B18 | 0x7e237c | — |
| block_19 | BlockNode | B19 | 0x7e238c | — |
| block_20 | BlockNode | B20 | 0x7e238c | — |
| block_21 | BlockNode | B21 | 0x7e23c4 | — |
| block_22 | BlockNode | B22 | 0x7e23f0 | — |
| block_23 | BlockNode | B23 | 0x7e23f0 | — |
| block_24 | BlockNode | B24 | 0x7e24a4 | — |
| block_25 | BlockNode | B25 | 0x7e24ac | — |
| block_26 | BlockNode | B26 | 0x7e2480 | — |
| block_27 | BlockNode | B27 | 0x7e2488 | — |
| block_28 | BlockNode | B28 | 0x7e24c4 | — |
| block_29 | BlockNode | B29 | 0x7e2510 | — |
| block_30 | BlockNode | B30 | 0x7e2290 | — |
| stmt_0 | StmtNode | assignment | 0x7e223c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd7612, 2), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x7e223c | 1 |
| expr_3 | ExprNode | None (ram, 0x7e2290, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7e2248 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_6 | StmtNode | assignment | 0x7e2248 | 3 |
| expr_7 | ExprNode | (ram, 0xcd7612, 2) (ram, 0xcd7612, 2), (const, 0x47, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e2248 | 4 |
| expr_9 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x47, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e2248 | 5 |
| expr_11 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x47, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e2248 | 6 |
| expr_13 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x47, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e2250 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7e2250 | 8 |
| expr_17 | ExprNode | None (ram, 0x7e2290, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x7e2254 | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e2254 | 10 |
| expr_21 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e2254 | 11 |
| expr_23 | ExprNode | (unique, 0x10000432, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e2254 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000432, 8), (const, 0x32, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e2258 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1b9, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x7e225c | 14 |
| expr_29 | ExprNode | None (ram, 0x7e2290, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x7e2264 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x324530, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e2264 | 16 |
| expr_33 | ExprNode | (ram, 0xcd7612, 2) (ram, 0xcd7612, 2), (const, 0x5b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e2264 | 17 |
| expr_35 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x5b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e2264 | 18 |
| expr_37 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x5b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e2264 | 19 |
| expr_39 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x5b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e2268 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7e226c | 21 |
| expr_43 | ExprNode | None (ram, 0x7e2290, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x7e2270 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e2270 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e2278 | 24 |
| expr_49 | ExprNode | (unique, 0x1d00, 1) (const, 0x9, 4), (unique, 0x100006a5, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7e2278 | 25 |
| expr_51 | ExprNode | None (ram, 0x7e22bc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e2278 | 26 |
| expr_53 | ExprNode | (unique, 0x100006a5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e2280 | 27 |
| expr_55 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e2280 | 28 |
| expr_57 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e2280 | 29 |
| expr_59 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e2288 | 30 |
| expr_61 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x320, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e228c | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7e228c | 32 |
| expr_65 | ExprNode | None (ram, 0x7e22bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e2290 | 33 |
| expr_67 | ExprNode | (ram, 0xcd7612, 2) (ram, 0xcd7612, 2), (ram, 0xcd7612, 2), (ram, 0xcd7612, 2)... | — | — |
| stmt_68 | StmtNode | assignment | 0x7e2290 | 34 |
| expr_69 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4)... | — | — |
| stmt_70 | StmtNode | assignment | 0x7e2290 | 35 |
| expr_71 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8)... | — | — |
| stmt_72 | StmtNode | assignment | 0x7e2290 | 36 |
| expr_73 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2)... | — | — |
| stmt_74 | StmtNode | return | 0x7e22b8 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e22b8 | 38 |
| expr_77 | ExprNode | (ram, 0xcd7612, 2) (ram, 0xcd7612, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e22b8 | 39 |
| expr_79 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e22b8 | 40 |
| expr_81 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e22b8 | 41 |
| expr_83 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e22cc | 42 |
| expr_85 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xde9c18, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x7e22cc | 43 |
| expr_87 | ExprNode | None (ram, 0x7e2290, 1), (unique, 0x2400, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e22f0 | 44 |
| expr_89 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e22fc | 45 |
| expr_91 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e22fc | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c2, 8), (const, 0x1c, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x7e2308 | 47 |
| expr_95 | ExprNode | None (ram, 0x7e2508, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e230c | 48 |
| expr_97 | ExprNode | (unique, 0x100006b9, 8) (unique, 0x100006b1, 8), (const, 0x16, 8) | — | — |
| stmt_98 | StmtNode | load | 0x7e230c | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e230c | 50 |
| expr_101 | ExprNode | (unique, 0x100006b1, 8) (register, 0x40d0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e230c | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006b9, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e2310 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x7e2310 | 53 |
| expr_107 | ExprNode | None (ram, 0x7e2510, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | load | 0x7e2314 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e2318 | 55 |
| expr_111 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x7e231c | 56 |
| expr_113 | ExprNode | None (ram, 0x7e2338, 1), (register, 0x101, 1) | — | — |
| stmt_114 | StmtNode | load | 0x7e2320 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e2320 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e2324 | 59 |
| expr_119 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x7e2328 | 60 |
| expr_121 | ExprNode | None (ram, 0x7e2338, 1), (register, 0x101, 1) | — | — |
| stmt_122 | StmtNode | load | 0x7e232c | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e232c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e2330 | 63 |
| expr_127 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x7e2334 | 64 |
| expr_129 | ExprNode | None (ram, 0x7e2510, 1), (register, 0x101, 1) | — | — |
| stmt_130 | StmtNode | call | 0x7e233c | 65 |
| expr_131 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e233c | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e233c | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e233c | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e233c | 69 |
| expr_139 | ExprNode | (ram, 0xcd7612, 2) (ram, 0xcd7612, 2), (const, 0x172, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e233c | 70 |
| expr_141 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x172, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e233c | 71 |
| expr_143 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x172, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e233c | 72 |
| expr_145 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x172, 4) | — | — |
| stmt_146 | StmtNode | load | 0x7e2340 | 73 |
| expr_147 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100005cd, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7e2340 | 74 |
| expr_149 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e2340 | 75 |
| expr_151 | ExprNode | (unique, 0x100006c1, 8) (register, 0x40d0, 8), (const, 0xfffffffffffffff9, 8)... | — | — |
| stmt_152 | StmtNode | assignment | 0x7e2340 | 76 |
| expr_153 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40d0, 8), (const, 0xfffffffffffffffa, 8), ... | — | — |
| stmt_154 | StmtNode | assignment | 0x7e2340 | 77 |
| expr_155 | ExprNode | (unique, 0x10000442, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e2340 | 78 |
| expr_157 | ExprNode | (unique, 0x10000525, 8) (unique, 0x10000442, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e2340 | 79 |
| expr_159 | ExprNode | (unique, 0x100005cd, 8) (unique, 0x10000525, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e2340 | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (unique, 0x100006c1, 8) | — | — |
| stmt_162 | StmtNode | load | 0x7e2344 | 81 |
| expr_163 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e2344 | 82 |
| expr_165 | ExprNode | (unique, 0xcb00, 8) (register, 0x40d0, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_166 | StmtNode | assignment | 0x7e2348 | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e234c | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e2350 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e2354 | 86 |
| expr_173 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | load | 0x7e2358 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e2358 | 88 |
| expr_177 | ExprNode | (unique, 0xcb00, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_178 | StmtNode | assignment | 0x7e235c | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e235c | 90 |
| expr_181 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e2360 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e2360 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e2364 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e2368 | 94 |
| expr_189 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x7e236c | 95 |
| expr_191 | ExprNode | None (ram, 0x7e2510, 1), (register, 0x100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e2370 | 96 |
| expr_193 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e2374 | 97 |
| expr_195 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x7e2378 | 98 |
| expr_197 | ExprNode | None (ram, 0x7e2398, 1), (register, 0x100, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e2380 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 4) (ram, 0xcd7612, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e2380 | 100 |
| expr_201 | ExprNode | (unique, 0x1000009e, 4) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e2384 | 101 |
| expr_203 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000009e, 4), (const, 0x7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e2388 | 102 |
| expr_205 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x1000009e, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x7e238c | 103 |
| expr_207 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e238c | 104 |
| expr_209 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000068d, 4), (unique, 0x10000691, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e238c | 105 |
| expr_211 | ExprNode | (unique, 0x1000068d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e238c | 106 |
| expr_213 | ExprNode | (unique, 0x10000691, 4) (unique, 0x1000009e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e2390 | 107 |
| expr_215 | ExprNode | (unique, 0x26500, 4) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e2390 | 108 |
| expr_217 | ExprNode | (unique, 0x26500, 2) (unique, 0x26500, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x7e2394 | 109 |
| expr_219 | ExprNode | None (ram, 0x7e23c4, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e239c | 110 |
| expr_221 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (const, 0x40000000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e239c | 111 |
| expr_223 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e23a0 | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e23a4 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 4) (ram, 0xcd7612, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e23a4 | 114 |
| expr_229 | ExprNode | (unique, 0x100000a2, 4) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e23a8 | 115 |
| expr_231 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100000a2, 4), (const, 0x7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e23ac | 116 |
| expr_233 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x100000a2, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x7e23b0 | 117 |
| expr_235 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e23b0 | 118 |
| expr_237 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000685, 4), (unique, 0x10000689, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e23b0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000685, 4) (unique, 0x22f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e23b0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000689, 4) (unique, 0x100000a2, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e23b4 | 121 |
| expr_243 | ExprNode | (unique, 0x26500, 4) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e23b8 | 122 |
| expr_245 | ExprNode | (register, 0x5080, 4) (unique, 0x26500, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e23bc | 123 |
| expr_247 | ExprNode | (unique, 0x190f00, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e23bc | 124 |
| expr_249 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e23c0 | 125 |
| expr_251 | ExprNode | (register, 0x40d8, 4) (register, 0x5040, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e23c0 | 126 |
| expr_253 | ExprNode | (register, 0x40d8, 2) (register, 0x40d8, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e23c4 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e23c4 | 128 |
| expr_257 | ExprNode | (register, 0x40d8, 2) (unique, 0x26500, 2), (register, 0x40d8, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e23d0 | 129 |
| expr_259 | ExprNode | (register, 0x5180, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e23d4 | 130 |
| expr_261 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | call | 0x7e23d8 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_264 | StmtNode | assignment | 0x7e23d8 | 132 |
| expr_265 | ExprNode | (ram, 0xcd7612, 2) (ram, 0xcd7612, 2), (const, 0x200, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e23d8 | 133 |
| expr_267 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x200, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e23d8 | 134 |
| expr_269 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x200, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e23d8 | 135 |
| expr_271 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x200, 4) | — | — |
| stmt_272 | StmtNode | load | 0x7e23dc | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e23dc | 137 |
| expr_275 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e23dc | 138 |
| expr_277 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e23dc | 139 |
| expr_279 | ExprNode | (unique, 0x1000052d, 8) (unique, 0x1000044a, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e23dc | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000052d, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e23e0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e23e0 | 142 |
| expr_285 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e23e0 | 143 |
| expr_287 | ExprNode | (unique, 0x1000053d, 8) (unique, 0x1000045a, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e23e0 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000053d, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e23e8 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e23ec | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x7e23f0 | 147 |
| expr_295 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e23f0 | 148 |
| expr_297 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000695, 8), (unique, 0x1000069d, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e23f0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000695, 8) (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e23f0 | 150 |
| expr_301 | ExprNode | (unique, 0x1000069d, 8) (unique, 0x100006c9, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e23f0 | 151 |
| expr_303 | ExprNode | (unique, 0x100006c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | load | 0x7e23f4 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000054d, 8) | — | — |
| stmt_306 | StmtNode | load | 0x7e23f4 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e23f4 | 154 |
| expr_309 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e23f4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000222, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e23f4 | 156 |
| expr_313 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e23f4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000472, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e23f4 | 158 |
| expr_317 | ExprNode | (unique, 0x1000054d, 8) (unique, 0x1000046a, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e23f4 | 159 |
| expr_319 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000472, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | load | 0x7e23f8 | 160 |
| expr_321 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e23f8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000232, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e23f8 | 162 |
| expr_325 | ExprNode | (unique, 0x10000482, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e23f8 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000482, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e23fc | 164 |
| expr_329 | ExprNode | (unique, 0x190f00, 4) (register, 0x5180, 4), (const, 0x3f99999a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e23fc | 165 |
| expr_331 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e2400 | 166 |
| expr_333 | ExprNode | (unique, 0x190f00, 4) (register, 0x51a0, 4), (const, 0x3f99999a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e2400 | 167 |
| expr_335 | ExprNode | (register, 0x51a0, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_336 | StmtNode | call | 0x7e2404 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x100006d1, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e2404 | 169 |
| expr_339 | ExprNode | (ram, 0xcd7612, 2) (ram, 0xcd7612, 2), (const, 0x234, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e2404 | 170 |
| expr_341 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x234, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e2404 | 171 |
| expr_343 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x234, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7e2404 | 172 |
| expr_345 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x234, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e2404 | 173 |
| expr_347 | ExprNode | (unique, 0x100006d1, 8) (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | load | 0x7e2408 | 174 |
| expr_349 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e2408 | 175 |
| expr_351 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e2408 | 176 |
| expr_353 | ExprNode | (unique, 0x10000492, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e2408 | 177 |
| expr_355 | ExprNode | (unique, 0x10000565, 8) (unique, 0x10000492, 8), (const, 0xc, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e2408 | 178 |
| expr_357 | ExprNode | (unique, 0x100005e5, 8) (unique, 0x10000565, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e2408 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005e5, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | call | 0x7e2410 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x100006d9, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e2410 | 181 |
| expr_363 | ExprNode | (ram, 0xcd7612, 2) (ram, 0xcd7612, 2), (const, 0x23d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e2410 | 182 |
| expr_365 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x23d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e2410 | 183 |
| expr_367 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x23d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e2410 | 184 |
| expr_369 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x23d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e2410 | 185 |
| expr_371 | ExprNode | (unique, 0x100006d9, 8) (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | load | 0x7e2414 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e2414 | 187 |
| expr_375 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e2414 | 188 |
| expr_377 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e2414 | 189 |
| expr_379 | ExprNode | (unique, 0x10000575, 8) (unique, 0x100004a2, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e2414 | 190 |
| expr_381 | ExprNode | (unique, 0x100005f5, 8) (unique, 0x10000575, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e2414 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f5, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e241c | 192 |
| expr_385 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | call | 0x7e2420 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x100006e1, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e2420 | 194 |
| expr_389 | ExprNode | (ram, 0xcd7612, 2) (ram, 0xcd7612, 2), (const, 0x24b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e2420 | 195 |
| expr_391 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x24b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e2420 | 196 |
| expr_393 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x24b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e2420 | 197 |
| expr_395 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x24b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e2420 | 198 |
| expr_397 | ExprNode | (unique, 0x100006e1, 8) (register, 0x4000, 8) | — | — |
| stmt_398 | StmtNode | load | 0x7e2424 | 199 |
| expr_399 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0x100004b2, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e2424 | 200 |
| expr_401 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e2424 | 201 |
| expr_403 | ExprNode | (unique, 0x10000272, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e2424 | 202 |
| expr_405 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e2424 | 203 |
| expr_407 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e2424 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ba, 8), (const, 0xc, 8) | — | — |
| stmt_410 | StmtNode | call | 0x7e242c | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x100006e9, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e242c | 206 |
| expr_413 | ExprNode | (ram, 0xcd7612, 2) (ram, 0xcd7612, 2), (const, 0x254, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e242c | 207 |
| expr_415 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x254, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e242c | 208 |
| expr_417 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x254, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e242c | 209 |
| expr_419 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x254, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e242c | 210 |
| expr_421 | ExprNode | (unique, 0x100006e9, 8) (register, 0x4000, 8) | — | — |
| stmt_422 | StmtNode | load | 0x7e2430 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000063d, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e2430 | 212 |
| expr_425 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e2430 | 213 |
| expr_427 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e2430 | 214 |
| expr_429 | ExprNode | (unique, 0x1000058d, 8) (unique, 0x100004ca, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e2430 | 215 |
| expr_431 | ExprNode | (unique, 0x10000605, 8) (unique, 0x1000058d, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e2430 | 216 |
| expr_433 | ExprNode | (unique, 0x1000063d, 8) (unique, 0x10000605, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e2438 | 217 |
| expr_435 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e243c | 218 |
| expr_437 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | call | 0x7e2440 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x100006f1, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e2440 | 220 |
| expr_441 | ExprNode | (ram, 0xcd7612, 2) (ram, 0xcd7612, 2), (const, 0x267, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7e2440 | 221 |
| expr_443 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x267, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e2440 | 222 |
| expr_445 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x267, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7e2440 | 223 |
| expr_447 | ExprNode | (ram, 0xdeb220, 2) (ram, 0xdeb220, 2), (const, 0x267, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e2440 | 224 |
| expr_449 | ExprNode | (unique, 0x1000067d, 8) (ram, 0xdeb1c0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e2440 | 225 |
| expr_451 | ExprNode | (unique, 0x100006f1, 8) (register, 0x4000, 8) | — | — |
| stmt_452 | StmtNode | load | 0x7e2444 | 226 |
| expr_453 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e2444 | 227 |
| expr_455 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7e2444 | 228 |
| expr_457 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e2444 | 229 |
| expr_459 | ExprNode | (unique, 0x10000595, 8) (unique, 0x100004d2, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7e2444 | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000595, 8), (const, 0x18, 8) | — | — |
| stmt_462 | StmtNode | load | 0x7e2448 | 231 |
| expr_463 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7e2448 | 232 |
| expr_465 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7e2448 | 233 |
| expr_467 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e223c | (unique, 0x31500, 1) = int_notequal((ram, 0xcd7612, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcd7612, 2), (const, 0x0, 2) | inferred |
| 1 | 0x7e223c | if ((unique, 0x31500, 1)) goto (ram, 0x7e2290, 1) |  | (ram, 0x7e2290, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x7e2248 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 3 | 0x7e2248 | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x47, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x47, 4) | inferred |
| 4 | 0x7e2248 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x47, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x47, 4) | inferred |
| 5 | 0x7e2248 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x47, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x47, 4) | inferred |
| 6 | 0x7e2248 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x47, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x47, 4) | inferred |
| 7 | 0x7e2250 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7e2250 | if ((unique, 0x31600, 1)) goto (ram, 0x7e2290, 1) |  | (ram, 0x7e2290, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x7e2254 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x7e2254 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7e2254 | (unique, 0x10000432, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7e2254 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000432, 8), (const, 0x32, 8) | inferred |
| 13 | 0x7e2258 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1b9, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b9, 2) | inferred |
| 14 | 0x7e225c | if ((register, 0x108, 1)) goto (ram, 0x7e2290, 1) |  | (ram, 0x7e2290, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7e2264 | (register, 0x4000, 4) = (ram, 0x324530, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x324530, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x7e2264 | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x5b, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x5b, 4) | inferred |
| 17 | 0x7e2264 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x5b, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x5b, 4) | inferred |
| 18 | 0x7e2264 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x5b, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x5b, 4) | inferred |
| 19 | 0x7e2264 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x5b, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x5b, 4) | inferred |
| 20 | 0x7e2268 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 21 | 0x7e226c | if ((register, 0x108, 1)) goto (ram, 0x7e2290, 1) |  | (ram, 0x7e2290, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7e2270 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x7e2270 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 24 | 0x7e2278 | (unique, 0x1d00, 1) = int_less((const, 0x9, 4), (unique, 0x100006a5, 4)) | (unique, 0x1d00, 1) | (const, 0x9, 4), (unique, 0x100006a5, 4) | inferred |
| 25 | 0x7e2278 | if ((unique, 0x1d00, 1)) goto (ram, 0x7e22bc, 1) |  | (ram, 0x7e22bc, 1), (unique, 0x1d00, 1) | inferred |
| 26 | 0x7e2278 | (unique, 0x100006a5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100006a5, 4) | (unique, 0x48f00, 4) | inferred |
| 27 | 0x7e2280 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 28 | 0x7e2280 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 29 | 0x7e2280 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 30 | 0x7e2288 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x320, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x320, 4) | inferred |
| 31 | 0x7e228c | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 32 | 0x7e228c | if ((unique, 0x31500, 1)) goto (ram, 0x7e22bc, 1) |  | (ram, 0x7e22bc, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x7e2290 | (ram, 0xcd7612, 2) = phi((ram, 0xcd7612, 2), (ram, 0xcd7612, 2), (ram, 0xcd7612, 2), (ram, 0xcd7612, 2), (ram, 0xcd7612, 2), (ram, 0xcd7612, 2), (ram, 0xcd7612, 2)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (ram, 0xcd7612, 2), (ram, 0xcd7612, 2), (ram, 0... | inferred |
| 34 | 0x7e2290 | (ram, 0xde9c18, 4) = phi((ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0... | inferred |
| 35 | 0x7e2290 | (ram, 0xdeb1c0, 8) = phi((ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0... | inferred |
| 36 | 0x7e2290 | (ram, 0xdeb220, 2) = phi((ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0... | inferred |
| 37 | 0x7e22b8 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x7e22b8 | (ram, 0xcd7612, 2) = copy((ram, 0xcd7612, 2)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2) | inferred |
| 39 | 0x7e22b8 | (ram, 0xde9c18, 4) = copy((ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4) | inferred |
| 40 | 0x7e22b8 | (ram, 0xdeb1c0, 8) = copy((ram, 0xdeb1c0, 8)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8) | inferred |
| 41 | 0x7e22b8 | (ram, 0xdeb220, 2) = copy((ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2) | inferred |
| 42 | 0x7e22cc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xde9c18, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xde9c18, 4) | inferred |
| 43 | 0x7e22cc | if ((unique, 0x2400, 1)) goto (ram, 0x7e2290, 1) |  | (ram, 0x7e2290, 1), (unique, 0x2400, 1) | inferred |
| 44 | 0x7e22f0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x7e22fc | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 46 | 0x7e22fc | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c2, 8), (const, 0x1c, 8) | inferred |
| 47 | 0x7e2308 | branch((ram, 0x7e2508, 1)) |  | (ram, 0x7e2508, 1) | inferred |
| 48 | 0x7e230c | (unique, 0x100006b9, 8) = (unique, 0x100006b1, 8) + (const, 0x16, 8) | (unique, 0x100006b9, 8) | (unique, 0x100006b1, 8), (const, 0x16, 8) | exact |
| 49 | 0x7e230c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x7e230c | (unique, 0x100006b1, 8) = cast((register, 0x40d0, 8)) | (unique, 0x100006b1, 8) | (register, 0x40d0, 8) | inferred |
| 51 | 0x7e230c | (unique, 0xbc00, 8) = cast((unique, 0x100006b9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006b9, 8) | inferred |
| 52 | 0x7e2310 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 53 | 0x7e2310 | if ((unique, 0x31500, 1)) goto (ram, 0x7e2510, 1) |  | (ram, 0x7e2510, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x7e2314 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 55 | 0x7e2318 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 56 | 0x7e231c | if ((register, 0x101, 1)) goto (ram, 0x7e2338, 1) |  | (ram, 0x7e2338, 1), (register, 0x101, 1) | inferred |
| 57 | 0x7e2320 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x7e2320 | (unique, 0xc000, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 59 | 0x7e2324 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 60 | 0x7e2328 | if ((register, 0x101, 1)) goto (ram, 0x7e2338, 1) |  | (ram, 0x7e2338, 1), (register, 0x101, 1) | inferred |
| 61 | 0x7e232c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x7e232c | (unique, 0xc000, 8) = ptradd((register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 63 | 0x7e2330 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 64 | 0x7e2334 | if ((register, 0x101, 1)) goto (ram, 0x7e2510, 1) |  | (ram, 0x7e2510, 1), (register, 0x101, 1) | inferred |
| 65 | 0x7e233c | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 66 | 0x7e233c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 67 | 0x7e233c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 68 | 0x7e233c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 69 | 0x7e233c | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x172, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x172, 4) | inferred |
| 70 | 0x7e233c | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x172, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x172, 4) | inferred |
| 71 | 0x7e233c | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x172, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x172, 4) | inferred |
| 72 | 0x7e233c | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x172, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x172, 4) | inferred |
| 73 | 0x7e2340 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100005cd, 8) | exact |
| 74 | 0x7e2340 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 75 | 0x7e2340 | (unique, 0x100006c1, 8) = ptradd((register, 0x40d0, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)) | (unique, 0x100006c1, 8) | (register, 0x40d0, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8) | inferred |
| 76 | 0x7e2340 | (unique, 0x1a2300, 8) = ptradd((register, 0x40d0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40d0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8) | inferred |
| 77 | 0x7e2340 | (unique, 0x10000442, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7e2340 | (unique, 0x10000525, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x10000525, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7e2340 | (unique, 0x100005cd, 8) = ptrsub((unique, 0x10000525, 8), (const, 0x0, 8)) | (unique, 0x100005cd, 8) | (unique, 0x10000525, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7e2340 | (unique, 0xef00, 8) = cast((unique, 0x100006c1, 8)) | (unique, 0xef00, 8) | (unique, 0x100006c1, 8) | inferred |
| 81 | 0x7e2344 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 82 | 0x7e2344 | (unique, 0xcb00, 8) = ptradd((register, 0x40d0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40d0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 83 | 0x7e2348 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x7e234c | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 85 | 0x7e2350 | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 86 | 0x7e2354 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x7e2358 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 88 | 0x7e2358 | (unique, 0xcb00, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 89 | 0x7e235c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 90 | 0x7e235c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 91 | 0x7e2360 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x7e2360 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x7e2364 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 94 | 0x7e2368 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 95 | 0x7e236c | if ((register, 0x100, 1)) goto (ram, 0x7e2510, 1) |  | (ram, 0x7e2510, 1), (register, 0x100, 1) | inferred |
| 96 | 0x7e2370 | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 97 | 0x7e2374 | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 98 | 0x7e2378 | if ((register, 0x100, 1)) goto (ram, 0x7e2398, 1) |  | (ram, 0x7e2398, 1), (register, 0x100, 1) | inferred |
| 99 | 0x7e2380 | (register, 0x4040, 4) = int_sext((ram, 0xcd7612, 2)) | (register, 0x4040, 4) | (ram, 0xcd7612, 2) | inferred |
| 100 | 0x7e2380 | (unique, 0x1000009e, 4) = int_mult((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x1000009e, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 101 | 0x7e2384 | (unique, 0x22f00, 4) = (unique, 0x1000009e, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x1000009e, 4), (const, 0x7, 4) | exact |
| 102 | 0x7e2388 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000009e, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x1000009e, 4) | inferred |
| 103 | 0x7e238c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 104 | 0x7e238c | (unique, 0x3b200, 4) = phi((unique, 0x1000068d, 4), (unique, 0x10000691, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000068d, 4), (unique, 0x10000691, 4) | inferred |
| 105 | 0x7e238c | (unique, 0x1000068d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000068d, 4) | (unique, 0x22f00, 4) | inferred |
| 106 | 0x7e238c | (unique, 0x10000691, 4) = copy((unique, 0x1000009e, 4)) | (unique, 0x10000691, 4) | (unique, 0x1000009e, 4) | inferred |
| 107 | 0x7e2390 | (unique, 0x26500, 4) = int_sright((unique, 0x3b200, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 108 | 0x7e2390 | (unique, 0x26500, 2) = subpiece((unique, 0x26500, 4), (const, 0x0, 4)) | (unique, 0x26500, 2) | (unique, 0x26500, 4), (const, 0x0, 4) | inferred |
| 109 | 0x7e2394 | branch((ram, 0x7e23c4, 1)) |  | (ram, 0x7e23c4, 1) | inferred |
| 110 | 0x7e239c | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (const, 0x40000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 111 | 0x7e239c | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 112 | 0x7e23a0 | (register, 0x5040, 4) = float_div((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 113 | 0x7e23a4 | (register, 0x4040, 4) = int_sext((ram, 0xcd7612, 2)) | (register, 0x4040, 4) | (ram, 0xcd7612, 2) | inferred |
| 114 | 0x7e23a4 | (unique, 0x100000a2, 4) = int_mult((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x100000a2, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 115 | 0x7e23a8 | (unique, 0x22f00, 4) = (unique, 0x100000a2, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x100000a2, 4), (const, 0x7, 4) | exact |
| 116 | 0x7e23ac | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100000a2, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100000a2, 4) | inferred |
| 117 | 0x7e23b0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 118 | 0x7e23b0 | (unique, 0x3b200, 4) = phi((unique, 0x10000685, 4), (unique, 0x10000689, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000685, 4), (unique, 0x10000689, 4) | inferred |
| 119 | 0x7e23b0 | (unique, 0x10000685, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000685, 4) | (unique, 0x22f00, 4) | inferred |
| 120 | 0x7e23b0 | (unique, 0x10000689, 4) = copy((unique, 0x100000a2, 4)) | (unique, 0x10000689, 4) | (unique, 0x100000a2, 4) | inferred |
| 121 | 0x7e23b4 | (unique, 0x26500, 4) = int_sright((unique, 0x3b200, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 122 | 0x7e23b8 | (register, 0x5080, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5080, 4) | (unique, 0x26500, 4) | inferred |
| 123 | 0x7e23bc | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 124 | 0x7e23bc | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 125 | 0x7e23c0 | (register, 0x40d8, 4) = trunc((register, 0x5040, 4)) | (register, 0x40d8, 4) | (register, 0x5040, 4) | inferred |
| 126 | 0x7e23c0 | (register, 0x40d8, 2) = subpiece((register, 0x40d8, 4), (const, 0x0, 4)) | (register, 0x40d8, 2) | (register, 0x40d8, 4), (const, 0x0, 4) | inferred |
| 127 | 0x7e23c4 | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 128 | 0x7e23c4 | (register, 0x40d8, 2) = phi((unique, 0x26500, 2), (register, 0x40d8, 2)) | (register, 0x40d8, 2) | (unique, 0x26500, 2), (register, 0x40d8, 2) | inferred |
| 129 | 0x7e23d0 | (register, 0x5180, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5180, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 130 | 0x7e23d4 | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 131 | 0x7e23d8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 132 | 0x7e23d8 | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x200, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x200, 4) | inferred |
| 133 | 0x7e23d8 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x200, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x200, 4) | inferred |
| 134 | 0x7e23d8 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x200, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x200, 4) | inferred |
| 135 | 0x7e23d8 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x200, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x200, 4) | inferred |
| 136 | 0x7e23dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x7e23dc | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7e23dc | (unique, 0x1000044a, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7e23dc | (unique, 0x1000052d, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x0, 8)) | (unique, 0x1000052d, 8) | (unique, 0x1000044a, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7e23dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000052d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000052d, 8), (const, 0x18, 8) | inferred |
| 141 | 0x7e23e0 | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7e23e0 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7e23e0 | (unique, 0x1000053d, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 8)) | (unique, 0x1000053d, 8) | (unique, 0x1000045a, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7e23e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000053d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000053d, 8), (const, 0x8, 8) | inferred |
| 145 | 0x7e23e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 146 | 0x7e23ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7e23f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 148 | 0x7e23f0 | (unique, 0x3b500, 8) = phi((unique, 0x10000695, 8), (unique, 0x1000069d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000695, 8), (unique, 0x1000069d, 8) | inferred |
| 149 | 0x7e23f0 | (unique, 0x10000695, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000695, 8) | (unique, 0x23700, 8) | inferred |
| 150 | 0x7e23f0 | (unique, 0x1000069d, 8) = copy((unique, 0x100006c9, 8)) | (unique, 0x1000069d, 8) | (unique, 0x100006c9, 8) | inferred |
| 151 | 0x7e23f0 | (unique, 0x100006c9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006c9, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x7e23f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000054d, 8) | exact |
| 153 | 0x7e23f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 154 | 0x7e23f4 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7e23f4 | (unique, 0x10000222, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7e23f4 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7e23f4 | (unique, 0x10000472, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7e23f4 | (unique, 0x1000054d, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x1000054d, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7e23f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000472, 8), (const, 0x4, 8) | inferred |
| 160 | 0x7e23f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x7e23f8 | (unique, 0x10000232, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7e23f8 | (unique, 0x10000482, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7e23f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000482, 8), (const, 0x8, 8) | inferred |
| 164 | 0x7e23fc | (unique, 0x190f00, 4) = float_mult((register, 0x5180, 4), (const, 0x3f99999a, 4)) | (unique, 0x190f00, 4) | (register, 0x5180, 4), (const, 0x3f99999a, 4) | inferred |
| 165 | 0x7e23fc | (register, 0x5180, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 166 | 0x7e2400 | (unique, 0x190f00, 4) = float_mult((register, 0x51a0, 4), (const, 0x3f99999a, 4)) | (unique, 0x190f00, 4) | (register, 0x51a0, 4), (const, 0x3f99999a, 4) | inferred |
| 167 | 0x7e2400 | (register, 0x51a0, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x51a0, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 168 | 0x7e2404 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100006d1, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100006d1, 8) | inferred |
| 169 | 0x7e2404 | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x234, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x234, 4) | inferred |
| 170 | 0x7e2404 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x234, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x234, 4) | inferred |
| 171 | 0x7e2404 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x234, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x234, 4) | inferred |
| 172 | 0x7e2404 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x234, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x234, 4) | inferred |
| 173 | 0x7e2404 | (unique, 0x100006d1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006d1, 8) | (register, 0x4000, 8) | inferred |
| 174 | 0x7e2408 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x7e2408 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7e2408 | (unique, 0x10000492, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7e2408 | (unique, 0x10000565, 8) = ptrsub((unique, 0x10000492, 8), (const, 0xc, 8)) | (unique, 0x10000565, 8) | (unique, 0x10000492, 8), (const, 0xc, 8) | inferred |
| 178 | 0x7e2408 | (unique, 0x100005e5, 8) = ptrsub((unique, 0x10000565, 8), (const, 0x0, 8)) | (unique, 0x100005e5, 8) | (unique, 0x10000565, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7e2408 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e5, 8), (const, 0x4, 8) | inferred |
| 180 | 0x7e2410 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100006d9, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100006d9, 8) | inferred |
| 181 | 0x7e2410 | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x23d, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x23d, 4) | inferred |
| 182 | 0x7e2410 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x23d, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x23d, 4) | inferred |
| 183 | 0x7e2410 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x23d, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x23d, 4) | inferred |
| 184 | 0x7e2410 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x23d, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x23d, 4) | inferred |
| 185 | 0x7e2410 | (unique, 0x100006d9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006d9, 8) | (register, 0x4000, 8) | inferred |
| 186 | 0x7e2414 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x7e2414 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7e2414 | (unique, 0x100004a2, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7e2414 | (unique, 0x10000575, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x0, 8)) | (unique, 0x10000575, 8) | (unique, 0x100004a2, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7e2414 | (unique, 0x100005f5, 8) = ptrsub((unique, 0x10000575, 8), (const, 0x0, 8)) | (unique, 0x100005f5, 8) | (unique, 0x10000575, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7e2414 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f5, 8), (const, 0x4, 8) | inferred |
| 192 | 0x7e241c | (register, 0x51c0, 4) = float_sub((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 193 | 0x7e2420 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100006e1, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100006e1, 8) | inferred |
| 194 | 0x7e2420 | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x24b, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x24b, 4) | inferred |
| 195 | 0x7e2420 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x24b, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x24b, 4) | inferred |
| 196 | 0x7e2420 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x24b, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x24b, 4) | inferred |
| 197 | 0x7e2420 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x24b, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x24b, 4) | inferred |
| 198 | 0x7e2420 | (unique, 0x100006e1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006e1, 8) | (register, 0x4000, 8) | inferred |
| 199 | 0x7e2424 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x100004b2, 8) | exact |
| 200 | 0x7e2424 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7e2424 | (unique, 0x10000272, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x7e2424 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7e2424 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7e2424 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ba, 8), (const, 0xc, 8) | inferred |
| 205 | 0x7e242c | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100006e9, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100006e9, 8) | inferred |
| 206 | 0x7e242c | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x254, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x254, 4) | inferred |
| 207 | 0x7e242c | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x254, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x254, 4) | inferred |
| 208 | 0x7e242c | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x254, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x254, 4) | inferred |
| 209 | 0x7e242c | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x254, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x254, 4) | inferred |
| 210 | 0x7e242c | (unique, 0x100006e9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006e9, 8) | (register, 0x4000, 8) | inferred |
| 211 | 0x7e2430 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000063d, 8) | exact |
| 212 | 0x7e2430 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7e2430 | (unique, 0x100004ca, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 214 | 0x7e2430 | (unique, 0x1000058d, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x0, 8)) | (unique, 0x1000058d, 8) | (unique, 0x100004ca, 8), (const, 0x0, 8) | inferred |
| 215 | 0x7e2430 | (unique, 0x10000605, 8) = ptrsub((unique, 0x1000058d, 8), (const, 0x0, 8)) | (unique, 0x10000605, 8) | (unique, 0x1000058d, 8), (const, 0x0, 8) | inferred |
| 216 | 0x7e2430 | (unique, 0x1000063d, 8) = ptrsub((unique, 0x10000605, 8), (const, 0x0, 8)) | (unique, 0x1000063d, 8) | (unique, 0x10000605, 8), (const, 0x0, 8) | inferred |
| 217 | 0x7e2438 | (register, 0x51c0, 4) = float_mult((register, 0x51c0, 4), (const, 0x3f000000, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (const, 0x3f000000, 4) | inferred |
| 218 | 0x7e243c | (register, 0x51e0, 4) = float_sub((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 219 | 0x7e2440 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100006f1, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100006f1, 8) | inferred |
| 220 | 0x7e2440 | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x267, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x267, 4) | inferred |
| 221 | 0x7e2440 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x267, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x267, 4) | inferred |
| 222 | 0x7e2440 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x267, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x267, 4) | inferred |
| 223 | 0x7e2440 | (ram, 0xdeb220, 2) = indirect((ram, 0xdeb220, 2), (const, 0x267, 4)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (const, 0x267, 4) | inferred |
| 224 | 0x7e2440 | (unique, 0x1000067d, 8) = copy((ram, 0xdeb1c0, 8)) | (unique, 0x1000067d, 8) | (ram, 0xdeb1c0, 8) | inferred |
| 225 | 0x7e2440 | (unique, 0x100006f1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006f1, 8) | (register, 0x4000, 8) | inferred |
| 226 | 0x7e2444 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x7e2444 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7e2444 | (unique, 0x100004d2, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 229 | 0x7e2444 | (unique, 0x10000595, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x0, 8)) | (unique, 0x10000595, 8) | (unique, 0x100004d2, 8), (const, 0x0, 8) | inferred |
| 230 | 0x7e2444 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000595, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000595, 8), (const, 0x18, 8) | inferred |
| 231 | 0x7e2448 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 232 | 0x7e2448 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x7e2448 | (unique, 0x100004e2, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7e2448 | (unique, 0x100005a5, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0xc, 8)) | (unique, 0x100005a5, 8) | (unique, 0x100004e2, 8), (const, 0xc, 8) | inferred |
| 235 | 0x7e2448 | (unique, 0x10000615, 8) = ptrsub((unique, 0x100005a5, 8), (const, 0x0, 8)) | (unique, 0x10000615, 8) | (unique, 0x100005a5, 8), (const, 0x0, 8) | inferred |
| 236 | 0x7e2448 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000615, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000615, 8), (const, 0x4, 8) | inferred |
| 237 | 0x7e2450 | (register, 0x4048, 8) = int_zext((ram, 0xdeb220, 2)) | (register, 0x4048, 8) | (ram, 0xdeb220, 2) | inferred |
| 238 | 0x7e2454 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 239 | 0x7e2454 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 240 | 0x7e2454 | (unique, 0xef00, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 241 | 0x7e2454 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 242 | 0x7e2458 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 243 | 0x7e2458 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 244 | 0x7e245c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100002ba, 8) | exact |
| 245 | 0x7e245c | (unique, 0x100002ba, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 246 | 0x7e2460 | (register, 0x5000, 4) = float_sub((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 247 | 0x7e2464 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 248 | 0x7e2464 | (register, 0x5080, 4) = float_sub((register, 0x5180, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (register, 0x5180, 4), (unique, 0x190f00, 4) | inferred |
| 249 | 0x7e2468 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 250 | 0x7e2468 | (register, 0x5060, 4) = float_sub((register, 0x51a0, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x51a0, 4), (unique, 0x190f00, 4) | inferred |
| 251 | 0x7e246c | (register, 0x5040, 4) = float_mult((register, 0x51c0, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4), (register, 0x5020, 4) | inferred |
| 252 | 0x7e2470 | (register, 0x5020, 4) = float_mult((register, 0x51c0, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (register, 0x50c0, 4) | inferred |
| 253 | 0x7e2478 | (register, 0x5000, 4) = float_mult((register, 0x51e0, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (const, 0x3f000000, 4) | inferred |
| 254 | 0x7e247c | (unique, 0x2b00, 1) = float_lessequal((register, 0x50e0, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x50e0, 4), (const, 0x0, 4) | inferred |
| 255 | 0x7e247c | if ((unique, 0x2b00, 1)) goto (ram, 0x7e24a4, 1) |  | (ram, 0x7e24a4, 1), (unique, 0x2b00, 1) | inferred |
| 256 | 0x7e2484 | (unique, 0x1d00, 1) = int_less((ram, 0xdeb220, 2), (const, 0x30, 2)) | (unique, 0x1d00, 1) | (ram, 0xdeb220, 2), (const, 0x30, 2) | inferred |
| 257 | 0x7e2484 | if ((unique, 0x1d00, 1)) goto (ram, 0x7e2510, 1) |  | (ram, 0x7e2510, 1), (unique, 0x1d00, 1) | inferred |
| 258 | 0x7e2488 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 259 | 0x7e2488 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 260 | 0x7e2498 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 261 | 0x7e249c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 262 | 0x7e24a0 | branch((ram, 0x7e24c4, 1)) |  | (ram, 0x7e24c4, 1) | inferred |
| 263 | 0x7e24a8 | (unique, 0x1d00, 1) = int_less((ram, 0xdeb220, 2), (const, 0x30, 2)) | (unique, 0x1d00, 1) | (ram, 0xdeb220, 2), (const, 0x30, 2) | inferred |
| 264 | 0x7e24a8 | if ((unique, 0x1d00, 1)) goto (ram, 0x7e2510, 1) |  | (ram, 0x7e2510, 1), (unique, 0x1d00, 1) | inferred |
| 265 | 0x7e24ac | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 266 | 0x7e24ac | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 267 | 0x7e24bc | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 268 | 0x7e24bc | (register, 0x50a0, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x50a0, 4) | (unique, 0x19a400, 4) | inferred |
| 269 | 0x7e24c0 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 270 | 0x7e24c0 | (register, 0x5000, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5000, 4) | (unique, 0x19a400, 4) | inferred |
| 271 | 0x7e24c4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 272 | 0x7e24c4 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 273 | 0x7e24c4 | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 274 | 0x7e24c4 | (unique, 0x24100, 8) = ptradd((unique, 0x100000ca, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ca, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 275 | 0x7e24c8 | *((unique, 0x1000064d, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000064d, 8), (const, 0x1, 1) | exact |
| 276 | 0x7e24c8 | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x2e1, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x2e1, 4) | inferred |
| 277 | 0x7e24c8 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x2e1, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x2e1, 4) | inferred |
| 278 | 0x7e24c8 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x2e1, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x2e1, 4) | inferred |
| 279 | 0x7e24c8 | (unique, 0x10000172, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 280 | 0x7e24c8 | (unique, 0x10000352, 8) = ptradd((unique, 0x10000172, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000352, 8) | (unique, 0x10000172, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 281 | 0x7e24c8 | (unique, 0x1000064d, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x3a, 8)) | (unique, 0x1000064d, 8) | (unique, 0x10000352, 8), (const, 0x3a, 8) | inferred |
| 282 | 0x7e24c8 | (unique, 0x10000655, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x3b, 8)) | (unique, 0x10000655, 8) | (unique, 0x10000352, 8), (const, 0x3b, 8) | inferred |
| 283 | 0x7e24c8 | (unique, 0x1000065d, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x3c, 8)) | (unique, 0x1000065d, 8) | (unique, 0x10000352, 8), (const, 0x3c, 8) | inferred |
| 284 | 0x7e24c8 | (unique, 0x10000665, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x3d, 8)) | (unique, 0x10000665, 8) | (unique, 0x10000352, 8), (const, 0x3d, 8) | inferred |
| 285 | 0x7e24c8 | *((unique, 0x10000655, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000655, 8), (const, 0x0, 1) | exact |
| 286 | 0x7e24c8 | *((unique, 0x1000065d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000065d, 8), (const, 0x0, 1) | exact |
| 287 | 0x7e24c8 | *((unique, 0x10000665, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000665, 8), (const, 0x0, 1) | exact |
| 288 | 0x7e24d4 | *((unique, 0x1000066d, 8)) = (const, 0x40900000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000066d, 8), (const, 0x40900000, 4) | exact |
| 289 | 0x7e24d4 | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x2e8, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x2e8, 4) | inferred |
| 290 | 0x7e24d4 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x2e8, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x2e8, 4) | inferred |
| 291 | 0x7e24d4 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x2e8, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x2e8, 4) | inferred |
| 292 | 0x7e24d4 | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 293 | 0x7e24d4 | (unique, 0x10000362, 8) = ptradd((unique, 0x10000132, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000362, 8) | (unique, 0x10000132, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 294 | 0x7e24d4 | (unique, 0x1000066d, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x1c, 8)) | (unique, 0x1000066d, 8) | (unique, 0x10000362, 8), (const, 0x1c, 8) | inferred |
| 295 | 0x7e24d4 | (unique, 0x10000675, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x20, 8)) | (unique, 0x10000675, 8) | (unique, 0x10000362, 8), (const, 0x20, 8) | inferred |
| 296 | 0x7e24d4 | *((unique, 0x10000675, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000675, 8), (const, 0x3f800000, 4) | exact |
| 297 | 0x7e24d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 298 | 0x7e24d8 | (unique, 0x10000182, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000182, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 299 | 0x7e24d8 | (unique, 0x10000372, 8) = ptradd((unique, 0x10000182, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000372, 8) | (unique, 0x10000182, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 300 | 0x7e24d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000372, 8), (const, 0x3e, 8) | inferred |
| 301 | 0x7e24dc | (unique, 0x74a00, 2) = (ram, 0xdeb220, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xdeb220, 2), (const, 0x1, 2) | exact |
| 302 | 0x7e24e0 | *((unique, 0x10000625, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000625, 8), (register, 0x5080, 4) | exact |
| 303 | 0x7e24e0 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 304 | 0x7e24e0 | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x2f4, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x2f4, 4) | inferred |
| 305 | 0x7e24e0 | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x2f6, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x2f6, 4) | inferred |
| 306 | 0x7e24e0 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x2f4, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x2f4, 4) | inferred |
| 307 | 0x7e24e0 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x2f6, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x2f6, 4) | inferred |
| 308 | 0x7e24e0 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x2f4, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x2f4, 4) | inferred |
| 309 | 0x7e24e0 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x2f6, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x2f6, 4) | inferred |
| 310 | 0x7e24e0 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 311 | 0x7e24e0 | (unique, 0x10000382, 8) = ptradd((unique, 0x100000d2, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000382, 8) | (unique, 0x100000d2, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 312 | 0x7e24e0 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000382, 8), (const, 0x0, 8) | inferred |
| 313 | 0x7e24e0 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 314 | 0x7e24e0 | (unique, 0x100004fa, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (unique, 0x1000038a, 8), (const, 0x0, 8) | inferred |
| 315 | 0x7e24e0 | (unique, 0x100005b5, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x0, 8)) | (unique, 0x100005b5, 8) | (unique, 0x100004f2, 8), (const, 0x0, 8) | inferred |
| 316 | 0x7e24e0 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004fa, 8), (const, 0x4, 8) | inferred |
| 317 | 0x7e24e0 | (unique, 0x10000625, 8) = ptrsub((unique, 0x100005b5, 8), (const, 0x0, 8)) | (unique, 0x10000625, 8) | (unique, 0x100005b5, 8), (const, 0x0, 8) | inferred |
| 318 | 0x7e24e4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 319 | 0x7e24e4 | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x2f8, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x2f8, 4) | inferred |
| 320 | 0x7e24e4 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x2f8, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x2f8, 4) | inferred |
| 321 | 0x7e24e4 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x2f8, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x2f8, 4) | inferred |
| 322 | 0x7e24e4 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 323 | 0x7e24e4 | (unique, 0x1000039a, 8) = ptradd((unique, 0x100000e2, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x1000039a, 8) | (unique, 0x100000e2, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 324 | 0x7e24e4 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 325 | 0x7e24e4 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x100003a2, 8), (const, 0x0, 8) | inferred |
| 326 | 0x7e24e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050a, 8), (const, 0x8, 8) | inferred |
| 327 | 0x7e24e8 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 328 | 0x7e24e8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 329 | 0x7e24e8 | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x2fa, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x2fa, 4) | inferred |
| 330 | 0x7e24e8 | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x2fc, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x2fc, 4) | inferred |
| 331 | 0x7e24e8 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x2fa, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x2fa, 4) | inferred |
| 332 | 0x7e24e8 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x2fc, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x2fc, 4) | inferred |
| 333 | 0x7e24e8 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x2fa, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x2fa, 4) | inferred |
| 334 | 0x7e24e8 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x2fc, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x2fc, 4) | inferred |
| 335 | 0x7e24e8 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 336 | 0x7e24e8 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 337 | 0x7e24e8 | (unique, 0x100003b2, 8) = ptradd((unique, 0x100000f2, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100003b2, 8) | (unique, 0x100000f2, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 338 | 0x7e24e8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x100003b2, 8), (const, 0xc, 8) | inferred |
| 339 | 0x7e24e8 | (unique, 0x100003c2, 8) = ptradd((unique, 0x10000102, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100003c2, 8) | (unique, 0x10000102, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 340 | 0x7e24e8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x10, 8)) | (unique, 0x282500, 8) | (unique, 0x100003c2, 8), (const, 0x10, 8) | inferred |
| 341 | 0x7e24ec | *((unique, 0xbe00, 8)) = (register, 0x40d8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40d8, 2) | exact |
| 342 | 0x7e24ec | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x2ff, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x2ff, 4) | inferred |
| 343 | 0x7e24ec | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x2ff, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x2ff, 4) | inferred |
| 344 | 0x7e24ec | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x2ff, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x2ff, 4) | inferred |
| 345 | 0x7e24ec | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 346 | 0x7e24ec | (unique, 0x100003d2, 8) = ptradd((unique, 0x10000162, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100003d2, 8) | (unique, 0x10000162, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 347 | 0x7e24ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x38, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003d2, 8), (const, 0x38, 8) | inferred |
| 348 | 0x7e24f0 | *((unique, 0xef00, 8)) = (unique, 0x1000067d, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000067d, 8) | exact |
| 349 | 0x7e24f0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 350 | 0x7e24f0 | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x304, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x304, 4) | inferred |
| 351 | 0x7e24f0 | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x306, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x306, 4) | inferred |
| 352 | 0x7e24f0 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x304, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x304, 4) | inferred |
| 353 | 0x7e24f0 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x306, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x306, 4) | inferred |
| 354 | 0x7e24f0 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x304, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x304, 4) | inferred |
| 355 | 0x7e24f0 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x306, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x306, 4) | inferred |
| 356 | 0x7e24f0 | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 357 | 0x7e24f0 | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 358 | 0x7e24f0 | (unique, 0x100003e2, 8) = ptradd((unique, 0x10000142, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100003e2, 8) | (unique, 0x10000142, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 359 | 0x7e24f0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x100003e2, 8), (const, 0x28, 8) | inferred |
| 360 | 0x7e24f0 | (unique, 0x100003f2, 8) = ptradd((unique, 0x10000152, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100003f2, 8) | (unique, 0x10000152, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 361 | 0x7e24f0 | (unique, 0x74100, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x30, 8)) | (unique, 0x74100, 8) | (unique, 0x100003f2, 8), (const, 0x30, 8) | inferred |
| 362 | 0x7e24f4 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfa, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfa, 1) | inferred |
| 363 | 0x7e24f8 | *((unique, 0xef00, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | exact |
| 364 | 0x7e24f8 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 365 | 0x7e24f8 | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x30a, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x30a, 4) | inferred |
| 366 | 0x7e24f8 | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x30c, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x30c, 4) | inferred |
| 367 | 0x7e24f8 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x30a, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x30a, 4) | inferred |
| 368 | 0x7e24f8 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x30c, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x30c, 4) | inferred |
| 369 | 0x7e24f8 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x30a, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x30a, 4) | inferred |
| 370 | 0x7e24f8 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x30c, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x30c, 4) | inferred |
| 371 | 0x7e24f8 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 372 | 0x7e24f8 | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 373 | 0x7e24f8 | (unique, 0x10000402, 8) = ptradd((unique, 0x10000112, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000402, 8) | (unique, 0x10000112, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 374 | 0x7e24f8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x10000402, 8), (const, 0x14, 8) | inferred |
| 375 | 0x7e24f8 | (unique, 0x10000412, 8) = ptradd((unique, 0x10000122, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000412, 8) | (unique, 0x10000122, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 376 | 0x7e24f8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (unique, 0x10000412, 8), (const, 0x18, 8) | inferred |
| 377 | 0x7e24fc | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 378 | 0x7e24fc | (ram, 0xcd7612, 2) = indirect((ram, 0xcd7612, 2), (const, 0x30f, 4)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (const, 0x30f, 4) | inferred |
| 379 | 0x7e24fc | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x30f, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x30f, 4) | inferred |
| 380 | 0x7e24fc | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x30f, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x30f, 4) | inferred |
| 381 | 0x7e24fc | (unique, 0x10000192, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb228, 8)) | (unique, 0x10000192, 8) | (const, 0x0, 8), (const, 0xdeb228, 8) | inferred |
| 382 | 0x7e24fc | (unique, 0x10000422, 8) = ptradd((unique, 0x10000192, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000422, 8) | (unique, 0x10000192, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 383 | 0x7e24fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000422, 8), (const, 0x3e, 8) | inferred |
| 384 | 0x7e2504 | branch((ram, 0x7e2510, 1)) |  | (ram, 0x7e2510, 1) | inferred |
| 385 | 0x7e2508 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100006a9, 8) | exact |
| 386 | 0x7e2508 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 387 | 0x7e2508 | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 388 | 0x7e2508 | (ram, 0xcd7612, 2) = phi((ram, 0xcd7612, 2), (ram, 0xcd7612, 2)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (ram, 0xcd7612, 2) | inferred |
| 389 | 0x7e2508 | (ram, 0xde9c18, 4) = phi((ram, 0xde9c18, 4), (ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (ram, 0xde9c18, 4) | inferred |
| 390 | 0x7e2508 | (ram, 0xdeb1c0, 8) = phi((ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8) | inferred |
| 391 | 0x7e2508 | (ram, 0xdeb220, 2) = phi((ram, 0xdeb220, 2), (ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (ram, 0xdeb220, 2) | inferred |
| 392 | 0x7e2508 | (unique, 0xbc00, 8) = ptradd((register, 0x40d0, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x40d0, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 393 | 0x7e2508 | (unique, 0x100006a9, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100006a9, 8) | (unique, 0xbc00, 8) | inferred |
| 394 | 0x7e250c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 395 | 0x7e250c | if ((unique, 0x31500, 1)) goto (ram, 0x7e230c, 1) |  | (ram, 0x7e230c, 1), (unique, 0x31500, 1) | inferred |
| 396 | 0x7e2510 | (register, 0x4040, 8) = int_sext((ram, 0xde9c18, 4)) | (register, 0x4040, 8) | (ram, 0xde9c18, 4) | inferred |
| 397 | 0x7e2510 | (ram, 0xcd7612, 2) = phi((ram, 0xcd7612, 2), (ram, 0xcd7612, 2), (ram, 0xcd7612, 2), (ram, 0xcd7612, 2), (ram, 0xcd7612, 2), (ram, 0xcd7612, 2), (ram, 0xcd7612, 2)) | (ram, 0xcd7612, 2) | (ram, 0xcd7612, 2), (ram, 0xcd7612, 2), (ram, 0xcd7612, 2), (ram, 0... | inferred |
| 398 | 0x7e2510 | (ram, 0xde9c18, 4) = phi((ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0... | inferred |
| 399 | 0x7e2510 | (ram, 0xdeb1c0, 8) = phi((ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0xdeb1c0, 8), (ram, 0... | inferred |
| 400 | 0x7e2510 | (ram, 0xdeb220, 2) = phi((ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (unique, 0x74a00, 2), (ram, 0xdeb220, 2)) | (ram, 0xdeb220, 2) | (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0xdeb220, 2), (ram, 0... | inferred |
| 401 | 0x7e2514 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 402 | 0x7e2518 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 403 | 0x7e2520 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 404 | 0x7e2520 | if ((unique, 0x2400, 1)) goto (ram, 0x7e2508, 1) |  | (ram, 0x7e2508, 1), (unique, 0x2400, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2204\n0x7e223c"]
    BB1["Block 1\n0x7e2240\n0x7e2250"]
    BB2["Block 2\n0x7e2254\n0x7e225c"]
    BB3["Block 3\n0x7e2260\n0x7e226c"]
    BB4["Block 4\n0x7e2270\n0x7e2278"]
    BB5["Block 5\n0x7e227c\n0x7e228c"]
    BB6["Block 6\n0x7e22bc\n0x7e22cc"]
    BB7["Block 7\n0x7e22d0\n0x7e2308"]
    BB8["Block 8\n0x7e2508\n0x7e250c"]
    BB9["Block 9\n0x7e230c\n0x7e2310"]
    BB10["Block 10\n0x7e2314\n0x7e231c"]
    BB11["Block 11\n0x7e2320\n0x7e2328"]
    BB12["Block 12\n0x7e232c\n0x7e2334"]
    BB13["Block 13\n0x7e2338\n0x7e236c"]
    BB14["Block 14\n0x7e2370\n0x7e2378"]
    BB15["Block 15\n0x7e2398\n0x7e23b0"]
    BB16["Block 16\n0x7e23b0\n0x7e23b0"]
    BB17["Block 17\n0x7e23b0\n0x7e23c0"]
    BB18["Block 18\n0x7e237c\n0x7e238c"]
    BB19["Block 19\n0x7e238c\n0x7e238c"]
    BB20["Block 20\n0x7e238c\n0x7e2394"]
    BB21["Block 21\n0x7e23c4\n0x7e23f0"]
    BB22["Block 22\n0x7e23f0\n0x7e23f0"]
    BB23["Block 23\n0x7e23f0\n0x7e247c"]
    BB24["Block 24\n0x7e24a4\n0x7e24a8"]
    BB25["Block 25\n0x7e24ac\n0x7e24c0"]
    BB26["Block 26\n0x7e2480\n0x7e2484"]
    BB27["Block 27\n0x7e2488\n0x7e24a0"]
    BB28["Block 28\n0x7e24c4\n0x7e2504"]
    BB29["Block 29\n0x7e2510\n0x7e2520"]
    BB30["Block 30\n0x7e2290\n0x7e22b8"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB30
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB30
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB30
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB30
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB30
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB29
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB29
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB29
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e2204 | 0x7e223c | 0 | 2 |
| 1 | 0x7e2240 | 0x7e2250 | 1 | 2 |
| 2 | 0x7e2254 | 0x7e225c | 1 | 2 |
| 3 | 0x7e2260 | 0x7e226c | 1 | 2 |
| 4 | 0x7e2270 | 0x7e2278 | 1 | 2 |
| 5 | 0x7e227c | 0x7e228c | 1 | 2 |
| 6 | 0x7e22bc | 0x7e22cc | 2 | 2 |
| 7 | 0x7e22d0 | 0x7e2308 | 1 | 1 |
| 8 | 0x7e2508 | 0x7e250c | 2 | 2 |
| 9 | 0x7e230c | 0x7e2310 | 1 | 2 |
| 10 | 0x7e2314 | 0x7e231c | 1 | 2 |
| 11 | 0x7e2320 | 0x7e2328 | 1 | 2 |
| 12 | 0x7e232c | 0x7e2334 | 1 | 2 |
| 13 | 0x7e2338 | 0x7e236c | 3 | 2 |
| 14 | 0x7e2370 | 0x7e2378 | 1 | 2 |
| 15 | 0x7e2398 | 0x7e23b0 | 1 | 2 |
| 16 | 0x7e23b0 | 0x7e23b0 | 1 | 1 |
| 17 | 0x7e23b0 | 0x7e23c0 | 2 | 1 |
| 18 | 0x7e237c | 0x7e238c | 1 | 2 |
| 19 | 0x7e238c | 0x7e238c | 1 | 1 |
| 20 | 0x7e238c | 0x7e2394 | 2 | 1 |
| 21 | 0x7e23c4 | 0x7e23f0 | 2 | 2 |
| 22 | 0x7e23f0 | 0x7e23f0 | 1 | 1 |
| 23 | 0x7e23f0 | 0x7e247c | 2 | 2 |
| 24 | 0x7e24a4 | 0x7e24a8 | 1 | 2 |
| 25 | 0x7e24ac | 0x7e24c0 | 1 | 1 |
| 26 | 0x7e2480 | 0x7e2484 | 1 | 2 |
| 27 | 0x7e2488 | 0x7e24a0 | 1 | 1 |
| 28 | 0x7e24c4 | 0x7e2504 | 2 | 1 |
| 29 | 0x7e2510 | 0x7e2520 | 7 | 2 |
| 30 | 0x7e2290 | 0x7e22b8 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2204\n0x7e223f"]
    BB1["Block 1\n0x7e2240\n0x7e2253"]
    BB2["Block 2\n0x7e2254\n0x7e225f"]
    BB3["Block 3\n0x7e2260\n0x7e226f"]
    BB4["Block 4\n0x7e2270\n0x7e227b"]
    BB5["Block 5\n0x7e227c\n0x7e228f"]
    BB6["Block 6\n0x7e2290\n0x7e22bb"]
    BB7["Block 7\n0x7e22bc\n0x7e22cf"]
    BB8["Block 8\n0x7e22d0\n0x7e230b"]
    BB9["Block 9\n0x7e230c\n0x7e2313"]
    BB10["Block 10\n0x7e2314\n0x7e231f"]
    BB11["Block 11\n0x7e2320\n0x7e232b"]
    BB12["Block 12\n0x7e232c\n0x7e2337"]
    BB13["Block 13\n0x7e2338\n0x7e236f"]
    BB14["Block 14\n0x7e2370\n0x7e237b"]
    BB15["Block 15\n0x7e237c\n0x7e2397"]
    BB16["Block 16\n0x7e2398\n0x7e23c3"]
    BB17["Block 17\n0x7e23c4\n0x7e247f"]
    BB18["Block 18\n0x7e2480\n0x7e2487"]
    BB19["Block 19\n0x7e2488\n0x7e24a3"]
    BB20["Block 20\n0x7e24a4\n0x7e24ab"]
    BB21["Block 21\n0x7e24ac\n0x7e24c3"]
    BB22["Block 22\n0x7e24c4\n0x7e2507"]
    BB23["Block 23\n0x7e2508\n0x7e250f"]
    BB24["Block 24\n0x7e2510\n0x7e2523"]
    BB25["Block 25\n0x7e2524\n0x7e2527"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB23
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"CONDITIONAL JUMP"| BB9
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB23
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e2204 | 0x7e223f | 15 |
| 1 | 0x7e2240 | 0x7e2253 | 5 |
| 2 | 0x7e2254 | 0x7e225f | 3 |
| 3 | 0x7e2260 | 0x7e226f | 4 |
| 4 | 0x7e2270 | 0x7e227b | 3 |
| 5 | 0x7e227c | 0x7e228f | 5 |
| 6 | 0x7e2290 | 0x7e22bb | 11 |
| 7 | 0x7e22bc | 0x7e22cf | 5 |
| 8 | 0x7e22d0 | 0x7e230b | 15 |
| 9 | 0x7e230c | 0x7e2313 | 2 |
| 10 | 0x7e2314 | 0x7e231f | 3 |
| 11 | 0x7e2320 | 0x7e232b | 3 |
| 12 | 0x7e232c | 0x7e2337 | 3 |
| 13 | 0x7e2338 | 0x7e236f | 14 |
| 14 | 0x7e2370 | 0x7e237b | 3 |
| 15 | 0x7e237c | 0x7e2397 | 7 |
| 16 | 0x7e2398 | 0x7e23c3 | 11 |
| 17 | 0x7e23c4 | 0x7e247f | 47 |
| 18 | 0x7e2480 | 0x7e2487 | 2 |
| 19 | 0x7e2488 | 0x7e24a3 | 7 |
| 20 | 0x7e24a4 | 0x7e24ab | 2 |
| 21 | 0x7e24ac | 0x7e24c3 | 6 |
| 22 | 0x7e24c4 | 0x7e2507 | 17 |
| 23 | 0x7e2508 | 0x7e250f | 2 |
| 24 | 0x7e2510 | 0x7e2523 | 5 |
| 25 | 0x7e2524 | 0x7e2527 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 18 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 26 | 27 |
| 23 | 28 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x324530, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0x1000064d, 8) |
| global_write | addr: (unique, 0x10000655, 8) |
| global_write | addr: (unique, 0x1000065d, 8) |
| global_write | addr: (unique, 0x10000665, 8) |
| global_write | addr: (unique, 0x1000066d, 8) |
| global_write | addr: (unique, 0x10000675, 8) |
| global_write | addr: (unique, 0x10000625, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderExtraPlayerShadows["RenderExtraPlayerShadows"]
    RenderExtraPlayerShadows_caller["RenderExtraPlayerShadows"]
    RenderExtraPlayerShadows_caller --> RenderExtraPlayerShadows
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    RenderExtraPlayerShadows -->|"call"| FindPlayerVehicle_callee
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    RenderExtraPlayerShadows -->|"call"| GetVehicleAppearance_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    RenderExtraPlayerShadows -->|"call"| FindPlayerCoors_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    RenderExtraPlayerShadows -->|"call"| FindPlayerVehicle_callee
    GetColModel_callee["GetColModel"]
    RenderExtraPlayerShadows -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    RenderExtraPlayerShadows -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    RenderExtraPlayerShadows -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    RenderExtraPlayerShadows -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    RenderExtraPlayerShadows -->|"call"| GetColModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderExtraPlayerShadows` | `CShadows` | `0x3233d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7e2248` | No | Yes | FindPlayerVehicle |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x7e2264` | No | Yes | GetVehicleAppearance |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7e233c` | No | Yes | FindPlayerCoors |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7e23d8` | No | Yes | FindPlayerVehicle |
| `GetColModel` | `CEntity` | `0x324040` | `0x7e2404` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x7e2410` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x7e2420` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x7e242c` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x7e2440` | No | Yes | GetColModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942a98` | — | — | DATA | No | Yes |
| `0x3233dc` | CShadows::RenderExtraPlayerShadows | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x886ac0` | — | — | INDIRECTION | No | Yes |
| `0x90be20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CShadows::RenderExtraPlayerShadows | CShadows | WRITE | Yes | Yes |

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

