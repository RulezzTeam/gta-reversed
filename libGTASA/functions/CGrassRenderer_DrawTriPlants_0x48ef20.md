# Function: `DrawTriPlants`

> **Qualified Name:** `CGrassRenderer::DrawTriPlants`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ef20` |
| **Signature** | `RwBool DrawTriPlants(PPTriPlant * triPlants, RwInt32 numTriPlants, RpAtomic * * plantModelsTab, RwMatrix * pLTM)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CGrassRenderer` |
| **Class** | `CGrassRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 250 |
| **Body Range** | `0x48ef20` .. `0x48f307` |

## Function Metadata

**Comment:**

PC_GrassRenderer.cpp:233
DWARF DIE: 4635d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ef20
 * Qualified namespace: CGrassRenderer
 * Class / struct (namespace): CGrassRenderer
 * Signature: RwBool DrawTriPlants(PPTriPlant * triPlants, RwInt32 numTriPlants, RpAtomic * * plantModelsTab, RwMatrix * pLTM)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFxQuality @ 0x31c770 | Fx_c
 * CALLEE: srand @ 0x31cb20 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RwFrameTranslate @ 0x322850 | (global)
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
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
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: PPTriPlant * | PPTriPlant
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpAtomic * * | RpAtomic
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: RwFrame * | RwFrame
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 * TYPE: FxQuality_e | FxQuality_e
 */

/* PC_GrassRenderer.cpp:233
   DWARF DIE: 4635d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool CGrassRenderer::DrawTriPlants
                 (PPTriPlant *triPlants,RwInt32 numTriPlants,RpAtomic **plantModelsTab,
                 RwMatrix *pLTM)

{
  byte bVar1;
  FxQuality_e FVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  RpAtomic *pRVar6;
  RwFrame *frame;
  PPTriPlant *pPVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  RwV3d local_b0;
  
                    /* Unresolved local var: int32 TriIdx@[???] */
  if (0 < numTriPlants) {
    uVar4 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: float dist@[???]
                       Unresolved local var: float farDist@[???]
                       Unresolved local var: float farFadeLimit@[???]
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: int32 count@[???]
                       Unresolved local var: RwMatrix * pRwMatrix@[???]
                       Unresolved local var: PPTriPlant * pCurrTriPlant@[???]
                       Unresolved local var: CVector * v1@[???]
                       Unresolved local var: CVector * v2@[???]
                       Unresolved local var: CVector * v3@[???]
                       Unresolved local var: CVector diff@[???]
                       Unresolved local var: RwRGBA PCcolour@[???]
                       Unresolved local var: uint8 srcAlpha@[???]
                       Unresolved local var: int16 intensityVar@[???]
                       Unresolved local var: uint16 intensity@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar13 = triPlants[uVar4].center.super_RwV3d.y;
      uVar15 = triPlants[uVar4].center.super_RwV3d.z;
      fVar8 = triPlants[uVar4].center.super_RwV3d.x - m_vecCameraPos.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar20 = SQRT(((float)uVar13 - m_vecCameraPos.super_RwV3d.y) *
                    ((float)uVar13 - m_vecCameraPos.super_RwV3d.y) + fVar8 * fVar8 +
                    ((float)uVar15 - m_vecCameraPos.super_RwV3d.z) *
                    ((float)uVar15 - m_vecCameraPos.super_RwV3d.z));
      FVar2 = Fx_c::GetFxQuality(&g_fx);
      fVar8 = m_farDist;
      if ((int)FVar2 < 2) {
        fVar8 = m_farDist * 0.5;
      }
      if (fVar20 <= fVar8 + 20.0) {
        pRVar6 = plantModelsTab[triPlants[uVar4].model_id];
        frame = (pRVar6->object).object.parent;
        srand((int)triPlants[uVar4].seed);
        bVar1 = triPlants[uVar4].color.super_RwRGBA_Base.field_0.field_0.alpha;
        uVar3 = (uint)bVar1;
        if (fVar8 <= fVar20) {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: int32 alpha@[???] */
          fVar8 = (float)NEON_fminnm((float)(int)((((fVar8 + 20.0) - fVar20) / 20.0) * (float)bVar1)
                                     ,0x437f0000);
          fVar8 = (float)(int)fVar8;
          if (fVar8 <= 0.0) {
            fVar8 = 0.0;
          }
          uVar3 = (uint)fVar8;
        }
        uVar9 = NEON_ucvtf((uint)triPlants[uVar4].intensity);
        fVar8 = (float)NEON_fminnm(uVar9,0x437f0000);
        iVar5 = (int)fVar8;
        _pPlantTexture = triPlants[uVar4].texture_ptr;
        local_b0.x = (RwReal)(uVar3 << 0x18 |
                              iVar5 * (uint)triPlants[uVar4].color.super_RwRGBA_Base.field_0.field_0
                                            .green & 0xff00 |
                              ((uint)triPlants[uVar4].color.super_RwRGBA_Base.field_0.field_0.blue *
                               iVar5 >> 8 & 0xff) << 0x10 |
                             iVar5 * (uint)triPlants[uVar4].color.super_RwRGBA_Base.field_0.field_0.
                                           red >> 8 & 0xff);
                    /* Begin: inline void SetMaterialColourAndTexture(RpAtomic * pAtomic, RwRGBA
                       color, RwTexture * pTexture)
                       Unresolved local var: RpGeometry * pGeom@[???] */
        RpGeometryForAllMaterials(pRVar6->geometry,setMatColourAndTextureCB,&local_b0);
        uVar3 = (uint)triPlants[uVar4].num_plants;
                    /* Begin: lexical_block_0_6 - Disjoint
                       Unresolved local var: int32 i@[???] */
        if (triPlants[uVar4].num_plants != 0) {
          pPVar7 = triPlants + uVar4;
          do {
            while( true ) {
                    /* Begin: lexical_block_0_6_0 - Disjoint
                       Unresolved local var: float s@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: float nearFadeLimit@[???]
                       Unresolved local var: float variationXY@[???]
                       Unresolved local var: float scaleXY@[???]
                       Unresolved local var: float variationZ@[???]
                       Unresolved local var: float scaleZ@[???]
                       Unresolved local var: float variationBend@[???]
                       Unresolved local var: float bending@[???]
                       Unresolved local var: CVector posPlant@[???]
                       Unresolved local var: CVector diff@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max) */
              iVar5 = rand();
              fVar19 = (float)iVar5 * 4.656613e-10 + 0.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
              iVar5 = rand();
              fVar20 = (float)iVar5 * 4.656613e-10 + 0.0;
                    /* Begin: inline void GenPointInTriangle(CVector * pRes, CVector * V1, CVector *
                       V2, CVector * V3, float s, float t)
                       Unresolved local var: float b@[???]
                       Unresolved local var: float c@[???]
                       Unresolved local var: float a@[???] */
              uVar11 = (pPVar7->V1).super_RwV3d.x;
              uVar12 = (pPVar7->V1).super_RwV3d.y;
              uVar14 = (pPVar7->V2).super_RwV3d.x;
              uVar16 = (pPVar7->V2).super_RwV3d.y;
              fVar8 = 1.0 - fVar19;
              if (fVar19 + fVar20 <= 1.0) {
                fVar8 = fVar19;
              }
              uVar17 = (pPVar7->V3).super_RwV3d.x;
              uVar18 = (pPVar7->V3).super_RwV3d.y;
              fVar10 = 1.0 - fVar20;
              if (fVar19 + fVar20 <= 1.0) {
                fVar10 = fVar20;
              }
              fVar20 = (1.0 - fVar8) - fVar10;
              local_b0.x = (float)uVar11 * fVar20 + (float)uVar14 * fVar8 + (float)uVar17 * fVar10;
              local_b0.y = (float)uVar12 * fVar20 + (float)uVar16 * fVar8 + (float)uVar18 * fVar10;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
              local_b0.z = fVar8 * (pPVar7->V2).super_RwV3d.z + (pPVar7->V1).super_RwV3d.z * fVar20
                           + (pPVar7->V3).super_RwV3d.z * fVar10;
              if (m_closeDist + -2.0 <=
                  SQRT((local_b0.x - m_vecCameraPos.super_RwV3d.x) *
                       (local_b0.x - m_vecCameraPos.super_RwV3d.x) +
                       (local_b0.y - m_vecCameraPos.super_RwV3d.y) *
                       (local_b0.y - m_vecCameraPos.super_RwV3d.y) +
                       (local_b0.z - m_vecCameraPos.super_RwV3d.z) *
                       (local_b0.z - m_vecCameraPos.super_RwV3d.z))) break;
              rand();
              rand();
              rand();
              uVar3 = uVar3 - 1;
              if (uVar3 == 0) goto LAB_0048f2bc;
            }
            RwFrameTranslate(frame,&local_b0,rwCOMBINEREPLACE);
            fVar19 = pPVar7->scale_var_xy;
            fVar8 = (pPVar7->scale).x;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
            iVar5 = rand();
            fVar20 = (frame->modelling).up.y;
            fVar8 = fVar8 + ((float)iVar5 * 4.656613e-10 + 0.0) * fVar19;
            (frame->modelling).right.x = (frame->modelling).right.x * fVar8;
            (frame->modelling).up.y = fVar20 * fVar8;
            fVar8 = pPVar7->scale_var_z;
            fVar20 = (pPVar7->scale).y;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
            iVar5 = rand();
            (frame->modelling).at.z =
                 (frame->modelling).at.z * (fVar20 + ((float)iVar5 * 4.656613e-10 + 0.0) * fVar8);
            fVar20 = pPVar7->wind_bend_var;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
            iVar5 = rand();
            fVar8 = m_windBending * pPVar7->wind_bend_scale;
            fVar8 = fVar8 + fVar8 * fVar20 * ((float)iVar5 * 4.656613e-10 + 0.0);
            (frame->modelling).at.x = fVar8;
            (frame->modelling).at.y = fVar8;
            RwMatrixUpdate(&frame->modelling);
            (*pRVar6->renderCallBack)(pRVar6);
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
      }
LAB_0048f2bc:
      uVar4 = uVar4 + 1;
    } while (uVar4 != (uint)numTriPlants);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48ef58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 1 | `0x48ef58` | **CBRANCH** | `` | `(ram, 0x48f2d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x48ef5c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100006da, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x48ef5c` | **CAST** | `(unique, 0x100006da, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 4 | `0x48ef7c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x48ef94` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x48ef94` | **MULTIEQUAL** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (ram, 0x9eb980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x48ef94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x48ef94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x48ef94` | **MULTIEQUAL** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (ram, 0x95ebd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x48ef94` | **MULTIEQUAL** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (ram, 0x9eac38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x48ef94` | **MULTIEQUAL** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (ram, 0x9eac3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x48ef94` | **MULTIEQUAL** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (ram, 0x9eac40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x48ef94` | **MULTIEQUAL** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (ram, 0x9eac44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x48ef94` | **MULTIEQUAL** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (ram, 0x9eac48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x48efa4` | **PTRADD** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x48efa4` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x10000182, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x48efa4` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x10000602, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x48efa4` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0x1000060a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x48efa4` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x10000182, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x48efa4` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(unique, 0x1000061a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x48efa4` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x10000622, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x48efa4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000612, 8)` | Load value from memory address |
| 23 | `0x48efa4` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062a, 8)` | Load value from memory address |
| 24 | `0x48efac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8)` | Load value from memory address |
| 25 | `0x48efac` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x48efac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019a, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x48efac` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x48efac` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x48efb4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100006de, 4), (ram, 0x9eac3c, 4)` | Floating-point subtraction |
| 30 | `0x48efb4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100006e2, 4), (ram, 0x9eac40, 4)` | Floating-point subtraction |
| 31 | `0x48efb4` | **CAST** | `(unique, 0x100006de, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 32 | `0x48efb4` | **CAST** | `(unique, 0x100006e2, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 33 | `0x48efbc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (ram, 0x9eac38, 4)` | Floating-point subtraction |
| 34 | `0x48efc0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 35 | `0x48efc0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 36 | `0x48efc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 37 | `0x48efc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x48efcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 39 | `0x48efd0` | **FLOAT_SQRT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 40 | `0x48efd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c770, 8), (unique, 0x1000015a, 8)` | Direct function call |
| 41 | `0x48efd4` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x48efd4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x48efd4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x48efd4` | **INDIRECT** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x48efd4` | **INDIRECT** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x48efd4` | **INDIRECT** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x48efd4` | **INDIRECT** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x48efd4` | **INDIRECT** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x48efd4` | **INDIRECT** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x48efd4` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x48efec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x95ebd0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 52 | `0x48eff0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100006e6, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 53 | `0x48eff0` | **CBRANCH** | `` | `(ram, 0x48eff4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 54 | `0x48eff0` | **COPY** | `(unique, 0x100006ca, 4)` | `(ram, 0x95ebd0, 4)` | Direct copy/assignment of a value |
| 55 | `0x48eff0` | **COPY** | `(unique, 0x100006ce, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 56 | `0x48eff0` | **CAST** | `(unique, 0x100006e6, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 57 | `0x48eff4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100006ca, 4), (unique, 0x100006ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x48eff8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5120, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| 59 | `0x48f000` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x51e0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 60 | `0x48f000` | **CBRANCH** | `` | `(ram, 0x48f2bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 61 | `0x48f018` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 62 | `0x48f018` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 63 | `0x48f018` | **PTRADD** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x48f018` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e2, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x48f01c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x48f01c` | **PTRADD** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x48f01c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f2, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x48f020` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x48f020` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x48f024` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 71 | `0x48f028` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x48f028` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x48f028` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x48f028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000472, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x48f02c` | **CALL** | `` | `(ram, 0x31cb20, 8), (register, 0x4000, 4)` | Direct function call |
| 76 | `0x48f02c` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x48f02c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x48f02c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x48f02c` | **INDIRECT** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x48f02c` | **INDIRECT** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x48f02c` | **INDIRECT** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x48f02c` | **INDIRECT** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x48f02c` | **INDIRECT** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x48f02c` | **INDIRECT** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x48f030` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x48f030` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x48f030` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x48f030` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x48f030` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x48f030` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x48f030` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006ea, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x48f030` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x10000572, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x48f034` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x51e0, 4)` | Floating-point less-than-or-equal |
| 94 | `0x48f038` | **CBRANCH** | `` | `(ram, 0x48f06c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 95 | `0x48f03c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 96 | `0x48f044` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 97 | `0x48f048` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000014e, 4)` | P-code operation |
| 98 | `0x48f048` | **INT_ZEXT** | `(unique, 0x1000014e, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x48f04c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 100 | `0x48f050` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 101 | `0x48f054` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 102 | `0x48f058` | **CALLOTHER** | `(unique, 0x100006f2, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 103 | `0x48f058` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100006f2, 4)` | Type cast without changing bit representation |
| 104 | `0x48f05c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 105 | `0x48f060` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 106 | `0x48f064` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 107 | `0x48f064` | **CBRANCH** | `` | `(ram, 0x48f068, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x48f064` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x48f068` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 110 | `0x48f068` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x48f06c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x48f070` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x48f070` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 114 | `0x48f070` | **PTRADD** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x48f070` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000292, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x48f074` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x48f074` | **PTRADD** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x48f074` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x48f074` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x48f074` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x48f074` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006f6, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x48f074` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(unique, 0x10000582, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x48f078` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x48f078` | **PTRADD** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x48f078` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x48f078` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x48f078` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x100004a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x48f078` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006fe, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x48f078` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0x10000592, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x48f07c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100005a2, 8)` | Load value from memory address |
| 131 | `0x48f07c` | **PTRADD** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x48f07c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d2, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x48f07c` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x48f07c` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x48f07c` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x10000706, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x48f07c` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(unique, 0x100004b2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x48f080` | **CALLOTHER** | `(register, 0x5000, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 138 | `0x48f084` | **CALLOTHER** | `(unique, 0x1000070e, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 139 | `0x48f084` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000070e, 4)` | Type cast without changing bit representation |
| 140 | `0x48f088` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 141 | `0x48f08c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4060, 4), (register, 0x4050, 4)` | Integer multiplication |
| 142 | `0x48f08c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 143 | `0x48f090` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | Integer multiplication |
| 144 | `0x48f090` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 145 | `0x48f094` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55e00, 4), (const, 0xff00, 4)` | Bitwise AND |
| 146 | `0x48f098` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 147 | `0x48f09c` | **INT_LEFT** | `(unique, 0x100000b2, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 148 | `0x48f0a0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4060, 4), (register, 0x4048, 4)` | Integer multiplication |
| 149 | `0x48f0a0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x48f0a4` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x24300, 4), (unique, 0x100000be, 4)` | Bitwise OR |
| 151 | `0x48f0a4` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x100000b2, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 152 | `0x48f0a4` | **INT_LEFT** | `(unique, 0x100000be, 4)` | `(unique, 0x10000107, 4), (const, 0x10, 4)` | Left bit shift |
| 153 | `0x48f0a4` | **INT_AND** | `(unique, 0x10000107, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 154 | `0x48f0a8` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 155 | `0x48f0a8` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0xff, 4)` | Bitwise AND |
| 156 | `0x48f0a8` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x28800, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 157 | `0x48f0ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x48f0ac` | **PTRADD** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x48f0ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ea, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x48f0b0` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x48f0b0` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 162 | `0x48f0b0` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000712, 4)` | Direct copy/assignment of a value |
| 163 | `0x48f0b0` | **CAST** | `(unique, 0x10000712, 4)` | `(unique, 0x2a700, 4)` | Type cast without changing bit representation |
| 164 | `0x48f0b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x48f0b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x48f0c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x48f0d0` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000152, 8), (...` | Direct function call |
| 168 | `0x48f0d0` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(register, 0x4040, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x48f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x48f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x48f0d0` | **INDIRECT** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x48f0d0` | **INDIRECT** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x48f0d0` | **INDIRECT** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x48f0d0` | **INDIRECT** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x48f0d0` | **INDIRECT** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x48f0d0` | **INDIRECT** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x48f0d0` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0x48f324, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x48f0d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 179 | `0x48f0d4` | **INT_ZEXT** | `(register, 0x40d8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 180 | `0x48f0d4` | **PTRADD** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x48f0d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000030a, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x48f0d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 183 | `0x48f0d8` | **CBRANCH** | `` | `(ram, 0x48f2bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 184 | `0x48f0dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x48f0ec` | **PTRADD** | `(register, 0x40e0, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x48f0f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x48f0f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x48f100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x48f108` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x40e0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x48f108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000342, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x48f110` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x48f11c` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x48f11c` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x48f11c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x48f120` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(register, 0x40e0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x48f120` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x1000037a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x48f120` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x48f124` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x48f124` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x48f124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x48f12c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x48f134` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 203 | `0x48f134` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x48f134` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x48f134` | **MULTIEQUAL** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (ram, 0x9eb980, 8), (ram, 0x9eb980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x48f134` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x48f134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x48f134` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x48f134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x48f134` | **INDIRECT** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x48f134` | **MULTIEQUAL** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (ram, 0x95ebd0, 4), (ram, 0x95ebd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x48f134` | **INDIRECT** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x48f134` | **MULTIEQUAL** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (ram, 0x9eac38, 4), (ram, 0x9eac38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x48f134` | **INDIRECT** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x48f134` | **MULTIEQUAL** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (ram, 0x9eac3c, 4), (ram, 0x9eac3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x48f134` | **INDIRECT** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x48f134` | **MULTIEQUAL** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (ram, 0x9eac40, 4), (ram, 0x9eac40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x48f134` | **INDIRECT** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x48f134` | **MULTIEQUAL** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (ram, 0x9eac44, 4), (ram, 0x9eac44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x48f134` | **INDIRECT** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x48f134` | **MULTIEQUAL** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (ram, 0x9eac48, 4), (ram, 0x9eac48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x48f138` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 223 | `0x48f13c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 224 | `0x48f13c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 225 | `0x48f140` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 226 | `0x48f140` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x48f140` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x48f140` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x48f140` | **INDIRECT** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x48f140` | **INDIRECT** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x48f140` | **INDIRECT** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x48f140` | **INDIRECT** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x48f140` | **INDIRECT** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x48f140` | **INDIRECT** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x48f144` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 236 | `0x48f148` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 237 | `0x48f148` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 238 | `0x48f14c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 239 | `0x48f150` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 240 | `0x48f154` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x48f154` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x10000632, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x48f154` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x1000063a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x48f154` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x48f154` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x1000064a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x48f154` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0x10000652, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x48f154` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000642, 8)` | Load value from memory address |
| 247 | `0x48f154` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000065a, 8)` | Load value from memory address |
| 248 | `0x48f15c` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(register, 0x40e0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x48f15c` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0x10000662, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x48f15c` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x1000066a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x48f15c` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(register, 0x40e0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x48f15c` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x1000067a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x48f15c` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(unique, 0x10000682, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x48f15c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000672, 8)` | Load value from memory address |
| 255 | `0x48f15c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000068a, 8)` | Load value from memory address |
| 256 | `0x48f160` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 257 | `0x48f164` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x50a0, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 258 | `0x48f164` | **CBRANCH** | `` | `(ram, 0x48f168, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 259 | `0x48f164` | **COPY** | `(unique, 0x100006d2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 260 | `0x48f164` | **COPY** | `(unique, 0x100006d6, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 261 | `0x48f168` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100006d2, 4), (unique, 0x100006d6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x48f168` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x48f168` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(unique, 0x10000692, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x48f168` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x1000069a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x48f168` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(register, 0x40e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x48f168` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x100006aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x48f168` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(unique, 0x100006b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x48f168` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a2, 8)` | Load value from memory address |
| 269 | `0x48f168` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ba, 8)` | Load value from memory address |
| 270 | `0x48f16c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x50a0, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 271 | `0x48f16c` | **CBRANCH** | `` | `(ram, 0x48f170, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 272 | `0x48f16c` | **COPY** | `(unique, 0x100006c2, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 273 | `0x48f16c` | **COPY** | `(unique, 0x100006c6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 274 | `0x48f170` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 275 | `0x48f170` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100006c2, 4), (unique, 0x100006c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x48f174` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 277 | `0x48f178` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000716, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 278 | `0x48f178` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(unique, 0x1000071a, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 279 | `0x48f178` | **CAST** | `(unique, 0x10000716, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 280 | `0x48f178` | **CAST** | `(unique, 0x1000071a, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 281 | `0x48f17c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x1000071e, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 282 | `0x48f17c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x10000722, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 283 | `0x48f17c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Floating-point addition |
| 284 | `0x48f17c` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Floating-point addition |
| 285 | `0x48f17c` | **CAST** | `(unique, 0x1000071e, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 286 | `0x48f17c` | **CAST** | `(unique, 0x10000722, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 287 | `0x48f180` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x10000726, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 288 | `0x48f180` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x1000072a, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 289 | `0x48f180` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Floating-point addition |
| 290 | `0x48f180` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Floating-point addition |
| 291 | `0x48f180` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 292 | `0x48f180` | **CAST** | `(unique, 0x10000726, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 293 | `0x48f180` | **CAST** | `(unique, 0x1000072a, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 294 | `0x48f188` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 295 | `0x48f18c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 296 | `0x48f198` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 297 | `0x48f1a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 298 | `0x48f1a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 299 | `0x48f1a4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 300 | `0x48f1ac` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (ram, 0x9eac38, 4)` | Floating-point subtraction |
| 301 | `0x48f1ac` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (ram, 0x9eac3c, 4)` | Floating-point subtraction |
| 302 | `0x48f1b0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 303 | `0x48f1b0` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 304 | `0x48f1b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 305 | `0x48f1b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 306 | `0x48f1bc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 307 | `0x48f1c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (ram, 0x9eac40, 4)` | Floating-point subtraction |
| 308 | `0x48f1c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 309 | `0x48f1c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 310 | `0x48f1c8` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 311 | `0x48f1cc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0x9eac48, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 312 | `0x48f1d0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 313 | `0x48f1d8` | **CBRANCH** | `` | `(ram, 0x48f1f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 314 | `0x48f1dc` | **CALL** | `` | `(ram, 0x329460, 8)` | Direct function call |
| 315 | `0x48f1dc` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x48f1dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x5040, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x48f1dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x48f1dc` | **INDIRECT** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x48f1dc` | **INDIRECT** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x48f1dc` | **INDIRECT** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x48f1dc` | **INDIRECT** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x48f1dc` | **INDIRECT** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x48f1dc` | **INDIRECT** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x48f1e0` | **CALL** | `` | `(ram, 0x329460, 8)` | Direct function call |
| 325 | `0x48f1e0` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x48f1e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x48f1e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x48f1e0` | **INDIRECT** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x48f1e0` | **INDIRECT** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x48f1e0` | **INDIRECT** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x48f1e0` | **INDIRECT** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x48f1e0` | **INDIRECT** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x48f1e0` | **INDIRECT** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x48f1e4` | **CALL** | `` | `(ram, 0x329460, 8)` | Direct function call |
| 335 | `0x48f1e4` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x48f1e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x48f1e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x48f1e4` | **INDIRECT** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x48f1e4` | **INDIRECT** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x48f1e4` | **INDIRECT** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x48f1e4` | **INDIRECT** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x48f1e4` | **INDIRECT** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x48f1e4` | **INDIRECT** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x48f1e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer subtraction |
| 345 | `0x48f1ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 346 | `0x48f1ec` | **CBRANCH** | `` | `(ram, 0x48f134, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 347 | `0x48f1f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x48f200` | **CALL** | `` | `(ram, 0x322850, 8), (register, 0x40c0, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 349 | `0x48f200` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x48f200` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x5040, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x48f200` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x48f200` | **INDIRECT** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x48f200` | **INDIRECT** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x48f200` | **INDIRECT** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x48f200` | **INDIRECT** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x48f200` | **INDIRECT** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x48f200` | **INDIRECT** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x48f208` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 359 | `0x48f210` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8)` | Load value from memory address |
| 360 | `0x48f210` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x48f214` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 362 | `0x48f214` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x48f214` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x48f214` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x48f214` | **INDIRECT** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x48f214` | **INDIRECT** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x48f214` | **INDIRECT** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x48f214` | **INDIRECT** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x48f214` | **INDIRECT** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x48f214` | **INDIRECT** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x48f218` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004fa, 8)` | Load value from memory address |
| 372 | `0x48f218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x48f218` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x48f218` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x100003d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x48f21c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 376 | `0x48f21c` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x48f21c` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x100003da, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x48f21c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000502, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x48f220` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 380 | `0x48f224` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 381 | `0x48f224` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 382 | `0x48f228` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 383 | `0x48f228` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 384 | `0x48f22c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 385 | `0x48f230` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 386 | `0x48f234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000512, 8), (register, 0x5020, 4)` | Store value to memory address |
| 387 | `0x48f234` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x48f234` | **INDIRECT** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x48f234` | **INDIRECT** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x48f234` | **INDIRECT** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x48f234` | **INDIRECT** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x48f234` | **INDIRECT** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x48f234` | **INDIRECT** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x48f234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x48f234` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x48f234` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x100003f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x48f238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 398 | `0x48f238` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x48f238` | **INDIRECT** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x48f238` | **INDIRECT** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x48f238` | **INDIRECT** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x48f238` | **INDIRECT** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x48f238` | **INDIRECT** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x48f238` | **INDIRECT** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x48f238` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x48f238` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x100003fa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x48f238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x48f240` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 409 | `0x48f248` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 410 | `0x48f24c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 411 | `0x48f24c` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x48f24c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x48f24c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x48f24c` | **INDIRECT** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x48f24c` | **INDIRECT** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x48f24c` | **INDIRECT** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x48f24c` | **INDIRECT** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x48f24c` | **INDIRECT** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x48f24c` | **INDIRECT** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x48f250` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 421 | `0x48f250` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x48f250` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x1000040a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x48f250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x48f254` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 425 | `0x48f258` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 426 | `0x48f258` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 427 | `0x48f25c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 428 | `0x48f25c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 429 | `0x48f260` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 430 | `0x48f264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 431 | `0x48f264` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x48f264` | **INDIRECT** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x48f264` | **INDIRECT** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x48f264` | **INDIRECT** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x48f264` | **INDIRECT** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x48f264` | **INDIRECT** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x48f264` | **INDIRECT** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x48f264` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x48f264` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x1000041a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x48f264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000053a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x48f26c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 442 | `0x48f270` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 443 | `0x48f270` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x48f270` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x48f270` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x48f270` | **INDIRECT** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x48f270` | **INDIRECT** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x48f270` | **INDIRECT** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x48f270` | **INDIRECT** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x48f270` | **INDIRECT** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x48f270` | **INDIRECT** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x48f27c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 453 | `0x48f280` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 454 | `0x48f280` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 455 | `0x48f284` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 456 | `0x48f290` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 457 | `0x48f294` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x9eac44, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 458 | `0x48f298` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 459 | `0x48f298` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 460 | `0x48f29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 461 | `0x48f29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 462 | `0x48f29c` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x48f29c` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x48f29c` | **INDIRECT** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x48f29c` | **INDIRECT** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x48f29c` | **INDIRECT** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x48f29c` | **INDIRECT** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x48f29c` | **INDIRECT** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x48f29c` | **INDIRECT** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x48f29c` | **INDIRECT** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x48f29c` | **INDIRECT** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x48f29c` | **INDIRECT** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x48f29c` | **INDIRECT** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x48f29c` | **INDIRECT** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x48f29c` | **INDIRECT** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x48f29c` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x48f29c` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x48f29c` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x48f29c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000042a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x48f29c` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x10000442, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x48f29c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000552, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x48f2a4` | **CALL** | `` | `(ram, 0x325bf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 483 | `0x48f2a4` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x48f2a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x48f2a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x48f2a4` | **INDIRECT** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x48f2a4` | **INDIRECT** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x48f2a4` | **INDIRECT** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x48f2a4` | **INDIRECT** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x48f2a4` | **INDIRECT** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x48f2a4` | **INDIRECT** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x48f2a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 493 | `0x48f2a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x48f2b0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Indirect (virtual/computed) function call |
| 495 | `0x48f2b0` | **INDIRECT** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x48f2b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x48f2b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x48f2b0` | **INDIRECT** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x48f2b0` | **INDIRECT** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x48f2b0` | **INDIRECT** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x48f2b0` | **INDIRECT** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x48f2b0` | **INDIRECT** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x48f2b0` | **INDIRECT** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x48f2b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer subtraction |
| 505 | `0x48f2b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 506 | `0x48f2b8` | **CBRANCH** | `` | `(ram, 0x48f134, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 507 | `0x48f2bc` | **MULTIEQUAL** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (ram, 0x9eb980, 8), (ram, 0x9eb980, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x48f2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x48f2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x48f2bc` | **MULTIEQUAL** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (ram, 0x95ebd0, 4), (ram, 0x95ebd0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x48f2bc` | **MULTIEQUAL** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (ram, 0x9eac38, 4), (ram, 0x9eac38, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x48f2bc` | **MULTIEQUAL** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (ram, 0x9eac3c, 4), (ram, 0x9eac3c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x48f2bc` | **MULTIEQUAL** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (ram, 0x9eac40, 4), (ram, 0x9eac40, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x48f2bc` | **MULTIEQUAL** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (ram, 0x9eac44, 4), (ram, 0x9eac44, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x48f2bc` | **MULTIEQUAL** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (ram, 0x9eac48, 4), (ram, 0x9eac48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x48f2c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 517 | `0x48f2cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 518 | `0x48f2d0` | **CBRANCH** | `` | `(ram, 0x48ef94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 519 | `0x48f2d4` | **MULTIEQUAL** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8), (ram, 0x9eb980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x48f2d4` | **MULTIEQUAL** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4), (ram, 0x95ebd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x48f2d4` | **MULTIEQUAL** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4), (ram, 0x9eac38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x48f2d4` | **MULTIEQUAL** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4), (ram, 0x9eac3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x48f2d4` | **MULTIEQUAL** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4), (ram, 0x9eac40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x48f2d4` | **MULTIEQUAL** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4), (ram, 0x9eac44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x48f2d4` | **MULTIEQUAL** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4), (ram, 0x9eac48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x48f304` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 527 | `0x48f304` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 528 | `0x48f304` | **COPY** | `(ram, 0x9eb980, 8)` | `(ram, 0x9eb980, 8)` | Direct copy/assignment of a value |
| 529 | `0x48f304` | **COPY** | `(ram, 0x95ebd0, 4)` | `(ram, 0x95ebd0, 4)` | Direct copy/assignment of a value |
| 530 | `0x48f304` | **COPY** | `(ram, 0x9eac38, 4)` | `(ram, 0x9eac38, 4)` | Direct copy/assignment of a value |
| 531 | `0x48f304` | **COPY** | `(ram, 0x9eac3c, 4)` | `(ram, 0x9eac3c, 4)` | Direct copy/assignment of a value |
| 532 | `0x48f304` | **COPY** | `(ram, 0x9eac40, 4)` | `(ram, 0x9eac40, 4)` | Direct copy/assignment of a value |
| 533 | `0x48f304` | **COPY** | `(ram, 0x9eac44, 4)` | `(ram, 0x9eac44, 4)` | Direct copy/assignment of a value |
| 534 | `0x48f304` | **COPY** | `(ram, 0x9eac48, 4)` | `(ram, 0x9eac48, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| TRUNC | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_b0 | (register, 0x5040, 8) | ? | — | 2199 | 3630 | 1431 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3636 | 3636 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3619 | 3636 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3619 | 3634 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3617 | 3620 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3618 | 3621 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3621 | 3634 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3622 | 3623 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3622 | 3633 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3623 | 3623 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3630 | 3631 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3631 | 3632 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3632 | 3634 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3624 | 3625 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3625 | 3626 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3626 | 3627 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3627 | 3628 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3628 | 3629 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3629 | 3634 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3634 | 3636 | 2 |
| numTriPlants | (register, 0x4008, 4) | ? | — | 72 | 4375 | 4303 |
| triPlants | (register, 0x4000, 8) | ? | — | 4188 | 4240 | 52 |
| pLTM | (register, 0x4018, 8) | ? | — | — | — | — |
| plantModelsTab | (register, 0x4010, 8) | ? | — | 4204 | 4204 | 0 |
| fVar20 | (register, 0x5000, 4) | ? | — | 578 | 4370 | 3792 |
| fVar20 | (register, 0x5040, 4) | ? | — | 941 | 960 | 19 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 656 | 714 | 58 |
| fVar20 | (register, 0x5100, 4) | ? | — | 1012 | 1029 | 17 |
| fVar20 | (register, 0x5120, 4) | ? | — | 980 | 1001 | 21 |
| fVar20 | (register, 0x51e0, 4) | ? | — | 170 | 3241 | 3071 |
| uVar18 | (register, 0x5084, 4) | ? | — | 4368 | 4391 | 23 |
| fVar19 | (register, 0x5100, 4) | ? | — | 569 | 4374 | 3805 |
| fVar19 | (register, 0x5100, 4) | ? | — | 919 | 953 | 34 |
| uVar16 | (register, 0x5064, 4) | ? | — | 4359 | 4389 | 30 |
| uVar17 | (register, 0x5080, 4) | ? | — | 4367 | 4390 | 23 |
| uVar14 | (register, 0x5060, 4) | ? | — | 4358 | 4388 | 30 |
| uVar15 | (register, 0x5064, 4) | ? | — | 4340 | 4377 | 37 |
| uVar12 | (register, 0x5044, 4) | ? | — | 4350 | 4387 | 37 |
| uVar13 | (register, 0x5060, 4) | ? | — | 4339 | 4376 | 37 |
| fVar10 | (unique, 0x100006c2, 4) | ? | — | 1867 | 4369 | 2502 |
| fVar10 | (unique, 0x100006c6, 4) | ? | — | 1867 | 4370 | 2503 |
| fVar10 | (register, 0x5000, 4) | ? | — | 656 | 1867 | 1211 |
| uVar11 | (register, 0x5040, 4) | ? | — | 4349 | 4386 | 37 |
| fVar8 | (unique, 0x100006ca, 4) | ? | — | 3223 | 4371 | 1148 |
| fVar8 | (unique, 0x100006ce, 4) | ? | — | 3223 | 4372 | 1149 |
| fVar8 | (unique, 0x100006d2, 4) | ? | — | 3297 | 4373 | 1076 |
| fVar8 | (unique, 0x100006d6, 4) | ? | — | 3297 | 4374 | 1077 |
| fVar8 | (register, 0x5000, 4) | ? | — | 148 | 158 | 10 |
| fVar8 | (register, 0x5000, 4) | ? | — | 329 | 4380 | 4051 |
| fVar8 | (register, 0x5000, 4) | ? | — | 348 | 1868 | 1520 |
| fVar8 | (register, 0x5000, 4) | ? | — | 331 | 1868 | 1537 |
| fVar8 | (register, 0x5000, 4) | ? | — | 343 | 1868 | 1525 |
| fVar8 | (register, 0x5000, 4) | ? | — | 369 | 4384 | 4015 |
| fVar8 | (register, 0x5000, 4) | ? | — | 954 | 960 | 6 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1054 | 1058 | 4 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1048 | 1054 | 6 |
| fVar8 | (register, 0x5020, 4) | ? | — | 651 | 3297 | 2646 |
| fVar8 | (register, 0x5100, 4) | ? | — | 972 | 1000 | 28 |
| fVar8 | (register, 0x5120, 4) | ? | — | 226 | 3241 | 3015 |
| fVar8 | (register, 0x5120, 4) | ? | — | 927 | 954 | 27 |
| uVar9 | (register, 0x5000, 4) | ? | — | 367 | 368 | 1 |
| frame | (register, 0x40c0, 8) | ? | — | 275 | 4276 | 4001 |
| pPVar7 | (register, 0x40e0, 8) | ? | — | 4240 | 4363 | 123 |
| iVar5 | (register, 0x4000, 4) | ? | — | 562 | 563 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 571 | 572 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 933 | 946 | 13 |
| iVar5 | (register, 0x4000, 4) | ? | — | 986 | 993 | 7 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1018 | 1022 | 4 |
| iVar5 | (register, 0x4060, 4) | ? | — | 369 | 396 | 27 |
| pRVar6 | (register, 0x40b8, 8) | ? | — | 271 | 4278 | 4007 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 786 | 3335 | 2549 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 1069 | 3335 | 2266 |
| uVar3 | (register, 0x4040, 4) | ? | — | 3259 | 3263 | 4 |
| uVar3 | (register, 0x4040, 4) | ? | — | 3261 | 3263 | 2 |
| uVar3 | (register, 0x4040, 4) | ? | — | 348 | 3263 | 2915 |
| uVar3 | (register, 0x40d8, 4) | ? | — | 786 | 3335 | 2549 |
| uVar3 | (register, 0x40d8, 4) | ? | — | 452 | 3335 | 2883 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 803 | 1713 | 910 |
| uVar4 | (register, 0x4050, 8) | ? | — | 803 | 4240 | 3437 |
| uVar4 | (register, 0x4050, 8) | ? | — | 94 | 1713 | 1619 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 279 | 4181 | 3902 |
| FVar2 | (register, 0x4000, 4) | ? | — | 176 | 4378 | 4202 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numTriPlants | typedef RwInt32 sdword | 1 |
| triPlants | PPTriPlant * | 1 |
| pLTM | RwMatrix * | 1 |
| plantModelsTab | RpAtomic * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| FVar2 | FxQuality_e | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x48ef94 | INDIRECT@0x48efd4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x48f134 | INDIRECT@0x48f134 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x48f2bc | MULTIEQUAL@0x48ef94 |
| fVar10 | (register, 0x5000, 4) | 0x48f170 | FLOAT_SUB@0x48f174, FLOAT_MULT@0x48f180, FLOAT_MULT@0x48f180, FLOAT_MULT@0x48f1b4 |
| fVar8 | (register, 0x5000, 4) | 0x48f068 | TRUNC@0x48f068 |
| fVar8 | (register, 0x5020, 4) | 0x48f168 | FLOAT_SUB@0x48f170, FLOAT_MULT@0x48f17c, FLOAT_MULT@0x48f17c, FLOAT_MULT@0x48f198 |
| fVar8 | (register, 0x5120, 4) | 0x48eff4 | FLOAT_ADD@0x48eff8, FLOAT_LESSEQUAL@0x48f034 |
| uVar3 | (register, 0x4040, 4) | 0x48f06c | INT_LEFT@0x48f09c |
| uVar3 | (register, 0x40d8, 4) | 0x48f134 | INT_SUB@0x48f2b4, INT_SUB@0x48f1e8 |
| uVar4 | (register, 0x4050, 8) | 0x48ef94 | PTRADD@0x48efa4, PTRADD@0x48efac, PTRADD@0x48f018, PTRADD@0x48f01c, PTRADD@0x48f030, PT... |

### SSA Def-Use Graph

Nodes: 82 | Edges: 239

## Decompiler AST

Nodes: 1091 | Edges: 1090

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ef20 | — |
| block_1 | BlockNode | B1 | 0x48ef5c | — |
| block_2 | BlockNode | B2 | 0x48ef94 | — |
| block_3 | BlockNode | B3 | 0x48eff0 | — |
| block_4 | BlockNode | B4 | 0x48eff4 | — |
| block_5 | BlockNode | B5 | 0x48f004 | — |
| block_6 | BlockNode | B6 | 0x48f03c | — |
| block_7 | BlockNode | B7 | 0x48f064 | — |
| block_8 | BlockNode | B8 | 0x48f068 | — |
| block_9 | BlockNode | B9 | 0x48f06c | — |
| block_10 | BlockNode | B10 | 0x48f0dc | — |
| block_11 | BlockNode | B11 | 0x48f134 | — |
| block_12 | BlockNode | B12 | 0x48f164 | — |
| block_13 | BlockNode | B13 | 0x48f168 | — |
| block_14 | BlockNode | B14 | 0x48f16c | — |
| block_15 | BlockNode | B15 | 0x48f170 | — |
| block_16 | BlockNode | B16 | 0x48f1f4 | — |
| block_17 | BlockNode | B17 | 0x48f1dc | — |
| block_18 | BlockNode | B18 | 0x48f2bc | — |
| block_19 | BlockNode | B19 | 0x48f2d4 | — |
| stmt_0 | StmtNode | assignment | 0x48ef58 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x48ef58 | 1 |
| expr_3 | ExprNode | None (ram, 0x48f2d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x48ef5c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x100006da, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48ef5c | 3 |
| expr_7 | ExprNode | (unique, 0x100006da, 4) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48ef7c | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48ef94 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48ef94 | 6 |
| expr_13 | ExprNode | (ram, 0x9eb980, 8) (ram, 0x9eb980, 8), (ram, 0x9eb980, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48ef94 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x48ef94 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x48ef94 | 9 |
| expr_19 | ExprNode | (ram, 0x95ebd0, 4) (ram, 0x95ebd0, 4), (ram, 0x95ebd0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48ef94 | 10 |
| expr_21 | ExprNode | (ram, 0x9eac38, 4) (ram, 0x9eac38, 4), (ram, 0x9eac38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48ef94 | 11 |
| expr_23 | ExprNode | (ram, 0x9eac3c, 4) (ram, 0x9eac3c, 4), (ram, 0x9eac3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48ef94 | 12 |
| expr_25 | ExprNode | (ram, 0x9eac40, 4) (ram, 0x9eac40, 4), (ram, 0x9eac40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48ef94 | 13 |
| expr_27 | ExprNode | (ram, 0x9eac44, 4) (ram, 0x9eac44, 4), (ram, 0x9eac44, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48ef94 | 14 |
| expr_29 | ExprNode | (ram, 0x9eac48, 4) (ram, 0x9eac48, 4), (ram, 0x9eac48, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48efa4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_32 | StmtNode | assignment | 0x48efa4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000602, 8) (unique, 0x10000182, 8), (const, 0x24, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48efa4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000060a, 8) (unique, 0x10000602, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48efa4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000612, 8) (unique, 0x1000060a, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48efa4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000061a, 8) (unique, 0x10000182, 8), (const, 0x24, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48efa4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000622, 8) (unique, 0x1000061a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48efa4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x10000622, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x48efa4 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000612, 8) | — | — |
| stmt_46 | StmtNode | load | 0x48efa4 | 23 |
| expr_47 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x1000062a, 8) | — | — |
| stmt_48 | StmtNode | load | 0x48efac | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000046a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x48efac | 25 |
| expr_51 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_52 | StmtNode | assignment | 0x48efac | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019a, 8), (const, 0x24, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48efac | 27 |
| expr_55 | ExprNode | (unique, 0x100001aa, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x48efac | 28 |
| expr_57 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48efb4 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (unique, 0x100006de, 4), (ram, 0x9eac3c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48efb4 | 30 |
| expr_61 | ExprNode | (register, 0x5024, 4) (unique, 0x100006e2, 4), (ram, 0x9eac40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48efb4 | 31 |
| expr_63 | ExprNode | (unique, 0x100006de, 4) (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48efb4 | 32 |
| expr_65 | ExprNode | (unique, 0x100006e2, 4) (register, 0x5064, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48efbc | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (ram, 0x9eac38, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x48efc0 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48efc0 | 35 |
| expr_71 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48efc4 | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48efc4 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x48efcc | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48efd0 | 39 |
| expr_79 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | call | 0x48efd4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x31c770, 8), (unique, 0x1000015a, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x48efd4 | 41 |
| expr_83 | ExprNode | (ram, 0x9eb980, 8) (ram, 0x9eb980, 8), (const, 0xb0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48efd4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xb0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x48efd4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48efd4 | 44 |
| expr_89 | ExprNode | (ram, 0x95ebd0, 4) (ram, 0x95ebd0, 4), (const, 0xb0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48efd4 | 45 |
| expr_91 | ExprNode | (ram, 0x9eac38, 4) (ram, 0x9eac38, 4), (const, 0xb0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x48efd4 | 46 |
| expr_93 | ExprNode | (ram, 0x9eac3c, 4) (ram, 0x9eac3c, 4), (const, 0xb0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48efd4 | 47 |
| expr_95 | ExprNode | (ram, 0x9eac40, 4) (ram, 0x9eac40, 4), (const, 0xb0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48efd4 | 48 |
| expr_97 | ExprNode | (ram, 0x9eac44, 4) (ram, 0x9eac44, 4), (const, 0xb0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48efd4 | 49 |
| expr_99 | ExprNode | (ram, 0x9eac48, 4) (ram, 0x9eac48, 4), (const, 0xb0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48efd4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x48efec | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (ram, 0x95ebd0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x48eff0 | 52 |
| expr_105 | ExprNode | (unique, 0x4100, 1) (unique, 0x100006e6, 4), (const, 0x2, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x48eff0 | 53 |
| expr_107 | ExprNode | None (ram, 0x48eff4, 1), (unique, 0x4100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x48eff0 | 54 |
| expr_109 | ExprNode | (unique, 0x100006ca, 4) (ram, 0x95ebd0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x48eff0 | 55 |
| expr_111 | ExprNode | (unique, 0x100006ce, 4) (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48eff0 | 56 |
| expr_113 | ExprNode | (unique, 0x100006e6, 4) (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x48eff4 | 57 |
| expr_115 | ExprNode | (register, 0x5120, 4) (unique, 0x100006ca, 4), (unique, 0x100006ce, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x48eff8 | 58 |
| expr_117 | ExprNode | (register, 0x5100, 4) (register, 0x5120, 4), (const, 0x41a00000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48f000 | 59 |
| expr_119 | ExprNode | (unique, 0x2800, 1) (register, 0x51e0, 4), (register, 0x5100, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x48f000 | 60 |
| expr_121 | ExprNode | None (ram, 0x48f2bc, 1), (unique, 0x2800, 1) | — | — |
| stmt_122 | StmtNode | load | 0x48f018 | 61 |
| expr_123 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x48f018 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x48f018 | 63 |
| expr_127 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_128 | StmtNode | assignment | 0x48f018 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e2, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | load | 0x48f01c | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x48f01c | 66 |
| expr_133 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_134 | StmtNode | assignment | 0x48f01c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f2, 8), (const, 0x50, 8) | — | — |
| stmt_136 | StmtNode | load | 0x48f020 | 68 |
| expr_137 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x48f020 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_140 | StmtNode | assignment | 0x48f024 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | load | 0x48f028 | 71 |
| expr_143 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x48f028 | 72 |
| expr_145 | ExprNode | (unique, 0x1000020a, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x48f028 | 73 |
| expr_147 | ExprNode | (unique, 0x10000472, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x48f028 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000472, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x48f02c | 75 |
| expr_151 | ExprNode | None (ram, 0x31cb20, 8), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48f02c | 76 |
| expr_153 | ExprNode | (ram, 0x9eb980, 8) (ram, 0x9eb980, 8), (const, 0x115, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48f02c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x115, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48f02c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x115, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x48f02c | 79 |
| expr_159 | ExprNode | (ram, 0x95ebd0, 4) (ram, 0x95ebd0, 4), (const, 0x115, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x48f02c | 80 |
| expr_161 | ExprNode | (ram, 0x9eac38, 4) (ram, 0x9eac38, 4), (const, 0x115, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x48f02c | 81 |
| expr_163 | ExprNode | (ram, 0x9eac3c, 4) (ram, 0x9eac3c, 4), (const, 0x115, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x48f02c | 82 |
| expr_165 | ExprNode | (ram, 0x9eac40, 4) (ram, 0x9eac40, 4), (const, 0x115, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x48f02c | 83 |
| expr_167 | ExprNode | (ram, 0x9eac44, 4) (ram, 0x9eac44, 4), (const, 0x115, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x48f02c | 84 |
| expr_169 | ExprNode | (ram, 0x9eac48, 4) (ram, 0x9eac48, 4), (const, 0x115, 4) | — | — |
| stmt_170 | StmtNode | load | 0x48f030 | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x48f030 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x48f030 | 87 |
| expr_175 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_176 | StmtNode | assignment | 0x48f030 | 88 |
| expr_177 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x48, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x48f030 | 89 |
| expr_179 | ExprNode | (unique, 0x10000482, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x48f030 | 90 |
| expr_181 | ExprNode | (unique, 0x10000572, 8) (unique, 0x10000482, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x48f030 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006ea, 8), (const, 0x3, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x48f030 | 92 |
| expr_185 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x10000572, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x48f034 | 93 |
| expr_187 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (register, 0x51e0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x48f038 | 94 |
| expr_189 | ExprNode | None (ram, 0x48f06c, 1), (register, 0x100, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x48f03c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x51e0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x48f044 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x48f048 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (unique, 0x1000014e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x48f048 | 98 |
| expr_197 | ExprNode | (unique, 0x1000014e, 4) (unique, 0x4a100, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x48f04c | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x48f050 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x48f054 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_204 | StmtNode | call | 0x48f058 | 102 |
| expr_205 | ExprNode | (unique, 0x100006f2, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x43... | — | — |
| stmt_206 | StmtNode | assignment | 0x48f058 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (unique, 0x100006f2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x48f05c | 104 |
| expr_209 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x48f060 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x48f064 | 106 |
| expr_213 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x48f064 | 107 |
| expr_215 | ExprNode | None (ram, 0x48f068, 1), (unique, 0x177b00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x48f064 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x48f068 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x48f068 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x48f06c | 111 |
| expr_223 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_224 | StmtNode | load | 0x48f070 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x48f070 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x48f070 | 114 |
| expr_229 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_230 | StmtNode | assignment | 0x48f070 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000292, 8), (const, 0x4c, 8) | — | — |
| stmt_232 | StmtNode | load | 0x48f074 | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x48f074 | 117 |
| expr_235 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_236 | StmtNode | assignment | 0x48f074 | 118 |
| expr_237 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (const, 0x48, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x48f074 | 119 |
| expr_239 | ExprNode | (unique, 0x10000492, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x48f074 | 120 |
| expr_241 | ExprNode | (unique, 0x10000582, 8) (unique, 0x10000492, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x48f074 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006f6, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x48f074 | 122 |
| expr_245 | ExprNode | (unique, 0x100006f6, 8) (unique, 0x10000582, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | load | 0x48f078 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x48f078 | 124 |
| expr_249 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_250 | StmtNode | assignment | 0x48f078 | 125 |
| expr_251 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002ba, 8), (const, 0x48, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x48f078 | 126 |
| expr_253 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x48f078 | 127 |
| expr_255 | ExprNode | (unique, 0x10000592, 8) (unique, 0x100004a2, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x48f078 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006fe, 8), (const, 0x2, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x48f078 | 129 |
| expr_259 | ExprNode | (unique, 0x100006fe, 8) (unique, 0x10000592, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | load | 0x48f07c | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100005a2, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x48f07c | 131 |
| expr_263 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_264 | StmtNode | assignment | 0x48f07c | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d2, 8), (const, 0x48, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x48f07c | 133 |
| expr_267 | ExprNode | (unique, 0x100002e2, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x48f07c | 134 |
| expr_269 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x48f07c | 135 |
| expr_271 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x10000706, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x48f07c | 136 |
| expr_273 | ExprNode | (unique, 0x10000706, 8) (unique, 0x100004b2, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | call | 0x48f080 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | call | 0x48f084 | 138 |
| expr_277 | ExprNode | (unique, 0x1000070e, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x43... | — | — |
| stmt_278 | StmtNode | assignment | 0x48f084 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (unique, 0x1000070e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x48f088 | 140 |
| expr_281 | ExprNode | (register, 0x4060, 4) (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x48f08c | 141 |
| expr_283 | ExprNode | (unique, 0x55e00, 4) (register, 0x4060, 4), (register, 0x4050, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x48f08c | 142 |
| expr_285 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x48f090 | 143 |
| expr_287 | ExprNode | (unique, 0x55e00, 4) (register, 0x4058, 4), (register, 0x4060, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x48f090 | 144 |
| expr_289 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x48f094 | 145 |
| expr_291 | ExprNode | (unique, 0x24300, 4) (unique, 0x55e00, 4), (const, 0xff00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x48f098 | 146 |
| expr_293 | ExprNode | (unique, 0x50c00, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x48f09c | 147 |
| expr_295 | ExprNode | (unique, 0x100000b2, 4) (register, 0x4040, 4), (const, 0x18, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x48f0a0 | 148 |
| expr_297 | ExprNode | (unique, 0x55e00, 4) (register, 0x4060, 4), (register, 0x4048, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x48f0a0 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x48f0a4 | 150 |
| expr_301 | ExprNode | (unique, 0x28700, 4) (unique, 0x24300, 4), (unique, 0x100000be, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x48f0a4 | 151 |
| expr_303 | ExprNode | (unique, 0x28800, 4) (unique, 0x100000b2, 4), (unique, 0x28700, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x48f0a4 | 152 |
| expr_305 | ExprNode | (unique, 0x100000be, 4) (unique, 0x10000107, 4), (const, 0x10, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x48f0a4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000107, 4) (unique, 0x50c00, 4), (const, 0xff, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x48f0a8 | 154 |
| expr_309 | ExprNode | (unique, 0x2a200, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x48f0a8 | 155 |
| expr_311 | ExprNode | (unique, 0x2a400, 4) (unique, 0x2a200, 4), (const, 0xff, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x48f0a8 | 156 |
| expr_313 | ExprNode | (unique, 0x2a700, 4) (unique, 0x28800, 4), (unique, 0x2a400, 4) | — | — |
| stmt_314 | StmtNode | load | 0x48f0ac | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x48f0ac | 158 |
| expr_317 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_318 | StmtNode | assignment | 0x48f0ac | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ea, 8), (const, 0x40, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x48f0b0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff50, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x48f0b0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x48f0b0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x10000712, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x48f0b0 | 163 |
| expr_327 | ExprNode | (unique, 0x10000712, 4) (unique, 0x2a700, 4) | — | — |
| stmt_328 | StmtNode | load | 0x48f0b4 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x48f0b4 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x30, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x48f0c0 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_334 | StmtNode | call | 0x48f0d0 | 167 |
| expr_335 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000152, 8), (uni... | — | — |
| stmt_336 | StmtNode | assignment | 0x48f0d0 | 168 |
| expr_337 | ExprNode | (ram, 0x9eb980, 8) (register, 0x4040, 8), (const, 0x1c1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x48f0d0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1c1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x48f0d0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1c1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x48f0d0 | 171 |
| expr_343 | ExprNode | (ram, 0x95ebd0, 4) (ram, 0x95ebd0, 4), (const, 0x1c1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x48f0d0 | 172 |
| expr_345 | ExprNode | (ram, 0x9eac38, 4) (ram, 0x9eac38, 4), (const, 0x1c1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x48f0d0 | 173 |
| expr_347 | ExprNode | (ram, 0x9eac3c, 4) (ram, 0x9eac3c, 4), (const, 0x1c1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x48f0d0 | 174 |
| expr_349 | ExprNode | (ram, 0x9eac40, 4) (ram, 0x9eac40, 4), (const, 0x1c1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x48f0d0 | 175 |
| expr_351 | ExprNode | (ram, 0x9eac44, 4) (ram, 0x9eac44, 4), (const, 0x1c1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x48f0d0 | 176 |
| expr_353 | ExprNode | (ram, 0x9eac48, 4) (ram, 0x9eac48, 4), (const, 0x1c1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x48f0d0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000152, 8) (const, 0x0, 8), (const, 0x48f324, 8) | — | — |
| stmt_356 | StmtNode | load | 0x48f0d4 | 178 |
| expr_357 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x48f0d4 | 179 |
| expr_359 | ExprNode | (register, 0x40d8, 4) (unique, 0x4a500, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x48f0d4 | 180 |
| expr_361 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_362 | StmtNode | assignment | 0x48f0d4 | 181 |
| expr_363 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000030a, 8), (const, 0x32, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x48f0d8 | 182 |
| expr_365 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_366 | StmtNode | branch | 0x48f0d8 | 183 |
| expr_367 | ExprNode | None (ram, 0x48f2bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x48f0dc | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x20, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x48f0ec | 185 |
| expr_371 | ExprNode | (register, 0x40e0, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_372 | StmtNode | assignment | 0x48f0f0 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x54, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x48f0f8 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x34, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x48f100 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x58, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x48f108 | 189 |
| expr_379 | ExprNode | (unique, 0x10000342, 8) (register, 0x40e0, 8), (const, 0x34, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x48f108 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000342, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x48f110 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x60, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x48f11c | 192 |
| expr_385 | ExprNode | (unique, 0x1000036a, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x48f11c | 193 |
| expr_387 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x1000036a, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x48f11c | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004c2, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x48f120 | 195 |
| expr_391 | ExprNode | (unique, 0x1000037a, 8) (register, 0x40e0, 8), (const, 0xc, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x48f120 | 196 |
| expr_393 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x1000037a, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x48f120 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004d2, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x48f124 | 198 |
| expr_397 | ExprNode | (unique, 0x1000038a, 8) (register, 0x40e0, 8), (const, 0x18, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x48f124 | 199 |
| expr_399 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x1000038a, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x48f124 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004e2, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x48f12c | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x5c, 8) | — | — |
| stmt_404 | StmtNode | call | 0x48f134 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x48f134 | 203 |
| expr_407 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x78c00, 4), (unique, 0... | — | — |
| stmt_408 | StmtNode | assignment | 0x48f134 | 204 |
| expr_409 | ExprNode | (ram, 0x9eb980, 8) (ram, 0x9eb980, 8), (const, 0x232, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x48f134 | 205 |
| expr_411 | ExprNode | (ram, 0x9eb980, 8) (ram, 0x9eb980, 8), (ram, 0x9eb980, 8), (ram, 0x9eb980, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x48f134 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x232, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x48f134 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x48f134 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x232, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x48f134 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x48f134 | 210 |
| expr_421 | ExprNode | (ram, 0x95ebd0, 4) (ram, 0x95ebd0, 4), (const, 0x232, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x48f134 | 211 |
| expr_423 | ExprNode | (ram, 0x95ebd0, 4) (ram, 0x95ebd0, 4), (ram, 0x95ebd0, 4), (ram, 0x95ebd0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x48f134 | 212 |
| expr_425 | ExprNode | (ram, 0x9eac38, 4) (ram, 0x9eac38, 4), (const, 0x232, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x48f134 | 213 |
| expr_427 | ExprNode | (ram, 0x9eac38, 4) (ram, 0x9eac38, 4), (ram, 0x9eac38, 4), (ram, 0x9eac38, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x48f134 | 214 |
| expr_429 | ExprNode | (ram, 0x9eac3c, 4) (ram, 0x9eac3c, 4), (const, 0x232, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x48f134 | 215 |
| expr_431 | ExprNode | (ram, 0x9eac3c, 4) (ram, 0x9eac3c, 4), (ram, 0x9eac3c, 4), (ram, 0x9eac3c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x48f134 | 216 |
| expr_433 | ExprNode | (ram, 0x9eac40, 4) (ram, 0x9eac40, 4), (const, 0x232, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x48f134 | 217 |
| expr_435 | ExprNode | (ram, 0x9eac40, 4) (ram, 0x9eac40, 4), (ram, 0x9eac40, 4), (ram, 0x9eac40, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x48f134 | 218 |
| expr_437 | ExprNode | (ram, 0x9eac44, 4) (ram, 0x9eac44, 4), (const, 0x232, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x48f134 | 219 |
| expr_439 | ExprNode | (ram, 0x9eac44, 4) (ram, 0x9eac44, 4), (ram, 0x9eac44, 4), (ram, 0x9eac44, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x48f134 | 220 |
| expr_441 | ExprNode | (ram, 0x9eac48, 4) (ram, 0x9eac48, 4), (const, 0x232, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x48f134 | 221 |
| expr_443 | ExprNode | (ram, 0x9eac48, 4) (ram, 0x9eac48, 4), (ram, 0x9eac48, 4), (ram, 0x9eac48, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x48f138 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x48f13c | 223 |
| expr_447 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x48f13c | 224 |
| expr_449 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | call | 0x48f140 | 225 |
| expr_451 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x48f140 | 226 |
| expr_453 | ExprNode | (ram, 0x9eb980, 8) (ram, 0x9eb980, 8), (const, 0x23b, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x48f140 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x23b, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x48f140 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x23b, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x48f140 | 229 |
| expr_459 | ExprNode | (ram, 0x95ebd0, 4) (ram, 0x95ebd0, 4), (const, 0x23b, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x48f140 | 230 |
| expr_461 | ExprNode | (ram, 0x9eac38, 4) (ram, 0x9eac38, 4), (const, 0x23b, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x48f140 | 231 |
| expr_463 | ExprNode | (ram, 0x9eac3c, 4) (ram, 0x9eac3c, 4), (const, 0x23b, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x48f140 | 232 |
| expr_465 | ExprNode | (ram, 0x9eac40, 4) (ram, 0x9eac40, 4), (const, 0x23b, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x48f140 | 233 |
| expr_467 | ExprNode | (ram, 0x9eac44, 4) (ram, 0x9eac44, 4), (const, 0x23b, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x48f140 | 234 |
| expr_469 | ExprNode | (ram, 0x9eac48, 4) (ram, 0x9eac48, 4), (const, 0x23b, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x48f144 | 235 |
| expr_471 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x48f148 | 236 |
| expr_473 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x48f148 | 237 |
| expr_475 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x48f14c | 238 |
| expr_477 | ExprNode | (register, 0x50a0, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x48f150 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ef58 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x48ef58 | if ((unique, 0x2400, 1)) goto (ram, 0x48f2d4, 1) |  | (ram, 0x48f2d4, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x48ef5c | (register, 0x4040, 8) = int_zext((unique, 0x100006da, 4)) | (register, 0x4040, 8) | (unique, 0x100006da, 4) | inferred |
| 3 | 0x48ef5c | (unique, 0x100006da, 4) = cast((register, 0x4008, 4)) | (unique, 0x100006da, 4) | (register, 0x4008, 4) | inferred |
| 4 | 0x48ef7c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x48ef94 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x48ef94 | (ram, 0x9eb980, 8) = phi((ram, 0x9eb980, 8), (ram, 0x9eb980, 8)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (ram, 0x9eb980, 8) | inferred |
| 7 | 0x48ef94 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 8 | 0x48ef94 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 9 | 0x48ef94 | (ram, 0x95ebd0, 4) = phi((ram, 0x95ebd0, 4), (ram, 0x95ebd0, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (ram, 0x95ebd0, 4) | inferred |
| 10 | 0x48ef94 | (ram, 0x9eac38, 4) = phi((ram, 0x9eac38, 4), (ram, 0x9eac38, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (ram, 0x9eac38, 4) | inferred |
| 11 | 0x48ef94 | (ram, 0x9eac3c, 4) = phi((ram, 0x9eac3c, 4), (ram, 0x9eac3c, 4)) | (ram, 0x9eac3c, 4) | (ram, 0x9eac3c, 4), (ram, 0x9eac3c, 4) | inferred |
| 12 | 0x48ef94 | (ram, 0x9eac40, 4) = phi((ram, 0x9eac40, 4), (ram, 0x9eac40, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4), (ram, 0x9eac40, 4) | inferred |
| 13 | 0x48ef94 | (ram, 0x9eac44, 4) = phi((ram, 0x9eac44, 4), (ram, 0x9eac44, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4), (ram, 0x9eac44, 4) | inferred |
| 14 | 0x48ef94 | (ram, 0x9eac48, 4) = phi((ram, 0x9eac48, 4), (ram, 0x9eac48, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4), (ram, 0x9eac48, 4) | inferred |
| 15 | 0x48efa4 | (unique, 0x10000182, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8) | inferred |
| 16 | 0x48efa4 | (unique, 0x10000602, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x24, 8)) | (unique, 0x10000602, 8) | (unique, 0x10000182, 8), (const, 0x24, 8) | inferred |
| 17 | 0x48efa4 | (unique, 0x1000060a, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x0, 8)) | (unique, 0x1000060a, 8) | (unique, 0x10000602, 8), (const, 0x0, 8) | inferred |
| 18 | 0x48efa4 | (unique, 0x10000612, 8) = ptrsub((unique, 0x1000060a, 8), (const, 0x4, 8)) | (unique, 0x10000612, 8) | (unique, 0x1000060a, 8), (const, 0x4, 8) | inferred |
| 19 | 0x48efa4 | (unique, 0x1000061a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x24, 8)) | (unique, 0x1000061a, 8) | (unique, 0x10000182, 8), (const, 0x24, 8) | inferred |
| 20 | 0x48efa4 | (unique, 0x10000622, 8) = ptrsub((unique, 0x1000061a, 8), (const, 0x0, 8)) | (unique, 0x10000622, 8) | (unique, 0x1000061a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x48efa4 | (unique, 0x1000062a, 8) = ptrsub((unique, 0x10000622, 8), (const, 0x8, 8)) | (unique, 0x1000062a, 8) | (unique, 0x10000622, 8), (const, 0x8, 8) | inferred |
| 22 | 0x48efa4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000612, 8) | exact |
| 23 | 0x48efa4 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000062a, 8) | exact |
| 24 | 0x48efac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000046a, 8) | exact |
| 25 | 0x48efac | (unique, 0x1000019a, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8) | inferred |
| 26 | 0x48efac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019a, 8), (const, 0x24, 8) | inferred |
| 27 | 0x48efac | (unique, 0x100001aa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x48efac | (unique, 0x1000046a, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 29 | 0x48efb4 | (register, 0x5020, 4) = float_sub((unique, 0x100006de, 4), (ram, 0x9eac3c, 4)) | (register, 0x5020, 4) | (unique, 0x100006de, 4), (ram, 0x9eac3c, 4) | inferred |
| 30 | 0x48efb4 | (register, 0x5024, 4) = float_sub((unique, 0x100006e2, 4), (ram, 0x9eac40, 4)) | (register, 0x5024, 4) | (unique, 0x100006e2, 4), (ram, 0x9eac40, 4) | inferred |
| 31 | 0x48efb4 | (unique, 0x100006de, 4) = cast((register, 0x5060, 4)) | (unique, 0x100006de, 4) | (register, 0x5060, 4) | inferred |
| 32 | 0x48efb4 | (unique, 0x100006e2, 4) = cast((register, 0x5064, 4)) | (unique, 0x100006e2, 4) | (register, 0x5064, 4) | inferred |
| 33 | 0x48efbc | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (ram, 0x9eac38, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (ram, 0x9eac38, 4) | inferred |
| 34 | 0x48efc0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x48efc0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 36 | 0x48efc4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x48efc4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x48efcc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 39 | 0x48efd0 | (register, 0x51e0, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x48efd4 | (register, 0x4000, 4) = (ram, 0x31c770, 8)((unique, 0x1000015a, 8)) | (register, 0x4000, 4) | (ram, 0x31c770, 8), (unique, 0x1000015a, 8) | inferred |
| 41 | 0x48efd4 | (ram, 0x9eb980, 8) = indirect((ram, 0x9eb980, 8), (const, 0xb0, 4)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (const, 0xb0, 4) | inferred |
| 42 | 0x48efd4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xb0, 4) | inferred |
| 43 | 0x48efd4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb0, 4) | inferred |
| 44 | 0x48efd4 | (ram, 0x95ebd0, 4) = indirect((ram, 0x95ebd0, 4), (const, 0xb0, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (const, 0xb0, 4) | inferred |
| 45 | 0x48efd4 | (ram, 0x9eac38, 4) = indirect((ram, 0x9eac38, 4), (const, 0xb0, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (const, 0xb0, 4) | inferred |
| 46 | 0x48efd4 | (ram, 0x9eac3c, 4) = indirect((ram, 0x9eac3c, 4), (const, 0xb0, 4)) | (ram, 0x9eac3c, 4) | (ram, 0x9eac3c, 4), (const, 0xb0, 4) | inferred |
| 47 | 0x48efd4 | (ram, 0x9eac40, 4) = indirect((ram, 0x9eac40, 4), (const, 0xb0, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4), (const, 0xb0, 4) | inferred |
| 48 | 0x48efd4 | (ram, 0x9eac44, 4) = indirect((ram, 0x9eac44, 4), (const, 0xb0, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4), (const, 0xb0, 4) | inferred |
| 49 | 0x48efd4 | (ram, 0x9eac48, 4) = indirect((ram, 0x9eac48, 4), (const, 0xb0, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4), (const, 0xb0, 4) | inferred |
| 50 | 0x48efd4 | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 51 | 0x48efec | (register, 0x5020, 4) = float_mult((ram, 0x95ebd0, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (ram, 0x95ebd0, 4), (const, 0x3f000000, 4) | inferred |
| 52 | 0x48eff0 | (unique, 0x4100, 1) = int_sless((unique, 0x100006e6, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (unique, 0x100006e6, 4), (const, 0x2, 4) | inferred |
| 53 | 0x48eff0 | if ((unique, 0x4100, 1)) goto (ram, 0x48eff4, 1) |  | (ram, 0x48eff4, 1), (unique, 0x4100, 1) | inferred |
| 54 | 0x48eff0 | (unique, 0x100006ca, 4) = copy((ram, 0x95ebd0, 4)) | (unique, 0x100006ca, 4) | (ram, 0x95ebd0, 4) | inferred |
| 55 | 0x48eff0 | (unique, 0x100006ce, 4) = copy((register, 0x5020, 4)) | (unique, 0x100006ce, 4) | (register, 0x5020, 4) | inferred |
| 56 | 0x48eff0 | (unique, 0x100006e6, 4) = cast((register, 0x4000, 4)) | (unique, 0x100006e6, 4) | (register, 0x4000, 4) | inferred |
| 57 | 0x48eff4 | (register, 0x5120, 4) = phi((unique, 0x100006ca, 4), (unique, 0x100006ce, 4)) | (register, 0x5120, 4) | (unique, 0x100006ca, 4), (unique, 0x100006ce, 4) | inferred |
| 58 | 0x48eff8 | (register, 0x5100, 4) = float_add((register, 0x5120, 4), (const, 0x41a00000, 4)) | (register, 0x5100, 4) | (register, 0x5120, 4), (const, 0x41a00000, 4) | inferred |
| 59 | 0x48f000 | (unique, 0x2800, 1) = float_lessequal((register, 0x51e0, 4), (register, 0x5100, 4)) | (unique, 0x2800, 1) | (register, 0x51e0, 4), (register, 0x5100, 4) | inferred |
| 60 | 0x48f000 | if ((unique, 0x2800, 1)) goto (ram, 0x48f2bc, 1) |  | (ram, 0x48f2bc, 1), (unique, 0x2800, 1) | inferred |
| 61 | 0x48f018 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 62 | 0x48f018 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 63 | 0x48f018 | (unique, 0x100001e2, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8) | inferred |
| 64 | 0x48f018 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e2, 8), (const, 0x30, 8) | inferred |
| 65 | 0x48f01c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x48f01c | (unique, 0x100001f2, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8) | inferred |
| 67 | 0x48f01c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f2, 8), (const, 0x50, 8) | inferred |
| 68 | 0x48f020 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x48f020 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 70 | 0x48f024 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 71 | 0x48f028 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x48f028 | (unique, 0x1000020a, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 73 | 0x48f028 | (unique, 0x10000472, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 74 | 0x48f028 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000472, 8), (const, 0x8, 8) | inferred |
| 75 | 0x48f02c | (ram, 0x31cb20, 8)((register, 0x4000, 4)) |  | (ram, 0x31cb20, 8), (register, 0x4000, 4) | inferred |
| 76 | 0x48f02c | (ram, 0x9eb980, 8) = indirect((ram, 0x9eb980, 8), (const, 0x115, 4)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (const, 0x115, 4) | inferred |
| 77 | 0x48f02c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x115, 4) | inferred |
| 78 | 0x48f02c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x115, 4) | inferred |
| 79 | 0x48f02c | (ram, 0x95ebd0, 4) = indirect((ram, 0x95ebd0, 4), (const, 0x115, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (const, 0x115, 4) | inferred |
| 80 | 0x48f02c | (ram, 0x9eac38, 4) = indirect((ram, 0x9eac38, 4), (const, 0x115, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (const, 0x115, 4) | inferred |
| 81 | 0x48f02c | (ram, 0x9eac3c, 4) = indirect((ram, 0x9eac3c, 4), (const, 0x115, 4)) | (ram, 0x9eac3c, 4) | (ram, 0x9eac3c, 4), (const, 0x115, 4) | inferred |
| 82 | 0x48f02c | (ram, 0x9eac40, 4) = indirect((ram, 0x9eac40, 4), (const, 0x115, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4), (const, 0x115, 4) | inferred |
| 83 | 0x48f02c | (ram, 0x9eac44, 4) = indirect((ram, 0x9eac44, 4), (const, 0x115, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4), (const, 0x115, 4) | inferred |
| 84 | 0x48f02c | (ram, 0x9eac48, 4) = indirect((ram, 0x9eac48, 4), (const, 0x115, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4), (const, 0x115, 4) | inferred |
| 85 | 0x48f030 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x48f030 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 87 | 0x48f030 | (unique, 0x1000021a, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8) | inferred |
| 88 | 0x48f030 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x48, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x48, 8) | inferred |
| 89 | 0x48f030 | (unique, 0x10000482, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 90 | 0x48f030 | (unique, 0x10000572, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (unique, 0x10000482, 8), (const, 0x0, 8) | inferred |
| 91 | 0x48f030 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006ea, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006ea, 8), (const, 0x3, 8) | inferred |
| 92 | 0x48f030 | (unique, 0x100006ea, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x0, 4)) | (unique, 0x100006ea, 8) | (unique, 0x10000572, 8), (const, 0x0, 4) | inferred |
| 93 | 0x48f034 | (register, 0x100, 1) = float_lessequal((register, 0x5120, 4), (register, 0x51e0, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (register, 0x51e0, 4) | inferred |
| 94 | 0x48f038 | if ((register, 0x100, 1)) goto (ram, 0x48f06c, 1) |  | (ram, 0x48f06c, 1), (register, 0x100, 1) | inferred |
| 95 | 0x48f03c | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x51e0, 4) | inferred |
| 96 | 0x48f044 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 97 | 0x48f048 | (register, 0x5020, 4) = int2float((unique, 0x1000014e, 4)) | (register, 0x5020, 4) | (unique, 0x1000014e, 4) | inferred |
| 98 | 0x48f048 | (unique, 0x1000014e, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000014e, 4) | (unique, 0x4a100, 1) | inferred |
| 99 | 0x48f04c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x48f050 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 101 | 0x48f054 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 102 | 0x48f058 | (unique, 0x100006f2, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x100006f2, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 103 | 0x48f058 | (register, 0x5000, 4) = cast((unique, 0x100006f2, 4)) | (register, 0x5000, 4) | (unique, 0x100006f2, 4) | inferred |
| 104 | 0x48f05c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 105 | 0x48f060 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 106 | 0x48f064 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 107 | 0x48f064 | if ((unique, 0x177b00, 1)) goto (ram, 0x48f068, 1) |  | (ram, 0x48f068, 1), (unique, 0x177b00, 1) | inferred |
| 108 | 0x48f064 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 109 | 0x48f068 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 110 | 0x48f068 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x48f06c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 112 | 0x48f070 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x48f070 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 114 | 0x48f070 | (unique, 0x10000292, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8) | inferred |
| 115 | 0x48f070 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x4c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000292, 8), (const, 0x4c, 8) | inferred |
| 116 | 0x48f074 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x48f074 | (unique, 0x100002a2, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8) | inferred |
| 118 | 0x48f074 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x48, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (const, 0x48, 8) | inferred |
| 119 | 0x48f074 | (unique, 0x10000492, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 120 | 0x48f074 | (unique, 0x10000582, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 8)) | (unique, 0x10000582, 8) | (unique, 0x10000492, 8), (const, 0x0, 8) | inferred |
| 121 | 0x48f074 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006f6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006f6, 8), (const, 0x1, 8) | inferred |
| 122 | 0x48f074 | (unique, 0x100006f6, 8) = ptrsub((unique, 0x10000582, 8), (const, 0x0, 4)) | (unique, 0x100006f6, 8) | (unique, 0x10000582, 8), (const, 0x0, 4) | inferred |
| 123 | 0x48f078 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x48f078 | (unique, 0x100002ba, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8) | inferred |
| 125 | 0x48f078 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x48, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (const, 0x48, 8) | inferred |
| 126 | 0x48f078 | (unique, 0x100004a2, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 127 | 0x48f078 | (unique, 0x10000592, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x0, 8)) | (unique, 0x10000592, 8) | (unique, 0x100004a2, 8), (const, 0x0, 8) | inferred |
| 128 | 0x48f078 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006fe, 8), (const, 0x2, 8) | inferred |
| 129 | 0x48f078 | (unique, 0x100006fe, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x0, 4)) | (unique, 0x100006fe, 8) | (unique, 0x10000592, 8), (const, 0x0, 4) | inferred |
| 130 | 0x48f07c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100005a2, 8) | exact |
| 131 | 0x48f07c | (unique, 0x100002d2, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8) | inferred |
| 132 | 0x48f07c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d2, 8), (const, 0x48, 8) | inferred |
| 133 | 0x48f07c | (unique, 0x100002e2, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 134 | 0x48f07c | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 135 | 0x48f07c | (unique, 0x100005a2, 8) = ptrsub((unique, 0x10000706, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x10000706, 8), (const, 0x0, 8) | inferred |
| 136 | 0x48f07c | (unique, 0x10000706, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x0, 4)) | (unique, 0x10000706, 8) | (unique, 0x100004b2, 8), (const, 0x0, 4) | inferred |
| 137 | 0x48f080 | (register, 0x5000, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x48f084 | (unique, 0x1000070e, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x1000070e, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 139 | 0x48f084 | (register, 0x5000, 4) = cast((unique, 0x1000070e, 4)) | (register, 0x5000, 4) | (unique, 0x1000070e, 4) | inferred |
| 140 | 0x48f088 | (register, 0x4060, 4) = trunc((register, 0x5000, 4)) | (register, 0x4060, 4) | (register, 0x5000, 4) | inferred |
| 141 | 0x48f08c | (unique, 0x55e00, 4) = int_mult((register, 0x4060, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (register, 0x4060, 4), (register, 0x4050, 4) | inferred |
| 142 | 0x48f08c | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 143 | 0x48f090 | (unique, 0x55e00, 4) = int_mult((register, 0x4058, 4), (register, 0x4060, 4)) | (unique, 0x55e00, 4) | (register, 0x4058, 4), (register, 0x4060, 4) | inferred |
| 144 | 0x48f090 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 145 | 0x48f094 | (unique, 0x24300, 4) = int_and((unique, 0x55e00, 4), (const, 0xff00, 4)) | (unique, 0x24300, 4) | (unique, 0x55e00, 4), (const, 0xff00, 4) | inferred |
| 146 | 0x48f098 | (unique, 0x50c00, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 147 | 0x48f09c | (unique, 0x100000b2, 4) = int_left((register, 0x4040, 4), (const, 0x18, 4)) | (unique, 0x100000b2, 4) | (register, 0x4040, 4), (const, 0x18, 4) | inferred |
| 148 | 0x48f0a0 | (unique, 0x55e00, 4) = int_mult((register, 0x4060, 4), (register, 0x4048, 4)) | (unique, 0x55e00, 4) | (register, 0x4060, 4), (register, 0x4048, 4) | inferred |
| 149 | 0x48f0a0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 150 | 0x48f0a4 | (unique, 0x28700, 4) = int_or((unique, 0x24300, 4), (unique, 0x100000be, 4)) | (unique, 0x28700, 4) | (unique, 0x24300, 4), (unique, 0x100000be, 4) | inferred |
| 151 | 0x48f0a4 | (unique, 0x28800, 4) = int_or((unique, 0x100000b2, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x100000b2, 4), (unique, 0x28700, 4) | inferred |
| 152 | 0x48f0a4 | (unique, 0x100000be, 4) = int_left((unique, 0x10000107, 4), (const, 0x10, 4)) | (unique, 0x100000be, 4) | (unique, 0x10000107, 4), (const, 0x10, 4) | inferred |
| 153 | 0x48f0a4 | (unique, 0x10000107, 4) = int_and((unique, 0x50c00, 4), (const, 0xff, 4)) | (unique, 0x10000107, 4) | (unique, 0x50c00, 4), (const, 0xff, 4) | inferred |
| 154 | 0x48f0a8 | (unique, 0x2a200, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x2a200, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 155 | 0x48f0a8 | (unique, 0x2a400, 4) = int_and((unique, 0x2a200, 4), (const, 0xff, 4)) | (unique, 0x2a400, 4) | (unique, 0x2a200, 4), (const, 0xff, 4) | inferred |
| 156 | 0x48f0a8 | (unique, 0x2a700, 4) = int_or((unique, 0x28800, 4), (unique, 0x2a400, 4)) | (unique, 0x2a700, 4) | (unique, 0x28800, 4), (unique, 0x2a400, 4) | inferred |
| 157 | 0x48f0ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x48f0ac | (unique, 0x100002ea, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8) | inferred |
| 159 | 0x48f0ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ea, 8), (const, 0x40, 8) | inferred |
| 160 | 0x48f0b0 | (stack, 0xffffffffffffff54, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x4, 8) | inferred |
| 161 | 0x48f0b0 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 162 | 0x48f0b0 | (stack, 0xffffffffffffff50, 4) = copy((unique, 0x10000712, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000712, 4) | inferred |
| 163 | 0x48f0b0 | (unique, 0x10000712, 4) = cast((unique, 0x2a700, 4)) | (unique, 0x10000712, 4) | (unique, 0x2a700, 4) | inferred |
| 164 | 0x48f0b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x48f0b4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x30, 8) | inferred |
| 166 | 0x48f0c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 167 | 0x48f0d0 | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x10000152, 8), (unique, 0x23700, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000152, 8),... | inferred |
| 168 | 0x48f0d0 | (ram, 0x9eb980, 8) = indirect((register, 0x4040, 8), (const, 0x1c1, 4)) | (ram, 0x9eb980, 8) | (register, 0x4040, 8), (const, 0x1c1, 4) | inferred |
| 169 | 0x48f0d0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1c1, 4) | inferred |
| 170 | 0x48f0d0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1c1, 4) | inferred |
| 171 | 0x48f0d0 | (ram, 0x95ebd0, 4) = indirect((ram, 0x95ebd0, 4), (const, 0x1c1, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (const, 0x1c1, 4) | inferred |
| 172 | 0x48f0d0 | (ram, 0x9eac38, 4) = indirect((ram, 0x9eac38, 4), (const, 0x1c1, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (const, 0x1c1, 4) | inferred |
| 173 | 0x48f0d0 | (ram, 0x9eac3c, 4) = indirect((ram, 0x9eac3c, 4), (const, 0x1c1, 4)) | (ram, 0x9eac3c, 4) | (ram, 0x9eac3c, 4), (const, 0x1c1, 4) | inferred |
| 174 | 0x48f0d0 | (ram, 0x9eac40, 4) = indirect((ram, 0x9eac40, 4), (const, 0x1c1, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4), (const, 0x1c1, 4) | inferred |
| 175 | 0x48f0d0 | (ram, 0x9eac44, 4) = indirect((ram, 0x9eac44, 4), (const, 0x1c1, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4), (const, 0x1c1, 4) | inferred |
| 176 | 0x48f0d0 | (ram, 0x9eac48, 4) = indirect((ram, 0x9eac48, 4), (const, 0x1c1, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4), (const, 0x1c1, 4) | inferred |
| 177 | 0x48f0d0 | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0x48f324, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0x48f324, 8) | inferred |
| 178 | 0x48f0d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 179 | 0x48f0d4 | (register, 0x40d8, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40d8, 4) | (unique, 0x4a500, 2) | inferred |
| 180 | 0x48f0d4 | (unique, 0x1000030a, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)) | (unique, 0x1000030a, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8) | inferred |
| 181 | 0x48f0d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000030a, 8), (const, 0x32, 8) | inferred |
| 182 | 0x48f0d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 183 | 0x48f0d8 | if ((unique, 0x31500, 1)) goto (ram, 0x48f2bc, 1) |  | (ram, 0x48f2bc, 1), (unique, 0x31500, 1) | inferred |
| 184 | 0x48f0dc | (unique, 0x23700, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 185 | 0x48f0ec | (register, 0x40e0, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8)) | (register, 0x40e0, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x68, 8) | inferred |
| 186 | 0x48f0f0 | (unique, 0x23700, 8) = ptrsub((register, 0x40e0, 8), (const, 0x54, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x54, 8) | inferred |
| 187 | 0x48f0f8 | (unique, 0x23700, 8) = ptrsub((register, 0x40e0, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x34, 8) | inferred |
| 188 | 0x48f100 | (unique, 0x23700, 8) = ptrsub((register, 0x40e0, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x58, 8) | inferred |
| 189 | 0x48f108 | (unique, 0x10000342, 8) = ptrsub((register, 0x40e0, 8), (const, 0x34, 8)) | (unique, 0x10000342, 8) | (register, 0x40e0, 8), (const, 0x34, 8) | inferred |
| 190 | 0x48f108 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000342, 8), (const, 0x4, 8) | inferred |
| 191 | 0x48f110 | (unique, 0x23700, 8) = ptrsub((register, 0x40e0, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x60, 8) | inferred |
| 192 | 0x48f11c | (unique, 0x1000036a, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 193 | 0x48f11c | (unique, 0x100004c2, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (unique, 0x1000036a, 8), (const, 0x0, 8) | inferred |
| 194 | 0x48f11c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004c2, 8), (const, 0x8, 8) | inferred |
| 195 | 0x48f120 | (unique, 0x1000037a, 8) = ptrsub((register, 0x40e0, 8), (const, 0xc, 8)) | (unique, 0x1000037a, 8) | (register, 0x40e0, 8), (const, 0xc, 8) | inferred |
| 196 | 0x48f120 | (unique, 0x100004d2, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x1000037a, 8), (const, 0x0, 8) | inferred |
| 197 | 0x48f120 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004d2, 8), (const, 0x8, 8) | inferred |
| 198 | 0x48f124 | (unique, 0x1000038a, 8) = ptrsub((register, 0x40e0, 8), (const, 0x18, 8)) | (unique, 0x1000038a, 8) | (register, 0x40e0, 8), (const, 0x18, 8) | inferred |
| 199 | 0x48f124 | (unique, 0x100004e2, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x1000038a, 8), (const, 0x0, 8) | inferred |
| 200 | 0x48f124 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004e2, 8), (const, 0x8, 8) | inferred |
| 201 | 0x48f12c | (unique, 0x23700, 8) = ptrsub((register, 0x40e0, 8), (const, 0x5c, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x5c, 8) | inferred |
| 202 | 0x48f134 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 203 | 0x48f134 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 204 | 0x48f134 | (ram, 0x9eb980, 8) = indirect((ram, 0x9eb980, 8), (const, 0x232, 4)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (const, 0x232, 4) | inferred |
| 205 | 0x48f134 | (ram, 0x9eb980, 8) = phi((ram, 0x9eb980, 8), (ram, 0x9eb980, 8), (ram, 0x9eb980, 8)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (ram, 0x9eb980, 8), (ram, 0x9eb980, 8) | inferred |
| 206 | 0x48f134 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x232, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x232, 4) | inferred |
| 207 | 0x48f134 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 208 | 0x48f134 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x232, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x232, 4) | inferred |
| 209 | 0x48f134 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 210 | 0x48f134 | (ram, 0x95ebd0, 4) = indirect((ram, 0x95ebd0, 4), (const, 0x232, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (const, 0x232, 4) | inferred |
| 211 | 0x48f134 | (ram, 0x95ebd0, 4) = phi((ram, 0x95ebd0, 4), (ram, 0x95ebd0, 4), (ram, 0x95ebd0, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (ram, 0x95ebd0, 4), (ram, 0x95ebd0, 4) | inferred |
| 212 | 0x48f134 | (ram, 0x9eac38, 4) = indirect((ram, 0x9eac38, 4), (const, 0x232, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (const, 0x232, 4) | inferred |
| 213 | 0x48f134 | (ram, 0x9eac38, 4) = phi((ram, 0x9eac38, 4), (ram, 0x9eac38, 4), (ram, 0x9eac38, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (ram, 0x9eac38, 4), (ram, 0x9eac38, 4) | inferred |
| 214 | 0x48f134 | (ram, 0x9eac3c, 4) = indirect((ram, 0x9eac3c, 4), (const, 0x232, 4)) | (ram, 0x9eac3c, 4) | (ram, 0x9eac3c, 4), (const, 0x232, 4) | inferred |
| 215 | 0x48f134 | (ram, 0x9eac3c, 4) = phi((ram, 0x9eac3c, 4), (ram, 0x9eac3c, 4), (ram, 0x9eac3c, 4)) | (ram, 0x9eac3c, 4) | (ram, 0x9eac3c, 4), (ram, 0x9eac3c, 4), (ram, 0x9eac3c, 4) | inferred |
| 216 | 0x48f134 | (ram, 0x9eac40, 4) = indirect((ram, 0x9eac40, 4), (const, 0x232, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4), (const, 0x232, 4) | inferred |
| 217 | 0x48f134 | (ram, 0x9eac40, 4) = phi((ram, 0x9eac40, 4), (ram, 0x9eac40, 4), (ram, 0x9eac40, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4), (ram, 0x9eac40, 4), (ram, 0x9eac40, 4) | inferred |
| 218 | 0x48f134 | (ram, 0x9eac44, 4) = indirect((ram, 0x9eac44, 4), (const, 0x232, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4), (const, 0x232, 4) | inferred |
| 219 | 0x48f134 | (ram, 0x9eac44, 4) = phi((ram, 0x9eac44, 4), (ram, 0x9eac44, 4), (ram, 0x9eac44, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4), (ram, 0x9eac44, 4), (ram, 0x9eac44, 4) | inferred |
| 220 | 0x48f134 | (ram, 0x9eac48, 4) = indirect((ram, 0x9eac48, 4), (const, 0x232, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4), (const, 0x232, 4) | inferred |
| 221 | 0x48f134 | (ram, 0x9eac48, 4) = phi((ram, 0x9eac48, 4), (ram, 0x9eac48, 4), (ram, 0x9eac48, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4), (ram, 0x9eac48, 4), (ram, 0x9eac48, 4) | inferred |
| 222 | 0x48f138 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 223 | 0x48f13c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 224 | 0x48f13c | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 225 | 0x48f140 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 226 | 0x48f140 | (ram, 0x9eb980, 8) = indirect((ram, 0x9eb980, 8), (const, 0x23b, 4)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (const, 0x23b, 4) | inferred |
| 227 | 0x48f140 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x23b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x23b, 4) | inferred |
| 228 | 0x48f140 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x23b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x23b, 4) | inferred |
| 229 | 0x48f140 | (ram, 0x95ebd0, 4) = indirect((ram, 0x95ebd0, 4), (const, 0x23b, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (const, 0x23b, 4) | inferred |
| 230 | 0x48f140 | (ram, 0x9eac38, 4) = indirect((ram, 0x9eac38, 4), (const, 0x23b, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (const, 0x23b, 4) | inferred |
| 231 | 0x48f140 | (ram, 0x9eac3c, 4) = indirect((ram, 0x9eac3c, 4), (const, 0x23b, 4)) | (ram, 0x9eac3c, 4) | (ram, 0x9eac3c, 4), (const, 0x23b, 4) | inferred |
| 232 | 0x48f140 | (ram, 0x9eac40, 4) = indirect((ram, 0x9eac40, 4), (const, 0x23b, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4), (const, 0x23b, 4) | inferred |
| 233 | 0x48f140 | (ram, 0x9eac44, 4) = indirect((ram, 0x9eac44, 4), (const, 0x23b, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4), (const, 0x23b, 4) | inferred |
| 234 | 0x48f140 | (ram, 0x9eac48, 4) = indirect((ram, 0x9eac48, 4), (const, 0x23b, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4), (const, 0x23b, 4) | inferred |
| 235 | 0x48f144 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 236 | 0x48f148 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 237 | 0x48f148 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 238 | 0x48f14c | (register, 0x50a0, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 239 | 0x48f150 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5100, 4) | inferred |
| 240 | 0x48f154 | (unique, 0x10000632, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x10000632, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 241 | 0x48f154 | (unique, 0x1000063a, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x0, 8)) | (unique, 0x1000063a, 8) | (unique, 0x10000632, 8), (const, 0x0, 8) | inferred |
| 242 | 0x48f154 | (unique, 0x10000642, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0x0, 8)) | (unique, 0x10000642, 8) | (unique, 0x1000063a, 8), (const, 0x0, 8) | inferred |
| 243 | 0x48f154 | (unique, 0x1000064a, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x1000064a, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 244 | 0x48f154 | (unique, 0x10000652, 8) = ptrsub((unique, 0x1000064a, 8), (const, 0x0, 8)) | (unique, 0x10000652, 8) | (unique, 0x1000064a, 8), (const, 0x0, 8) | inferred |
| 245 | 0x48f154 | (unique, 0x1000065a, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x4, 8)) | (unique, 0x1000065a, 8) | (unique, 0x10000652, 8), (const, 0x4, 8) | inferred |
| 246 | 0x48f154 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000642, 8) | exact |
| 247 | 0x48f154 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000065a, 8) | exact |
| 248 | 0x48f15c | (unique, 0x10000662, 8) = ptrsub((register, 0x40e0, 8), (const, 0xc, 8)) | (unique, 0x10000662, 8) | (register, 0x40e0, 8), (const, 0xc, 8) | inferred |
| 249 | 0x48f15c | (unique, 0x1000066a, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x0, 8)) | (unique, 0x1000066a, 8) | (unique, 0x10000662, 8), (const, 0x0, 8) | inferred |
| 250 | 0x48f15c | (unique, 0x10000672, 8) = ptrsub((unique, 0x1000066a, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (unique, 0x1000066a, 8), (const, 0x0, 8) | inferred |
| 251 | 0x48f15c | (unique, 0x1000067a, 8) = ptrsub((register, 0x40e0, 8), (const, 0xc, 8)) | (unique, 0x1000067a, 8) | (register, 0x40e0, 8), (const, 0xc, 8) | inferred |
| 252 | 0x48f15c | (unique, 0x10000682, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x0, 8)) | (unique, 0x10000682, 8) | (unique, 0x1000067a, 8), (const, 0x0, 8) | inferred |
| 253 | 0x48f15c | (unique, 0x1000068a, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x4, 8)) | (unique, 0x1000068a, 8) | (unique, 0x10000682, 8), (const, 0x4, 8) | inferred |
| 254 | 0x48f15c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000672, 8) | exact |
| 255 | 0x48f15c | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000068a, 8) | exact |
| 256 | 0x48f160 | (register, 0x50a0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 257 | 0x48f164 | (unique, 0x4100, 1) = float_lessequal((register, 0x50a0, 4), (const, 0x3f800000, 4)) | (unique, 0x4100, 1) | (register, 0x50a0, 4), (const, 0x3f800000, 4) | inferred |
| 258 | 0x48f164 | if ((unique, 0x4100, 1)) goto (ram, 0x48f168, 1) |  | (ram, 0x48f168, 1), (unique, 0x4100, 1) | inferred |
| 259 | 0x48f164 | (unique, 0x100006d2, 4) = copy((register, 0x5020, 4)) | (unique, 0x100006d2, 4) | (register, 0x5020, 4) | inferred |
| 260 | 0x48f164 | (unique, 0x100006d6, 4) = copy((register, 0x5100, 4)) | (unique, 0x100006d6, 4) | (register, 0x5100, 4) | inferred |
| 261 | 0x48f168 | (register, 0x5020, 4) = phi((unique, 0x100006d2, 4), (unique, 0x100006d6, 4)) | (register, 0x5020, 4) | (unique, 0x100006d2, 4), (unique, 0x100006d6, 4) | inferred |
| 262 | 0x48f168 | (unique, 0x10000692, 8) = ptrsub((register, 0x40e0, 8), (const, 0x18, 8)) | (unique, 0x10000692, 8) | (register, 0x40e0, 8), (const, 0x18, 8) | inferred |
| 263 | 0x48f168 | (unique, 0x1000069a, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x0, 8)) | (unique, 0x1000069a, 8) | (unique, 0x10000692, 8), (const, 0x0, 8) | inferred |
| 264 | 0x48f168 | (unique, 0x100006a2, 8) = ptrsub((unique, 0x1000069a, 8), (const, 0x0, 8)) | (unique, 0x100006a2, 8) | (unique, 0x1000069a, 8), (const, 0x0, 8) | inferred |
| 265 | 0x48f168 | (unique, 0x100006aa, 8) = ptrsub((register, 0x40e0, 8), (const, 0x18, 8)) | (unique, 0x100006aa, 8) | (register, 0x40e0, 8), (const, 0x18, 8) | inferred |
| 266 | 0x48f168 | (unique, 0x100006b2, 8) = ptrsub((unique, 0x100006aa, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (unique, 0x100006aa, 8), (const, 0x0, 8) | inferred |
| 267 | 0x48f168 | (unique, 0x100006ba, 8) = ptrsub((unique, 0x100006b2, 8), (const, 0x4, 8)) | (unique, 0x100006ba, 8) | (unique, 0x100006b2, 8), (const, 0x4, 8) | inferred |
| 268 | 0x48f168 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100006a2, 8) | exact |
| 269 | 0x48f168 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x100006ba, 8) | exact |
| 270 | 0x48f16c | (unique, 0x4100, 1) = float_lessequal((register, 0x50a0, 4), (const, 0x3f800000, 4)) | (unique, 0x4100, 1) | (register, 0x50a0, 4), (const, 0x3f800000, 4) | inferred |
| 271 | 0x48f16c | if ((unique, 0x4100, 1)) goto (ram, 0x48f170, 1) |  | (ram, 0x48f170, 1), (unique, 0x4100, 1) | inferred |
| 272 | 0x48f16c | (unique, 0x100006c2, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100006c2, 4) | (register, 0x50a0, 4) | inferred |
| 273 | 0x48f16c | (unique, 0x100006c6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100006c6, 4) | (register, 0x5000, 4) | inferred |
| 274 | 0x48f170 | (register, 0x50c0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 275 | 0x48f170 | (register, 0x5000, 4) = phi((unique, 0x100006c2, 4), (unique, 0x100006c6, 4)) | (register, 0x5000, 4) | (unique, 0x100006c2, 4), (unique, 0x100006c6, 4) | inferred |
| 276 | 0x48f174 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 277 | 0x48f178 | (register, 0x5040, 4) = float_mult((unique, 0x10000716, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (unique, 0x10000716, 4), (register, 0x50c0, 4) | inferred |
| 278 | 0x48f178 | (register, 0x5044, 4) = float_mult((unique, 0x1000071a, 4), (register, 0x50c0, 4)) | (register, 0x5044, 4) | (unique, 0x1000071a, 4), (register, 0x50c0, 4) | inferred |
| 279 | 0x48f178 | (unique, 0x10000716, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000716, 4) | (register, 0x5040, 4) | inferred |
| 280 | 0x48f178 | (unique, 0x1000071a, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000071a, 4) | (register, 0x5044, 4) | inferred |
| 281 | 0x48f17c | (register, 0x4800, 4) = float_mult((unique, 0x1000071e, 4), (register, 0x5020, 4)) | (register, 0x4800, 4) | (unique, 0x1000071e, 4), (register, 0x5020, 4) | inferred |
| 282 | 0x48f17c | (register, 0x4804, 4) = float_mult((unique, 0x10000722, 4), (register, 0x5020, 4)) | (register, 0x4804, 4) | (unique, 0x10000722, 4), (register, 0x5020, 4) | inferred |
| 283 | 0x48f17c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x4800, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x4800, 4) | inferred |
| 284 | 0x48f17c | (register, 0x5044, 4) = float_add((register, 0x5044, 4), (register, 0x4804, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x4804, 4) | inferred |
| 285 | 0x48f17c | (unique, 0x1000071e, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000071e, 4) | (register, 0x5060, 4) | inferred |
| 286 | 0x48f17c | (unique, 0x10000722, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000722, 4) | (register, 0x5064, 4) | inferred |
| 287 | 0x48f180 | (register, 0x4800, 4) = float_mult((unique, 0x10000726, 4), (register, 0x5000, 4)) | (register, 0x4800, 4) | (unique, 0x10000726, 4), (register, 0x5000, 4) | inferred |
| 288 | 0x48f180 | (register, 0x4804, 4) = float_mult((unique, 0x1000072a, 4), (register, 0x5000, 4)) | (register, 0x4804, 4) | (unique, 0x1000072a, 4), (register, 0x5000, 4) | inferred |
| 289 | 0x48f180 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x4800, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x4800, 4) | inferred |
| 290 | 0x48f180 | (register, 0x5044, 4) = float_add((register, 0x5044, 4), (register, 0x4804, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x4804, 4) | inferred |
| 291 | 0x48f180 | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 292 | 0x48f180 | (unique, 0x10000726, 4) = cast((register, 0x5080, 4)) | (unique, 0x10000726, 4) | (register, 0x5080, 4) | inferred |
| 293 | 0x48f180 | (unique, 0x1000072a, 4) = cast((register, 0x5084, 4)) | (unique, 0x1000072a, 4) | (register, 0x5084, 4) | inferred |
| 294 | 0x48f188 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 295 | 0x48f18c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 296 | 0x48f198 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 297 | 0x48f1a0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 298 | 0x48f1a0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 299 | 0x48f1a4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 300 | 0x48f1ac | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (ram, 0x9eac38, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (ram, 0x9eac38, 4) | inferred |
| 301 | 0x48f1ac | (register, 0x5044, 4) = float_sub((register, 0x5044, 4), (ram, 0x9eac3c, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (ram, 0x9eac3c, 4) | inferred |
| 302 | 0x48f1b0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 303 | 0x48f1b0 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 304 | 0x48f1b4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 305 | 0x48f1b4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 306 | 0x48f1bc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 307 | 0x48f1c0 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (ram, 0x9eac40, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (ram, 0x9eac40, 4) | inferred |
| 308 | 0x48f1c4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 309 | 0x48f1c4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 310 | 0x48f1c8 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 311 | 0x48f1cc | (register, 0x5040, 4) = float_add((ram, 0x9eac48, 4), (const, 0xc0000000, 4)) | (register, 0x5040, 4) | (ram, 0x9eac48, 4), (const, 0xc0000000, 4) | inferred |
| 312 | 0x48f1d0 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 313 | 0x48f1d8 | if ((register, 0x100, 1)) goto (ram, 0x48f1f4, 1) |  | (ram, 0x48f1f4, 1), (register, 0x100, 1) | inferred |
| 314 | 0x48f1dc | (ram, 0x329460, 8)() |  | (ram, 0x329460, 8) | inferred |
| 315 | 0x48f1dc | (ram, 0x9eb980, 8) = indirect((ram, 0x9eb980, 8), (const, 0x30d, 4)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (const, 0x30d, 4) | inferred |
| 316 | 0x48f1dc | (stack, 0xffffffffffffff50, 8) = indirect((register, 0x5040, 8), (const, 0x30d, 4)) | (stack, 0xffffffffffffff50, 8) | (register, 0x5040, 8), (const, 0x30d, 4) | inferred |
| 317 | 0x48f1dc | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x30d, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x30d, 4) | inferred |
| 318 | 0x48f1dc | (ram, 0x95ebd0, 4) = indirect((ram, 0x95ebd0, 4), (const, 0x30d, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (const, 0x30d, 4) | inferred |
| 319 | 0x48f1dc | (ram, 0x9eac38, 4) = indirect((ram, 0x9eac38, 4), (const, 0x30d, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (const, 0x30d, 4) | inferred |
| 320 | 0x48f1dc | (ram, 0x9eac3c, 4) = indirect((ram, 0x9eac3c, 4), (const, 0x30d, 4)) | (ram, 0x9eac3c, 4) | (ram, 0x9eac3c, 4), (const, 0x30d, 4) | inferred |
| 321 | 0x48f1dc | (ram, 0x9eac40, 4) = indirect((ram, 0x9eac40, 4), (const, 0x30d, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4), (const, 0x30d, 4) | inferred |
| 322 | 0x48f1dc | (ram, 0x9eac44, 4) = indirect((ram, 0x9eac44, 4), (const, 0x30d, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4), (const, 0x30d, 4) | inferred |
| 323 | 0x48f1dc | (ram, 0x9eac48, 4) = indirect((ram, 0x9eac48, 4), (const, 0x30d, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4), (const, 0x30d, 4) | inferred |
| 324 | 0x48f1e0 | (ram, 0x329460, 8)() |  | (ram, 0x329460, 8) | inferred |
| 325 | 0x48f1e0 | (ram, 0x9eb980, 8) = indirect((ram, 0x9eb980, 8), (const, 0x30f, 4)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (const, 0x30f, 4) | inferred |
| 326 | 0x48f1e0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x30f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x30f, 4) | inferred |
| 327 | 0x48f1e0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x30f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x30f, 4) | inferred |
| 328 | 0x48f1e0 | (ram, 0x95ebd0, 4) = indirect((ram, 0x95ebd0, 4), (const, 0x30f, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (const, 0x30f, 4) | inferred |
| 329 | 0x48f1e0 | (ram, 0x9eac38, 4) = indirect((ram, 0x9eac38, 4), (const, 0x30f, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (const, 0x30f, 4) | inferred |
| 330 | 0x48f1e0 | (ram, 0x9eac3c, 4) = indirect((ram, 0x9eac3c, 4), (const, 0x30f, 4)) | (ram, 0x9eac3c, 4) | (ram, 0x9eac3c, 4), (const, 0x30f, 4) | inferred |
| 331 | 0x48f1e0 | (ram, 0x9eac40, 4) = indirect((ram, 0x9eac40, 4), (const, 0x30f, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4), (const, 0x30f, 4) | inferred |
| 332 | 0x48f1e0 | (ram, 0x9eac44, 4) = indirect((ram, 0x9eac44, 4), (const, 0x30f, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4), (const, 0x30f, 4) | inferred |
| 333 | 0x48f1e0 | (ram, 0x9eac48, 4) = indirect((ram, 0x9eac48, 4), (const, 0x30f, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4), (const, 0x30f, 4) | inferred |
| 334 | 0x48f1e4 | (ram, 0x329460, 8)() |  | (ram, 0x329460, 8) | inferred |
| 335 | 0x48f1e4 | (ram, 0x9eb980, 8) = indirect((ram, 0x9eb980, 8), (const, 0x311, 4)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (const, 0x311, 4) | inferred |
| 336 | 0x48f1e4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x311, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x311, 4) | inferred |
| 337 | 0x48f1e4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x311, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x311, 4) | inferred |
| 338 | 0x48f1e4 | (ram, 0x95ebd0, 4) = indirect((ram, 0x95ebd0, 4), (const, 0x311, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (const, 0x311, 4) | inferred |
| 339 | 0x48f1e4 | (ram, 0x9eac38, 4) = indirect((ram, 0x9eac38, 4), (const, 0x311, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (const, 0x311, 4) | inferred |
| 340 | 0x48f1e4 | (ram, 0x9eac3c, 4) = indirect((ram, 0x9eac3c, 4), (const, 0x311, 4)) | (ram, 0x9eac3c, 4) | (ram, 0x9eac3c, 4), (const, 0x311, 4) | inferred |
| 341 | 0x48f1e4 | (ram, 0x9eac40, 4) = indirect((ram, 0x9eac40, 4), (const, 0x311, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4), (const, 0x311, 4) | inferred |
| 342 | 0x48f1e4 | (ram, 0x9eac44, 4) = indirect((ram, 0x9eac44, 4), (const, 0x311, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4), (const, 0x311, 4) | inferred |
| 343 | 0x48f1e4 | (ram, 0x9eac48, 4) = indirect((ram, 0x9eac48, 4), (const, 0x311, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4), (const, 0x311, 4) | inferred |
| 344 | 0x48f1e8 | (unique, 0x78c00, 4) = (register, 0x40d8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 345 | 0x48f1ec | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 346 | 0x48f1ec | if ((unique, 0x31300, 1)) goto (ram, 0x48f134, 1) |  | (ram, 0x48f134, 1), (unique, 0x31300, 1) | inferred |
| 347 | 0x48f1f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 348 | 0x48f200 | (ram, 0x322850, 8)((register, 0x40c0, 8), (unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x322850, 8), (register, 0x40c0, 8), (unique, 0x23700, 8), (c... | inferred |
| 349 | 0x48f200 | (ram, 0x9eb980, 8) = indirect((ram, 0x9eb980, 8), (const, 0x393, 4)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (const, 0x393, 4) | inferred |
| 350 | 0x48f200 | (stack, 0xffffffffffffff50, 8) = indirect((register, 0x5040, 8), (const, 0x393, 4)) | (stack, 0xffffffffffffff50, 8) | (register, 0x5040, 8), (const, 0x393, 4) | inferred |
| 351 | 0x48f200 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x393, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x393, 4) | inferred |
| 352 | 0x48f200 | (ram, 0x95ebd0, 4) = indirect((ram, 0x95ebd0, 4), (const, 0x393, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (const, 0x393, 4) | inferred |
| 353 | 0x48f200 | (ram, 0x9eac38, 4) = indirect((ram, 0x9eac38, 4), (const, 0x393, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (const, 0x393, 4) | inferred |
| 354 | 0x48f200 | (ram, 0x9eac3c, 4) = indirect((ram, 0x9eac3c, 4), (const, 0x393, 4)) | (ram, 0x9eac3c, 4) | (ram, 0x9eac3c, 4), (const, 0x393, 4) | inferred |
| 355 | 0x48f200 | (ram, 0x9eac40, 4) = indirect((ram, 0x9eac40, 4), (const, 0x393, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4), (const, 0x393, 4) | inferred |
| 356 | 0x48f200 | (ram, 0x9eac44, 4) = indirect((ram, 0x9eac44, 4), (const, 0x393, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4), (const, 0x393, 4) | inferred |
| 357 | 0x48f200 | (ram, 0x9eac48, 4) = indirect((ram, 0x9eac48, 4), (const, 0x393, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4), (const, 0x393, 4) | inferred |
| 358 | 0x48f208 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 359 | 0x48f210 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x100003c2, 8) | exact |
| 360 | 0x48f210 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 361 | 0x48f214 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 362 | 0x48f214 | (ram, 0x9eb980, 8) = indirect((ram, 0x9eb980, 8), (const, 0x3a5, 4)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (const, 0x3a5, 4) | inferred |
| 363 | 0x48f214 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x3a5, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x3a5, 4) | inferred |
| 364 | 0x48f214 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3a5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3a5, 4) | inferred |
| 365 | 0x48f214 | (ram, 0x95ebd0, 4) = indirect((ram, 0x95ebd0, 4), (const, 0x3a5, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (const, 0x3a5, 4) | inferred |
| 366 | 0x48f214 | (ram, 0x9eac38, 4) = indirect((ram, 0x9eac38, 4), (const, 0x3a5, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (const, 0x3a5, 4) | inferred |
| 367 | 0x48f214 | (ram, 0x9eac3c, 4) = indirect((ram, 0x9eac3c, 4), (const, 0x3a5, 4)) | (ram, 0x9eac3c, 4) | (ram, 0x9eac3c, 4), (const, 0x3a5, 4) | inferred |
| 368 | 0x48f214 | (ram, 0x9eac40, 4) = indirect((ram, 0x9eac40, 4), (const, 0x3a5, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4), (const, 0x3a5, 4) | inferred |
| 369 | 0x48f214 | (ram, 0x9eac44, 4) = indirect((ram, 0x9eac44, 4), (const, 0x3a5, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4), (const, 0x3a5, 4) | inferred |
| 370 | 0x48f214 | (ram, 0x9eac48, 4) = indirect((ram, 0x9eac48, 4), (const, 0x3a5, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4), (const, 0x3a5, 4) | inferred |
| 371 | 0x48f218 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004fa, 8) | exact |
| 372 | 0x48f218 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 373 | 0x48f218 | (unique, 0x100003d2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 374 | 0x48f218 | (unique, 0x100004fa, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (unique, 0x100003d2, 8), (const, 0x0, 8) | inferred |
| 375 | 0x48f21c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 376 | 0x48f21c | (unique, 0x100003da, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100003da, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 377 | 0x48f21c | (unique, 0x10000502, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x10, 8)) | (unique, 0x10000502, 8) | (unique, 0x100003da, 8), (const, 0x10, 8) | inferred |
| 378 | 0x48f21c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000502, 8), (const, 0x4, 8) | inferred |
| 379 | 0x48f220 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 380 | 0x48f224 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 381 | 0x48f224 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 382 | 0x48f228 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 383 | 0x48f228 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 384 | 0x48f22c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 385 | 0x48f230 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 386 | 0x48f234 | *((unique, 0x10000512, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000512, 8), (register, 0x5020, 4) | exact |
| 387 | 0x48f234 | (ram, 0x9eb980, 8) = indirect((ram, 0x9eb980, 8), (const, 0x3c6, 4)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (const, 0x3c6, 4) | inferred |
| 388 | 0x48f234 | (ram, 0x95ebd0, 4) = indirect((ram, 0x95ebd0, 4), (const, 0x3c6, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (const, 0x3c6, 4) | inferred |
| 389 | 0x48f234 | (ram, 0x9eac38, 4) = indirect((ram, 0x9eac38, 4), (const, 0x3c6, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (const, 0x3c6, 4) | inferred |
| 390 | 0x48f234 | (ram, 0x9eac3c, 4) = indirect((ram, 0x9eac3c, 4), (const, 0x3c6, 4)) | (ram, 0x9eac3c, 4) | (ram, 0x9eac3c, 4), (const, 0x3c6, 4) | inferred |
| 391 | 0x48f234 | (ram, 0x9eac40, 4) = indirect((ram, 0x9eac40, 4), (const, 0x3c6, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4), (const, 0x3c6, 4) | inferred |
| 392 | 0x48f234 | (ram, 0x9eac44, 4) = indirect((ram, 0x9eac44, 4), (const, 0x3c6, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4), (const, 0x3c6, 4) | inferred |
| 393 | 0x48f234 | (ram, 0x9eac48, 4) = indirect((ram, 0x9eac48, 4), (const, 0x3c6, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4), (const, 0x3c6, 4) | inferred |
| 394 | 0x48f234 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 395 | 0x48f234 | (unique, 0x100003f2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 396 | 0x48f234 | (unique, 0x10000512, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (unique, 0x100003f2, 8), (const, 0x0, 8) | inferred |
| 397 | 0x48f238 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 398 | 0x48f238 | (ram, 0x9eb980, 8) = indirect((ram, 0x9eb980, 8), (const, 0x3c8, 4)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (const, 0x3c8, 4) | inferred |
| 399 | 0x48f238 | (ram, 0x95ebd0, 4) = indirect((ram, 0x95ebd0, 4), (const, 0x3c8, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (const, 0x3c8, 4) | inferred |
| 400 | 0x48f238 | (ram, 0x9eac38, 4) = indirect((ram, 0x9eac38, 4), (const, 0x3c8, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (const, 0x3c8, 4) | inferred |
| 401 | 0x48f238 | (ram, 0x9eac3c, 4) = indirect((ram, 0x9eac3c, 4), (const, 0x3c8, 4)) | (ram, 0x9eac3c, 4) | (ram, 0x9eac3c, 4), (const, 0x3c8, 4) | inferred |
| 402 | 0x48f238 | (ram, 0x9eac40, 4) = indirect((ram, 0x9eac40, 4), (const, 0x3c8, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4), (const, 0x3c8, 4) | inferred |
| 403 | 0x48f238 | (ram, 0x9eac44, 4) = indirect((ram, 0x9eac44, 4), (const, 0x3c8, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4), (const, 0x3c8, 4) | inferred |
| 404 | 0x48f238 | (ram, 0x9eac48, 4) = indirect((ram, 0x9eac48, 4), (const, 0x3c8, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4), (const, 0x3c8, 4) | inferred |
| 405 | 0x48f238 | (unique, 0x100003fa, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100003fa, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 406 | 0x48f238 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x10, 8)) | (unique, 0x1000051a, 8) | (unique, 0x100003fa, 8), (const, 0x10, 8) | inferred |
| 407 | 0x48f238 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051a, 8), (const, 0x4, 8) | inferred |
| 408 | 0x48f240 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 409 | 0x48f248 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 410 | 0x48f24c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 411 | 0x48f24c | (ram, 0x9eb980, 8) = indirect((ram, 0x9eb980, 8), (const, 0x3da, 4)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (const, 0x3da, 4) | inferred |
| 412 | 0x48f24c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x3da, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x3da, 4) | inferred |
| 413 | 0x48f24c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3da, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3da, 4) | inferred |
| 414 | 0x48f24c | (ram, 0x95ebd0, 4) = indirect((ram, 0x95ebd0, 4), (const, 0x3da, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (const, 0x3da, 4) | inferred |
| 415 | 0x48f24c | (ram, 0x9eac38, 4) = indirect((ram, 0x9eac38, 4), (const, 0x3da, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (const, 0x3da, 4) | inferred |
| 416 | 0x48f24c | (ram, 0x9eac3c, 4) = indirect((ram, 0x9eac3c, 4), (const, 0x3da, 4)) | (ram, 0x9eac3c, 4) | (ram, 0x9eac3c, 4), (const, 0x3da, 4) | inferred |
| 417 | 0x48f24c | (ram, 0x9eac40, 4) = indirect((ram, 0x9eac40, 4), (const, 0x3da, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4), (const, 0x3da, 4) | inferred |
| 418 | 0x48f24c | (ram, 0x9eac44, 4) = indirect((ram, 0x9eac44, 4), (const, 0x3da, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4), (const, 0x3da, 4) | inferred |
| 419 | 0x48f24c | (ram, 0x9eac48, 4) = indirect((ram, 0x9eac48, 4), (const, 0x3da, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4), (const, 0x3da, 4) | inferred |
| 420 | 0x48f250 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 421 | 0x48f250 | (unique, 0x1000040a, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x1000040a, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 422 | 0x48f250 | (unique, 0x1000052a, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x20, 8)) | (unique, 0x1000052a, 8) | (unique, 0x1000040a, 8), (const, 0x20, 8) | inferred |
| 423 | 0x48f250 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052a, 8), (const, 0x8, 8) | inferred |
| 424 | 0x48f254 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 425 | 0x48f258 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 426 | 0x48f258 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 427 | 0x48f25c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 428 | 0x48f25c | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 429 | 0x48f260 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 430 | 0x48f264 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 431 | 0x48f264 | (ram, 0x9eb980, 8) = indirect((ram, 0x9eb980, 8), (const, 0x3f0, 4)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (const, 0x3f0, 4) | inferred |
| 432 | 0x48f264 | (ram, 0x95ebd0, 4) = indirect((ram, 0x95ebd0, 4), (const, 0x3f0, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (const, 0x3f0, 4) | inferred |
| 433 | 0x48f264 | (ram, 0x9eac38, 4) = indirect((ram, 0x9eac38, 4), (const, 0x3f0, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (const, 0x3f0, 4) | inferred |
| 434 | 0x48f264 | (ram, 0x9eac3c, 4) = indirect((ram, 0x9eac3c, 4), (const, 0x3f0, 4)) | (ram, 0x9eac3c, 4) | (ram, 0x9eac3c, 4), (const, 0x3f0, 4) | inferred |
| 435 | 0x48f264 | (ram, 0x9eac40, 4) = indirect((ram, 0x9eac40, 4), (const, 0x3f0, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4), (const, 0x3f0, 4) | inferred |
| 436 | 0x48f264 | (ram, 0x9eac44, 4) = indirect((ram, 0x9eac44, 4), (const, 0x3f0, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4), (const, 0x3f0, 4) | inferred |
| 437 | 0x48f264 | (ram, 0x9eac48, 4) = indirect((ram, 0x9eac48, 4), (const, 0x3f0, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4), (const, 0x3f0, 4) | inferred |
| 438 | 0x48f264 | (unique, 0x1000041a, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x1000041a, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 439 | 0x48f264 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x20, 8)) | (unique, 0x1000053a, 8) | (unique, 0x1000041a, 8), (const, 0x20, 8) | inferred |
| 440 | 0x48f264 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000053a, 8), (const, 0x8, 8) | inferred |
| 441 | 0x48f26c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 442 | 0x48f270 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 443 | 0x48f270 | (ram, 0x9eb980, 8) = indirect((ram, 0x9eb980, 8), (const, 0x3fa, 4)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (const, 0x3fa, 4) | inferred |
| 444 | 0x48f270 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x3fa, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x3fa, 4) | inferred |
| 445 | 0x48f270 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3fa, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3fa, 4) | inferred |
| 446 | 0x48f270 | (ram, 0x95ebd0, 4) = indirect((ram, 0x95ebd0, 4), (const, 0x3fa, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (const, 0x3fa, 4) | inferred |
| 447 | 0x48f270 | (ram, 0x9eac38, 4) = indirect((ram, 0x9eac38, 4), (const, 0x3fa, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (const, 0x3fa, 4) | inferred |
| 448 | 0x48f270 | (ram, 0x9eac3c, 4) = indirect((ram, 0x9eac3c, 4), (const, 0x3fa, 4)) | (ram, 0x9eac3c, 4) | (ram, 0x9eac3c, 4), (const, 0x3fa, 4) | inferred |
| 449 | 0x48f270 | (ram, 0x9eac40, 4) = indirect((ram, 0x9eac40, 4), (const, 0x3fa, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4), (const, 0x3fa, 4) | inferred |
| 450 | 0x48f270 | (ram, 0x9eac44, 4) = indirect((ram, 0x9eac44, 4), (const, 0x3fa, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4), (const, 0x3fa, 4) | inferred |
| 451 | 0x48f270 | (ram, 0x9eac48, 4) = indirect((ram, 0x9eac48, 4), (const, 0x3fa, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4), (const, 0x3fa, 4) | inferred |
| 452 | 0x48f27c | (register, 0x5040, 4) = int2float((register, 0x4000, 4)) | (register, 0x5040, 4) | (register, 0x4000, 4) | inferred |
| 453 | 0x48f280 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x30000000, 4) | inferred |
| 454 | 0x48f280 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 455 | 0x48f284 | (register, 0x5040, 4) = float_mult((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 456 | 0x48f290 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 457 | 0x48f294 | (register, 0x5000, 4) = float_mult((ram, 0x9eac44, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x9eac44, 4), (register, 0x5020, 4) | inferred |
| 458 | 0x48f298 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 459 | 0x48f298 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 460 | 0x48f29c | *((unique, 0x1000043a, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043a, 8), (register, 0x5000, 4) | exact |
| 461 | 0x48f29c | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 462 | 0x48f29c | (ram, 0x9eb980, 8) = indirect((ram, 0x9eb980, 8), (const, 0x420, 4)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (const, 0x420, 4) | inferred |
| 463 | 0x48f29c | (ram, 0x9eb980, 8) = indirect((ram, 0x9eb980, 8), (const, 0x422, 4)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (const, 0x422, 4) | inferred |
| 464 | 0x48f29c | (ram, 0x95ebd0, 4) = indirect((ram, 0x95ebd0, 4), (const, 0x420, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (const, 0x420, 4) | inferred |
| 465 | 0x48f29c | (ram, 0x95ebd0, 4) = indirect((ram, 0x95ebd0, 4), (const, 0x422, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (const, 0x422, 4) | inferred |
| 466 | 0x48f29c | (ram, 0x9eac38, 4) = indirect((ram, 0x9eac38, 4), (const, 0x420, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (const, 0x420, 4) | inferred |
| 467 | 0x48f29c | (ram, 0x9eac38, 4) = indirect((ram, 0x9eac38, 4), (const, 0x422, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (const, 0x422, 4) | inferred |
| 468 | 0x48f29c | (ram, 0x9eac3c, 4) = indirect((ram, 0x9eac3c, 4), (const, 0x420, 4)) | (ram, 0x9eac3c, 4) | (ram, 0x9eac3c, 4), (const, 0x420, 4) | inferred |
| 469 | 0x48f29c | (ram, 0x9eac3c, 4) = indirect((ram, 0x9eac3c, 4), (const, 0x422, 4)) | (ram, 0x9eac3c, 4) | (ram, 0x9eac3c, 4), (const, 0x422, 4) | inferred |
| 470 | 0x48f29c | (ram, 0x9eac40, 4) = indirect((ram, 0x9eac40, 4), (const, 0x420, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4), (const, 0x420, 4) | inferred |
| 471 | 0x48f29c | (ram, 0x9eac40, 4) = indirect((ram, 0x9eac40, 4), (const, 0x422, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4), (const, 0x422, 4) | inferred |
| 472 | 0x48f29c | (ram, 0x9eac44, 4) = indirect((ram, 0x9eac44, 4), (const, 0x420, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4), (const, 0x420, 4) | inferred |
| 473 | 0x48f29c | (ram, 0x9eac44, 4) = indirect((ram, 0x9eac44, 4), (const, 0x422, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4), (const, 0x422, 4) | inferred |
| 474 | 0x48f29c | (ram, 0x9eac48, 4) = indirect((ram, 0x9eac48, 4), (const, 0x420, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4), (const, 0x420, 4) | inferred |
| 475 | 0x48f29c | (ram, 0x9eac48, 4) = indirect((ram, 0x9eac48, 4), (const, 0x422, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4), (const, 0x422, 4) | inferred |
| 476 | 0x48f29c | (unique, 0x1000042a, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x1000042a, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 477 | 0x48f29c | (unique, 0x1000043a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 478 | 0x48f29c | (unique, 0x10000442, 8) = ptrsub((register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x10000442, 8) | (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 479 | 0x48f29c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x1000042a, 8), (const, 0x20, 8) | inferred |
| 480 | 0x48f29c | (unique, 0x10000552, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x20, 8)) | (unique, 0x10000552, 8) | (unique, 0x10000442, 8), (const, 0x20, 8) | inferred |
| 481 | 0x48f29c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000552, 8), (const, 0x4, 8) | inferred |
| 482 | 0x48f2a4 | (ram, 0x325bf0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325bf0, 8), (unique, 0x23700, 8) | inferred |
| 483 | 0x48f2a4 | (ram, 0x9eb980, 8) = indirect((ram, 0x9eb980, 8), (const, 0x426, 4)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (const, 0x426, 4) | inferred |
| 484 | 0x48f2a4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x426, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x426, 4) | inferred |
| 485 | 0x48f2a4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x426, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x426, 4) | inferred |
| 486 | 0x48f2a4 | (ram, 0x95ebd0, 4) = indirect((ram, 0x95ebd0, 4), (const, 0x426, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (const, 0x426, 4) | inferred |
| 487 | 0x48f2a4 | (ram, 0x9eac38, 4) = indirect((ram, 0x9eac38, 4), (const, 0x426, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (const, 0x426, 4) | inferred |
| 488 | 0x48f2a4 | (ram, 0x9eac3c, 4) = indirect((ram, 0x9eac3c, 4), (const, 0x426, 4)) | (ram, 0x9eac3c, 4) | (ram, 0x9eac3c, 4), (const, 0x426, 4) | inferred |
| 489 | 0x48f2a4 | (ram, 0x9eac40, 4) = indirect((ram, 0x9eac40, 4), (const, 0x426, 4)) | (ram, 0x9eac40, 4) | (ram, 0x9eac40, 4), (const, 0x426, 4) | inferred |
| 490 | 0x48f2a4 | (ram, 0x9eac44, 4) = indirect((ram, 0x9eac44, 4), (const, 0x426, 4)) | (ram, 0x9eac44, 4) | (ram, 0x9eac44, 4), (const, 0x426, 4) | inferred |
| 491 | 0x48f2a4 | (ram, 0x9eac48, 4) = indirect((ram, 0x9eac48, 4), (const, 0x426, 4)) | (ram, 0x9eac48, 4) | (ram, 0x9eac48, 4), (const, 0x426, 4) | inferred |
| 492 | 0x48f2a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 493 | 0x48f2a8 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x70, 8) | inferred |
| 494 | 0x48f2b0 | (register, 0x4040, 8)((register, 0x40b8, 8)) |  | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 495 | 0x48f2b0 | (ram, 0x9eb980, 8) = indirect((ram, 0x9eb980, 8), (const, 0x42c, 4)) | (ram, 0x9eb980, 8) | (ram, 0x9eb980, 8), (const, 0x42c, 4) | inferred |
| 496 | 0x48f2b0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x42c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x42c, 4) | inferred |
| 497 | 0x48f2b0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x42c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x42c, 4) | inferred |
| 498 | 0x48f2b0 | (ram, 0x95ebd0, 4) = indirect((ram, 0x95ebd0, 4), (const, 0x42c, 4)) | (ram, 0x95ebd0, 4) | (ram, 0x95ebd0, 4), (const, 0x42c, 4) | inferred |
| 499 | 0x48f2b0 | (ram, 0x9eac38, 4) = indirect((ram, 0x9eac38, 4), (const, 0x42c, 4)) | (ram, 0x9eac38, 4) | (ram, 0x9eac38, 4), (const, 0x42c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x48ef20\n0x48ef58"]
    BB1["Block 1\n0x48ef5c\n0x48ef90"]
    BB2["Block 2\n0x48ef94\n0x48eff0"]
    BB3["Block 3\n0x48eff0\n0x48eff0"]
    BB4["Block 4\n0x48eff4\n0x48f000"]
    BB5["Block 5\n0x48f004\n0x48f038"]
    BB6["Block 6\n0x48f03c\n0x48f064"]
    BB7["Block 7\n0x48f064\n0x48f064"]
    BB8["Block 8\n0x48f068\n0x48f068"]
    BB9["Block 9\n0x48f06c\n0x48f0d8"]
    BB10["Block 10\n0x48f0dc\n0x48f130"]
    BB11["Block 11\n0x48f134\n0x48f164"]
    BB12["Block 12\n0x48f164\n0x48f164"]
    BB13["Block 13\n0x48f168\n0x48f16c"]
    BB14["Block 14\n0x48f16c\n0x48f16c"]
    BB15["Block 15\n0x48f170\n0x48f1d8"]
    BB16["Block 16\n0x48f1f4\n0x48f2b8"]
    BB17["Block 17\n0x48f1dc\n0x48f1ec"]
    BB18["Block 18\n0x48f2bc\n0x48f2d0"]
    BB19["Block 19\n0x48f2d4\n0x48f304"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB11
    BB17 -->|"branch false"| BB11
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ef20 | 0x48ef58 | 0 | 2 |
| 1 | 0x48ef5c | 0x48ef90 | 1 | 1 |
| 2 | 0x48ef94 | 0x48eff0 | 2 | 2 |
| 3 | 0x48eff0 | 0x48eff0 | 1 | 1 |
| 4 | 0x48eff4 | 0x48f000 | 2 | 2 |
| 5 | 0x48f004 | 0x48f038 | 1 | 2 |
| 6 | 0x48f03c | 0x48f064 | 1 | 2 |
| 7 | 0x48f064 | 0x48f064 | 1 | 1 |
| 8 | 0x48f068 | 0x48f068 | 2 | 1 |
| 9 | 0x48f06c | 0x48f0d8 | 2 | 2 |
| 10 | 0x48f0dc | 0x48f130 | 1 | 1 |
| 11 | 0x48f134 | 0x48f164 | 3 | 2 |
| 12 | 0x48f164 | 0x48f164 | 1 | 1 |
| 13 | 0x48f168 | 0x48f16c | 2 | 2 |
| 14 | 0x48f16c | 0x48f16c | 1 | 1 |
| 15 | 0x48f170 | 0x48f1d8 | 2 | 2 |
| 16 | 0x48f1f4 | 0x48f2b8 | 1 | 2 |
| 17 | 0x48f1dc | 0x48f1ec | 1 | 2 |
| 18 | 0x48f2bc | 0x48f2d0 | 4 | 2 |
| 19 | 0x48f2d4 | 0x48f304 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x48ef20\n0x48ef5b"]
    BB1["Block 1\n0x48ef5c\n0x48ef93"]
    BB2["Block 2\n0x48ef94\n0x48f003"]
    BB3["Block 3\n0x48f004\n0x48f03b"]
    BB4["Block 4\n0x48f03c\n0x48f06b"]
    BB5["Block 5\n0x48f06c\n0x48f0db"]
    BB6["Block 6\n0x48f0dc\n0x48f133"]
    BB7["Block 7\n0x48f134\n0x48f1db"]
    BB8["Block 8\n0x48f1dc\n0x48f1ef"]
    BB9["Block 9\n0x48f1f0\n0x48f1f3"]
    BB10["Block 10\n0x48f1f4\n0x48f2bb"]
    BB11["Block 11\n0x48f2bc\n0x48f2d3"]
    BB12["Block 12\n0x48f2d4\n0x48f307"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ef20 | 0x48ef5b | 15 |
| 1 | 0x48ef5c | 0x48ef93 | 14 |
| 2 | 0x48ef94 | 0x48f003 | 28 |
| 3 | 0x48f004 | 0x48f03b | 14 |
| 4 | 0x48f03c | 0x48f06b | 12 |
| 5 | 0x48f06c | 0x48f0db | 28 |
| 6 | 0x48f0dc | 0x48f133 | 22 |
| 7 | 0x48f134 | 0x48f1db | 42 |
| 8 | 0x48f1dc | 0x48f1ef | 5 |
| 9 | 0x48f1f0 | 0x48f1f3 | 1 |
| 10 | 0x48f1f4 | 0x48f2bb | 50 |
| 11 | 0x48f2bc | 0x48f2d3 | 6 |
| 12 | 0x48f2d4 | 0x48f307 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 4 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numTriPlants | typedef RwInt32 sdword |
| parameter | triPlants | PPTriPlant * |
| parameter | pLTM | RwMatrix * |
| parameter | plantModelsTab | RpAtomic * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c770, 8) |
| call_arg | callee: (ram, 0x31cb20, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x327c90, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x322850, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x10000512, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x1000043a, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DrawTriPlants["DrawTriPlants"]
    GetPPTriPlantPtr_caller["GetPPTriPlantPtr"]
    GetPPTriPlantPtr_caller --> DrawTriPlants
    ChangeCurrentPlantModelsSet_caller["ChangeCurrentPlantModelsSet"]
    ChangeCurrentPlantModelsSet_caller --> DrawTriPlants
    FlushTriPlantBuffer_caller["FlushTriPlantBuffer"]
    FlushTriPlantBuffer_caller --> DrawTriPlants
    AddTriPlant_caller["AddTriPlant"]
    AddTriPlant_caller --> DrawTriPlants
    Flush_caller["Flush"]
    Flush_caller --> DrawTriPlants
    IncreaseBufferIndex_caller["IncreaseBufferIndex"]
    IncreaseBufferIndex_caller --> DrawTriPlants
    GetFxQuality_callee["GetFxQuality"]
    DrawTriPlants -->|"call"| GetFxQuality_callee
    srand_callee["srand"]
    DrawTriPlants -->|"call"| srand_callee
    None_callee[""]
    DrawTriPlants -->|"call"| None_callee
    None_callee[""]
    DrawTriPlants -->|"call"| None_callee
    None_callee[""]
    DrawTriPlants -->|"call"| None_callee
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    DrawTriPlants -->|"call"| RpGeometryForAllMaterials_callee
    rand_callee["rand"]
    DrawTriPlants -->|"call"| rand_callee
    rand_callee["rand"]
    DrawTriPlants -->|"call"| rand_callee
    rand_callee["rand"]
    DrawTriPlants -->|"call"| rand_callee
    rand_callee["rand"]
    DrawTriPlants -->|"call"| rand_callee
    rand_callee["rand"]
    DrawTriPlants -->|"call"| rand_callee
    RwFrameTranslate_callee["RwFrameTranslate"]
    DrawTriPlants -->|"call"| RwFrameTranslate_callee
    rand_callee["rand"]
    DrawTriPlants -->|"call"| rand_callee
    rand_callee["rand"]
    DrawTriPlants -->|"call"| rand_callee
    rand_callee["rand"]
    DrawTriPlants -->|"call"| rand_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    DrawTriPlants -->|"call"| RwMatrixUpdate_callee
    None_callee[""]
    DrawTriPlants --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPPTriPlantPtr` | `CPPTriPlantBuffer` | `0x48ec2c` |
| `ChangeCurrentPlantModelsSet` | `CPPTriPlantBuffer` | `0x48eba8` |
| `FlushTriPlantBuffer` | `CGrassRenderer` | `0x48ed4c` |
| `AddTriPlant` | `CGrassRenderer` | `0x48ea3c` |
| `Flush` | `CPPTriPlantBuffer` | `0x48edd0` |
| `IncreaseBufferIndex` | `CPPTriPlantBuffer` | `0x48ecbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFxQuality` | `Fx_c` | `0x31c770` | `0x48efd4` | No | Yes | GetFxQuality |
| `srand` | `<EXTERNAL>` | `0x31cb20` | `0x48f02c` | No | Yes | srand |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x48f058` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x48f080` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x48f084` | No | No |  |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x48f0d0` | No | Yes | RpGeometryForAllMaterials |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x48f134` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x48f140` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x48f1dc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x48f1e0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x48f1e4` | No | Yes | rand |
| `RwFrameTranslate` | `—` | `0x322850` | `0x48f200` | No | Yes | RwFrameTranslate |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x48f214` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x48f24c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x48f270` | No | Yes | rand |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x48f2a4` | No | Yes | RwMatrixUpdate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x48f2b0` | Yes | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870798` | — | — | INDIRECTION | No | Yes |
| `0x8af4a0` | — | — | DATA | No | Yes |
| `0x48eaac` | CGrassRenderer::AddTriPlant | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48eb00` | CGrassRenderer::AddTriPlant | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48eb88` | CGrassRenderer::AddTriPlant | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ec08` | CPPTriPlantBuffer::ChangeCurrentPlantModelsSet | CPPTriPlantBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ec8c` | CPPTriPlantBuffer::GetPPTriPlantPtr | CPPTriPlantBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ed30` | CPPTriPlantBuffer::IncreaseBufferIndex | CPPTriPlantBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48edb4` | CGrassRenderer::FlushTriPlantBuffer | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ee34` | CPPTriPlantBuffer::Flush | CPPTriPlantBuffer | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGrassRenderer`

```mermaid
classDiagram
    class CGrassRenderer {
        undefined ?
        Initialise()
        SetCurrentScanCode()
        SetGlobalWindBending()
        Shutdown()
        SetGlobalCameraPos()
    }
    note "No inheritance relations found"
```

