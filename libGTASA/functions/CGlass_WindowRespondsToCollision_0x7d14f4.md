# Function: `WindowRespondsToCollision`

> **Qualified Name:** `CGlass::WindowRespondsToCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d14f4` |
| **Signature** | `void WindowRespondsToCollision(CEntity * pEntity, float ImpulsMagnitude, CVector OtherGuysSpeed, CVector CollisionCoors, bool bExplosion)` |
| **Return Type** | `void` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 203 |
| **Body Range** | `0x7d14f4` .. `0x7d181f` |

## Function Metadata

**Comment:**

glass.cpp:1483
DWARF DIE: 1238937
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d14f4
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: void WindowRespondsToCollision(CEntity * pEntity, float ImpulsMagnitude, CVector OtherGuysSpeed, CVector CollisionCoors, bool bExplosion)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ReportGlassCollisionEvent @ 0x322e50 | CAudioEngine
 * CALLEE: GeneratePanesForWindow @ 0x7d0fb0 | CGlass
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: float | float
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: undefined1[12] | undefined1[12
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
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* glass.cpp:1483
   DWARF DIE: 1238937
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGlass::WindowRespondsToCollision
               (CEntity *pEntity,float ImpulsMagnitude,CVector OtherGuysSpeed,CVector CollisionCoors
               ,bool bExplosion)

{
  long lVar1;
  CSimpleTransform *vPosition;
  long lVar2;
  uint uVar3;
  undefined1[12] auVar4 [12];
  CVector SideVec;
  CMatrix *pCVar5;
  CCollisionData *pCVar6;
  CollisionVector *pCVar7;
  CFlags CVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  CVector BaseCoors;
  CVector CVar19;
  CVector local_b0;
  ulonglong local_a0;
  float local_98;
  ulonglong local_94;
  float local_8c;
  ulonglong local_88;
  float local_80;
  ulonglong local_7c;
  float local_74;
  
                    /* Unresolved local var: CVector[4] aVec@[DW_OP_breg31(sp): +112]
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: float MinZ@[???]
                       Unresolved local var: float MaxZ@[???]
                       Unresolved local var: CVector Coors1@[???]
                       Unresolved local var: CVector Coors2@[???]
                       Unresolved local var: CVector Coors3@[???]
                       Unresolved local var: CVector Coors4@[???] */
  uVar3 = *(uint *)((long)&pEntity[4].m_pRwObject + 4);
  if ((uVar3 >> 5 & 1) == 0) {
    *(uint *)((long)&pEntity[4].m_pRwObject + 4) = uVar3 | 0x10;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar6 = CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->m_pColData;
    if ((pCVar6 != (CCollisionData *)0x0) && (pCVar6->m_nNoOfTriangles == 2)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 OtherPoint@[???]
                       Unresolved local var: float OtherPointDist@[???]
                       Unresolved local var: CVector Base@[???]
                       Unresolved local var: CVector Point1@[???] */
      pCVar7 = pCVar6->m_pTriCompressedVectorArray;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
      local_98 = (pCVar7->super_RwV3d).z;
      local_a0._0_4_ = (pCVar7->super_RwV3d).x;
      local_a0._4_4_ = (pCVar7->super_RwV3d).y;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
      local_8c = pCVar7[1].super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_94._0_4_ = pCVar7[1].super_RwV3d.x;
      local_94._4_4_ = pCVar7[1].super_RwV3d.y;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
      local_80 = pCVar7[2].super_RwV3d.z;
      local_88._0_4_ = pCVar7[2].super_RwV3d.x;
      local_88._4_4_ = pCVar7[2].super_RwV3d.y;
      uVar16 = NEON_fminnm(local_98,local_8c);
      fVar17 = local_98;
      if (local_98 <= local_8c) {
        fVar17 = local_8c;
      }
      pCVar7 = pCVar6->m_pTriCompressedVectorArray;
                    /* Begin: lexical_block_2_6 - Disjoint
                       Unresolved local var: Int32 C@[???]
                       Begin: lexical_block_2_6_0 - Disjoint
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
      local_74 = pCVar7[3].super_RwV3d.z;
      local_7c._0_4_ = pCVar7[3].super_RwV3d.x;
      local_7c._4_4_ = pCVar7[3].super_RwV3d.y;
      uVar10 = NEON_fminnm(local_80,local_74);
      fVar18 = local_80;
      if (local_80 <= local_74) {
        fVar18 = local_74;
      }
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar5 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline float Magnitude2D(CVector * this) */
      fVar12 = (float)local_7c._4_4_ - local_a0._4_4_;
      fVar11 = (float)(undefined4)local_7c - (float)local_a0;
      fVar15 = SQRT(((float)local_94._4_4_ - local_a0._4_4_) *
                    ((float)local_94._4_4_ - local_a0._4_4_) +
                    ((float)(undefined4)local_94 - (float)local_a0) *
                    ((float)(undefined4)local_94 - (float)local_a0));
                    /* Begin: inline float Sqrt(float f) */
      fVar14 = SQRT(((float)local_88._4_4_ - local_a0._4_4_) *
                    ((float)local_88._4_4_ - local_a0._4_4_) +
                    ((float)(undefined4)local_88 - (float)local_a0) *
                    ((float)(undefined4)local_88 - (float)local_a0));
      fVar13 = (float)NEON_fminnm(uVar16,uVar10);
      local_b0.super_RwV3d.y = local_a0._4_4_;
      local_b0.super_RwV3d.x = (float)local_a0;
      if (pCVar5 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
        pCVar5 = (pEntity->super_CPlaceable).m_pMat;
        local_b0.super_RwV3d.y = local_a0._4_4_;
        local_b0.super_RwV3d.x = (float)local_a0;
      }
      fVar9 = fVar14;
      if (fVar14 <= fVar15) {
        fVar9 = fVar15;
      }
                    /* Begin: inline float Max(float v1, float v2) */
      if (fVar17 <= fVar18) {
        fVar17 = fVar18;
      }
      local_b0.super_RwV3d.z = fVar13;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      BaseCoors = operator*(pCVar5,&local_b0);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar5 = (pEntity->super_CPlaceable).m_pMat;
      if (pCVar5 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
        pCVar5 = (pEntity->super_CPlaceable).m_pMat;
      }
      lVar2 = 2;
      if (fVar14 <= fVar15) {
        lVar2 = 1;
      }
      lVar1 = 3;
      if (SQRT(fVar12 * fVar12 + fVar11 * fVar11) <= fVar9) {
        lVar1 = lVar2;
      }
      local_b0.super_RwV3d.x = *(RwReal *)((long)&local_a0 + lVar1 * 0xc);
      local_b0.super_RwV3d.y = *(RwReal *)((long)&local_a0 + lVar1 * 0xc + 4);
      local_b0.super_RwV3d.z = fVar13;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      CVar19 = operator*(pCVar5,&local_b0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pEntity->super_CPlaceable).m_pMat;
      vPosition = &(pEntity->super_CPlaceable).m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        vPosition = (CSimpleTransform *)&pCVar5->tx;
      }
      CAudioEngine::ReportGlassCollisionEvent(&AudioEngine,0x7e,&vPosition->m_translate);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      SideVec.super_RwV3d.y = CVar19.super_RwV3d.y - BaseCoors.super_RwV3d.y;
      SideVec.super_RwV3d.x = CVar19.super_RwV3d.x - BaseCoors.super_RwV3d.x;
      SideVec.super_RwV3d.z = CVar19.super_RwV3d.z - BaseCoors.super_RwV3d.z;
      auVar4._4_8_ = 0;
      auVar4._0_4_ = fVar17 - fVar13;
      GeneratePanesForWindow
                ((uint)(ImpulsMagnitude <= 300.0),BaseCoors,(CVector)(auVar4 << 0x40),SideVec,
                 OtherGuysSpeed,CollisionCoors,0.1,
                 (bool)((byte)(*(uint *)((long)&pEntity[4].m_pRwObject + 4) >> 4) & 1),bExplosion,1,
                 false);
    }
    CVar8 = pEntity->m_nFlags;
    *(uint *)((long)&pEntity[4].m_pRwObject + 4) =
         *(uint *)((long)&pEntity[4].m_pRwObject + 4) | 0x20;
    pEntity->m_nFlags = (CFlags)((ulong)CVar8 & 0xffffffffffffff7e);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d151c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7d151c` | **PTRADD** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7d151c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000193, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7d151c` | **INT_ADD** | `(unique, 0x10000573, 8)` | `(unique, 0x1000056b, 8), (const, 0x4, 8)` | Integer addition |
| 4 | `0x7d151c` | **CAST** | `(unique, 0x1000056b, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 5 | `0x7d151c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000573, 8)` | Type cast without changing bit representation |
| 6 | `0x7d1534` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7d1534` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 8 | `0x7d1534` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x7d1534` | **CBRANCH** | `` | `(ram, 0x7d17fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7d1538` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Bitwise OR |
| 11 | `0x7d153c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 12 | `0x7d153c` | **PTRADD** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7d153c` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7d153c` | **INT_ADD** | `(unique, 0x10000583, 8)` | `(unique, 0x1000057b, 8), (const, 0x4, 8)` | Integer addition |
| 15 | `0x7d153c` | **CAST** | `(unique, 0x1000057b, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 16 | `0x7d153c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000583, 8)` | Type cast without changing bit representation |
| 17 | `0x7d1544` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x7d1544` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x7d1544` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7d154c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x7d154c` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7d154c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000183, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7d1550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x7d1550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7d1554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7d1554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7d1558` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x7d1558` | **CBRANCH** | `` | `(ram, 0x7d17e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7d155c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x7d155c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7d1560` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 32 | `0x7d1564` | **CBRANCH** | `` | `(ram, 0x7d17e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7d1570` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x7d1570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7d1574` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x7d1574` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7d1574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7d157c` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7d157c` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7d157c` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7d157c` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000473, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7d157c` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 43 | `0x7d157c` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046b, 8)` | Load value from memory address |
| 44 | `0x7d157c` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8)` | Load value from memory address |
| 45 | `0x7d1584` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x7d1584` | **PTRADD** | `(unique, 0x10000373, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7d1584` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000373, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7d1584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7d1590` | **PTRADD** | `(unique, 0x10000483, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7d1590` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7d1590` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x1000048b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7d1590` | **PTRADD** | `(unique, 0x1000049b, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7d1590` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x1000049b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7d1590` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x100004a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7d1590` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 56 | `0x7d1590` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x10000493, 8)` | Load value from memory address |
| 57 | `0x7d1590` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8)` | Load value from memory address |
| 58 | `0x7d1598` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x7d1598` | **PTRADD** | `(unique, 0x1000039b, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7d1598` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000039b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7d1598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7d15a8` | **PTRADD** | `(unique, 0x100004b3, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x7d15a8` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7d15a8` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100004bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7d15a8` | **PTRADD** | `(unique, 0x100004cb, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7d15a8` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7d15a8` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x100004d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7d15a8` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 69 | `0x7d15a8` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8)` | Load value from memory address |
| 70 | `0x7d15a8` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100004db, 8)` | Load value from memory address |
| 71 | `0x7d15ac` | **CALLOTHER** | `(register, 0x5240, 4)` | `(const, 0xa9, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 72 | `0x7d15b0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point less-than-or-equal |
| 73 | `0x7d15b0` | **CBRANCH** | `` | `(ram, 0x7d15b4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7d15b0` | **COPY** | `(unique, 0x10000533, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 75 | `0x7d15b0` | **COPY** | `(unique, 0x10000537, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 76 | `0x7d15b4` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(unique, 0x10000533, 4), (unique, 0x10000537, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7d15b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x7d15b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7d15c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x7d15c4` | **PTRADD** | `(unique, 0x100003cb, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7d15c4` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100003cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7d15c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7d15d0` | **PTRADD** | `(unique, 0x100004e3, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7d15d0` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x100004e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7d15d0` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x100004eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7d15d0` | **PTRADD** | `(unique, 0x100004fb, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7d15d0` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7d15d0` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x10000503, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7d15d0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 90 | `0x7d15d0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f3, 8)` | Load value from memory address |
| 91 | `0x7d15d0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050b, 8)` | Load value from memory address |
| 92 | `0x7d15d4` | **CALLOTHER** | `(register, 0x5040, 4)` | `(const, 0xa9, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 93 | `0x7d15d8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point less-than-or-equal |
| 94 | `0x7d15d8` | **CBRANCH** | `` | `(ram, 0x7d15dc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x7d15d8` | **COPY** | `(unique, 0x1000053b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 96 | `0x7d15d8` | **COPY** | `(unique, 0x1000053f, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 97 | `0x7d15dc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x1000058b, 4), (register, 0x4054, 4)` | Floating-point subtraction |
| 98 | `0x7d15dc` | **MULTIEQUAL** | `(register, 0x5280, 4)` | `(unique, 0x1000053b, 4), (unique, 0x1000053f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7d15dc` | **CAST** | `(unique, 0x1000058b, 4)` | `(register, 0x4054, 4)` | Type cast without changing bit representation |
| 100 | `0x7d15e4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x1000058f, 4), (register, 0x4050, 4)` | Floating-point subtraction |
| 101 | `0x7d15e4` | **CAST** | `(unique, 0x1000058f, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 102 | `0x7d15e8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 103 | `0x7d15ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 104 | `0x7d15ec` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x7d15f4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x10000593, 4), (register, 0x4054, 4)` | Floating-point subtraction |
| 106 | `0x7d15f4` | **CAST** | `(unique, 0x10000593, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 107 | `0x7d15f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x7d15f8` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7d15f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001eb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7d15fc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x10000597, 4), (register, 0x4050, 4)` | Floating-point subtraction |
| 111 | `0x7d15fc` | **CAST** | `(unique, 0x10000597, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 112 | `0x7d1600` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 113 | `0x7d1604` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x1000059b, 4), (register, 0x4054, 4)` | Floating-point subtraction |
| 114 | `0x7d1604` | **CAST** | `(unique, 0x1000059b, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 115 | `0x7d1608` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 116 | `0x7d1608` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 117 | `0x7d160c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x1000059f, 4), (register, 0x4050, 4)` | Floating-point subtraction |
| 118 | `0x7d160c` | **CAST** | `(unique, 0x1000059f, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 119 | `0x7d1610` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 120 | `0x7d1614` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 121 | `0x7d1614` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 122 | `0x7d1618` | **FLOAT_SQRT** | `(register, 0x5140, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 123 | `0x7d161c` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x50c0, 4)` | Floating-point square root |
| 124 | `0x7d1620` | **CALLOTHER** | `(unique, 0x100005a3, 4)` | `(const, 0xa9, 4), (register, 0x5240, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 125 | `0x7d1620` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x100005a3, 4)` | Type cast without changing bit representation |
| 126 | `0x7d1624` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 127 | `0x7d1624` | **CBRANCH** | `` | `(ram, 0x7d1634, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 128 | `0x7d1624` | **COPY** | `(unique, 0x10000543, 4)` | `(register, 0x4054, 4)` | Direct copy/assignment of a value |
| 129 | `0x7d1624` | **COPY** | `(unique, 0x1000054b, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 130 | `0x7d163c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005a7, 8)` | Direct function call |
| 131 | `0x7d163c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4050, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7d163c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48f00, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7d163c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(register, 0x4050, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7d163c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x48f00, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7d163c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7d163c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x48f00, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7d163c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(register, 0x4040, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7d163c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x48f00, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7d163c` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x7d1640` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x7d1640` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7d1640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7d1644` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7d1644` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000020b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7d1648` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 146 | `0x7d1648` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7d1648` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7d1648` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7d1648` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7d1648` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7d1648` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7d1648` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7d1648` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7d1650` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x7d1650` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7d1650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7d1654` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x7d1654` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x7d1654` | **COPY** | `(unique, 0x10000547, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 160 | `0x7d1654` | **COPY** | `(unique, 0x1000054f, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 161 | `0x7d1658` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 162 | `0x7d1658` | **CBRANCH** | `` | `(ram, 0x7d165c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x7d1658` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7d1658` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000547, 4), (unique, 0x10000543, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7d1658` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000054f, 4), (unique, 0x1000054b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7d1658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7d1658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7d1658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7d1658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7d1658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7d1658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7d1658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7d1658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7d1658` | **COPY** | `(unique, 0x10000553, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 175 | `0x7d1658` | **COPY** | `(unique, 0x10000557, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 176 | `0x7d165c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000553, 4), (unique, 0x10000557, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7d1660` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4)` | Floating-point square root |
| 178 | `0x7d1668` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5260, 4), (register, 0x5280, 4)` | Floating-point less-than-or-equal |
| 179 | `0x7d1668` | **CBRANCH** | `` | `(ram, 0x7d166c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 180 | `0x7d1668` | **COPY** | `(unique, 0x1000055b, 4)` | `(register, 0x5260, 4)` | Direct copy/assignment of a value |
| 181 | `0x7d1668` | **COPY** | `(unique, 0x1000055f, 4)` | `(register, 0x5280, 4)` | Direct copy/assignment of a value |
| 182 | `0x7d166c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000055b, 4), (unique, 0x1000055f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7d1670` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7d1680` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 185 | `0x7d1680` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x7d1680` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x7d1680` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x7d1680` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x4048, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7d1680` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x4040, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7d1680` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000563, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7d1680` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7d1680` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7d1680` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7d1680` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7d1680` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7d1680` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7d1680` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7d1680` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7d1680` | **COPY** | `(unique, 0x10000563, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 200 | `0x7d1688` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x7d1688` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7d1688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7d1690` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 204 | `0x7d1690` | **CBRANCH** | `` | `(ram, 0x7d16ac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 205 | `0x7d1698` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005af, 8)` | Direct function call |
| 206 | `0x7d1698` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7d1698` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7d1698` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7d1698` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7d1698` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7d1698` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7d1698` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7d1698` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7d1698` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7d1698` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7d1698` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7d1698` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x7d169c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x7d169c` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7d169c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000243, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7d16a0` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7d16a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000253, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7d16a4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 224 | `0x7d16a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7d16a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7d16a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7d16a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7d16a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7d16a4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7d16a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7d16a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7d16a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7d16a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7d16a4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7d16a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x7d16a8` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7d16a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000263, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7d16ac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7d16ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7d16ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7d16ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7d16ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7d16ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7d16ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7d16ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7d16ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7d16b8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 248 | `0x7d16bc` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 249 | `0x7d16bc` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 250 | `0x7d16bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 251 | `0x7d16bc` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 252 | `0x7d16bc` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x3c900, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7d16cc` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 254 | `0x7d16cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 255 | `0x7d16cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000523, 8), (unique, 0x1000052b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7d16cc` | **COPY** | `(unique, 0x10000523, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 257 | `0x7d16cc` | **COPY** | `(unique, 0x1000052b, 8)` | `(unique, 0x3c900, 8)` | Direct copy/assignment of a value |
| 258 | `0x7d16d0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(unique, 0x3b500, 8), (const, 0xc, 8)` | Integer multiplication |
| 259 | `0x7d16d0` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7d16d0` | **INT_ADD** | `(unique, 0x100005bf, 8)` | `(unique, 0x100005b7, 8), (unique, 0x51700, 8)` | Integer addition |
| 261 | `0x7d16d0` | **CAST** | `(unique, 0x100005b7, 8)` | `(unique, 0x10000283, 8)` | Type cast without changing bit representation |
| 262 | `0x7d16d0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100005bf, 8)` | Type cast without changing bit representation |
| 263 | `0x7d16d4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 264 | `0x7d16d4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 265 | `0x7d16d4` | **INT_ADD** | `(unique, 0x10000323, 8)` | `(unique, 0x51700, 8), (const, 0x4, 8)` | Integer addition |
| 266 | `0x7d16d4` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7d16d4` | **INT_ADD** | `(unique, 0x100005cf, 8)` | `(unique, 0x100005c7, 8), (unique, 0x10000323, 8)` | Integer addition |
| 268 | `0x7d16d4` | **CAST** | `(unique, 0x100005c7, 8)` | `(unique, 0x1000032b, 8)` | Type cast without changing bit representation |
| 269 | `0x7d16d4` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100005cf, 8)` | Type cast without changing bit representation |
| 270 | `0x7d16d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7d16e4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 272 | `0x7d16e4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 273 | `0x7d16e4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x7d16e4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 275 | `0x7d16e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x47c00, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7d16e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x48000, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7d16e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000567, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7d16e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7d16e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7d16e4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7d16e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7d16e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7d16e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7d16e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7d16e4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7d16e4` | **COPY** | `(unique, 0x10000567, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 287 | `0x7d16e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x7d16e8` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7d16e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7d16f4` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7d16f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7d16f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7d16fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 294 | `0x7d1700` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x7d1700` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000513, 8), (unique, 0x1000051b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7d1700` | **COPY** | `(unique, 0x10000513, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 297 | `0x7d1700` | **COPY** | `(unique, 0x1000051b, 8)` | `(unique, 0x100005d7, 8)` | Direct copy/assignment of a value |
| 298 | `0x7d1700` | **CAST** | `(unique, 0x100005d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 299 | `0x7d1714` | **CALL** | `` | `(ram, 0x322e50, 8), (unique, 0x1000018b, 8), (const, 0x7e, 4), (uniqu...` | Direct function call |
| 300 | `0x7d1714` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7d1714` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7d1714` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7d1714` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7d1714` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7d1714` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7d1714` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7d1714` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7d1714` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7d1714` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7d1714` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7d1714` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7d1714` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 313 | `0x7d1724` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 314 | `0x7d172c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 315 | `0x7d172c` | **PTRADD** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x7d172c` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x100002cb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7d172c` | **INT_ADD** | `(unique, 0x100005ef, 8)` | `(unique, 0x100005e7, 8), (const, 0x4, 8)` | Integer addition |
| 318 | `0x7d172c` | **CAST** | `(unique, 0x100005e7, 8)` | `(unique, 0x100002d3, 8)` | Type cast without changing bit representation |
| 319 | `0x7d172c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005ef, 8)` | Type cast without changing bit representation |
| 320 | `0x7d1730` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 321 | `0x7d1734` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 322 | `0x7d173c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 323 | `0x7d173c` | **INT_AND** | `(unique, 0x10000131, 1)` | `(unique, 0x10000123, 1), (const, 0x1, 1)` | Bitwise AND |
| 324 | `0x7d1744` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 325 | `0x7d1754` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x43960000, 4)` | Floating-point less-than-or-equal |
| 326 | `0x7d17d4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x2b00, 1)` | Zero-extend integer to a larger bit-width |
| 327 | `0x7d17dc` | **CALL** | `` | `(ram, 0x7d0fb0, 8), (register, 0x4000, 4), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 328 | `0x7d17dc` | **INT_LEFT** | `(VARIABLE, 0x30, 12)` | `(unique, 0x10000125, 12), (const, 0x40, 4)` | Left bit shift |
| 329 | `0x7d17dc` | **SUBPIECE** | `(unique, 0x10000123, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 330 | `0x7d17dc` | **PIECE** | `(unique, 0x10000125, 12)` | `(unique, 0x10000129, 8), (unique, 0x10000125, 4)` | Concatenate two values into a larger one |
| 331 | `0x7d17dc` | **PIECE** | `(unique, 0x10000133, 8)` | `(unique, 0x10000137, 4), (unique, 0x10000133, 4)` | Concatenate two values into a larger one |
| 332 | `0x7d17dc` | **PIECE** | `(unique, 0x10000133, 12)` | `(unique, 0x1000013b, 4), (unique, 0x10000133, 8)` | Concatenate two values into a larger one |
| 333 | `0x7d17dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7d17dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7d17dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7d17dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7d17dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7d17dc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7d17dc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7d17dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7d17dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7d17dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7d17dc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7d17dc` | **COPY** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 345 | `0x7d17dc` | **COPY** | `(unique, 0x10000125, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 346 | `0x7d17dc` | **COPY** | `(unique, 0x1000013b, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 347 | `0x7d17dc` | **COPY** | `(unique, 0x10000137, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 348 | `0x7d17dc` | **COPY** | `(unique, 0x10000133, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 349 | `0x7d17dc` | **CAST** | `(unique, 0x100005f7, 12)` | `(VARIABLE, 0x30, 12)` | Type cast without changing bit representation |
| 350 | `0x7d17dc` | **CAST** | `(unique, 0x10000603, 1)` | `(unique, 0x10000131, 1)` | Type cast without changing bit representation |
| 351 | `0x7d17e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 352 | `0x7d17e0` | **PTRADD** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x7d17e0` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002e3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7d17e0` | **INT_ADD** | `(unique, 0x1000060c, 8)` | `(unique, 0x10000604, 8), (const, 0x4, 8)` | Integer addition |
| 355 | `0x7d17e0` | **CAST** | `(unique, 0x10000604, 8)` | `(unique, 0x100002eb, 8)` | Type cast without changing bit representation |
| 356 | `0x7d17e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000060c, 8)` | Type cast without changing bit representation |
| 357 | `0x7d17e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x7d17e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7d17ec` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Bitwise OR |
| 360 | `0x7d17f0` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000614, 8), (const, 0xffffffffffffff7e, 8)` | Bitwise AND |
| 361 | `0x7d17f0` | **CAST** | `(unique, 0x10000614, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 362 | `0x7d17f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 363 | `0x7d17f4` | **PTRADD** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x7d17f4` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000303, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7d17f4` | **INT_ADD** | `(unique, 0x10000624, 8)` | `(unique, 0x1000061c, 8), (const, 0x4, 8)` | Integer addition |
| 366 | `0x7d17f4` | **CAST** | `(unique, 0x1000061c, 8)` | `(unique, 0x1000030b, 8)` | Type cast without changing bit representation |
| 367 | `0x7d17f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000624, 8)` | Type cast without changing bit representation |
| 368 | `0x7d17f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000062c, 8)` | Store value to memory address |
| 369 | `0x7d17f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7d17f8` | **CAST** | `(unique, 0x1000062c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 371 | `0x7d181c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar7 | (register, 0x4040, 8) | ? | — | 182 | 3466 | 3284 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 103 | 3457 | 3354 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 78 | 3418 | 3340 |
| fVar9 | (unique, 0x10000553, 4) | ? | — | 2590 | 3489 | 899 |
| fVar9 | (unique, 0x10000557, 4) | ? | — | 2590 | 3490 | 900 |
| fVar9 | (register, 0x5000, 4) | ? | — | 453 | 2590 | 2137 |
| CVar8 | (register, 0x4048, 8) | ? | — | 686 | 3520 | 2834 |
| auVar4 | (unique, 0x10000125, 12) | ? | — | 889 | 2694 | 1805 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 40 | 60 | 20 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 367 | 1193 | 826 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 843 | 1193 | 350 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 265 | 1193 | 928 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 484 | 1192 | 708 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 373 | 1192 | 819 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 393 | 1192 | 799 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 486 | 3386 | 2900 |
| SideVec | (unique, 0x10000133, 12) | ? | — | 681 | 2699 | 2018 |
| fVar15 | (register, 0x5140, 4) | ? | — | 295 | 3490 | 3195 |
| fVar14 | (register, 0x5120, 4) | ? | — | 300 | 3489 | 3189 |
| fVar17 | (unique, 0x10000533, 4) | ? | — | 2423 | 3481 | 1058 |
| fVar17 | (unique, 0x10000537, 4) | ? | — | 2423 | 3482 | 1059 |
| fVar17 | (unique, 0x1000055b, 4) | ? | — | 2597 | 3491 | 894 |
| fVar17 | (unique, 0x1000055f, 4) | ? | — | 2597 | 3492 | 895 |
| fVar17 | (register, 0x5000, 4) | ? | — | 557 | 2597 | 2040 |
| fVar17 | (register, 0x5260, 4) | ? | — | 339 | 3491 | 3152 |
| uVar16 | (register, 0x5240, 4) | ? | — | 166 | 305 | 139 |
| fVar11 | (register, 0x5060, 4) | ? | — | 283 | 293 | 10 |
| local_a0 | (register, 0x4050, 8) | ? | — | 2998 | 3442 | 444 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2998 | 2999 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2995 | 3010 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3000 | 3010 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3000 | 3009 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3001 | 3002 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3002 | 3009 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3003 | 3009 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3003 | 3004 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3004 | 3005 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3005 | 3005 | 0 |
| uVar10 | (register, 0x5040, 4) | ? | — | 214 | 305 | 91 |
| fVar13 | (register, 0x5100, 4) | ? | — | 557 | 3505 | 2948 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 276 | 288 | 12 |
| local_b0 | (unique, 0x47c00, 4) | ? | — | 461 | 2957 | 2496 |
| local_b0 | (unique, 0x1000054b, 4) | ? | — | 2584 | 3487 | 903 |
| local_b0 | (unique, 0x1000054f, 4) | ? | — | 2584 | 3488 | 904 |
| local_b0 | (register, 0x4048, 4) | ? | — | 2584 | 2954 | 370 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2954 | 2955 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2955 | 2956 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2956 | 2956 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2957 | 2958 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2958 | 2959 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2959 | 2959 | 0 |
| local_8c | (unique, 0x48f00, 4) | ? | — | 114 | 3482 | 3368 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3042 | 3043 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3043 | 3054 | 11 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3044 | 3054 | 10 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3044 | 3053 | 9 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3045 | 3046 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3046 | 3053 | 7 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3047 | 3053 | 6 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3047 | 3048 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3048 | 3049 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3049 | 3049 | 0 |
| local_88 | (register, 0x4048, 8) | ? | — | 3058 | 3460 | 402 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3058 | 3059 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3059 | 3070 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3060 | 3070 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3060 | 3069 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3061 | 3062 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3062 | 3069 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3063 | 3069 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3063 | 3064 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3064 | 3065 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3065 | 3065 | 0 |
| local_98 | (unique, 0x48f00, 4) | ? | — | 105 | 3481 | 3376 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3012 | 3013 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3013 | 3024 | 11 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3014 | 3024 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3014 | 3023 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3015 | 3016 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3016 | 3023 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3017 | 3023 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3017 | 3018 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3018 | 3019 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3019 | 3019 | 0 |
| local_94 | (register, 0x4050, 8) | ? | — | 3028 | 3451 | 423 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3028 | 3029 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3029 | 3040 | 11 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3030 | 3040 | 10 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3030 | 3039 | 9 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3031 | 3032 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3032 | 3039 | 7 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3033 | 3039 | 6 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3033 | 3034 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3034 | 3035 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 3035 | 3035 | 0 |
| BaseCoors | (VARIABLE, 0x0, 12) | ? | — | 367 | 878 | 511 |
| local_74 | (unique, 0x48f00, 4) | ? | — | 202 | 3484 | 3282 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3102 | 3103 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3103 | 3114 | 11 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3104 | 3114 | 10 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3104 | 3113 | 9 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3105 | 3106 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3106 | 3113 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3107 | 3113 | 6 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3107 | 3108 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3108 | 3109 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3109 | 3109 | 0 |
| fVar18 | (unique, 0x1000053b, 4) | ? | — | 2488 | 3483 | 995 |
| fVar18 | (unique, 0x1000053f, 4) | ? | — | 2488 | 3484 | 996 |
| fVar18 | (register, 0x5280, 4) | ? | — | 339 | 3492 | 3153 |
| local_80 | (unique, 0x48f00, 4) | ? | — | 136 | 3483 | 3347 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3072 | 3073 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3073 | 3084 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3074 | 3084 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3074 | 3083 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3075 | 3076 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3076 | 3083 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3077 | 3083 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3077 | 3078 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3078 | 3079 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3079 | 3079 | 0 |
| CVar19 | (VARIABLE, 0x0, 12) | ? | — | 484 | 882 | 398 |
| local_7c | (register, 0x4040, 8) | ? | — | 3088 | 3469 | 381 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 3088 | 3089 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 3089 | 3100 | 11 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 3090 | 3100 | 10 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 3090 | 3099 | 9 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 3091 | 3092 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 3092 | 3099 | 7 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 3093 | 3099 | 6 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 3093 | 3094 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 3094 | 3095 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 3095 | 3095 | 0 |
| pEntity | (register, 0x4000, 8) | ? | — | 3348 | 3507 | 159 |
| OtherGuysSpeed | (VARIABLE, 0x20, 12) | ? | — | 681 | 681 | 0 |
| ImpulsMagnitude | (register, 0x5000, 4) | ? | — | 617 | 617 | 0 |
| bExplosion | (register, 0x4008, 1) | ? | — | 681 | 681 | 0 |
| CollisionCoors | (VARIABLE, 0x10, 12) | ? | — | 681 | 681 | 0 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 458 | 997 | 539 |
| lVar1 | (unique, 0x10000523, 8) | ? | — | 997 | 3479 | 2482 |
| lVar1 | (unique, 0x1000052b, 8) | ? | — | 997 | 3480 | 2483 |
| lVar2 | (unique, 0x3c900, 8) | ? | — | 999 | 3480 | 2481 |
| lVar2 | (unique, 0x3c900, 8) | ? | — | 425 | 999 | 574 |
| lVar2 | (unique, 0x3c900, 8) | ? | — | 427 | 999 | 572 |
| vPosition | (unique, 0x3b500, 8) | ? | — | 995 | 3513 | 2518 |
| vPosition | (unique, 0x10000513, 8) | ? | — | 995 | 3477 | 2482 |
| vPosition | (unique, 0x1000051b, 8) | ? | — | 995 | 3478 | 2483 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| OtherGuysSpeed | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| ImpulsMagnitude | float | 1 |
| bExplosion | bool | 1 |
| CollisionCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5000, 4) | 0x7d165c | FLOAT_LESSEQUAL@0x7d16cc |
| pCVar5 | (register, 0x4000, 8) | 0x7d1658 | CALL@0x7d1680 |
| pCVar5 | (register, 0x4000, 8) | 0x7d16ac | CALL@0x7d16e4 |
| fVar17 | (register, 0x5000, 4) | 0x7d166c | FLOAT_SUB@0x7d1724 |
| fVar17 | (register, 0x5260, 4) | 0x7d15b4 | FLOAT_LESSEQUAL@0x7d1668, COPY@0x7d1668 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x7d1658 | INDIRECT@0x7d1680 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x7d16ac | INDIRECT@0x7d16e4 |
| local_b0 | (register, 0x4048, 4) | 0x7d1658 | INDIRECT@0x7d1680 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x7d1658 | INDIRECT@0x7d1680 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x7d16ac | INDIRECT@0x7d16e4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x7d1658 | INDIRECT@0x7d1680 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x7d16ac | INDIRECT@0x7d16e4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7d1658 | INDIRECT@0x7d1680 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7d16ac | INDIRECT@0x7d16e4 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | 0x7d1658 | INDIRECT@0x7d1680 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | 0x7d16ac | INDIRECT@0x7d16e4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x7d1658 | INDIRECT@0x7d1680 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x7d16ac | INDIRECT@0x7d16e4 |
| fVar18 | (register, 0x5280, 4) | 0x7d15dc | FLOAT_LESSEQUAL@0x7d1668, COPY@0x7d1668 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7d1658 | INDIRECT@0x7d1680 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7d16ac | INDIRECT@0x7d16e4 |
| local_7c | (stack, 0xffffffffffffff84, 8) | 0x7d1658 | INDIRECT@0x7d1680 |
| local_7c | (stack, 0xffffffffffffff84, 8) | 0x7d16ac | INDIRECT@0x7d16e4 |
| lVar1 | (unique, 0x3b500, 8) | 0x7d16cc | INT_MULT@0x7d16d0 |
| lVar2 | (unique, 0x3c900, 8) | 0x7d16bc | COPY@0x7d16cc |
| vPosition | (unique, 0x3b500, 8) | 0x7d1700 | PTRSUB@0x7d1714 |

### SSA Def-Use Graph

Nodes: 147 | Edges: 360

## Decompiler AST

Nodes: 769 | Edges: 768

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d14f4 | — |
| block_1 | BlockNode | B1 | 0x7d1538 | — |
| block_2 | BlockNode | B2 | 0x7d155c | — |
| block_3 | BlockNode | B3 | 0x7d1568 | — |
| block_4 | BlockNode | B4 | 0x7d15b0 | — |
| block_5 | BlockNode | B5 | 0x7d15b4 | — |
| block_6 | BlockNode | B6 | 0x7d15d8 | — |
| block_7 | BlockNode | B7 | 0x7d15dc | — |
| block_8 | BlockNode | B8 | 0x7d1634 | — |
| block_9 | BlockNode | B9 | 0x7d1658 | — |
| block_10 | BlockNode | B10 | 0x7d1658 | — |
| block_11 | BlockNode | B11 | 0x7d165c | — |
| block_12 | BlockNode | B12 | 0x7d1668 | — |
| block_13 | BlockNode | B13 | 0x7d166c | — |
| block_14 | BlockNode | B14 | 0x7d1694 | — |
| block_15 | BlockNode | B15 | 0x7d16ac | — |
| block_16 | BlockNode | B16 | 0x7d16bc | — |
| block_17 | BlockNode | B17 | 0x7d16bc | — |
| block_18 | BlockNode | B18 | 0x7d16cc | — |
| block_19 | BlockNode | B19 | 0x7d16cc | — |
| block_20 | BlockNode | B20 | 0x7d1700 | — |
| block_21 | BlockNode | B21 | 0x7d1700 | — |
| block_22 | BlockNode | B22 | 0x7d17e0 | — |
| block_23 | BlockNode | B23 | 0x7d17fc | — |
| stmt_0 | StmtNode | load | 0x7d151c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d151c | 1 |
| expr_3 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d151c | 2 |
| expr_5 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000193, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d151c | 3 |
| expr_7 | ExprNode | (unique, 0x10000573, 8) (unique, 0x1000056b, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d151c | 4 |
| expr_9 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d151c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000573, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d1534 | 6 |
| expr_13 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d1534 | 7 |
| expr_15 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d1534 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7d1534 | 9 |
| expr_19 | ExprNode | None (ram, 0x7d17fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d1538 | 10 |
| expr_21 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_22 | StmtNode | store | 0x7d153c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d153c | 12 |
| expr_25 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d153c | 13 |
| expr_27 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d153c | 14 |
| expr_29 | ExprNode | (unique, 0x10000583, 8) (unique, 0x1000057b, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d153c | 15 |
| expr_31 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d153c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000583, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7d1544 | 17 |
| expr_35 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d1544 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d1544 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7d154c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d154c | 21 |
| expr_43 | ExprNode | (unique, 0x10000183, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d154c | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000183, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | load | 0x7d1550 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d1550 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7d1554 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d1554 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d1558 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x7d1558 | 28 |
| expr_57 | ExprNode | None (ram, 0x7d17e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x7d155c | 29 |
| expr_59 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d155c | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d1560 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x7d1564 | 32 |
| expr_65 | ExprNode | None (ram, 0x7d17e0, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x7d1570 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d1570 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7d1574 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d1574 | 36 |
| expr_73 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d1574 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035b, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d157c | 38 |
| expr_77 | ExprNode | (unique, 0x10000463, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d157c | 39 |
| expr_79 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x10000463, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d157c | 40 |
| expr_81 | ExprNode | (unique, 0x10000473, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d157c | 41 |
| expr_83 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000473, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d157c | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (register, 0x4054, 4), (register, 0x4050, 4) | — | — |
| stmt_86 | StmtNode | load | 0x7d157c | 43 |
| expr_87 | ExprNode | (register, 0x4050, 4) (const, 0x1b1, 4), (unique, 0x1000046b, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7d157c | 44 |
| expr_89 | ExprNode | (register, 0x4054, 4) (const, 0x1b1, 4), (unique, 0x1000047b, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7d1584 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d1584 | 46 |
| expr_93 | ExprNode | (unique, 0x10000373, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d1584 | 47 |
| expr_95 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x10000373, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d1584 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037b, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d1590 | 49 |
| expr_99 | ExprNode | (unique, 0x10000483, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d1590 | 50 |
| expr_101 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000483, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d1590 | 51 |
| expr_103 | ExprNode | (unique, 0x10000493, 8) (unique, 0x1000048b, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d1590 | 52 |
| expr_105 | ExprNode | (unique, 0x1000049b, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d1590 | 53 |
| expr_107 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x1000049b, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d1590 | 54 |
| expr_109 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x100004a3, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d1590 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (register, 0x4054, 4), (register, 0x4050, 4) | — | — |
| stmt_112 | StmtNode | load | 0x7d1590 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 4) (const, 0x1b1, 4), (unique, 0x10000493, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7d1590 | 57 |
| expr_115 | ExprNode | (register, 0x4054, 4) (const, 0x1b1, 4), (unique, 0x100004ab, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7d1598 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d1598 | 59 |
| expr_119 | ExprNode | (unique, 0x1000039b, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d1598 | 60 |
| expr_121 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000039b, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d1598 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a3, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d15a8 | 62 |
| expr_125 | ExprNode | (unique, 0x100004b3, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d15a8 | 63 |
| expr_127 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x100004b3, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d15a8 | 64 |
| expr_129 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x100004bb, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d15a8 | 65 |
| expr_131 | ExprNode | (unique, 0x100004cb, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d15a8 | 66 |
| expr_133 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x100004cb, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d15a8 | 67 |
| expr_135 | ExprNode | (unique, 0x100004db, 8) (unique, 0x100004d3, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d15a8 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_138 | StmtNode | load | 0x7d15a8 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x100004c3, 8) | — | — |
| stmt_140 | StmtNode | load | 0x7d15a8 | 70 |
| expr_141 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x100004db, 8) | — | — |
| stmt_142 | StmtNode | call | 0x7d15ac | 71 |
| expr_143 | ExprNode | (register, 0x5240, 4) (const, 0xa9, 4), (unique, 0x48f00, 4), (unique, 0x48f0... | — | — |
| stmt_144 | StmtNode | assignment | 0x7d15b0 | 72 |
| expr_145 | ExprNode | (unique, 0x177b00, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x7d15b0 | 73 |
| expr_147 | ExprNode | None (ram, 0x7d15b4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d15b0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000533, 4) (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d15b0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000537, 4) (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d15b4 | 76 |
| expr_153 | ExprNode | (register, 0x5260, 4) (unique, 0x10000533, 4), (unique, 0x10000537, 4) | — | — |
| stmt_154 | StmtNode | load | 0x7d15b8 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d15b8 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7d15c4 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d15c4 | 80 |
| expr_161 | ExprNode | (unique, 0x100003cb, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d15c4 | 81 |
| expr_163 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100003cb, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d15c4 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d3, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d15d0 | 83 |
| expr_167 | ExprNode | (unique, 0x100004e3, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d15d0 | 84 |
| expr_169 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x100004e3, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d15d0 | 85 |
| expr_171 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x100004eb, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d15d0 | 86 |
| expr_173 | ExprNode | (unique, 0x100004fb, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d15d0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000503, 8) (unique, 0x100004fb, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d15d0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x10000503, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d15d0 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_180 | StmtNode | load | 0x7d15d0 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100004f3, 8) | — | — |
| stmt_182 | StmtNode | load | 0x7d15d0 | 91 |
| expr_183 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000050b, 8) | — | — |
| stmt_184 | StmtNode | call | 0x7d15d4 | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (const, 0xa9, 4), (unique, 0x48f00, 4), (unique, 0x48f0... | — | — |
| stmt_186 | StmtNode | assignment | 0x7d15d8 | 93 |
| expr_187 | ExprNode | (unique, 0x177b00, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x7d15d8 | 94 |
| expr_189 | ExprNode | None (ram, 0x7d15dc, 1), (unique, 0x177b00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d15d8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000053b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d15d8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000053f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d15dc | 97 |
| expr_195 | ExprNode | (register, 0x50a0, 4) (unique, 0x1000058b, 4), (register, 0x4054, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d15dc | 98 |
| expr_197 | ExprNode | (register, 0x5280, 4) (unique, 0x1000053b, 4), (unique, 0x1000053f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d15dc | 99 |
| expr_199 | ExprNode | (unique, 0x1000058b, 4) (register, 0x4054, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d15e4 | 100 |
| expr_201 | ExprNode | (register, 0x5080, 4) (unique, 0x1000058f, 4), (register, 0x4050, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d15e4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000058f, 4) (register, 0x4050, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d15e8 | 102 |
| expr_205 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d15ec | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d15ec | 104 |
| expr_209 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d15f4 | 105 |
| expr_211 | ExprNode | (register, 0x50e0, 4) (unique, 0x10000593, 4), (register, 0x4054, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d15f4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000593, 4) (register, 0x404c, 4) | — | — |
| stmt_214 | StmtNode | load | 0x7d15f8 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d15f8 | 108 |
| expr_217 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d15f8 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001eb, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d15fc | 110 |
| expr_221 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000597, 4), (register, 0x4050, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d15fc | 111 |
| expr_223 | ExprNode | (unique, 0x10000597, 4) (register, 0x4048, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d1600 | 112 |
| expr_225 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d1604 | 113 |
| expr_227 | ExprNode | (register, 0x50a0, 4) (unique, 0x1000059b, 4), (register, 0x4054, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d1604 | 114 |
| expr_229 | ExprNode | (unique, 0x1000059b, 4) (register, 0x4044, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d1608 | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d1608 | 116 |
| expr_233 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d160c | 117 |
| expr_235 | ExprNode | (register, 0x5060, 4) (unique, 0x1000059f, 4), (register, 0x4050, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d160c | 118 |
| expr_237 | ExprNode | (unique, 0x1000059f, 4) (register, 0x4040, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d1610 | 119 |
| expr_239 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d1614 | 120 |
| expr_241 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d1614 | 121 |
| expr_243 | ExprNode | (register, 0x51e0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d1618 | 122 |
| expr_245 | ExprNode | (register, 0x5140, 4) (register, 0x5080, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d161c | 123 |
| expr_247 | ExprNode | (register, 0x5120, 4) (register, 0x50c0, 4) | — | — |
| stmt_248 | StmtNode | call | 0x7d1620 | 124 |
| expr_249 | ExprNode | (unique, 0x100005a3, 4) (const, 0xa9, 4), (register, 0x5240, 4), (register, 0... | — | — |
| stmt_250 | StmtNode | assignment | 0x7d1620 | 125 |
| expr_251 | ExprNode | (register, 0x5100, 4) (unique, 0x100005a3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d1624 | 126 |
| expr_253 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x7d1624 | 127 |
| expr_255 | ExprNode | None (ram, 0x7d1634, 1), (unique, 0x31600, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d1624 | 128 |
| expr_257 | ExprNode | (unique, 0x10000543, 4) (register, 0x4054, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d1624 | 129 |
| expr_259 | ExprNode | (unique, 0x1000054b, 4) (register, 0x4050, 4) | — | — |
| stmt_260 | StmtNode | call | 0x7d163c | 130 |
| expr_261 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100005a7, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d163c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff60, 8) (register, 0x4050, 8), (const, 0x332, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d163c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x48f00, 4), (const, 0x332, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d163c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff6c, 8) (register, 0x4050, 8), (const, 0x332, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d163c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x48f00, 4), (const, 0x332, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d163c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4048, 8), (const, 0x332, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d163c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x48f00, 4), (const, 0x332, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d163c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff84, 8) (register, 0x4040, 8), (const, 0x332, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d163c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x48f00, 4), (const, 0x332, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d163c | 139 |
| expr_279 | ExprNode | (unique, 0x100005a7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | load | 0x7d1640 | 140 |
| expr_281 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d1640 | 141 |
| expr_283 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d1640 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fb, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d1644 | 143 |
| expr_287 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d1644 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020b, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | call | 0x7d1648 | 145 |
| expr_291 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d1648 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x33d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d1648 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x33d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d1648 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x33d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d1648 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x33d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d1648 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x33d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d1648 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x33d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d1648 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x33d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d1648 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x33d, 4) | — | — |
| stmt_308 | StmtNode | load | 0x7d1650 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d1650 | 155 |
| expr_311 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d1650 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021b, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d1654 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d1654 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d1654 | 159 |
| expr_319 | ExprNode | (unique, 0x10000547, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d1654 | 160 |
| expr_321 | ExprNode | (unique, 0x1000054f, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d1658 | 161 |
| expr_323 | ExprNode | (unique, 0x177b00, 1) (register, 0x5120, 4), (register, 0x5140, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x7d1658 | 162 |
| expr_325 | ExprNode | None (ram, 0x7d165c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d1658 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d1658 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 4) (unique, 0x10000547, 4), (unique, 0x10000543, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d1658 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 4) (unique, 0x1000054f, 4), (unique, 0x1000054b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d1658 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (register, 0x4... | — | — |
| stmt_334 | StmtNode | assignment | 0x7d1658 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (unique, 0x48f... | — | — |
| stmt_336 | StmtNode | assignment | 0x7d1658 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (register, 0x4... | — | — |
| stmt_338 | StmtNode | assignment | 0x7d1658 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (unique, 0x48f... | — | — |
| stmt_340 | StmtNode | assignment | 0x7d1658 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (register, 0x4... | — | — |
| stmt_342 | StmtNode | assignment | 0x7d1658 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (unique, 0x48f... | — | — |
| stmt_344 | StmtNode | assignment | 0x7d1658 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (register, 0x4... | — | — |
| stmt_346 | StmtNode | assignment | 0x7d1658 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (unique, 0x48f... | — | — |
| stmt_348 | StmtNode | assignment | 0x7d1658 | 174 |
| expr_349 | ExprNode | (unique, 0x10000553, 4) (register, 0x5120, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d1658 | 175 |
| expr_351 | ExprNode | (unique, 0x10000557, 4) (register, 0x5140, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d165c | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (unique, 0x10000553, 4), (unique, 0x10000557, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d1660 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d1668 | 178 |
| expr_357 | ExprNode | (unique, 0x177b00, 1) (register, 0x5260, 4), (register, 0x5280, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x7d1668 | 179 |
| expr_359 | ExprNode | None (ram, 0x7d166c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d1668 | 180 |
| expr_361 | ExprNode | (unique, 0x1000055b, 4) (register, 0x5260, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d1668 | 181 |
| expr_363 | ExprNode | (unique, 0x1000055f, 4) (register, 0x5280, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d166c | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (unique, 0x1000055b, 4), (unique, 0x1000055f, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d1670 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_368 | StmtNode | call | 0x7d1680 | 184 |
| expr_369 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_370 | StmtNode | assignment | 0x7d1680 | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d1680 | 186 |
| expr_373 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d1680 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7d1680 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x4048, 4), (const, 0x16f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7d1680 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x4040, 4), (const, 0x16f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7d1680 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x10000563, 4), (const, 0x16f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d1680 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x16f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d1680 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x16f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7d1680 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x16f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d1680 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x16f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d1680 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x16f, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7d1680 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x16f, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7d1680 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x16f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d1680 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x16f, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d1680 | 199 |
| expr_399 | ExprNode | (unique, 0x10000563, 4) (register, 0x5100, 4) | — | — |
| stmt_400 | StmtNode | load | 0x7d1688 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d1688 | 201 |
| expr_403 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7d1688 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000233, 8), (const, 0x18, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d1690 | 203 |
| expr_407 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x7d1690 | 204 |
| expr_409 | ExprNode | None (ram, 0x7d16ac, 1), (unique, 0x31400, 1) | — | — |
| stmt_410 | StmtNode | call | 0x7d1698 | 205 |
| expr_411 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100005af, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d1698 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x17c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7d1698 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x17c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7d1698 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x17c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7d1698 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x17c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d1698 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x17c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7d1698 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x17c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7d1698 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x17c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7d1698 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x17c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d1698 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x17c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d1698 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x17c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7d1698 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x17c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7d1698 | 217 |
| expr_435 | ExprNode | (unique, 0x100005af, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | load | 0x7d169c | 218 |
| expr_437 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7d169c | 219 |
| expr_439 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7d169c | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000243, 8), (const, 0x18, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d16a0 | 221 |
| expr_443 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7d16a0 | 222 |
| expr_445 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000253, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | call | 0x7d16a4 | 223 |
| expr_447 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7d16a4 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x187, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7d16a4 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x187, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7d16a4 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x187, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7d16a4 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x187, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7d16a4 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x187, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7d16a4 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x187, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7d16a4 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x187, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7d16a4 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x187, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7d16a4 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x187, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7d16a4 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x187, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7d16a4 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x187, 4) | — | — |
| stmt_470 | StmtNode | load | 0x7d16a8 | 235 |
| expr_471 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7d16a8 | 236 |
| expr_473 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7d16a8 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d151c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7d151c | (unique, 0x10000193, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 2 | 0x7d151c | (unique, 0x1000019b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x20, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000193, 8), (const, 0x20, 8) | inferred |
| 3 | 0x7d151c | (unique, 0x10000573, 8) = (unique, 0x1000056b, 8) + (const, 0x4, 8) | (unique, 0x10000573, 8) | (unique, 0x1000056b, 8), (const, 0x4, 8) | exact |
| 4 | 0x7d151c | (unique, 0x1000056b, 8) = cast((unique, 0x1000019b, 8)) | (unique, 0x1000056b, 8) | (unique, 0x1000019b, 8) | inferred |
| 5 | 0x7d151c | (unique, 0xc000, 8) = cast((unique, 0x10000573, 8)) | (unique, 0xc000, 8) | (unique, 0x10000573, 8) | inferred |
| 6 | 0x7d1534 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 7 | 0x7d1534 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 8 | 0x7d1534 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x7d1534 | if ((unique, 0x30c00, 1)) goto (ram, 0x7d17fc, 1) |  | (ram, 0x7d17fc, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x7d1538 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 11 | 0x7d153c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 12 | 0x7d153c | (unique, 0x100001ab, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 13 | 0x7d153c | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x20, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (const, 0x20, 8) | inferred |
| 14 | 0x7d153c | (unique, 0x10000583, 8) = (unique, 0x1000057b, 8) + (const, 0x4, 8) | (unique, 0x10000583, 8) | (unique, 0x1000057b, 8), (const, 0x4, 8) | exact |
| 15 | 0x7d153c | (unique, 0x1000057b, 8) = cast((unique, 0x100001b3, 8)) | (unique, 0x1000057b, 8) | (unique, 0x100001b3, 8) | inferred |
| 16 | 0x7d153c | (unique, 0xc000, 8) = cast((unique, 0x10000583, 8)) | (unique, 0xc000, 8) | (unique, 0x10000583, 8) | inferred |
| 17 | 0x7d1544 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x7d1544 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 19 | 0x7d1544 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 20 | 0x7d154c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x7d154c | (unique, 0x10000183, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000183, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 22 | 0x7d154c | (unique, 0xe300, 8) = ptradd((unique, 0x10000183, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000183, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7d1550 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x7d1550 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 25 | 0x7d1554 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7d1554 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 27 | 0x7d1558 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7d1558 | if ((unique, 0x31600, 1)) goto (ram, 0x7d17e0, 1) |  | (ram, 0x7d17e0, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x7d155c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x7d155c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 31 | 0x7d1560 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 32 | 0x7d1564 | if ((register, 0x108, 1)) goto (ram, 0x7d17e0, 1) |  | (ram, 0x7d17e0, 1), (register, 0x108, 1) | inferred |
| 33 | 0x7d1570 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x7d1570 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 35 | 0x7d1574 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x7d1574 | (unique, 0x1000035b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7d1574 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035b, 8), (const, 0x8, 8) | inferred |
| 38 | 0x7d157c | (unique, 0x10000463, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7d157c | (unique, 0x1000046b, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7d157c | (unique, 0x10000473, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7d157c | (unique, 0x1000047b, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x4, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000473, 8), (const, 0x4, 8) | inferred |
| 42 | 0x7d157c | (register, 0x4050, 8) = piece((register, 0x4054, 4), (register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4054, 4), (register, 0x4050, 4) | inferred |
| 43 | 0x7d157c | (register, 0x4050, 4) = *((const, 0x1b1, 4)) | (register, 0x4050, 4) | (const, 0x1b1, 4), (unique, 0x1000046b, 8) | exact |
| 44 | 0x7d157c | (register, 0x4054, 4) = *((const, 0x1b1, 4)) | (register, 0x4054, 4) | (const, 0x1b1, 4), (unique, 0x1000047b, 8) | exact |
| 45 | 0x7d1584 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x7d1584 | (unique, 0x10000373, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000373, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 47 | 0x7d1584 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000373, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7d1584 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037b, 8), (const, 0x8, 8) | inferred |
| 49 | 0x7d1590 | (unique, 0x10000483, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000483, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 50 | 0x7d1590 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (unique, 0x10000483, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7d1590 | (unique, 0x10000493, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (unique, 0x1000048b, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7d1590 | (unique, 0x1000049b, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000049b, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 53 | 0x7d1590 | (unique, 0x100004a3, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (unique, 0x1000049b, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7d1590 | (unique, 0x100004ab, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x4, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100004a3, 8), (const, 0x4, 8) | inferred |
| 55 | 0x7d1590 | (register, 0x4050, 8) = piece((register, 0x4054, 4), (register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4054, 4), (register, 0x4050, 4) | inferred |
| 56 | 0x7d1590 | (register, 0x4050, 4) = *((const, 0x1b1, 4)) | (register, 0x4050, 4) | (const, 0x1b1, 4), (unique, 0x10000493, 8) | exact |
| 57 | 0x7d1590 | (register, 0x4054, 4) = *((const, 0x1b1, 4)) | (register, 0x4054, 4) | (const, 0x1b1, 4), (unique, 0x100004ab, 8) | exact |
| 58 | 0x7d1598 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x7d1598 | (unique, 0x1000039b, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x1000039b, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 60 | 0x7d1598 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000039b, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7d1598 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a3, 8), (const, 0x8, 8) | inferred |
| 62 | 0x7d15a8 | (unique, 0x100004b3, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100004b3, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 63 | 0x7d15a8 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7d15a8 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100004bb, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7d15a8 | (unique, 0x100004cb, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100004cb, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 66 | 0x7d15a8 | (unique, 0x100004d3, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (unique, 0x100004cb, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7d15a8 | (unique, 0x100004db, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x4, 8)) | (unique, 0x100004db, 8) | (unique, 0x100004d3, 8), (const, 0x4, 8) | inferred |
| 68 | 0x7d15a8 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 69 | 0x7d15a8 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100004c3, 8) | exact |
| 70 | 0x7d15a8 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x100004db, 8) | exact |
| 71 | 0x7d15ac | (register, 0x5240, 4) = (const, 0xa9, 4)((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x5240, 4) | (const, 0xa9, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 72 | 0x7d15b0 | (unique, 0x177b00, 1) = float_lessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x177b00, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 73 | 0x7d15b0 | if ((unique, 0x177b00, 1)) goto (ram, 0x7d15b4, 1) |  | (ram, 0x7d15b4, 1), (unique, 0x177b00, 1) | inferred |
| 74 | 0x7d15b0 | (unique, 0x10000533, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000533, 4) | (unique, 0x48f00, 4) | inferred |
| 75 | 0x7d15b0 | (unique, 0x10000537, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000537, 4) | (unique, 0x48f00, 4) | inferred |
| 76 | 0x7d15b4 | (register, 0x5260, 4) = phi((unique, 0x10000533, 4), (unique, 0x10000537, 4)) | (register, 0x5260, 4) | (unique, 0x10000533, 4), (unique, 0x10000537, 4) | inferred |
| 77 | 0x7d15b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x7d15b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 79 | 0x7d15c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x7d15c4 | (unique, 0x100003cb, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100003cb, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 81 | 0x7d15c4 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100003cb, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7d15c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d3, 8), (const, 0x8, 8) | inferred |
| 83 | 0x7d15d0 | (unique, 0x100004e3, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100004e3, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 84 | 0x7d15d0 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x100004e3, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7d15d0 | (unique, 0x100004f3, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (unique, 0x100004eb, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7d15d0 | (unique, 0x100004fb, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100004fb, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 87 | 0x7d15d0 | (unique, 0x10000503, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0x100004fb, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7d15d0 | (unique, 0x1000050b, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x4, 8)) | (unique, 0x1000050b, 8) | (unique, 0x10000503, 8), (const, 0x4, 8) | inferred |
| 89 | 0x7d15d0 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 90 | 0x7d15d0 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100004f3, 8) | exact |
| 91 | 0x7d15d0 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000050b, 8) | exact |
| 92 | 0x7d15d4 | (register, 0x5040, 4) = (const, 0xa9, 4)((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x5040, 4) | (const, 0xa9, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 93 | 0x7d15d8 | (unique, 0x177b00, 1) = float_lessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x177b00, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 94 | 0x7d15d8 | if ((unique, 0x177b00, 1)) goto (ram, 0x7d15dc, 1) |  | (ram, 0x7d15dc, 1), (unique, 0x177b00, 1) | inferred |
| 95 | 0x7d15d8 | (unique, 0x1000053b, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000053b, 4) | (unique, 0x48f00, 4) | inferred |
| 96 | 0x7d15d8 | (unique, 0x1000053f, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000053f, 4) | (unique, 0x48f00, 4) | inferred |
| 97 | 0x7d15dc | (register, 0x50a0, 4) = float_sub((unique, 0x1000058b, 4), (register, 0x4054, 4)) | (register, 0x50a0, 4) | (unique, 0x1000058b, 4), (register, 0x4054, 4) | inferred |
| 98 | 0x7d15dc | (register, 0x5280, 4) = phi((unique, 0x1000053b, 4), (unique, 0x1000053f, 4)) | (register, 0x5280, 4) | (unique, 0x1000053b, 4), (unique, 0x1000053f, 4) | inferred |
| 99 | 0x7d15dc | (unique, 0x1000058b, 4) = cast((register, 0x4054, 4)) | (unique, 0x1000058b, 4) | (register, 0x4054, 4) | inferred |
| 100 | 0x7d15e4 | (register, 0x5080, 4) = float_sub((unique, 0x1000058f, 4), (register, 0x4050, 4)) | (register, 0x5080, 4) | (unique, 0x1000058f, 4), (register, 0x4050, 4) | inferred |
| 101 | 0x7d15e4 | (unique, 0x1000058f, 4) = cast((register, 0x4050, 4)) | (unique, 0x1000058f, 4) | (register, 0x4050, 4) | inferred |
| 102 | 0x7d15e8 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 103 | 0x7d15ec | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 104 | 0x7d15ec | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x7d15f4 | (register, 0x50e0, 4) = float_sub((unique, 0x10000593, 4), (register, 0x4054, 4)) | (register, 0x50e0, 4) | (unique, 0x10000593, 4), (register, 0x4054, 4) | inferred |
| 106 | 0x7d15f4 | (unique, 0x10000593, 4) = cast((register, 0x404c, 4)) | (unique, 0x10000593, 4) | (register, 0x404c, 4) | inferred |
| 107 | 0x7d15f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x7d15f8 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7d15f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001eb, 8), (const, 0x18, 8) | inferred |
| 110 | 0x7d15fc | (register, 0x50c0, 4) = float_sub((unique, 0x10000597, 4), (register, 0x4050, 4)) | (register, 0x50c0, 4) | (unique, 0x10000597, 4), (register, 0x4050, 4) | inferred |
| 111 | 0x7d15fc | (unique, 0x10000597, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000597, 4) | (register, 0x4048, 4) | inferred |
| 112 | 0x7d1600 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 113 | 0x7d1604 | (register, 0x50a0, 4) = float_sub((unique, 0x1000059b, 4), (register, 0x4054, 4)) | (register, 0x50a0, 4) | (unique, 0x1000059b, 4), (register, 0x4054, 4) | inferred |
| 114 | 0x7d1604 | (unique, 0x1000059b, 4) = cast((register, 0x4044, 4)) | (unique, 0x1000059b, 4) | (register, 0x4044, 4) | inferred |
| 115 | 0x7d1608 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 116 | 0x7d1608 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 117 | 0x7d160c | (register, 0x5060, 4) = float_sub((unique, 0x1000059f, 4), (register, 0x4050, 4)) | (register, 0x5060, 4) | (unique, 0x1000059f, 4), (register, 0x4050, 4) | inferred |
| 118 | 0x7d160c | (unique, 0x1000059f, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000059f, 4) | (register, 0x4040, 4) | inferred |
| 119 | 0x7d1610 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 120 | 0x7d1614 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 121 | 0x7d1614 | (register, 0x51e0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 122 | 0x7d1618 | (register, 0x5140, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5140, 4) | (register, 0x5080, 4) | inferred |
| 123 | 0x7d161c | (register, 0x5120, 4) = float_sqrt((register, 0x50c0, 4)) | (register, 0x5120, 4) | (register, 0x50c0, 4) | inferred |
| 124 | 0x7d1620 | (unique, 0x100005a3, 4) = (const, 0xa9, 4)((register, 0x5240, 4), (register, 0x5040, 4)) | (unique, 0x100005a3, 4) | (const, 0xa9, 4), (register, 0x5240, 4), (register, 0x5040, 4) | inferred |
| 125 | 0x7d1620 | (register, 0x5100, 4) = cast((unique, 0x100005a3, 4)) | (register, 0x5100, 4) | (unique, 0x100005a3, 4) | inferred |
| 126 | 0x7d1624 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7d1624 | if ((unique, 0x31600, 1)) goto (ram, 0x7d1634, 1) |  | (ram, 0x7d1634, 1), (unique, 0x31600, 1) | inferred |
| 128 | 0x7d1624 | (unique, 0x10000543, 4) = copy((register, 0x4054, 4)) | (unique, 0x10000543, 4) | (register, 0x4054, 4) | inferred |
| 129 | 0x7d1624 | (unique, 0x1000054b, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000054b, 4) | (register, 0x4050, 4) | inferred |
| 130 | 0x7d163c | (ram, 0x325610, 8)((unique, 0x100005a7, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005a7, 8) | inferred |
| 131 | 0x7d163c | (stack, 0xffffffffffffff60, 8) = indirect((register, 0x4050, 8), (const, 0x332, 4)) | (stack, 0xffffffffffffff60, 8) | (register, 0x4050, 8), (const, 0x332, 4) | inferred |
| 132 | 0x7d163c | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x48f00, 4), (const, 0x332, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x48f00, 4), (const, 0x332, 4) | inferred |
| 133 | 0x7d163c | (stack, 0xffffffffffffff6c, 8) = indirect((register, 0x4050, 8), (const, 0x332, 4)) | (stack, 0xffffffffffffff6c, 8) | (register, 0x4050, 8), (const, 0x332, 4) | inferred |
| 134 | 0x7d163c | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x48f00, 4), (const, 0x332, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x48f00, 4), (const, 0x332, 4) | inferred |
| 135 | 0x7d163c | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4048, 8), (const, 0x332, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4048, 8), (const, 0x332, 4) | inferred |
| 136 | 0x7d163c | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x48f00, 4), (const, 0x332, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x48f00, 4), (const, 0x332, 4) | inferred |
| 137 | 0x7d163c | (stack, 0xffffffffffffff84, 8) = indirect((register, 0x4040, 8), (const, 0x332, 4)) | (stack, 0xffffffffffffff84, 8) | (register, 0x4040, 8), (const, 0x332, 4) | inferred |
| 138 | 0x7d163c | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x48f00, 4), (const, 0x332, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x48f00, 4), (const, 0x332, 4) | inferred |
| 139 | 0x7d163c | (unique, 0x100005a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005a7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 140 | 0x7d1640 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x7d1640 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7d1640 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fb, 8), (const, 0x18, 8) | inferred |
| 143 | 0x7d1644 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7d1644 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020b, 8), (const, 0x8, 8) | inferred |
| 145 | 0x7d1648 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 146 | 0x7d1648 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x33d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x33d, 4) | inferred |
| 147 | 0x7d1648 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x33d, 4) | inferred |
| 148 | 0x7d1648 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x33d, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x33d, 4) | inferred |
| 149 | 0x7d1648 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x33d, 4) | inferred |
| 150 | 0x7d1648 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x33d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x33d, 4) | inferred |
| 151 | 0x7d1648 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x33d, 4) | inferred |
| 152 | 0x7d1648 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x33d, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x33d, 4) | inferred |
| 153 | 0x7d1648 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x33d, 4) | inferred |
| 154 | 0x7d1650 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x7d1650 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7d1650 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8), (const, 0x18, 8) | inferred |
| 157 | 0x7d1654 | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7d1654 | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 8) | inferred |
| 159 | 0x7d1654 | (unique, 0x10000547, 4) = copy((stack, 0xffffffffffffff64, 4)) | (unique, 0x10000547, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 160 | 0x7d1654 | (unique, 0x1000054f, 4) = copy((stack, 0xffffffffffffff60, 4)) | (unique, 0x1000054f, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 161 | 0x7d1658 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5140, 4)) | (unique, 0x177b00, 1) | (register, 0x5120, 4), (register, 0x5140, 4) | inferred |
| 162 | 0x7d1658 | if ((unique, 0x177b00, 1)) goto (ram, 0x7d165c, 1) |  | (ram, 0x7d165c, 1), (unique, 0x177b00, 1) | inferred |
| 163 | 0x7d1658 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x7d1658 | (register, 0x4040, 4) = phi((unique, 0x10000547, 4), (unique, 0x10000543, 4)) | (register, 0x4040, 4) | (unique, 0x10000547, 4), (unique, 0x10000543, 4) | inferred |
| 165 | 0x7d1658 | (register, 0x4048, 4) = phi((unique, 0x1000054f, 4), (unique, 0x1000054b, 4)) | (register, 0x4048, 4) | (unique, 0x1000054f, 4), (unique, 0x1000054b, 4) | inferred |
| 166 | 0x7d1658 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (register, 0x4050, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (register, 0x4050, 8) | inferred |
| 167 | 0x7d1658 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (unique, 0x48f00, 4) | inferred |
| 168 | 0x7d1658 | (stack, 0xffffffffffffff6c, 8) = phi((stack, 0xffffffffffffff6c, 8), (register, 0x4050, 8)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (register, 0x4050, 8) | inferred |
| 169 | 0x7d1658 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (unique, 0x48f00, 4) | inferred |
| 170 | 0x7d1658 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (register, 0x4048, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (register, 0x4048, 8) | inferred |
| 171 | 0x7d1658 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (unique, 0x48f00, 4) | inferred |
| 172 | 0x7d1658 | (stack, 0xffffffffffffff84, 8) = phi((stack, 0xffffffffffffff84, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (register, 0x4040, 8) | inferred |
| 173 | 0x7d1658 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (unique, 0x48f00, 4) | inferred |
| 174 | 0x7d1658 | (unique, 0x10000553, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000553, 4) | (register, 0x5120, 4) | inferred |
| 175 | 0x7d1658 | (unique, 0x10000557, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000557, 4) | (register, 0x5140, 4) | inferred |
| 176 | 0x7d165c | (register, 0x5000, 4) = phi((unique, 0x10000553, 4), (unique, 0x10000557, 4)) | (register, 0x5000, 4) | (unique, 0x10000553, 4), (unique, 0x10000557, 4) | inferred |
| 177 | 0x7d1660 | (register, 0x5000, 4) = float_sqrt((register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4) | inferred |
| 178 | 0x7d1668 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5260, 4), (register, 0x5280, 4)) | (unique, 0x177b00, 1) | (register, 0x5260, 4), (register, 0x5280, 4) | inferred |
| 179 | 0x7d1668 | if ((unique, 0x177b00, 1)) goto (ram, 0x7d166c, 1) |  | (ram, 0x7d166c, 1), (unique, 0x177b00, 1) | inferred |
| 180 | 0x7d1668 | (unique, 0x1000055b, 4) = copy((register, 0x5260, 4)) | (unique, 0x1000055b, 4) | (register, 0x5260, 4) | inferred |
| 181 | 0x7d1668 | (unique, 0x1000055f, 4) = copy((register, 0x5280, 4)) | (unique, 0x1000055f, 4) | (register, 0x5280, 4) | inferred |
| 182 | 0x7d166c | (register, 0x5000, 4) = phi((unique, 0x1000055b, 4), (unique, 0x1000055f, 4)) | (register, 0x5000, 4) | (unique, 0x1000055b, 4), (unique, 0x1000055f, 4) | inferred |
| 183 | 0x7d1670 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 184 | 0x7d1680 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 185 | 0x7d1680 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 186 | 0x7d1680 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 187 | 0x7d1680 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 188 | 0x7d1680 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x4048, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x4048, 4), (const, 0x16f, 4) | inferred |
| 189 | 0x7d1680 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x4040, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x4040, 4), (const, 0x16f, 4) | inferred |
| 190 | 0x7d1680 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000563, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000563, 4), (const, 0x16f, 4) | inferred |
| 191 | 0x7d1680 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x16f, 4) | inferred |
| 192 | 0x7d1680 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x16f, 4) | inferred |
| 193 | 0x7d1680 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x16f, 4) | inferred |
| 194 | 0x7d1680 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x16f, 4) | inferred |
| 195 | 0x7d1680 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x16f, 4) | inferred |
| 196 | 0x7d1680 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x16f, 4) | inferred |
| 197 | 0x7d1680 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x16f, 4) | inferred |
| 198 | 0x7d1680 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x16f, 4) | inferred |
| 199 | 0x7d1680 | (unique, 0x10000563, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000563, 4) | (register, 0x5100, 4) | inferred |
| 200 | 0x7d1688 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x7d1688 | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x7d1688 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000233, 8), (const, 0x18, 8) | inferred |
| 203 | 0x7d1690 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7d1690 | if ((unique, 0x31400, 1)) goto (ram, 0x7d16ac, 1) |  | (ram, 0x7d16ac, 1), (unique, 0x31400, 1) | inferred |
| 205 | 0x7d1698 | (ram, 0x325610, 8)((unique, 0x100005af, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005af, 8) | inferred |
| 206 | 0x7d1698 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x17c, 4) | inferred |
| 207 | 0x7d1698 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x17c, 4) | inferred |
| 208 | 0x7d1698 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x17c, 4) | inferred |
| 209 | 0x7d1698 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x17c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x17c, 4) | inferred |
| 210 | 0x7d1698 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x17c, 4) | inferred |
| 211 | 0x7d1698 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x17c, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x17c, 4) | inferred |
| 212 | 0x7d1698 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x17c, 4) | inferred |
| 213 | 0x7d1698 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x17c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x17c, 4) | inferred |
| 214 | 0x7d1698 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x17c, 4) | inferred |
| 215 | 0x7d1698 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x17c, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x17c, 4) | inferred |
| 216 | 0x7d1698 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x17c, 4) | inferred |
| 217 | 0x7d1698 | (unique, 0x100005af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005af, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 218 | 0x7d169c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x7d169c | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7d169c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000243, 8), (const, 0x18, 8) | inferred |
| 221 | 0x7d16a0 | (unique, 0x10000253, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7d16a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000253, 8), (const, 0x8, 8) | inferred |
| 223 | 0x7d16a4 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 224 | 0x7d16a4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x187, 4) | inferred |
| 225 | 0x7d16a4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x187, 4) | inferred |
| 226 | 0x7d16a4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x187, 4) | inferred |
| 227 | 0x7d16a4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x187, 4) | inferred |
| 228 | 0x7d16a4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x187, 4) | inferred |
| 229 | 0x7d16a4 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x187, 4) | inferred |
| 230 | 0x7d16a4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x187, 4) | inferred |
| 231 | 0x7d16a4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x187, 4) | inferred |
| 232 | 0x7d16a4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x187, 4) | inferred |
| 233 | 0x7d16a4 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x187, 4) | inferred |
| 234 | 0x7d16a4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x187, 4) | inferred |
| 235 | 0x7d16a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x7d16a8 | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x7d16a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000263, 8), (const, 0x18, 8) | inferred |
| 238 | 0x7d16ac | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 239 | 0x7d16ac | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 240 | 0x7d16ac | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 241 | 0x7d16ac | (stack, 0xffffffffffffff6c, 8) = phi((stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8) | inferred |
| 242 | 0x7d16ac | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 243 | 0x7d16ac | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 244 | 0x7d16ac | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 245 | 0x7d16ac | (stack, 0xffffffffffffff84, 8) = phi((stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8) | inferred |
| 246 | 0x7d16ac | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 247 | 0x7d16b8 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 248 | 0x7d16bc | (unique, 0x4100, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5140, 4)) | (unique, 0x4100, 1) | (register, 0x5120, 4), (register, 0x5140, 4) | inferred |
| 249 | 0x7d16bc | (unique, 0x3c900, 8) = copy((const, 0x2, 8)) | (unique, 0x3c900, 8) | (const, 0x2, 8) | inferred |
| 250 | 0x7d16bc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 251 | 0x7d16bc | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 252 | 0x7d16bc | (unique, 0x3c900, 8) = phi((unique, 0x3c900, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x3c900, 8), (unique, 0x3c900, 8) | inferred |
| 253 | 0x7d16cc | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 254 | 0x7d16cc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 255 | 0x7d16cc | (unique, 0x3b500, 8) = phi((unique, 0x10000523, 8), (unique, 0x1000052b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000523, 8), (unique, 0x1000052b, 8) | inferred |
| 256 | 0x7d16cc | (unique, 0x10000523, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000523, 8) | (register, 0x4048, 8) | inferred |
| 257 | 0x7d16cc | (unique, 0x1000052b, 8) = copy((unique, 0x3c900, 8)) | (unique, 0x1000052b, 8) | (unique, 0x3c900, 8) | inferred |
| 258 | 0x7d16d0 | (unique, 0x51700, 8) = int_mult((unique, 0x3b500, 8), (const, 0xc, 8)) | (unique, 0x51700, 8) | (unique, 0x3b500, 8), (const, 0xc, 8) | inferred |
| 259 | 0x7d16d0 | (unique, 0x10000283, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000283, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 260 | 0x7d16d0 | (unique, 0x100005bf, 8) = (unique, 0x100005b7, 8) + (unique, 0x51700, 8) | (unique, 0x100005bf, 8) | (unique, 0x100005b7, 8), (unique, 0x51700, 8) | exact |
| 261 | 0x7d16d0 | (unique, 0x100005b7, 8) = cast((unique, 0x10000283, 8)) | (unique, 0x100005b7, 8) | (unique, 0x10000283, 8) | inferred |
| 262 | 0x7d16d0 | (register, 0x4040, 8) = cast((unique, 0x100005bf, 8)) | (register, 0x4040, 8) | (unique, 0x100005bf, 8) | inferred |
| 263 | 0x7d16d4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 264 | 0x7d16d4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 265 | 0x7d16d4 | (unique, 0x10000323, 8) = (unique, 0x51700, 8) + (const, 0x4, 8) | (unique, 0x10000323, 8) | (unique, 0x51700, 8), (const, 0x4, 8) | exact |
| 266 | 0x7d16d4 | (unique, 0x1000032b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x1000032b, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 267 | 0x7d16d4 | (unique, 0x100005cf, 8) = (unique, 0x100005c7, 8) + (unique, 0x10000323, 8) | (unique, 0x100005cf, 8) | (unique, 0x100005c7, 8), (unique, 0x10000323, 8) | exact |
| 268 | 0x7d16d4 | (unique, 0x100005c7, 8) = cast((unique, 0x1000032b, 8)) | (unique, 0x100005c7, 8) | (unique, 0x1000032b, 8) | inferred |
| 269 | 0x7d16d4 | (unique, 0x47f00, 8) = cast((unique, 0x100005cf, 8)) | (unique, 0x47f00, 8) | (unique, 0x100005cf, 8) | inferred |
| 270 | 0x7d16d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 271 | 0x7d16e4 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 272 | 0x7d16e4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 273 | 0x7d16e4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 274 | 0x7d16e4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 275 | 0x7d16e4 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x47c00, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x47c00, 4), (const, 0x1e4, 4) | inferred |
| 276 | 0x7d16e4 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x48000, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x48000, 4), (const, 0x1e4, 4) | inferred |
| 277 | 0x7d16e4 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000567, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000567, 4), (const, 0x1e4, 4) | inferred |
| 278 | 0x7d16e4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1e4, 4) | inferred |
| 279 | 0x7d16e4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1e4, 4) | inferred |
| 280 | 0x7d16e4 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x1e4, 4) | inferred |
| 281 | 0x7d16e4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1e4, 4) | inferred |
| 282 | 0x7d16e4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1e4, 4) | inferred |
| 283 | 0x7d16e4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1e4, 4) | inferred |
| 284 | 0x7d16e4 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x1e4, 4) | inferred |
| 285 | 0x7d16e4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1e4, 4) | inferred |
| 286 | 0x7d16e4 | (unique, 0x10000567, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000567, 4) | (register, 0x5100, 4) | inferred |
| 287 | 0x7d16e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x7d16e8 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x7d16e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a3, 8), (const, 0x18, 8) | inferred |
| 290 | 0x7d16f4 | (unique, 0x100002b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 291 | 0x7d16f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b3, 8), (const, 0x8, 8) | inferred |
| 292 | 0x7d16f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 293 | 0x7d16fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 294 | 0x7d1700 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 295 | 0x7d1700 | (unique, 0x3b500, 8) = phi((unique, 0x10000513, 8), (unique, 0x1000051b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000513, 8), (unique, 0x1000051b, 8) | inferred |
| 296 | 0x7d1700 | (unique, 0x10000513, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000513, 8) | (unique, 0x23700, 8) | inferred |
| 297 | 0x7d1700 | (unique, 0x1000051b, 8) = copy((unique, 0x100005d7, 8)) | (unique, 0x1000051b, 8) | (unique, 0x100005d7, 8) | inferred |
| 298 | 0x7d1700 | (unique, 0x100005d7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005d7, 8) | (unique, 0x23700, 8) | inferred |
| 299 | 0x7d1714 | (ram, 0x322e50, 8)((unique, 0x1000018b, 8), (const, 0x7e, 4), (unique, 0x100005df, 8)) |  | (ram, 0x322e50, 8), (unique, 0x1000018b, 8), (const, 0x7e, 4), (uni... | inferred |
| 300 | 0x7d1714 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x213, 4) | inferred |
| 301 | 0x7d1714 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x213, 4) | inferred |
| 302 | 0x7d1714 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x213, 4) | inferred |
| 303 | 0x7d1714 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x213, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x213, 4) | inferred |
| 304 | 0x7d1714 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x213, 4) | inferred |
| 305 | 0x7d1714 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x213, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x213, 4) | inferred |
| 306 | 0x7d1714 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x213, 4) | inferred |
| 307 | 0x7d1714 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x213, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x213, 4) | inferred |
| 308 | 0x7d1714 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x213, 4) | inferred |
| 309 | 0x7d1714 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x213, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x213, 4) | inferred |
| 310 | 0x7d1714 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x213, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x213, 4) | inferred |
| 311 | 0x7d1714 | (unique, 0x1000018b, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000018b, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 312 | 0x7d1714 | (unique, 0x100005df, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100005df, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 313 | 0x7d1724 | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 314 | 0x7d172c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 315 | 0x7d172c | (unique, 0x100002cb, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100002cb, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 316 | 0x7d172c | (unique, 0x100002d3, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x20, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100002cb, 8), (const, 0x20, 8) | inferred |
| 317 | 0x7d172c | (unique, 0x100005ef, 8) = (unique, 0x100005e7, 8) + (const, 0x4, 8) | (unique, 0x100005ef, 8) | (unique, 0x100005e7, 8), (const, 0x4, 8) | exact |
| 318 | 0x7d172c | (unique, 0x100005e7, 8) = cast((unique, 0x100002d3, 8)) | (unique, 0x100005e7, 8) | (unique, 0x100002d3, 8) | inferred |
| 319 | 0x7d172c | (unique, 0xc000, 8) = cast((unique, 0x100005ef, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ef, 8) | inferred |
| 320 | 0x7d1730 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 321 | 0x7d1734 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 322 | 0x7d173c | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 323 | 0x7d173c | (unique, 0x10000131, 1) = int_and((unique, 0x10000123, 1), (const, 0x1, 1)) | (unique, 0x10000131, 1) | (unique, 0x10000123, 1), (const, 0x1, 1) | inferred |
| 324 | 0x7d1744 | (register, 0x50c0, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 325 | 0x7d1754 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43960000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x43960000, 4) | inferred |
| 326 | 0x7d17d4 | (register, 0x4000, 4) = int_zext((unique, 0x2b00, 1)) | (register, 0x4000, 4) | (unique, 0x2b00, 1) | inferred |
| 327 | 0x7d17dc | (ram, 0x7d0fb0, 8)((register, 0x4000, 4), (VARIABLE, 0x0, 12), (unique, 0x100005f7, 12), (unique, 0x10000133, 12), (VARIABLE, 0x20, 12), (VARIABLE, 0x10, 12), (const, 0x3dcccccd, 4), (unique, 0x10000603, 1), (register, 0x4008, 1), (const, 0x1, 4), (const, 0x0, 1)) |  | (ram, 0x7d0fb0, 8), (register, 0x4000, 4), (VARIABLE, 0x0, 12), (un... | inferred |
| 328 | 0x7d17dc | (VARIABLE, 0x30, 12) = int_left((unique, 0x10000125, 12), (const, 0x40, 4)) | (VARIABLE, 0x30, 12) | (unique, 0x10000125, 12), (const, 0x40, 4) | inferred |
| 329 | 0x7d17dc | (unique, 0x10000123, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000123, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 330 | 0x7d17dc | (unique, 0x10000125, 12) = piece((unique, 0x10000129, 8), (unique, 0x10000125, 4)) | (unique, 0x10000125, 12) | (unique, 0x10000129, 8), (unique, 0x10000125, 4) | inferred |
| 331 | 0x7d17dc | (unique, 0x10000133, 8) = piece((unique, 0x10000137, 4), (unique, 0x10000133, 4)) | (unique, 0x10000133, 8) | (unique, 0x10000137, 4), (unique, 0x10000133, 4) | inferred |
| 332 | 0x7d17dc | (unique, 0x10000133, 12) = piece((unique, 0x1000013b, 4), (unique, 0x10000133, 8)) | (unique, 0x10000133, 12) | (unique, 0x1000013b, 4), (unique, 0x10000133, 8) | inferred |
| 333 | 0x7d17dc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2a9, 4) | inferred |
| 334 | 0x7d17dc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2a9, 4) | inferred |
| 335 | 0x7d17dc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2a9, 4) | inferred |
| 336 | 0x7d17dc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2a9, 4) | inferred |
| 337 | 0x7d17dc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2a9, 4) | inferred |
| 338 | 0x7d17dc | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x2a9, 4) | inferred |
| 339 | 0x7d17dc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2a9, 4) | inferred |
| 340 | 0x7d17dc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2a9, 4) | inferred |
| 341 | 0x7d17dc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2a9, 4) | inferred |
| 342 | 0x7d17dc | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x2a9, 4) | inferred |
| 343 | 0x7d17dc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2a9, 4) | inferred |
| 344 | 0x7d17dc | (unique, 0x10000129, 8) = copy((const, 0x0, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8) | inferred |
| 345 | 0x7d17dc | (unique, 0x10000125, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000125, 4) | (register, 0x50a0, 4) | inferred |
| 346 | 0x7d17dc | (unique, 0x1000013b, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000013b, 4) | (register, 0x50c0, 4) | inferred |
| 347 | 0x7d17dc | (unique, 0x10000137, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000137, 4) | (register, 0x5060, 4) | inferred |
| 348 | 0x7d17dc | (unique, 0x10000133, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000133, 4) | (register, 0x5020, 4) | inferred |
| 349 | 0x7d17dc | (unique, 0x100005f7, 12) = cast((VARIABLE, 0x30, 12)) | (unique, 0x100005f7, 12) | (VARIABLE, 0x30, 12) | inferred |
| 350 | 0x7d17dc | (unique, 0x10000603, 1) = cast((unique, 0x10000131, 1)) | (unique, 0x10000603, 1) | (unique, 0x10000131, 1) | inferred |
| 351 | 0x7d17e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 352 | 0x7d17e0 | (unique, 0x100002e3, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 353 | 0x7d17e0 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x20, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100002e3, 8), (const, 0x20, 8) | inferred |
| 354 | 0x7d17e0 | (unique, 0x1000060c, 8) = (unique, 0x10000604, 8) + (const, 0x4, 8) | (unique, 0x1000060c, 8) | (unique, 0x10000604, 8), (const, 0x4, 8) | exact |
| 355 | 0x7d17e0 | (unique, 0x10000604, 8) = cast((unique, 0x100002eb, 8)) | (unique, 0x10000604, 8) | (unique, 0x100002eb, 8) | inferred |
| 356 | 0x7d17e0 | (unique, 0xc000, 8) = cast((unique, 0x1000060c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000060c, 8) | inferred |
| 357 | 0x7d17e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x7d17e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 359 | 0x7d17ec | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x20, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 360 | 0x7d17f0 | (register, 0x4048, 8) = int_and((unique, 0x10000614, 8), (const, 0xffffffffffffff7e, 8)) | (register, 0x4048, 8) | (unique, 0x10000614, 8), (const, 0xffffffffffffff7e, 8) | inferred |
| 361 | 0x7d17f0 | (unique, 0x10000614, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000614, 8) | (register, 0x4048, 8) | inferred |
| 362 | 0x7d17f4 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 363 | 0x7d17f4 | (unique, 0x10000303, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 364 | 0x7d17f4 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x20, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000303, 8), (const, 0x20, 8) | inferred |
| 365 | 0x7d17f4 | (unique, 0x10000624, 8) = (unique, 0x1000061c, 8) + (const, 0x4, 8) | (unique, 0x10000624, 8) | (unique, 0x1000061c, 8), (const, 0x4, 8) | exact |
| 366 | 0x7d17f4 | (unique, 0x1000061c, 8) = cast((unique, 0x1000030b, 8)) | (unique, 0x1000061c, 8) | (unique, 0x1000030b, 8) | inferred |
| 367 | 0x7d17f4 | (unique, 0xc000, 8) = cast((unique, 0x10000624, 8)) | (unique, 0xc000, 8) | (unique, 0x10000624, 8) | inferred |
| 368 | 0x7d17f8 | *((unique, 0xc200, 8)) = (unique, 0x1000062c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000062c, 8) | exact |
| 369 | 0x7d17f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 370 | 0x7d17f8 | (unique, 0x1000062c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000062c, 8) | (register, 0x4048, 8) | inferred |
| 371 | 0x7d181c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined8 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined8 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7d14f4\n0x7d1534"]
    BB1["Block 1\n0x7d1538\n0x7d1558"]
    BB2["Block 2\n0x7d155c\n0x7d1564"]
    BB3["Block 3\n0x7d1568\n0x7d15b0"]
    BB4["Block 4\n0x7d15b0\n0x7d15b0"]
    BB5["Block 5\n0x7d15b4\n0x7d15d8"]
    BB6["Block 6\n0x7d15d8\n0x7d15d8"]
    BB7["Block 7\n0x7d15dc\n0x7d1624"]
    BB8["Block 8\n0x7d1634\n0x7d1654"]
    BB9["Block 9\n0x7d1658\n0x7d1658"]
    BB10["Block 10\n0x7d1658\n0x7d1658"]
    BB11["Block 11\n0x7d165c\n0x7d1668"]
    BB12["Block 12\n0x7d1668\n0x7d1668"]
    BB13["Block 13\n0x7d166c\n0x7d1690"]
    BB14["Block 14\n0x7d1694\n0x7d16a8"]
    BB15["Block 15\n0x7d16ac\n0x7d16bc"]
    BB16["Block 16\n0x7d16bc\n0x7d16bc"]
    BB17["Block 17\n0x7d16bc\n0x7d16cc"]
    BB18["Block 18\n0x7d16cc\n0x7d16cc"]
    BB19["Block 19\n0x7d16cc\n0x7d1700"]
    BB20["Block 20\n0x7d1700\n0x7d1700"]
    BB21["Block 21\n0x7d1700\n0x7d17dc"]
    BB22["Block 22\n0x7d17e0\n0x7d17f8"]
    BB23["Block 23\n0x7d17fc\n0x7d181c"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d14f4 | 0x7d1534 | 0 | 2 |
| 1 | 0x7d1538 | 0x7d1558 | 1 | 2 |
| 2 | 0x7d155c | 0x7d1564 | 1 | 2 |
| 3 | 0x7d1568 | 0x7d15b0 | 1 | 2 |
| 4 | 0x7d15b0 | 0x7d15b0 | 1 | 1 |
| 5 | 0x7d15b4 | 0x7d15d8 | 2 | 2 |
| 6 | 0x7d15d8 | 0x7d15d8 | 1 | 1 |
| 7 | 0x7d15dc | 0x7d1624 | 2 | 2 |
| 8 | 0x7d1634 | 0x7d1654 | 1 | 1 |
| 9 | 0x7d1658 | 0x7d1658 | 2 | 2 |
| 10 | 0x7d1658 | 0x7d1658 | 1 | 1 |
| 11 | 0x7d165c | 0x7d1668 | 2 | 2 |
| 12 | 0x7d1668 | 0x7d1668 | 1 | 1 |
| 13 | 0x7d166c | 0x7d1690 | 2 | 2 |
| 14 | 0x7d1694 | 0x7d16a8 | 1 | 1 |
| 15 | 0x7d16ac | 0x7d16bc | 2 | 2 |
| 16 | 0x7d16bc | 0x7d16bc | 1 | 1 |
| 17 | 0x7d16bc | 0x7d16cc | 2 | 2 |
| 18 | 0x7d16cc | 0x7d16cc | 1 | 1 |
| 19 | 0x7d16cc | 0x7d1700 | 2 | 2 |
| 20 | 0x7d1700 | 0x7d1700 | 1 | 1 |
| 21 | 0x7d1700 | 0x7d17dc | 2 | 1 |
| 22 | 0x7d17e0 | 0x7d17f8 | 3 | 1 |
| 23 | 0x7d17fc | 0x7d181c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7d14f4\n0x7d1537"]
    BB1["Block 1\n0x7d1538\n0x7d155b"]
    BB2["Block 2\n0x7d155c\n0x7d1567"]
    BB3["Block 3\n0x7d1568\n0x7d1627"]
    BB4["Block 4\n0x7d1628\n0x7d1633"]
    BB5["Block 5\n0x7d1634\n0x7d1657"]
    BB6["Block 6\n0x7d1658\n0x7d1693"]
    BB7["Block 7\n0x7d1694\n0x7d16ab"]
    BB8["Block 8\n0x7d16ac\n0x7d1757"]
    BB9["Block 9\n0x7d1758\n0x7d1797"]
    BB10["Block 10\n0x7d1798\n0x7d17d3"]
    BB11["Block 11\n0x7d17d4\n0x7d17df"]
    BB12["Block 12\n0x7d17e0\n0x7d17fb"]
    BB13["Block 13\n0x7d17fc\n0x7d181f"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d14f4 | 0x7d1537 | 17 |
| 1 | 0x7d1538 | 0x7d155b | 9 |
| 2 | 0x7d155c | 0x7d1567 | 3 |
| 3 | 0x7d1568 | 0x7d1627 | 48 |
| 4 | 0x7d1628 | 0x7d1633 | 3 |
| 5 | 0x7d1634 | 0x7d1657 | 9 |
| 6 | 0x7d1658 | 0x7d1693 | 15 |
| 7 | 0x7d1694 | 0x7d16ab | 6 |
| 8 | 0x7d16ac | 0x7d1757 | 43 |
| 9 | 0x7d1758 | 0x7d1797 | 16 |
| 10 | 0x7d1798 | 0x7d17d3 | 15 |
| 11 | 0x7d17d4 | 0x7d17df | 3 |
| 12 | 0x7d17e0 | 0x7d17fb | 7 |
| 13 | 0x7d17fc | 0x7d181f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | OtherGuysSpeed | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | ImpulsMagnitude | float |
| parameter | bExplosion | bool |
| parameter | CollisionCoors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x322e50, 8) |
| call_arg | callee: (ram, 0x7d0fb0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WindowRespondsToCollision["WindowRespondsToCollision"]
    WindowRespondsToExplosion_caller["WindowRespondsToExplosion"]
    WindowRespondsToExplosion_caller --> WindowRespondsToCollision
    WasGlassHitByBullet_caller["WasGlassHitByBullet"]
    WasGlassHitByBullet_caller --> WindowRespondsToCollision
    WindowRespondsToCollision_caller["WindowRespondsToCollision"]
    WindowRespondsToCollision_caller --> WindowRespondsToCollision
    None_callee[""]
    WindowRespondsToCollision -->|"call"| None_callee
    None_callee[""]
    WindowRespondsToCollision -->|"call"| None_callee
    None_callee[""]
    WindowRespondsToCollision -->|"call"| None_callee
    AllocateMatrix_callee["AllocateMatrix"]
    WindowRespondsToCollision -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    WindowRespondsToCollision -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    WindowRespondsToCollision -->|"call"| operator__callee
    AllocateMatrix_callee["AllocateMatrix"]
    WindowRespondsToCollision -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    WindowRespondsToCollision -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    WindowRespondsToCollision -->|"call"| operator__callee
    ReportGlassCollisionEvent_callee["ReportGlassCollisionEvent"]
    WindowRespondsToCollision -->|"call"| ReportGlassCollisionEvent_callee
    GeneratePanesForWindow_callee["GeneratePanesForWindow"]
    WindowRespondsToCollision -->|"call"| GeneratePanesForWindow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WindowRespondsToExplosion` | `CGlass` | `0x7d1970` |
| `WasGlassHitByBullet` | `CGlass` | `0x7d188c` |
| `WindowRespondsToCollision` | `CGlass` | `0x32e380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7d15ac` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7d15d4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7d1620` | No | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7d163c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7d1648` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x7d1680` | No | Yes | operator* |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7d1698` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7d16a4` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x7d16e4` | No | Yes | operator* |
| `ReportGlassCollisionEvent` | `CAudioEngine` | `0x322e50` | `0x7d1714` | No | Yes | ReportGlassCollisionEvent |
| `GeneratePanesForWindow` | `CGlass` | `0x7d0fb0` | `0x7d17dc` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948270` | — | — | DATA | No | Yes |
| `0x32e38c` | CGlass::WindowRespondsToCollision | CGlass | COMPUTED_CALL | Yes | Yes |
| `0x886588` | — | — | INDIRECTION | No | Yes |
| `0x90a558` | — | — | DATA | No | Yes |
| `0x7d1958` | CGlass::WasGlassHitByBullet | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d19e0` | CGlass::WindowRespondsToExplosion | CGlass | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGlass`

```mermaid
classDiagram
    class CGlass {
        undefined ?
        Update()
        Init()
        Render()
        CarWindscreenShatters()
        WasGlassHitByBullet()
    }
    note "No inheritance relations found"
```

