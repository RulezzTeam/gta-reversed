# Function: `BreakGlassPhysically`

> **Qualified Name:** `CGlass::BreakGlassPhysically`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2328` |
| **Signature** | `void BreakGlassPhysically(CVector Coors, float Radius)` |
| **Return Type** | `void` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 292 |
| **Body Range** | `0x7d2328` .. `0x7d27b7` |

## Function Metadata

**Comment:**

glass.cpp:1862
DWARF DIE: 1232324
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d2328
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: void BreakGlassPhysically(CVector Coors, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CalculateTrianglePlanes @ 0x319d70 | CCollision
 * CALLEE: TestSphereTriangle @ 0x331020 | CCollision
 * CALLEE: ReportGlassCollisionEvent @ 0x322e50 | CAudioEngine
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: GeneratePanesForWindow @ 0x7d0fb0 | CGlass
 * TYPE: undefined4 | undefined4
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: byte | byte
 * TYPE: StorageType * | StorageType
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
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: bool | bool
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   "" | /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   ""
   16   ColData   3   m_data   ""
}
Length: 20 Alignment: 4
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* glass.cpp:1862
   DWARF DIE: 1232324
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGlass::BreakGlassPhysically(CVector Coors,float Radius)

{
  uint8 *puVar1;
  undefined1[12] auVar2 [12];
  CVector SideVec;
  CObjectPool *pCVar3;
  bool bVar4;
  uint uVar5;
  undefined4 uVar6;
  float *pfVar7;
  long lVar8;
  CollisionVector *pCVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint8 *vPosition;
  uint8 *puVar15;
  uint8 *puVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  StorageType *pauVar21;
  CCollisionData *pCVar22;
  byte bVar23;
  float fVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined4 uVar32;
  CVector BaseCoors;
  CVector CVar33;
  CVector local_f8;
  ulonglong local_e8;
  float local_e0;
  float local_dc [9];
  CColSphere local_b8;
  
  pCVar3 = CPools::ms_pObjectPool;
                    /* Unresolved local var: CObjectPool * ObjPool@[???]
                       Unresolved local var: bool bGlassHit@[???]
                       Unresolved local var: CColSphere Sphere@[???]
                       Unresolved local var: CObject * pObject@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: CVector RelCoors@[???] */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline int32 GetSize(CPool<CObject,_CCutsceneObject> * this) */
  iVar19 = CPools::ms_pObjectPool->m_nSize;
  lVar20 = (long)iVar19;
  if ((BreakGlassPhysically::LastTimeGlassBroken <= CTimer::m_snTimeInMilliseconds) &&
     (CTimer::m_snTimeInMilliseconds < BreakGlassPhysically::LastTimeGlassBroken + 1000)) {
    return;
  }
  local_b8.m_data.m_nSurfaceType = '\0';
  local_b8.m_data.m_nPieceType = '\0';
  local_b8.super_CSphere.m_fRadius = Radius;
joined_r0x007d23a4:
  if (iVar19 == 0) {
    return;
  }
  do {
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
    lVar20 = lVar20 + -1;
    iVar19 = (int)lVar20;
                    /* Begin: inline bool IsObjectGlass(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline bool GetIsTypeObject(CEntity * this) */
    if (((-1 < (char)pCVar3->m_aFlags[lVar20]) &&
        (pauVar21 = pCVar3->m_aStorage, pauVar21 + lVar20 != (StorageType *)0x0)) &&
       ((pauVar21[lVar20][0x5a] & 7) == 4)) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      uVar5 = (*CModelInfo::ms_modelInfoPtrs[*(short *)(pauVar21[lVar20] + 0x32)]->
                _vptr_CBaseModelInfo[2])();
                    /* Begin: inline uint32 GetIsCodeGlass(CAtomicModelInfo * this) */
      if ((((ulong)uVar5 != 0) && ((*(ushort *)((ulong)uVar5 + 0x2c) & 0x7000 | 0x800) == 0x2800))
         && (puVar16 = pauVar21[lVar20] + 0x28, (*puVar16 & 1) != 0)) {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        pCVar22 = CModelInfo::ms_modelInfoPtrs[*(short *)(pauVar21[lVar20] + 0x32)]->m_pColModel->
                  m_pColData;
        if ((pCVar22 != (CCollisionData *)0x0) && (1 < pCVar22->m_nNoOfTriangles)) {
          puVar15 = pauVar21[lVar20] + 0x18;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pfVar7 = *(float **)puVar15;
          vPosition = pauVar21[lVar20] + 8;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          puVar1 = vPosition;
          if (pfVar7 != (float *)0x0) {
            puVar1 = (uint8 *)(pfVar7 + 0xc);
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar27 = Coors.super_RwV3d.y - *(float *)(puVar1 + 4);
          fVar26 = Coors.super_RwV3d.x - *(float *)puVar1;
          fVar28 = Coors.super_RwV3d.z - *(float *)(puVar1 + 8);
          local_b8.super_CSphere.m_vecCentre.super_RwV3d.x =
               fVar27 * pfVar7[1] + *pfVar7 * fVar26 + pfVar7[2] * fVar28;
          lVar8 = *(long *)puVar15;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          local_b8.super_CSphere.m_vecCentre.super_RwV3d.y =
               fVar27 * *(float *)(lVar8 + 0x14) + *(float *)(lVar8 + 0x10) * fVar26 +
               *(float *)(lVar8 + 0x18) * fVar28;
          lVar8 = *(long *)puVar15;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          local_b8.super_CSphere.m_vecCentre.super_RwV3d.z =
               fVar27 * *(float *)(lVar8 + 0x24) + *(float *)(lVar8 + 0x20) * fVar26 +
               *(float *)(lVar8 + 0x28) * fVar28;
          CCollision::CalculateTrianglePlanes
                    (CModelInfo::ms_modelInfoPtrs[*(short *)(pauVar21[lVar20] + 0x32)]->m_pColModel)
          ;
                    /* Begin: lexical_block_6_9
                       Unresolved local var: int32 C@[???] */
          if (0 < pCVar22->m_nNoOfTriangles) {
            lVar17 = 0;
            lVar18 = 0;
            lVar8 = 0;
            bVar23 = 0;
            do {
              bVar4 = CCollision::TestSphereTriangle
                                (&local_b8,pCVar22->m_pTriCompressedVectorArray,
                                 (CColTriangle *)
                                 ((long)&pCVar22->m_pTriangleArray->m_nIndex1 + lVar18),
                                 (CColTrianglePlane *)
                                 ((long)&(pCVar22->m_pTrianglePlaneArray->m_compressedNormal).
                                         super_RwV3d.x + lVar17));
              lVar8 = lVar8 + 1;
              bVar23 = bVar23 | bVar4;
              lVar18 = lVar18 + 0x10;
              lVar17 = lVar17 + 0x14;
            } while (lVar8 < pCVar22->m_nNoOfTriangles);
            if (bVar23 != 0) {
              BreakGlassPhysically::LastTimeGlassBroken = CTimer::m_snTimeInMilliseconds;
              puVar1 = pauVar21[lVar20] + 0x1a4;
              if ((pauVar21[lVar20][0x1a4] >> 4 & 1) == 0) break;
                    /* Begin: lexical_block_6_12
                       Unresolved local var: CVector[4] aVec@[DW_OP_breg31(sp): +136]
                       Unresolved local var: Int32 OtherPoint@[???]
                       Unresolved local var: float MaxZ@[???]
                       Unresolved local var: float MinZ@[???]
                       Unresolved local var: float OtherPointDist@[???]
                       Unresolved local var: CVector Coors1@[???]
                       Unresolved local var: CVector Coors2@[???]
                       Unresolved local var: CVector Coors3@[???]
                       Unresolved local var: CVector Coors4@[???]
                       Unresolved local var: CVector Base@[???]
                       Unresolved local var: CVector Point1@[???] */
              pCVar9 = pCVar22->m_pTriCompressedVectorArray;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
              local_e0 = (pCVar9->super_RwV3d).z;
              local_e8._0_4_ = (pCVar9->super_RwV3d).x;
              local_e8._4_4_ = (pCVar9->super_RwV3d).y;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
              fVar26 = pCVar9[1].super_RwV3d.z;
              uVar11 = pCVar9[1].super_RwV3d.x;
              uVar13 = pCVar9[1].super_RwV3d.y;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
              fVar27 = pCVar9[2].super_RwV3d.z;
              uVar12 = pCVar9[2].super_RwV3d.x;
              uVar14 = pCVar9[2].super_RwV3d.y;
                    /* Begin: inline void DecompressTranslationVector(CVector * v, CollisionVector *
                       cv) */
              fVar28 = pCVar9[3].super_RwV3d.z;
              uVar6 = pCVar9[3].super_RwV3d.x;
              uVar10 = pCVar9[3].super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: lexical_block_6_12_5 - Disjoint
                       Unresolved local var: Int32 C@[???]
                       Begin: lexical_block_6_12_5_0 - Disjoint
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              uVar32 = NEON_fminnm(local_e0,fVar26);
              fVar24 = local_e0;
              if (local_e0 <= fVar26) {
                fVar24 = fVar26;
              }
              uVar25 = NEON_fminnm(fVar27,fVar28);
              if (fVar27 <= fVar28) {
                fVar27 = fVar28;
              }
              fVar28 = (float)uVar6 - (float)(undefined4)local_e8;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
              local_f8.super_RwV3d.x = (RwReal)(undefined4)local_e8;
              local_f8.super_RwV3d.y = (RwReal)local_e8._4_4_;
              fVar26 = (float)uVar10 - (float)local_e8._4_4_;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
              if (fVar24 <= fVar27) {
                fVar24 = fVar27;
              }
              fVar30 = (float)NEON_fminnm(uVar32,uVar25);
              fVar29 = SQRT(((float)uVar13 - (float)local_e8._4_4_) *
                            ((float)uVar13 - (float)local_e8._4_4_) +
                            ((float)uVar11 - (float)(undefined4)local_e8) *
                            ((float)uVar11 - (float)(undefined4)local_e8));
                    /* Begin: inline float Sqrt(float f) */
              fVar31 = SQRT(((float)uVar14 - (float)local_e8._4_4_) *
                            ((float)uVar14 - (float)local_e8._4_4_) +
                            ((float)uVar12 - (float)(undefined4)local_e8) *
                            ((float)uVar12 - (float)(undefined4)local_e8));
              fVar27 = fVar31;
              if (fVar31 <= fVar29) {
                fVar27 = fVar29;
              }
              local_f8.super_RwV3d.z = fVar30;
              BaseCoors = operator*(*(CMatrix **)puVar15,&local_f8);
              lVar8 = 2;
              if (fVar31 <= fVar29) {
                lVar8 = 1;
              }
              lVar18 = 3;
              if (SQRT(fVar26 * fVar26 + fVar28 * fVar28) <= fVar27) {
                lVar18 = lVar8;
              }
              local_f8.super_RwV3d.x = *(RwReal *)((long)&local_e8 + lVar18 * 0xc);
              local_f8.super_RwV3d.y = *(RwReal *)((long)&local_e8 + lVar18 * 0xc + 4);
              local_f8.super_RwV3d.z = fVar30;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
              CVar33 = operator*(*(CMatrix **)puVar15,&local_f8);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              if (*(long *)puVar15 != 0) {
                vPosition = (uint8 *)(*(long *)puVar15 + 0x30);
              }
              CAudioEngine::ReportGlassCollisionEvent(&AudioEngine,0x7e,(CVector *)vPosition);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              SideVec.super_RwV3d.y = CVar33.super_RwV3d.y - BaseCoors.super_RwV3d.y;
              SideVec.super_RwV3d.x = CVar33.super_RwV3d.x - BaseCoors.super_RwV3d.x;
              SideVec.super_RwV3d.z = CVar33.super_RwV3d.z - BaseCoors.super_RwV3d.z;
              auVar2._4_8_ = 0;
              auVar2._0_4_ = fVar24 - fVar30;
              GeneratePanesForWindow
                        (1,BaseCoors,(CVector)(auVar2 << 0x40),SideVec,(CVector)ZEXT812(0),Coors,0.1
                         ,(bool)((byte)(*(uint *)puVar1 >> 4) & 1),false,1,false);
              *(uint *)puVar1 = *(uint *)puVar1 | 0x20;
              *(ulong *)puVar16 = *(ulong *)puVar16 & 0xffffffffffffff7e;
            }
          }
        }
      }
    }
    if (iVar19 == 0) {
      return;
    }
  } while( true );
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  if (*(long *)puVar15 != 0) {
    vPosition = (uint8 *)(*(long *)puVar15 + 0x30);
  }
  CAudioEngine::ReportGlassCollisionEvent(&AudioEngine,0x7b,(CVector *)vPosition);
  *(uint *)puVar1 = *(uint *)puVar1 | 0x10;
  goto joined_r0x007d23a4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d2328` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7d2328` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7d2328` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7d2328` | **COPY** | `(unique, 0x1000061d, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 4 | `0x7d2380` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x7d2380` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7d2380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7d2388` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(ram, 0xde31e0, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 8 | `0x7d238c` | **CBRANCH** | `` | `(ram, 0x7d239c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7d2390` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde31e0, 4), (const, 0x3e8, 4)` | Integer addition |
| 10 | `0x7d2394` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 11 | `0x7d2398` | **CBRANCH** | `` | `(ram, 0x7d2788, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7d23a0` | **PIECE** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff58, 1)` | Concatenate two values into a larger one |
| 13 | `0x7d23a0` | **COPY** | `(stack, 0xffffffffffffff58, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x7d23a0` | **COPY** | `(stack, 0xffffffffffffff59, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x7d23a4` | **INT_EQUAL** | `(unique, 0x1000050b, 1)` | `(unique, 0x10000546, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x7d23a4` | **CBRANCH** | `` | `(ram, 0x7d2788, 1), (unique, 0x1000050b, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7d23a4` | **MULTIEQUAL** | `(unique, 0x10000503, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7d23a4` | **MULTIEQUAL** | `(unique, 0x1000050c, 4)` | `(unique, 0x1000068d, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7d23a4` | **MULTIEQUAL** | `(unique, 0x10000510, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7d23a4` | **MULTIEQUAL** | `(unique, 0x10000512, 4)` | `(ram, 0xde31e0, 4), (ram, 0xde31e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7d23a4` | **MULTIEQUAL** | `(unique, 0x10000516, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7d23a4` | **MULTIEQUAL** | `(unique, 0x1000051a, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7d23a4` | **MULTIEQUAL** | `(unique, 0x1000051e, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7d23a4` | **MULTIEQUAL** | `(unique, 0x10000522, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7d23a4` | **MULTIEQUAL** | `(unique, 0x10000526, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7d23a4` | **MULTIEQUAL** | `(unique, 0x1000052e, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7d23a4` | **MULTIEQUAL** | `(unique, 0x10000532, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7d23a4` | **MULTIEQUAL** | `(unique, 0x10000536, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7d23a4` | **MULTIEQUAL** | `(unique, 0x1000053a, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7d23a4` | **MULTIEQUAL** | `(unique, 0x10000542, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7d23a4` | **MULTIEQUAL** | `(unique, 0x10000546, 4)` | `(unique, 0x4cd00, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7d23a4` | **COPY** | `(unique, 0x1000068d, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 33 | `0x7d23d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x7d23d0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000503, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7d23d0` | **MULTIEQUAL** | `(ram, 0xde31e0, 4)` | `(unique, 0x10000512, 4), (ram, 0xde31e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7d23d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000536, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7d23d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000532, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7d23d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x1000052e, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7d23d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x10000526, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7d23d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000522, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7d23d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000051e, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7d23d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x1000051a, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7d23d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000516, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7d23d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000050c, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7d23d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(unique, 0x10000510, 2), (stack, 0xffffffffffffff58, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7d23d0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x1000053a, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7d23d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000542, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7d23d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7d23d4` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 50 | `0x7d23d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7d23d8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 52 | `0x7d23dc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000691, 1)` | Signed integer less-than (<) |
| 53 | `0x7d23dc` | **CBRANCH** | `` | `(ram, 0x7d2784, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7d23dc` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x7d23dc` | **CAST** | `(unique, 0x10000691, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 56 | `0x7d23e0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000201, 8)` | Load value from memory address |
| 57 | `0x7d23e0` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x1000061d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7d23e8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7d23ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x7d23ec` | **CBRANCH** | `` | `(ram, 0x7d2784, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7d23f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x7d23f4` | **PTRADD** | `(unique, 0x100003bb, 8)` | `(register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x7d23f4` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7d23f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c3, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7d23f8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 66 | `0x7d23fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 67 | `0x7d2400` | **CBRANCH** | `` | `(ram, 0x7d2784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7d2408` | **LOAD** | `(unique, 0x4c500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000692, 8)` | Load value from memory address |
| 69 | `0x7d2408` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c500, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x7d2408` | **PTRADD** | `(unique, 0x100003db, 8)` | `(register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7d2408` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7d2408` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100003e3, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x7d2408` | **CAST** | `(unique, 0x10000692, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 74 | `0x7d240c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 75 | `0x7d240c` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7d240c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d1, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7d2410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f3, 8)` | Load value from memory address |
| 78 | `0x7d2410` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7d2414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x7d2414` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7d2418` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 82 | `0x7d2418` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x7d2418` | **INDIRECT** | `(ram, 0xde31e0, 4)` | `(ram, 0xde31e0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7d2418` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7d2418` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7d2418` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7d2418` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7d2418` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7d2418` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7d2418` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7d2418` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7d2418` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7d2418` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7d2418` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7d2418` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7d241c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x7d241c` | **CBRANCH** | `` | `(ram, 0x7d2784, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7d2420` | **INT_ADD** | `(unique, 0x1000069a, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 99 | `0x7d2420` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 100 | `0x7d2420` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000069a, 8)` | Type cast without changing bit representation |
| 101 | `0x7d2424` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7000, 2)` | Bitwise AND |
| 102 | `0x7d2428` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Bitwise OR |
| 103 | `0x7d242c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x2800, 2)` | Integer equality comparison (==) |
| 104 | `0x7d2430` | **CBRANCH** | `` | `(ram, 0x7d2784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x7d2438` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 106 | `0x7d2438` | **PTRADD** | `(unique, 0x10000403, 8)` | `(register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7d2438` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7d2438` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x1000040b, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7d243c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000163, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 110 | `0x7d243c` | **CBRANCH** | `` | `(ram, 0x7d2784, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x7d243c` | **INT_AND** | `(unique, 0x10000163, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 1)` | Bitwise AND |
| 112 | `0x7d2440` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100006a2, 8)` | Load value from memory address |
| 113 | `0x7d2440` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 114 | `0x7d2440` | **CAST** | `(unique, 0x100006a2, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 115 | `0x7d2444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 116 | `0x7d2444` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7d2444` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d9, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x7d2448` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x7d2448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7d244c` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x7d244c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7d2450` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x7d2450` | **CBRANCH** | `` | `(ram, 0x7d2784, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7d2454` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 125 | `0x7d2454` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7d245c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 127 | `0x7d245c` | **CBRANCH** | `` | `(ram, 0x7d2784, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 128 | `0x7d2464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006aa, 8)` | Load value from memory address |
| 129 | `0x7d2464` | **PTRADD** | `(unique, 0x10000443, 8)` | `(register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x7d2464` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000443, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7d2464` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x1000044b, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7d2464` | **CAST** | `(unique, 0x100006aa, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 133 | `0x7d2468` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x7d246c` | **PTRADD** | `(unique, 0x1000045b, 8)` | `(register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7d246c` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x1000045b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7d246c` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000463, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x7d2470` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x7d2474` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 139 | `0x7d2474` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 140 | `0x7d2474` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x7d247c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x7d247c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000655, 8), (unique, 0x1000065d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7d247c` | **COPY** | `(unique, 0x10000655, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 144 | `0x7d247c` | **COPY** | `(unique, 0x1000065d, 8)` | `(unique, 0x100006b2, 8)` | Direct copy/assignment of a value |
| 145 | `0x7d247c` | **CAST** | `(unique, 0x100006b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 146 | `0x7d2480` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ba, 8)` | Load value from memory address |
| 147 | `0x7d2480` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c2, 8)` | Load value from memory address |
| 148 | `0x7d2480` | **PTRADD** | `(unique, 0x10000241, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x7d2480` | **CAST** | `(unique, 0x100006ba, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 150 | `0x7d2480` | **CAST** | `(unique, 0x100006c2, 8)` | `(unique, 0x10000241, 8)` | Type cast without changing bit representation |
| 151 | `0x7d2484` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ca, 8)` | Load value from memory address |
| 152 | `0x7d2484` | **PTRADD** | `(unique, 0x10000251, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x7d2484` | **CAST** | `(unique, 0x100006ca, 8)` | `(unique, 0x10000251, 8)` | Type cast without changing bit representation |
| 154 | `0x7d2488` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x7d2488` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x7d248c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 157 | `0x7d2490` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 158 | `0x7d2494` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 159 | `0x7d2498` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 160 | `0x7d249c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 161 | `0x7d249c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 162 | `0x7d24a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 163 | `0x7d24a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 164 | `0x7d24a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006d2, 8)` | Load value from memory address |
| 165 | `0x7d24a8` | **CAST** | `(unique, 0x100006d2, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 166 | `0x7d24ac` | **INT_ADD** | `(unique, 0x100006da, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 167 | `0x7d24ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 168 | `0x7d24ac` | **INT_ADD** | `(unique, 0x100006e2, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 169 | `0x7d24ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 170 | `0x7d24ac` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100006da, 8)` | Type cast without changing bit representation |
| 171 | `0x7d24ac` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006e2, 8)` | Type cast without changing bit representation |
| 172 | `0x7d24b0` | **INT_ADD** | `(unique, 0x100006ea, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 173 | `0x7d24b0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x7d24b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006ea, 8)` | Type cast without changing bit representation |
| 175 | `0x7d24b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 176 | `0x7d24bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 177 | `0x7d24bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 178 | `0x7d24c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 179 | `0x7d24c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 180 | `0x7d24c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f2, 8)` | Load value from memory address |
| 181 | `0x7d24c8` | **CAST** | `(unique, 0x100006f2, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 182 | `0x7d24cc` | **INT_ADD** | `(unique, 0x100006fa, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 183 | `0x7d24cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 184 | `0x7d24cc` | **INT_ADD** | `(unique, 0x10000702, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Integer addition |
| 185 | `0x7d24cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 186 | `0x7d24cc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100006fa, 8)` | Type cast without changing bit representation |
| 187 | `0x7d24cc` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000702, 8)` | Type cast without changing bit representation |
| 188 | `0x7d24d0` | **INT_ADD** | `(unique, 0x1000070a, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 189 | `0x7d24d0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x7d24d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000070a, 8)` | Type cast without changing bit representation |
| 191 | `0x7d24d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 192 | `0x7d24d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 193 | `0x7d24d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 194 | `0x7d24dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 195 | `0x7d24dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 196 | `0x7d24e4` | **CALL** | `` | `(ram, 0x319d70, 8), (register, 0x4000, 8)` | Direct function call |
| 197 | `0x7d24e4` | **INDIRECT** | `(ram, 0xde31e0, 4)` | `(ram, 0xde31e0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7d24e4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7d24e4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7d24e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7d24e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7d24e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7d24e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7d24e4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5000, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7d24e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7d24e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7d24e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7d24e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7d24e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7d24e8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 211 | `0x7d24e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7d24f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 213 | `0x7d24f0` | **CBRANCH** | `` | `(ram, 0x7d2784, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 214 | `0x7d24f4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 215 | `0x7d24f8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 216 | `0x7d24fc` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 217 | `0x7d2500` | **COPY** | `(register, 0x40e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 218 | `0x7d2504` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 219 | `0x7d2504` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 220 | `0x7d2504` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7d2504` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7d2504` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7d2504` | **MULTIEQUAL** | `(ram, 0xde31e0, 4)` | `(ram, 0xde31e0, 4), (ram, 0xde31e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7d2504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7d2504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7d2504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7d2504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7d2504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7d2504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7d2504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7d2504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7d2504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7d2504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7d2504` | **MULTIEQUAL** | `(register, 0x40e0, 1)` | `(register, 0x40e0, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7d2504` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7d2504` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7d2504` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40d8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7d2504` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40d8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7d2508` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x7d2508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7d250c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7d2510` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7d2510` | **INT_ADD** | `(unique, 0x1000071a, 8)` | `(unique, 0x10000712, 8), (register, 0x40b0, 8)` | Integer addition |
| 244 | `0x7d2510` | **CAST** | `(unique, 0x10000712, 8)` | `(unique, 0x10000291, 8)` | Type cast without changing bit representation |
| 245 | `0x7d2510` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000071a, 8)` | Type cast without changing bit representation |
| 246 | `0x7d2514` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7d2514` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7d2514` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7d2514` | **INT_ADD** | `(unique, 0x1000072a, 8)` | `(unique, 0x10000722, 8), (register, 0x40a0, 8)` | Integer addition |
| 250 | `0x7d2514` | **CAST** | `(unique, 0x10000722, 8)` | `(unique, 0x10000552, 8)` | Type cast without changing bit representation |
| 251 | `0x7d2514` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000072a, 8)` | Type cast without changing bit representation |
| 252 | `0x7d2518` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331020, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 253 | `0x7d2518` | **INDIRECT** | `(ram, 0xde31e0, 4)` | `(ram, 0xde31e0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7d2518` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7d2518` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7d2518` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7d2518` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7d2518` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7d2518` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7d2518` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7d2518` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7d2518` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7d2518` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7d2518` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7d2518` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7d251c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 267 | `0x7d251c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 268 | `0x7d251c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7d2520` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 270 | `0x7d2524` | **INT_OR** | `(unique, 0x5a100, 1)` | `(register, 0x40e0, 1), (register, 0x4000, 1)` | Bitwise OR |
| 271 | `0x7d2528` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Integer addition |
| 272 | `0x7d2530` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Integer addition |
| 273 | `0x7d2534` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 274 | `0x7d2534` | **CBRANCH** | `` | `(ram, 0x7d2504, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 275 | `0x7d2554` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x5a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 276 | `0x7d2554` | **CBRANCH** | `` | `(ram, 0x7d2784, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 277 | `0x7d2558` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 278 | `0x7d2568` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 279 | `0x7d2568` | **PTRADD** | `(unique, 0x100004b3, 8)` | `(register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x7d2568` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7d2568` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004bb, 8), (const, 0x1a4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x7d256c` | **PTRADD** | `(unique, 0x100004cb, 8)` | `(register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x7d256c` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x7d256c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004d3, 8), (const, 0x1a4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x7d2570` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000165, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 286 | `0x7d2570` | **CBRANCH** | `` | `(ram, 0x7d25b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 287 | `0x7d2570` | **INT_RIGHT** | `(unique, 0x10000164, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 288 | `0x7d2570` | **INT_AND** | `(unique, 0x10000165, 1)` | `(unique, 0x10000164, 1), (const, 0x1, 1)` | Bitwise AND |
| 289 | `0x7d2580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000732, 8)` | Load value from memory address |
| 290 | `0x7d2580` | **CAST** | `(unique, 0x10000732, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 291 | `0x7d2584` | **INT_ADD** | `(unique, 0x1000073a, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 292 | `0x7d2584` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000073a, 8)` | Type cast without changing bit representation |
| 293 | `0x7d2588` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 294 | `0x7d2594` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x7d2594` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000645, 8), (unique, 0x1000064d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7d2594` | **COPY** | `(unique, 0x10000645, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 297 | `0x7d2594` | **COPY** | `(unique, 0x1000064d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 298 | `0x7d2598` | **CALL** | `` | `(ram, 0x322e50, 8), (unique, 0x100001e1, 8), (const, 0x7b, 4), (uniqu...` | Direct function call |
| 299 | `0x7d2598` | **INDIRECT** | `(ram, 0xde31e0, 4)` | `(unique, 0x48f00, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7d2598` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7d2598` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7d2598` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7d2598` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7d2598` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7d2598` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7d2598` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7d2598` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7d2598` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7d2598` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7d2598` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7d2598` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7d2598` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7d2598` | **CAST** | `(unique, 0x10000742, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 314 | `0x7d259c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000074a, 8)` | Load value from memory address |
| 315 | `0x7d259c` | **CAST** | `(unique, 0x1000074a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 316 | `0x7d25a0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Bitwise OR |
| 317 | `0x7d25a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000752, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 318 | `0x7d25a4` | **INDIRECT** | `(ram, 0xde31e0, 4)` | `(ram, 0xde31e0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7d25a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7d25a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7d25a4` | **CAST** | `(unique, 0x10000752, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 322 | `0x7d25b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 323 | `0x7d25b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7d25bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7d25c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 326 | `0x7d25c0` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7d25c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x7d25c8` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7d25c8` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(unique, 0x1000056d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7d25c8` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7d25c8` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(unique, 0x1000057d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7d25c8` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 333 | `0x7d25c8` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000575, 8)` | Load value from memory address |
| 334 | `0x7d25c8` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000585, 8)` | Load value from memory address |
| 335 | `0x7d25d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 336 | `0x7d25d0` | **PTRADD** | `(unique, 0x100002e9, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x7d25d0` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7d25d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7d25d8` | **PTRADD** | `(unique, 0x1000058d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x7d25d8` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0x1000058d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7d25d8` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(unique, 0x10000595, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7d25d8` | **PTRADD** | `(unique, 0x100005a5, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x7d25d8` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(unique, 0x100005a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7d25d8` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(unique, 0x100005ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7d25d8` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x1000059d, 8)` | Load value from memory address |
| 346 | `0x7d25d8` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b5, 8)` | Load value from memory address |
| 347 | `0x7d25e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 348 | `0x7d25e0` | **PTRADD** | `(unique, 0x10000311, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x7d25e0` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7d25e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000319, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7d25ec` | **PTRADD** | `(unique, 0x100005bd, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x7d25ec` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(unique, 0x100005bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7d25ec` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0x100005c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7d25ec` | **PTRADD** | `(unique, 0x100005d5, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x7d25ec` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(unique, 0x100005d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7d25ec` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(unique, 0x100005dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7d25ec` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100005cd, 8)` | Load value from memory address |
| 358 | `0x7d25ec` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e5, 8)` | Load value from memory address |
| 359 | `0x7d25f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 360 | `0x7d25f4` | **PTRADD** | `(unique, 0x10000339, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x7d25f4` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7d25f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000341, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7d2600` | **PTRADD** | `(unique, 0x100005ed, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x7d2600` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(unique, 0x100005ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7d2600` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(unique, 0x100005f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7d2600` | **PTRADD** | `(unique, 0x10000605, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x7d2600` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(unique, 0x10000605, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7d2600` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(unique, 0x1000060d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7d2600` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005fd, 8)` | Load value from memory address |
| 370 | `0x7d2600` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000615, 8)` | Load value from memory address |
| 371 | `0x7d2620` | **CALLOTHER** | `(register, 0x5260, 4)` | `(const, 0xa9, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 372 | `0x7d2624` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point less-than-or-equal |
| 373 | `0x7d2624` | **CBRANCH** | `` | `(ram, 0x7d2628, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 374 | `0x7d2624` | **COPY** | `(unique, 0x1000066d, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 375 | `0x7d2624` | **COPY** | `(unique, 0x10000671, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 376 | `0x7d2628` | **CALLOTHER** | `(register, 0x5020, 4)` | `(const, 0xa9, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 377 | `0x7d2628` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000066d, 4), (unique, 0x10000671, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7d262c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point less-than-or-equal |
| 379 | `0x7d262c` | **CBRANCH** | `` | `(ram, 0x7d2630, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 380 | `0x7d262c` | **COPY** | `(unique, 0x10000675, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 381 | `0x7d262c` | **COPY** | `(unique, 0x10000679, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 382 | `0x7d2630` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000675, 4), (unique, 0x10000679, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7d2634` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000075a, 8)` | Load value from memory address |
| 384 | `0x7d2634` | **CAST** | `(unique, 0x1000075a, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 385 | `0x7d2638` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x10000762, 4), (unique, 0x10000766, 4)` | Floating-point subtraction |
| 386 | `0x7d2638` | **CAST** | `(unique, 0x10000762, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 387 | `0x7d2638` | **CAST** | `(unique, 0x10000766, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 388 | `0x7d263c` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x1000076a, 4), (unique, 0x1000076e, 4)` | Floating-point subtraction |
| 389 | `0x7d263c` | **CAST** | `(unique, 0x1000076a, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 390 | `0x7d263c` | **CAST** | `(unique, 0x1000076e, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 391 | `0x7d2640` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(unique, 0x10000772, 4), (unique, 0x10000776, 4)` | Floating-point subtraction |
| 392 | `0x7d2640` | **CAST** | `(unique, 0x10000772, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 393 | `0x7d2640` | **CAST** | `(unique, 0x10000776, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 394 | `0x7d2644` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x1000077a, 4)` | Direct copy/assignment of a value |
| 395 | `0x7d2644` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x1000077e, 4)` | Direct copy/assignment of a value |
| 396 | `0x7d2644` | **CAST** | `(unique, 0x1000077a, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 397 | `0x7d2644` | **CAST** | `(unique, 0x1000077e, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 398 | `0x7d2648` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x10000782, 4), (unique, 0x10000786, 4)` | Floating-point subtraction |
| 399 | `0x7d2648` | **CAST** | `(unique, 0x10000782, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 400 | `0x7d2648` | **CAST** | `(unique, 0x10000786, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 401 | `0x7d264c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x1000078a, 4), (unique, 0x1000078e, 4)` | Floating-point subtraction |
| 402 | `0x7d264c` | **CAST** | `(unique, 0x1000078a, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 403 | `0x7d264c` | **CAST** | `(unique, 0x1000078e, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 404 | `0x7d2650` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x10000792, 4), (unique, 0x10000796, 4)` | Floating-point subtraction |
| 405 | `0x7d2650` | **CAST** | `(unique, 0x10000792, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 406 | `0x7d2650` | **CAST** | `(unique, 0x10000796, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 407 | `0x7d2654` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 408 | `0x7d2658` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 409 | `0x7d265c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 410 | `0x7d265c` | **CBRANCH** | `` | `(ram, 0x7d2660, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 411 | `0x7d265c` | **COPY** | `(unique, 0x10000665, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 412 | `0x7d265c` | **COPY** | `(unique, 0x10000669, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 413 | `0x7d2660` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 414 | `0x7d2660` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000665, 4), (unique, 0x10000669, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x7d2664` | **CALLOTHER** | `(unique, 0x1000079a, 4)` | `(const, 0xa9, 4), (register, 0x5260, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 416 | `0x7d2664` | **CAST** | `(register, 0x5180, 4)` | `(unique, 0x1000079a, 4)` | Type cast without changing bit representation |
| 417 | `0x7d266c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 418 | `0x7d266c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 419 | `0x7d2670` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 420 | `0x7d2670` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 421 | `0x7d2674` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 422 | `0x7d2674` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 423 | `0x7d2678` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 424 | `0x7d267c` | **FLOAT_SQRT** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 425 | `0x7d2680` | **FLOAT_SQRT** | `(register, 0x51e0, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 426 | `0x7d2684` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x51c0, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 427 | `0x7d2684` | **CBRANCH** | `` | `(ram, 0x7d2688, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 428 | `0x7d2684` | **COPY** | `(unique, 0x1000067d, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 429 | `0x7d2684` | **COPY** | `(unique, 0x10000681, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 430 | `0x7d2688` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x1000067d, 4), (unique, 0x10000681, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7d268c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 432 | `0x7d268c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 433 | `0x7d268c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 434 | `0x7d268c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 435 | `0x7d268c` | **INDIRECT** | `(ram, 0xde31e0, 4)` | `(unique, 0x48f00, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7d268c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7d268c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7d268c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10000685, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7d268c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(register, 0x4048, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7d268c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x48f00, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7d268c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7d268c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7d268c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7d268c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7d268c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7d268c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7d268c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7d268c` | **COPY** | `(unique, 0x10000685, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 449 | `0x7d2698` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x51c0, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 450 | `0x7d2698` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 451 | `0x7d2698` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 452 | `0x7d2698` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 453 | `0x7d2698` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x3c900, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x7d26a0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 455 | `0x7d26a4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x51e0, 4), (register, 0x51a0, 4)` | Floating-point less-than-or-equal |
| 456 | `0x7d26a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 457 | `0x7d26a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000635, 8), (unique, 0x1000063d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7d26a4` | **COPY** | `(unique, 0x10000635, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 459 | `0x7d26a4` | **COPY** | `(unique, 0x1000063d, 8)` | `(unique, 0x3c900, 8)` | Direct copy/assignment of a value |
| 460 | `0x7d26b8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(unique, 0x3b500, 8), (const, 0xc, 8)` | Integer multiplication |
| 461 | `0x7d26b8` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x7d26b8` | **INT_ADD** | `(unique, 0x100007a6, 8)` | `(unique, 0x1000079e, 8), (unique, 0x51700, 8)` | Integer addition |
| 463 | `0x7d26b8` | **CAST** | `(unique, 0x1000079e, 8)` | `(unique, 0x10000369, 8)` | Type cast without changing bit representation |
| 464 | `0x7d26b8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100007a6, 8)` | Type cast without changing bit representation |
| 465 | `0x7d26bc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 466 | `0x7d26bc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 467 | `0x7d26bc` | **INT_ADD** | `(unique, 0x10000389, 8)` | `(unique, 0x51700, 8), (const, 0x4, 8)` | Integer addition |
| 468 | `0x7d26bc` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x7d26bc` | **INT_ADD** | `(unique, 0x100007b6, 8)` | `(unique, 0x100007ae, 8), (unique, 0x10000389, 8)` | Integer addition |
| 470 | `0x7d26bc` | **CAST** | `(unique, 0x100007ae, 8)` | `(unique, 0x10000391, 8)` | Type cast without changing bit representation |
| 471 | `0x7d26bc` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100007b6, 8)` | Type cast without changing bit representation |
| 472 | `0x7d26c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100007be, 8)` | Load value from memory address |
| 473 | `0x7d26c0` | **CAST** | `(unique, 0x100007be, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 474 | `0x7d26c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x7d26d0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 476 | `0x7d26d0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 477 | `0x7d26d0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 478 | `0x7d26d0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 479 | `0x7d26d0` | **INDIRECT** | `(ram, 0xde31e0, 4)` | `(ram, 0xde31e0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7d26d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x47c00, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7d26d0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x48000, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7d26d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10000689, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7d26d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7d26d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7d26d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7d26d0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7d26d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7d26d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7d26d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7d26d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7d26d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7d26d0` | **COPY** | `(unique, 0x10000689, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 493 | `0x7d26d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007c6, 8)` | Load value from memory address |
| 494 | `0x7d26d4` | **CAST** | `(unique, 0x100007c6, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 495 | `0x7d26e4` | **INT_ADD** | `(unique, 0x100007ce, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 496 | `0x7d26e4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007ce, 8)` | Type cast without changing bit representation |
| 497 | `0x7d26e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 498 | `0x7d26fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 499 | `0x7d26fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000625, 8), (unique, 0x1000062d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x7d26fc` | **COPY** | `(unique, 0x10000625, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 501 | `0x7d26fc` | **COPY** | `(unique, 0x1000062d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 502 | `0x7d2700` | **CALL** | `` | `(ram, 0x322e50, 8), (unique, 0x100001e9, 8), (const, 0x7e, 4), (uniqu...` | Direct function call |
| 503 | `0x7d2700` | **INDIRECT** | `(ram, 0xde31e0, 4)` | `(ram, 0xde31e0, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7d2700` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7d2700` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7d2700` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7d2700` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7d2700` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7d2700` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7d2700` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7d2700` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7d2700` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7d2700` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7d2700` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7d2700` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7d2700` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x7d2700` | **CAST** | `(unique, 0x100007d6, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 518 | `0x7d2708` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007de, 8)` | Load value from memory address |
| 519 | `0x7d2708` | **CAST** | `(unique, 0x100007de, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 520 | `0x7d2714` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 521 | `0x7d271c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 522 | `0x7d2720` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 523 | `0x7d2720` | **INT_AND** | `(unique, 0x1000017e, 1)` | `(unique, 0x10000170, 1), (const, 0x1, 1)` | Bitwise AND |
| 524 | `0x7d2728` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 525 | `0x7d272c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 526 | `0x7d2764` | **CALL** | `` | `(ram, 0x7d0fb0, 8), (const, 0x1, 4), (VARIABLE, 0x0, 12), (unique, 0x...` | Direct function call |
| 527 | `0x7d2764` | **INT_LEFT** | `(VARIABLE, 0x10, 12)` | `(unique, 0x10000172, 12), (const, 0x40, 4)` | Left bit shift |
| 528 | `0x7d2764` | **SUBPIECE** | `(unique, 0x10000170, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 529 | `0x7d2764` | **PIECE** | `(unique, 0x10000172, 12)` | `(unique, 0x10000176, 8), (unique, 0x10000172, 4)` | Concatenate two values into a larger one |
| 530 | `0x7d2764` | **INDIRECT** | `(ram, 0xde31e0, 4)` | `(ram, 0xde31e0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7d2764` | **PIECE** | `(unique, 0x10000180, 8)` | `(unique, 0x10000184, 4), (unique, 0x10000180, 4)` | Concatenate two values into a larger one |
| 532 | `0x7d2764` | **PIECE** | `(unique, 0x10000180, 12)` | `(unique, 0x10000188, 4), (unique, 0x10000180, 8)` | Concatenate two values into a larger one |
| 533 | `0x7d2764` | **INT_ZEXT** | `(unique, 0x10000194, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 534 | `0x7d2764` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7d2764` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7d2764` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7d2764` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7d2764` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7d2764` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7d2764` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7d2764` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7d2764` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7d2764` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7d2764` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7d2764` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7d2764` | **COPY** | `(unique, 0x10000176, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 547 | `0x7d2764` | **COPY** | `(unique, 0x10000172, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 548 | `0x7d2764` | **COPY** | `(unique, 0x10000188, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 549 | `0x7d2764` | **COPY** | `(unique, 0x10000184, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 550 | `0x7d2764` | **COPY** | `(unique, 0x10000180, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 551 | `0x7d2764` | **CAST** | `(unique, 0x100007e6, 12)` | `(VARIABLE, 0x10, 12)` | Type cast without changing bit representation |
| 552 | `0x7d2764` | **CAST** | `(unique, 0x100007f2, 12)` | `(unique, 0x10000194, 12)` | Type cast without changing bit representation |
| 553 | `0x7d2764` | **CAST** | `(unique, 0x100007fe, 1)` | `(unique, 0x1000017e, 1)` | Type cast without changing bit representation |
| 554 | `0x7d2768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ff, 8)` | Load value from memory address |
| 555 | `0x7d2768` | **CAST** | `(unique, 0x100007ff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 556 | `0x7d2770` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Bitwise OR |
| 557 | `0x7d2774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000807, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 558 | `0x7d2774` | **INDIRECT** | `(ram, 0xde31e0, 4)` | `(ram, 0xde31e0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7d2774` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7d2774` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7d2774` | **CAST** | `(unique, 0x10000807, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 562 | `0x7d2778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000080f, 8)` | Load value from memory address |
| 563 | `0x7d2778` | **CAST** | `(unique, 0x1000080f, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 564 | `0x7d277c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffff7e, 8)` | Bitwise AND |
| 565 | `0x7d2780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000817, 8), (register, 0x4040, 8)` | Store value to memory address |
| 566 | `0x7d2780` | **INDIRECT** | `(ram, 0xde31e0, 4)` | `(ram, 0xde31e0, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7d2780` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7d2780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7d2780` | **CAST** | `(unique, 0x10000817, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 570 | `0x7d2784` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 571 | `0x7d2784` | **CBRANCH** | `` | `(ram, 0x7d23d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 572 | `0x7d2784` | **MULTIEQUAL** | `(ram, 0xde31e0, 4)` | `(ram, 0xde31e0, 4), (ram, 0xde31e0, 4), (ram, 0xde31e0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x7d2784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x7d2784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x7d2784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x7d2784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x7d2784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x7d2784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x7d2784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x7d2784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x7d2784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x7d2784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x7d2784` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x7d2784` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x7d2788` | **COPY** | `(ram, 0xde31e0, 4)` | `(ram, 0xde31e0, 4)` | Direct copy/assignment of a value |
| 586 | `0x7d2788` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 587 | `0x7d2788` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 588 | `0x7d27b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 589 | `0x7d27b4` | **COPY** | `(ram, 0xde31e0, 4)` | `(ram, 0xde31e0, 4)` | Direct copy/assignment of a value |
| 590 | `0x7d27b4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 591 | `0x7d27b4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 592 | `0x7d27b4` | **COPY** | `(ram, 0xde31e0, 4)` | `(ram, 0xde31e0, 4)` | Direct copy/assignment of a value |
| 593 | `0x7d27b4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 594 | `0x7d27b4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 595 | `0x7d27b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 596 | `0x7d27b4` | **COPY** | `(ram, 0xde31e0, 4)` | `(unique, 0x10000512, 4)` | Direct copy/assignment of a value |
| 597 | `0x7d27b4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x1000053a, 8)` | Direct copy/assignment of a value |
| 598 | `0x7d27b4` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000542, 4)` | Direct copy/assignment of a value |
| 599 | `0x7d27b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SQRT | Floating-point square root |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar11 | (register, 0x4048, 4) | ? | — | 4407 | 4479 | 72 |
| uVar12 | (register, 0x4048, 4) | ? | — | 4416 | 4481 | 65 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 689 | 4421 | 3732 |
| uVar10 | (register, 0x4044, 4) | ? | — | 4426 | 4491 | 65 |
| vPosition | (unique, 0x3b500, 8) | ? | — | 1377 | 4501 | 3124 |
| vPosition | (unique, 0x3b500, 8) | ? | — | 1380 | 4475 | 3095 |
| vPosition | (unique, 0x10000625, 8) | ? | — | 1377 | 4433 | 3056 |
| vPosition | (unique, 0x1000062d, 8) | ? | — | 1377 | 4434 | 3057 |
| vPosition | (unique, 0x10000645, 8) | ? | — | 1380 | 4437 | 3057 |
| vPosition | (unique, 0x1000064d, 8) | ? | — | 1380 | 4438 | 3058 |
| vPosition | (register, 0x4050, 8) | ? | — | 4327 | 4439 | 112 |
| puVar15 | (register, 0x4058, 8) | ? | — | 4324 | 4499 | 175 |
| uVar13 | (register, 0x404c, 4) | ? | — | 4408 | 4487 | 79 |
| uVar14 | (register, 0x404c, 4) | ? | — | 4417 | 4489 | 72 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 496 | 1806 | 1310 |
| lVar18 | (unique, 0x3b500, 8) | ? | — | 993 | 1379 | 386 |
| lVar18 | (unique, 0x10000635, 8) | ? | — | 1379 | 4435 | 3056 |
| lVar18 | (unique, 0x1000063d, 8) | ? | — | 1379 | 4436 | 3057 |
| lVar18 | (register, 0x40b0, 8) | ? | — | 496 | 4260 | 3764 |
| lVar18 | (register, 0x40b0, 8) | ? | — | 452 | 1806 | 1354 |
| iVar19 | (unique, 0x4cd00, 4) | ? | — | 82 | 4361 | 4279 |
| iVar19 | (unique, 0x10000546, 4) | ? | — | 122 | 4361 | 4239 |
| iVar19 | (register, 0x40b8, 4) | ? | — | 1176 | 4361 | 3185 |
| puVar16 | (register, 0x4098, 8) | ? | — | 244 | 4509 | 4265 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 512 | 1802 | 1290 |
| lVar17 | (register, 0x40a0, 8) | ? | — | 512 | 4364 | 3852 |
| lVar17 | (register, 0x40a0, 8) | ? | — | 451 | 1802 | 1351 |
| pCVar22 | (register, 0x40d8, 8) | ? | — | 262 | 4265 | 4003 |
| bVar23 | (unique, 0x5a100, 1) | ? | — | 535 | 4184 | 3649 |
| bVar23 | (register, 0x40e0, 1) | ? | — | 4183 | 4184 | 1 |
| bVar23 | (register, 0x40e0, 1) | ? | — | 4184 | 4185 | 1 |
| lVar20 | (unique, 0x10000503, 8) | ? | — | 1811 | 4346 | 2535 |
| lVar20 | (register, 0x40b8, 8) | ? | — | 167 | 1811 | 1644 |
| lVar20 | (register, 0x40b8, 8) | ? | — | 167 | 4346 | 4179 |
| lVar20 | (register, 0x40b8, 8) | ? | — | 83 | 4346 | 4263 |
| pauVar21 | (register, 0x40c0, 8) | ? | — | 180 | 4339 | 4159 |
| local_f8 | (unique, 0x47c00, 4) | ? | — | 996 | 3387 | 2391 |
| local_f8 | (unique, 0x10000536, 4) | ? | — | 3400 | 4358 | 958 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 4358 | 4358 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3383 | 3400 | 17 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3383 | 3399 | 16 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3384 | 3402 | 18 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3385 | 3402 | 17 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3385 | 3402 | 17 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3390 | 4358 | 968 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 857 | 3386 | 2529 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3386 | 3386 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3387 | 3388 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3388 | 3389 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3389 | 3399 | 10 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 3399 | 3400 | 1 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 4341 | 4507 | 166 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 1383 | 4458 | 3075 |
| puVar1 | (unique, 0x10000655, 8) | ? | — | 1383 | 4439 | 3056 |
| puVar1 | (unique, 0x1000065d, 8) | ? | — | 1383 | 4440 | 3057 |
| local_e8 | (unique, 0x10000526, 8) | ? | — | 3462 | 4355 | 893 |
| local_e8 | (register, 0x4048, 8) | ? | — | 3448 | 4397 | 949 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 4355 | 4355 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3445 | 3462 | 17 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3445 | 3461 | 16 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3446 | 3464 | 18 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3447 | 3464 | 17 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3447 | 3464 | 17 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3452 | 4355 | 903 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3448 | 3449 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3449 | 3450 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3450 | 3451 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3451 | 3461 | 10 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3461 | 3462 | 1 |
| local_e0 | (unique, 0x48f00, 4) | ? | — | 702 | 4443 | 3741 |
| local_e0 | (unique, 0x10000522, 4) | ? | — | 3482 | 4354 | 872 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4354 | 4354 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3465 | 3482 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3465 | 3481 | 16 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3466 | 3484 | 18 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3467 | 3484 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3467 | 3484 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3472 | 4354 | 882 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3468 | 3469 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3469 | 3470 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3470 | 3471 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3471 | 3481 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3481 | 3482 | 1 |
| pCVar3 | (unique, 0x1000061d, 8) | ? | — | 4240 | 4432 | 192 |
| bVar4 | (register, 0x4000, 1) | ? | — | 480 | 4183 | 3703 |
| auVar2 | (unique, 0x10000172, 12) | ? | — | 1220 | 2990 | 1770 |
| SideVec | (unique, 0x10000180, 12) | ? | — | 1162 | 3019 | 1857 |
| pfVar7 | (register, 0x4040, 8) | ? | — | 283 | 4253 | 3970 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 487 | 1822 | 1335 |
| lVar8 | (unique, 0x3c900, 8) | ? | — | 1384 | 4436 | 3052 |
| lVar8 | (unique, 0x3c900, 8) | ? | — | 958 | 1384 | 426 |
| lVar8 | (unique, 0x3c900, 8) | ? | — | 960 | 1384 | 424 |
| lVar8 | (register, 0x4040, 8) | ? | — | 371 | 384 | 13 |
| lVar8 | (register, 0x4040, 8) | ? | — | 404 | 417 | 13 |
| lVar8 | (register, 0x40d0, 8) | ? | — | 487 | 1822 | 1335 |
| lVar8 | (register, 0x40d0, 8) | ? | — | 453 | 1822 | 1369 |
| local_b8 | (unique, 0x1000050c, 4) | ? | — | 3742 | 4348 | 606 |
| local_b8 | (unique, 0x1000068d, 4) | ? | — | 4348 | 4451 | 103 |
| local_b8 | (stack, 0xffffffffffffff54, 4) | ? | — | 3725 | 3742 | 17 |
| local_b8 | (stack, 0xffffffffffffff54, 4) | ? | — | 3725 | 3741 | 16 |
| local_b8 | (stack, 0xffffffffffffff54, 4) | ? | — | 3726 | 3744 | 18 |
| local_b8 | (stack, 0xffffffffffffff54, 4) | ? | — | 3727 | 3744 | 17 |
| local_b8 | (stack, 0xffffffffffffff54, 4) | ? | — | 3727 | 3744 | 17 |
| local_b8 | (stack, 0xffffffffffffff54, 4) | ? | — | 3732 | 4348 | 616 |
| local_b8 | (stack, 0xffffffffffffff54, 4) | ? | — | 3728 | 3729 | 1 |
| local_b8 | (stack, 0xffffffffffffff54, 4) | ? | — | 3729 | 3730 | 1 |
| local_b8 | (stack, 0xffffffffffffff54, 4) | ? | — | 3730 | 3731 | 1 |
| local_b8 | (stack, 0xffffffffffffff54, 4) | ? | — | 3731 | 3741 | 10 |
| local_b8 | (stack, 0xffffffffffffff54, 4) | ? | — | 3741 | 3742 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 220 | 1633 | 1413 |
| uVar6 | (register, 0x4040, 4) | ? | — | 4425 | 4483 | 58 |
| fVar26 | (unique, 0x48f00, 4) | ? | — | 711 | 4444 | 3733 |
| fVar26 | (register, 0x5040, 4) | ? | — | 349 | 428 | 79 |
| fVar26 | (register, 0x5060, 4) | ? | — | 870 | 897 | 27 |
| fVar27 | (unique, 0x48f00, 4) | ? | — | 720 | 4445 | 3725 |
| fVar27 | (unique, 0x10000675, 4) | ? | — | 1981 | 4445 | 2464 |
| fVar27 | (unique, 0x10000679, 4) | ? | — | 1981 | 4446 | 2465 |
| fVar27 | (unique, 0x1000067d, 4) | ? | — | 2929 | 4447 | 1518 |
| fVar27 | (unique, 0x10000681, 4) | ? | — | 2929 | 4448 | 1519 |
| fVar27 | (register, 0x5040, 4) | ? | — | 890 | 4442 | 3552 |
| fVar27 | (register, 0x5060, 4) | ? | — | 344 | 423 | 79 |
| fVar27 | (register, 0x51a0, 4) | ? | — | 979 | 2929 | 1950 |
| Radius | (register, 0x5060, 4) | ? | — | 4451 | 4451 | 0 |
| fVar24 | (unique, 0x10000665, 4) | ? | — | 1847 | 4441 | 2594 |
| fVar24 | (unique, 0x10000669, 4) | ? | — | 1847 | 4442 | 2595 |
| fVar24 | (unique, 0x1000066d, 4) | ? | — | 1850 | 4443 | 2593 |
| fVar24 | (unique, 0x10000671, 4) | ? | — | 1850 | 4444 | 2594 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1080 | 1847 | 767 |
| fVar24 | (register, 0x5000, 4) | ? | — | 890 | 4441 | 3551 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 1162 | 1205 | 43 |
| uVar25 | (register, 0x5020, 4) | ? | — | 814 | 902 | 88 |
| fVar30 | (register, 0x5180, 4) | ? | — | 1080 | 4493 | 3413 |
| fVar31 | (register, 0x51c0, 4) | ? | — | 916 | 4447 | 3531 |
| fVar28 | (unique, 0x48f00, 4) | ? | — | 731 | 4446 | 3715 |
| fVar28 | (register, 0x5080, 4) | ? | — | 359 | 430 | 71 |
| fVar28 | (register, 0x5240, 4) | ? | — | 851 | 909 | 58 |
| fVar29 | (register, 0x5160, 4) | ? | — | 911 | 4448 | 3537 |
| CVar33 | (VARIABLE, 0x0, 12) | ? | — | 1021 | 1213 | 192 |
| uVar32 | (register, 0x5260, 4) | ? | — | 801 | 902 | 101 |
| BaseCoors | (VARIABLE, 0x0, 12) | ? | — | 941 | 1209 | 268 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Radius | float | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vPosition | (unique, 0x3b500, 8) | 0x7d26fc | CAST@0x7d2700 |
| vPosition | (unique, 0x3b500, 8) | 0x7d2594 | CAST@0x7d2598 |
| lVar18 | (unique, 0x3b500, 8) | 0x7d26a4 | INT_MULT@0x7d26b8 |
| lVar18 | (register, 0x40b0, 8) | 0x7d2504 | INT_ADD@0x7d2510, INT_ADD@0x7d2528 |
| iVar19 | (unique, 0x10000546, 4) | 0x7d23a4 | INT_EQUAL@0x7d23a4 |
| lVar17 | (register, 0x40a0, 8) | 0x7d2504 | INT_ADD@0x7d2514, INT_ADD@0x7d2530 |
| bVar23 | (register, 0x40e0, 1) | 0x7d2504 | INT_OR@0x7d2524 |
| lVar20 | (unique, 0x10000503, 8) | 0x7d23a4 | MULTIEQUAL@0x7d23d0 |
| lVar20 | (register, 0x40b8, 8) | 0x7d23d0 | INT_ADD@0x7d23d4 |
| local_f8 | (unique, 0x10000536, 4) | 0x7d23a4 | MULTIEQUAL@0x7d23d0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7d23d0 | INDIRECT@0x7d2418, MULTIEQUAL@0x7d2784, MULTIEQUAL@0x7d2784, MULTIEQUAL@0x7d2784 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7d2504 | INDIRECT@0x7d2518 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7d2784 | MULTIEQUAL@0x7d23d0 |
| puVar1 | (unique, 0x3b500, 8) | 0x7d247c | CAST@0x7d2480, PTRADD@0x7d2480, PTRADD@0x7d2484 |
| local_e8 | (unique, 0x10000526, 8) | 0x7d23a4 | MULTIEQUAL@0x7d23d0 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x7d23d0 | INDIRECT@0x7d2418, MULTIEQUAL@0x7d2784, MULTIEQUAL@0x7d2784, MULTIEQUAL@0x7d2784 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x7d2504 | INDIRECT@0x7d2518 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x7d2784 | MULTIEQUAL@0x7d23d0 |
| local_e0 | (unique, 0x10000522, 4) | 0x7d23a4 | MULTIEQUAL@0x7d23d0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7d23d0 | INDIRECT@0x7d2418, MULTIEQUAL@0x7d2784, MULTIEQUAL@0x7d2784, MULTIEQUAL@0x7d2784 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7d2504 | INDIRECT@0x7d2518 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7d2784 | MULTIEQUAL@0x7d23d0 |
| lVar8 | (unique, 0x3c900, 8) | 0x7d2698 | COPY@0x7d26a4 |
| lVar8 | (register, 0x40d0, 8) | 0x7d2504 | INT_ADD@0x7d2520 |
| local_b8 | (unique, 0x1000050c, 4) | 0x7d23a4 | MULTIEQUAL@0x7d23d0 |
| local_b8 | (stack, 0xffffffffffffff54, 4) | 0x7d23d0 | INDIRECT@0x7d2418, MULTIEQUAL@0x7d2784, MULTIEQUAL@0x7d2784, MULTIEQUAL@0x7d2784 |
| local_b8 | (stack, 0xffffffffffffff54, 4) | 0x7d2504 | INDIRECT@0x7d2518 |
| local_b8 | (stack, 0xffffffffffffff54, 4) | 0x7d2784 | MULTIEQUAL@0x7d23d0 |
| fVar27 | (register, 0x5040, 4) | 0x7d2630 | FLOAT_LESSEQUAL@0x7d265c, COPY@0x7d265c |
| fVar27 | (register, 0x51a0, 4) | 0x7d2688 | FLOAT_LESSEQUAL@0x7d26a4 |
| fVar24 | (register, 0x5000, 4) | 0x7d2660 | FLOAT_SUB@0x7d2714 |
| fVar24 | (register, 0x5000, 4) | 0x7d2628 | FLOAT_LESSEQUAL@0x7d265c, COPY@0x7d265c |

### SSA Def-Use Graph

Nodes: 140 | Edges: 419

## Decompiler AST

Nodes: 1242 | Edges: 1241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d2328 | — |
| block_1 | BlockNode | B1 | 0x7d2390 | — |
| block_2 | BlockNode | B2 | 0x7d2788 | — |
| block_3 | BlockNode | B3 | 0x7d239c | — |
| block_4 | BlockNode | B4 | 0x7d23a4 | — |
| block_5 | BlockNode | B5 | 0x7d23d0 | — |
| block_6 | BlockNode | B6 | 0x7d23e0 | — |
| block_7 | BlockNode | B7 | 0x7d23f0 | — |
| block_8 | BlockNode | B8 | 0x7d2404 | — |
| block_9 | BlockNode | B9 | 0x7d2420 | — |
| block_10 | BlockNode | B10 | 0x7d2434 | — |
| block_11 | BlockNode | B11 | 0x7d2440 | — |
| block_12 | BlockNode | B12 | 0x7d2454 | — |
| block_13 | BlockNode | B13 | 0x7d2460 | — |
| block_14 | BlockNode | B14 | 0x7d247c | — |
| block_15 | BlockNode | B15 | 0x7d247c | — |
| block_16 | BlockNode | B16 | 0x7d24f4 | — |
| block_17 | BlockNode | B17 | 0x7d2504 | — |
| block_18 | BlockNode | B18 | 0x7d2538 | — |
| block_19 | BlockNode | B19 | 0x7d2558 | — |
| block_20 | BlockNode | B20 | 0x7d2574 | — |
| block_21 | BlockNode | B21 | 0x7d2594 | — |
| block_22 | BlockNode | B22 | 0x7d2594 | — |
| block_23 | BlockNode | B23 | 0x7d25b0 | — |
| block_24 | BlockNode | B24 | 0x7d2624 | — |
| block_25 | BlockNode | B25 | 0x7d2628 | — |
| block_26 | BlockNode | B26 | 0x7d262c | — |
| block_27 | BlockNode | B27 | 0x7d2630 | — |
| block_28 | BlockNode | B28 | 0x7d265c | — |
| block_29 | BlockNode | B29 | 0x7d2660 | — |
| block_30 | BlockNode | B30 | 0x7d2684 | — |
| block_31 | BlockNode | B31 | 0x7d2688 | — |
| block_32 | BlockNode | B32 | 0x7d2698 | — |
| block_33 | BlockNode | B33 | 0x7d2698 | — |
| block_34 | BlockNode | B34 | 0x7d26a4 | — |
| block_35 | BlockNode | B35 | 0x7d26a4 | — |
| block_36 | BlockNode | B36 | 0x7d26fc | — |
| block_37 | BlockNode | B37 | 0x7d26fc | — |
| block_38 | BlockNode | B38 | 0x7d2784 | — |
| block_39 | BlockNode | B39 | 0x7d2788 | — |
| block_40 | BlockNode | B40 | 0x7d2788 | — |
| stmt_0 | StmtNode | assignment | 0x7d2328 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d2328 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d2328 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d2328 | 3 |
| expr_7 | ExprNode | (unique, 0x1000061d, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7d2380 | 4 |
| expr_9 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d2380 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d2380 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d2388 | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (ram, 0xde31e0, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7d238c | 8 |
| expr_17 | ExprNode | None (ram, 0x7d239c, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d2390 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (ram, 0xde31e0, 4), (const, 0x3e8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d2394 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (ram, 0xcdc558, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7d2398 | 11 |
| expr_23 | ExprNode | None (ram, 0x7d2788, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d23a0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff58, 2) (stack, 0xffffffffffffff59, 1), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x7d23a0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff58, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d23a0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff59, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d23a4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000050b, 1) (unique, 0x10000546, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7d23a4 | 16 |
| expr_33 | ExprNode | None (ram, 0x7d2788, 1), (unique, 0x1000050b, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d23a4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000503, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d23a4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000050c, 4) (unique, 0x1000068d, 4), (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d23a4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000510, 2) (stack, 0xffffffffffffff58, 2), (stack, 0xfffffffffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x7d23a4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000512, 4) (ram, 0xde31e0, 4), (ram, 0xde31e0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d23a4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000516, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xfffffffffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x7d23a4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000051a, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x7d23a4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000051e, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xfffffffffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x7d23a4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000522, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xfffffffffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x7d23a4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000526, 8) (stack, 0xffffffffffffff18, 8), (stack, 0xfffffffffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x7d23a4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000052e, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xfffffffffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x7d23a4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000532, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x7d23a4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000536, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xfffffffffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x7d23a4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000053a, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d23a4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000542, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d23a4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000546, 4) (unique, 0x4cd00, 4), (register, 0x40b8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d23a4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000068d, 4) (register, 0x5060, 4) | — | — |
| stmt_66 | StmtNode | load | 0x7d23d0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d23d0 | 34 |
| expr_69 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000503, 8), (register, 0x40b8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d23d0 | 35 |
| expr_71 | ExprNode | (ram, 0xde31e0, 4) (unique, 0x10000512, 4), (ram, 0xde31e0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d23d0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff08, 4) (unique, 0x10000536, 4), (stack, 0xfffffffffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x7d23d0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff0c, 4) (unique, 0x10000532, 4), (stack, 0xfffffffffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x7d23d0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff10, 4) (unique, 0x1000052e, 4), (stack, 0xfffffffffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x7d23d0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff18, 8) (unique, 0x10000526, 8), (stack, 0xfffffffffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x7d23d0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff20, 4) (unique, 0x10000522, 4), (stack, 0xfffffffffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x7d23d0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x1000051e, 4), (stack, 0xfffffffffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x7d23d0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff4c, 4) (unique, 0x1000051a, 4), (stack, 0xfffffffffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x7d23d0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x10000516, 4), (stack, 0xfffffffffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x7d23d0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x1000050c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x7d23d0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff58, 2) (unique, 0x10000510, 2), (stack, 0xfffffffffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x7d23d0 | 46 |
| expr_93 | ExprNode | (ram, 0xcc3bd0, 8) (unique, 0x1000053a, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d23d0 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000542, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d23d0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000061d, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d23d4 | 49 |
| expr_99 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d23d8 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_102 | StmtNode | load | 0x7d23d8 | 51 |
| expr_103 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d23dc | 52 |
| expr_105 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000691, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x7d23dc | 53 |
| expr_107 | ExprNode | None (ram, 0x7d2784, 1), (unique, 0x30c00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d23dc | 54 |
| expr_109 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d23dc | 55 |
| expr_111 | ExprNode | (unique, 0x10000691, 1) (unique, 0x4b700, 1) | — | — |
| stmt_112 | StmtNode | load | 0x7d23e0 | 56 |
| expr_113 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x10000201, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d23e0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000201, 8) (unique, 0x1000061d, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d23e8 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x7d23ec | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x7d23ec | 60 |
| expr_121 | ExprNode | None (ram, 0x7d2784, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | load | 0x7d23f4 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d23f4 | 62 |
| expr_125 | ExprNode | (unique, 0x100003bb, 8) (register, 0x40c0, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_126 | StmtNode | assignment | 0x7d23f4 | 63 |
| expr_127 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100003bb, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d23f4 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c3, 8), (const, 0x5a, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d23f8 | 65 |
| expr_131 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d23fc | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x7d2400 | 67 |
| expr_135 | ExprNode | None (ram, 0x7d2784, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x7d2408 | 68 |
| expr_137 | ExprNode | (unique, 0x4c500, 2) (const, 0x1b1, 4), (unique, 0x10000692, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d2408 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (unique, 0x4c500, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d2408 | 70 |
| expr_141 | ExprNode | (unique, 0x100003db, 8) (register, 0x40c0, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_142 | StmtNode | assignment | 0x7d2408 | 71 |
| expr_143 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100003db, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d2408 | 72 |
| expr_145 | ExprNode | (register, 0x40a0, 8) (unique, 0x100003e3, 8), (const, 0x32, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d2408 | 73 |
| expr_147 | ExprNode | (unique, 0x10000692, 8) (register, 0x40a0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7d240c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d240c | 75 |
| expr_151 | ExprNode | (unique, 0x100001d1, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d240c | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d1, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_154 | StmtNode | load | 0x7d2410 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003f3, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d2410 | 78 |
| expr_157 | ExprNode | (unique, 0x100003f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7d2414 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d2414 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x7d2418 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d2418 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d2418 | 83 |
| expr_167 | ExprNode | (ram, 0xde31e0, 4) (ram, 0xde31e0, 4), (const, 0xdc, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d2418 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xdc, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d2418 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0xdc, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d2418 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xdc, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d2418 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0xdc, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d2418 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xdc, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d2418 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xdc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d2418 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xdc, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d2418 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xdc, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d2418 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xdc, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d2418 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff58, 2) (stack, 0xffffffffffffff58, 2), (const, 0xdc, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d2418 | 94 |
| expr_189 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xdc, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d2418 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdc, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d241c | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x7d241c | 97 |
| expr_195 | ExprNode | None (ram, 0x7d2784, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d2420 | 98 |
| expr_197 | ExprNode | (unique, 0x1000069a, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_198 | StmtNode | load | 0x7d2420 | 99 |
| expr_199 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d2420 | 100 |
| expr_201 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000069a, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d2424 | 101 |
| expr_203 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7000, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d2428 | 102 |
| expr_205 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24300, 2), (const, 0x800, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d242c | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 2), (const, 0x2800, 2) | — | — |
| stmt_208 | StmtNode | branch | 0x7d2430 | 104 |
| expr_209 | ExprNode | None (ram, 0x7d2784, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | load | 0x7d2438 | 105 |
| expr_211 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d2438 | 106 |
| expr_213 | ExprNode | (unique, 0x10000403, 8) (register, 0x40c0, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_214 | StmtNode | assignment | 0x7d2438 | 107 |
| expr_215 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d2438 | 108 |
| expr_217 | ExprNode | (register, 0x4098, 8) (unique, 0x1000040b, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d243c | 109 |
| expr_219 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000163, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x7d243c | 110 |
| expr_221 | ExprNode | None (ram, 0x7d2784, 1), (unique, 0x30c00, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d243c | 111 |
| expr_223 | ExprNode | (unique, 0x10000163, 1) (unique, 0x49f00, 1), (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | load | 0x7d2440 | 112 |
| expr_225 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x100006a2, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d2440 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d2440 | 114 |
| expr_229 | ExprNode | (unique, 0x100006a2, 8) (register, 0x40a0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7d2444 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d2444 | 116 |
| expr_233 | ExprNode | (unique, 0x100001d9, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d2444 | 117 |
| expr_235 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d9, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_236 | StmtNode | load | 0x7d2448 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d2448 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_240 | StmtNode | load | 0x7d244c | 120 |
| expr_241 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d244c | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d2450 | 122 |
| expr_245 | ExprNode | (unique, 0x31600, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x7d2450 | 123 |
| expr_247 | ExprNode | None (ram, 0x7d2784, 1), (unique, 0x31600, 1) | — | — |
| stmt_248 | StmtNode | load | 0x7d2454 | 124 |
| expr_249 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d2454 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (register, 0x40d8, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d245c | 126 |
| expr_253 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_254 | StmtNode | branch | 0x7d245c | 127 |
| expr_255 | ExprNode | None (ram, 0x7d2784, 1), (unique, 0x2400, 1) | — | — |
| stmt_256 | StmtNode | load | 0x7d2464 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100006aa, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d2464 | 129 |
| expr_259 | ExprNode | (unique, 0x10000443, 8) (register, 0x40c0, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_260 | StmtNode | assignment | 0x7d2464 | 130 |
| expr_261 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x10000443, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d2464 | 131 |
| expr_263 | ExprNode | (register, 0x4058, 8) (unique, 0x1000044b, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d2464 | 132 |
| expr_265 | ExprNode | (unique, 0x100006aa, 8) (register, 0x4058, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d2468 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d246c | 134 |
| expr_269 | ExprNode | (unique, 0x1000045b, 8) (register, 0x40c0, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_270 | StmtNode | assignment | 0x7d246c | 135 |
| expr_271 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000045b, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d246c | 136 |
| expr_273 | ExprNode | (register, 0x4050, 8) (unique, 0x10000463, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d2470 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | load | 0x7d2474 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_278 | StmtNode | load | 0x7d2474 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d2474 | 140 |
| expr_281 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x7d247c | 141 |
| expr_283 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d247c | 142 |
| expr_285 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000655, 8), (unique, 0x1000065d, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d247c | 143 |
| expr_287 | ExprNode | (unique, 0x10000655, 8) (register, 0x4050, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d247c | 144 |
| expr_289 | ExprNode | (unique, 0x1000065d, 8) (unique, 0x100006b2, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d247c | 145 |
| expr_291 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | load | 0x7d2480 | 146 |
| expr_293 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100006ba, 8) | — | — |
| stmt_294 | StmtNode | load | 0x7d2480 | 147 |
| expr_295 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100006c2, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d2480 | 148 |
| expr_297 | ExprNode | (unique, 0x10000241, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d2480 | 149 |
| expr_299 | ExprNode | (unique, 0x100006ba, 8) (unique, 0x3b500, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d2480 | 150 |
| expr_301 | ExprNode | (unique, 0x100006c2, 8) (unique, 0x10000241, 8) | — | — |
| stmt_302 | StmtNode | load | 0x7d2484 | 151 |
| expr_303 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100006ca, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d2484 | 152 |
| expr_305 | ExprNode | (unique, 0x10000251, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d2484 | 153 |
| expr_307 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x10000251, 8) | — | — |
| stmt_308 | StmtNode | load | 0x7d2488 | 154 |
| expr_309 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d2488 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d248c | 156 |
| expr_313 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d2490 | 157 |
| expr_315 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d2494 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d2498 | 159 |
| expr_319 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d249c | 160 |
| expr_321 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d249c | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d24a0 | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d24a0 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_328 | StmtNode | load | 0x7d24a8 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100006d2, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d24a8 | 165 |
| expr_331 | ExprNode | (unique, 0x100006d2, 8) (register, 0x4058, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d24ac | 166 |
| expr_333 | ExprNode | (unique, 0x100006da, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_334 | StmtNode | load | 0x7d24ac | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d24ac | 168 |
| expr_337 | ExprNode | (unique, 0x100006e2, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_338 | StmtNode | load | 0x7d24ac | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d24ac | 170 |
| expr_341 | ExprNode | (unique, 0xef00, 8) (unique, 0x100006da, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d24ac | 171 |
| expr_343 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006e2, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d24b0 | 172 |
| expr_345 | ExprNode | (unique, 0x100006ea, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_346 | StmtNode | load | 0x7d24b0 | 173 |
| expr_347 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d24b0 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006ea, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d24b8 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d24bc | 176 |
| expr_353 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d24bc | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d24c0 | 178 |
| expr_357 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d24c0 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_360 | StmtNode | load | 0x7d24c8 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100006f2, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d24c8 | 181 |
| expr_363 | ExprNode | (unique, 0x100006f2, 8) (register, 0x4058, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d24cc | 182 |
| expr_365 | ExprNode | (unique, 0x100006fa, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_366 | StmtNode | load | 0x7d24cc | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7d24cc | 184 |
| expr_369 | ExprNode | (unique, 0x10000702, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_370 | StmtNode | load | 0x7d24cc | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d24cc | 186 |
| expr_373 | ExprNode | (unique, 0xef00, 8) (unique, 0x100006fa, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d24cc | 187 |
| expr_375 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000702, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7d24d0 | 188 |
| expr_377 | ExprNode | (unique, 0x1000070a, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_378 | StmtNode | load | 0x7d24d0 | 189 |
| expr_379 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7d24d0 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000070a, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d24d4 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d24d8 | 192 |
| expr_385 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7d24d8 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d24dc | 194 |
| expr_389 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d24dc | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_392 | StmtNode | call | 0x7d24e4 | 196 |
| expr_393 | ExprNode | None (ram, 0x319d70, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7d24e4 | 197 |
| expr_395 | ExprNode | (ram, 0xde31e0, 4) (ram, 0xde31e0, 4), (const, 0x1b3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d24e4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x1b3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d24e4 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x1b3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7d24e4 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x1b3, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d24e4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (const, 0x1b3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7d24e4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x1b3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d24e4 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5000, 4), (const, 0x1b3, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7d24e4 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff4c, 4) (register, 0x5000, 4), (const, 0x1b3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7d24e4 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (const, 0x1b3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d24e4 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1b3, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7d24e4 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff58, 2) (stack, 0xffffffffffffff58, 2), (const, 0x1b3, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7d24e4 | 208 |
| expr_417 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x1b3, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7d24e4 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b3, 4) | — | — |
| stmt_420 | StmtNode | load | 0x7d24e8 | 210 |
| expr_421 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7d24e8 | 211 |
| expr_423 | ExprNode | (unique, 0xbe00, 8) (register, 0x40d8, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7d24f0 | 212 |
| expr_425 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_426 | StmtNode | branch | 0x7d24f0 | 213 |
| expr_427 | ExprNode | None (ram, 0x7d2784, 1), (unique, 0x2400, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d24f4 | 214 |
| expr_429 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d24f8 | 215 |
| expr_431 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7d24fc | 216 |
| expr_433 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7d2500 | 217 |
| expr_435 | ExprNode | (register, 0x40e0, 1) (const, 0x0, 1) | — | — |
| stmt_436 | StmtNode | load | 0x7d2504 | 218 |
| expr_437 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_438 | StmtNode | load | 0x7d2504 | 219 |
| expr_439 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7d2504 | 220 |
| expr_441 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d2504 | 221 |
| expr_443 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7d2504 | 222 |
| expr_445 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7d2504 | 223 |
| expr_447 | ExprNode | (ram, 0xde31e0, 4) (ram, 0xde31e0, 4), (ram, 0xde31e0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7d2504 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x7d2504 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x7d2504 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x7d2504 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff18, 8) (stack, 0xffffffffffffff18, 8), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x7d2504 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d2328 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7d2328 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7d2328 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7d2328 | (unique, 0x1000061d, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x1000061d, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 4 | 0x7d2380 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x7d2380 | (register, 0x40b8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b8, 8) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x7d2380 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 7 | 0x7d2388 | (register, 0x105, 1) = int_lessequal((ram, 0xde31e0, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (ram, 0xde31e0, 4), (ram, 0xcdc558, 4) | inferred |
| 8 | 0x7d238c | if ((register, 0x105, 1)) goto (ram, 0x7d239c, 1) |  | (ram, 0x7d239c, 1), (register, 0x105, 1) | inferred |
| 9 | 0x7d2390 | (unique, 0x22f00, 4) = (ram, 0xde31e0, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (ram, 0xde31e0, 4), (const, 0x3e8, 4) | exact |
| 10 | 0x7d2394 | (register, 0x105, 1) = int_less((ram, 0xcdc558, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0xcdc558, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x7d2398 | if ((register, 0x105, 1)) goto (ram, 0x7d2788, 1) |  | (ram, 0x7d2788, 1), (register, 0x105, 1) | inferred |
| 12 | 0x7d23a0 | (stack, 0xffffffffffffff58, 2) = piece((stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff58, 1)) | (stack, 0xffffffffffffff58, 2) | (stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff58, 1) | inferred |
| 13 | 0x7d23a0 | (stack, 0xffffffffffffff58, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff58, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x7d23a0 | (stack, 0xffffffffffffff59, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff59, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x7d23a4 | (unique, 0x1000050b, 1) = int_equal((unique, 0x10000546, 4), (const, 0x0, 4)) | (unique, 0x1000050b, 1) | (unique, 0x10000546, 4), (const, 0x0, 4) | inferred |
| 16 | 0x7d23a4 | if ((unique, 0x1000050b, 1)) goto (ram, 0x7d2788, 1) |  | (ram, 0x7d2788, 1), (unique, 0x1000050b, 1) | inferred |
| 17 | 0x7d23a4 | (unique, 0x10000503, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (unique, 0x10000503, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 18 | 0x7d23a4 | (unique, 0x1000050c, 4) = phi((unique, 0x1000068d, 4), (stack, 0xffffffffffffff54, 4)) | (unique, 0x1000050c, 4) | (unique, 0x1000068d, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 19 | 0x7d23a4 | (unique, 0x10000510, 2) = phi((stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2)) | (unique, 0x10000510, 2) | (stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2) | inferred |
| 20 | 0x7d23a4 | (unique, 0x10000512, 4) = phi((ram, 0xde31e0, 4), (ram, 0xde31e0, 4)) | (unique, 0x10000512, 4) | (ram, 0xde31e0, 4), (ram, 0xde31e0, 4) | inferred |
| 21 | 0x7d23a4 | (unique, 0x10000516, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x10000516, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 22 | 0x7d23a4 | (unique, 0x1000051a, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (unique, 0x1000051a, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 23 | 0x7d23a4 | (unique, 0x1000051e, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x1000051e, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 24 | 0x7d23a4 | (unique, 0x10000522, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (unique, 0x10000522, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 25 | 0x7d23a4 | (unique, 0x10000526, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (unique, 0x10000526, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 26 | 0x7d23a4 | (unique, 0x1000052e, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (unique, 0x1000052e, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 27 | 0x7d23a4 | (unique, 0x10000532, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (unique, 0x10000532, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 28 | 0x7d23a4 | (unique, 0x10000536, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (unique, 0x10000536, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 29 | 0x7d23a4 | (unique, 0x1000053a, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (unique, 0x1000053a, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 30 | 0x7d23a4 | (unique, 0x10000542, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000542, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 31 | 0x7d23a4 | (unique, 0x10000546, 4) = phi((unique, 0x4cd00, 4), (register, 0x40b8, 4)) | (unique, 0x10000546, 4) | (unique, 0x4cd00, 4), (register, 0x40b8, 4) | inferred |
| 32 | 0x7d23a4 | (unique, 0x1000068d, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000068d, 4) | (register, 0x5060, 4) | inferred |
| 33 | 0x7d23d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x7d23d0 | (register, 0x40b8, 8) = phi((unique, 0x10000503, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x10000503, 8), (register, 0x40b8, 8) | inferred |
| 35 | 0x7d23d0 | (ram, 0xde31e0, 4) = phi((unique, 0x10000512, 4), (ram, 0xde31e0, 4)) | (ram, 0xde31e0, 4) | (unique, 0x10000512, 4), (ram, 0xde31e0, 4) | inferred |
| 36 | 0x7d23d0 | (stack, 0xffffffffffffff08, 4) = phi((unique, 0x10000536, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (unique, 0x10000536, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 37 | 0x7d23d0 | (stack, 0xffffffffffffff0c, 4) = phi((unique, 0x10000532, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (unique, 0x10000532, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 38 | 0x7d23d0 | (stack, 0xffffffffffffff10, 4) = phi((unique, 0x1000052e, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (unique, 0x1000052e, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 39 | 0x7d23d0 | (stack, 0xffffffffffffff18, 8) = phi((unique, 0x10000526, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (unique, 0x10000526, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 40 | 0x7d23d0 | (stack, 0xffffffffffffff20, 4) = phi((unique, 0x10000522, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (unique, 0x10000522, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 41 | 0x7d23d0 | (stack, 0xffffffffffffff48, 4) = phi((unique, 0x1000051e, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x1000051e, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 42 | 0x7d23d0 | (stack, 0xffffffffffffff4c, 4) = phi((unique, 0x1000051a, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x1000051a, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 43 | 0x7d23d0 | (stack, 0xffffffffffffff50, 4) = phi((unique, 0x10000516, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000516, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 44 | 0x7d23d0 | (stack, 0xffffffffffffff54, 4) = phi((unique, 0x1000050c, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x1000050c, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 45 | 0x7d23d0 | (stack, 0xffffffffffffff58, 2) = phi((unique, 0x10000510, 2), (stack, 0xffffffffffffff58, 2)) | (stack, 0xffffffffffffff58, 2) | (unique, 0x10000510, 2), (stack, 0xffffffffffffff58, 2) | inferred |
| 46 | 0x7d23d0 | (ram, 0xcc3bd0, 8) = phi((unique, 0x1000053a, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (unique, 0x1000053a, 8), (ram, 0xcc3bd0, 8) | inferred |
| 47 | 0x7d23d0 | (ram, 0xcdc558, 4) = phi((unique, 0x10000542, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000542, 4), (ram, 0xcdc558, 4) | inferred |
| 48 | 0x7d23d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000061d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000061d, 8), (const, 0x8, 8) | inferred |
| 49 | 0x7d23d4 | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 50 | 0x7d23d8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 51 | 0x7d23d8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 52 | 0x7d23dc | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000691, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000691, 1) | inferred |
| 53 | 0x7d23dc | if ((unique, 0x30c00, 1)) goto (ram, 0x7d2784, 1) |  | (ram, 0x7d2784, 1), (unique, 0x30c00, 1) | inferred |
| 54 | 0x7d23dc | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 55 | 0x7d23dc | (unique, 0x10000691, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000691, 1) | (unique, 0x4b700, 1) | inferred |
| 56 | 0x7d23e0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x10000201, 8) | exact |
| 57 | 0x7d23e0 | (unique, 0x10000201, 8) = ptrsub((unique, 0x1000061d, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x1000061d, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7d23e8 | (register, 0x4040, 8) = ptradd((register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8)) | (register, 0x4040, 8) | (register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8) | inferred |
| 59 | 0x7d23ec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7d23ec | if ((unique, 0x31600, 1)) goto (ram, 0x7d2784, 1) |  | (ram, 0x7d2784, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x7d23f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x7d23f4 | (unique, 0x100003bb, 8) = ptradd((register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8)) | (unique, 0x100003bb, 8) | (register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8) | inferred |
| 63 | 0x7d23f4 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7d23f4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003c3, 8), (const, 0x5a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c3, 8), (const, 0x5a, 8), (const, 0x1, 8) | inferred |
| 65 | 0x7d23f8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 66 | 0x7d23fc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 67 | 0x7d2400 | if ((register, 0x108, 1)) goto (ram, 0x7d2784, 1) |  | (ram, 0x7d2784, 1), (register, 0x108, 1) | inferred |
| 68 | 0x7d2408 | (unique, 0x4c500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c500, 2) | (const, 0x1b1, 4), (unique, 0x10000692, 8) | exact |
| 69 | 0x7d2408 | (register, 0x4040, 8) = int_sext((unique, 0x4c500, 2)) | (register, 0x4040, 8) | (unique, 0x4c500, 2) | inferred |
| 70 | 0x7d2408 | (unique, 0x100003db, 8) = ptradd((register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8)) | (unique, 0x100003db, 8) | (register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8) | inferred |
| 71 | 0x7d2408 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7d2408 | (register, 0x40a0, 8) = ptradd((unique, 0x100003e3, 8), (const, 0x32, 8), (const, 0x1, 8)) | (register, 0x40a0, 8) | (unique, 0x100003e3, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 73 | 0x7d2408 | (unique, 0x10000692, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000692, 8) | (register, 0x40a0, 8) | inferred |
| 74 | 0x7d240c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 75 | 0x7d240c | (unique, 0x100001d1, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001d1, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 76 | 0x7d240c | (unique, 0xe300, 8) = ptradd((unique, 0x100001d1, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d1, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 77 | 0x7d2410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003f3, 8) | exact |
| 78 | 0x7d2410 | (unique, 0x100003f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7d2414 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x7d2414 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 81 | 0x7d2418 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 82 | 0x7d2418 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 83 | 0x7d2418 | (ram, 0xde31e0, 4) = indirect((ram, 0xde31e0, 4), (const, 0xdc, 4)) | (ram, 0xde31e0, 4) | (ram, 0xde31e0, 4), (const, 0xdc, 4) | inferred |
| 84 | 0x7d2418 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xdc, 4) | inferred |
| 85 | 0x7d2418 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0xdc, 4) | inferred |
| 86 | 0x7d2418 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xdc, 4) | inferred |
| 87 | 0x7d2418 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xdc, 4) | inferred |
| 88 | 0x7d2418 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xdc, 4) | inferred |
| 89 | 0x7d2418 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xdc, 4) | inferred |
| 90 | 0x7d2418 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xdc, 4) | inferred |
| 91 | 0x7d2418 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xdc, 4) | inferred |
| 92 | 0x7d2418 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xdc, 4) | inferred |
| 93 | 0x7d2418 | (stack, 0xffffffffffffff58, 2) = indirect((stack, 0xffffffffffffff58, 2), (const, 0xdc, 4)) | (stack, 0xffffffffffffff58, 2) | (stack, 0xffffffffffffff58, 2), (const, 0xdc, 4) | inferred |
| 94 | 0x7d2418 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xdc, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xdc, 4) | inferred |
| 95 | 0x7d2418 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 96 | 0x7d241c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7d241c | if ((unique, 0x31600, 1)) goto (ram, 0x7d2784, 1) |  | (ram, 0x7d2784, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x7d2420 | (unique, 0x1000069a, 8) = (register, 0x4000, 8) + (const, 0x2c, 8) | (unique, 0x1000069a, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | exact |
| 99 | 0x7d2420 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 100 | 0x7d2420 | (unique, 0xbe00, 8) = cast((unique, 0x1000069a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000069a, 8) | inferred |
| 101 | 0x7d2424 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7000, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7000, 2) | inferred |
| 102 | 0x7d2428 | (unique, 0x59b00, 2) = int_or((unique, 0x24300, 2), (const, 0x800, 2)) | (unique, 0x59b00, 2) | (unique, 0x24300, 2), (const, 0x800, 2) | inferred |
| 103 | 0x7d242c | (register, 0x108, 1) = int_equal((unique, 0x59b00, 2), (const, 0x2800, 2)) | (register, 0x108, 1) | (unique, 0x59b00, 2), (const, 0x2800, 2) | inferred |
| 104 | 0x7d2430 | if ((register, 0x108, 1)) goto (ram, 0x7d2784, 1) |  | (ram, 0x7d2784, 1), (register, 0x108, 1) | inferred |
| 105 | 0x7d2438 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 106 | 0x7d2438 | (unique, 0x10000403, 8) = ptradd((register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8)) | (unique, 0x10000403, 8) | (register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8) | inferred |
| 107 | 0x7d2438 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7d2438 | (register, 0x4098, 8) = ptradd((unique, 0x1000040b, 8), (const, 0x28, 8), (const, 0x1, 8)) | (register, 0x4098, 8) | (unique, 0x1000040b, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 109 | 0x7d243c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000163, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000163, 1), (const, 0x0, 1) | inferred |
| 110 | 0x7d243c | if ((unique, 0x30c00, 1)) goto (ram, 0x7d2784, 1) |  | (ram, 0x7d2784, 1), (unique, 0x30c00, 1) | inferred |
| 111 | 0x7d243c | (unique, 0x10000163, 1) = int_and((unique, 0x49f00, 1), (const, 0x1, 1)) | (unique, 0x10000163, 1) | (unique, 0x49f00, 1), (const, 0x1, 1) | inferred |
| 112 | 0x7d2440 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100006a2, 8) | exact |
| 113 | 0x7d2440 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 114 | 0x7d2440 | (unique, 0x100006a2, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100006a2, 8) | (register, 0x40a0, 8) | inferred |
| 115 | 0x7d2444 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 116 | 0x7d2444 | (unique, 0x100001d9, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001d9, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 117 | 0x7d2444 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d9, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d9, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 118 | 0x7d2448 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x7d2448 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 120 | 0x7d244c | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x7d244c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 122 | 0x7d2450 | (unique, 0x31600, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7d2450 | if ((unique, 0x31600, 1)) goto (ram, 0x7d2784, 1) |  | (ram, 0x7d2784, 1), (unique, 0x31600, 1) | inferred |
| 124 | 0x7d2454 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 125 | 0x7d2454 | (unique, 0xbe00, 8) = ptrsub((register, 0x40d8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 126 | 0x7d245c | (unique, 0x2400, 1) = int_sless((const, 0x1, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x1, 2), (unique, 0x4bb00, 2) | inferred |
| 127 | 0x7d245c | if ((unique, 0x2400, 1)) goto (ram, 0x7d2784, 1) |  | (ram, 0x7d2784, 1), (unique, 0x2400, 1) | inferred |
| 128 | 0x7d2464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006aa, 8) | exact |
| 129 | 0x7d2464 | (unique, 0x10000443, 8) = ptradd((register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8)) | (unique, 0x10000443, 8) | (register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8) | inferred |
| 130 | 0x7d2464 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (unique, 0x10000443, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7d2464 | (register, 0x4058, 8) = ptradd((unique, 0x1000044b, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (unique, 0x1000044b, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 132 | 0x7d2464 | (unique, 0x100006aa, 8) = cast((register, 0x4058, 8)) | (unique, 0x100006aa, 8) | (register, 0x4058, 8) | inferred |
| 133 | 0x7d2468 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 134 | 0x7d246c | (unique, 0x1000045b, 8) = ptradd((register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8)) | (unique, 0x1000045b, 8) | (register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8) | inferred |
| 135 | 0x7d246c | (unique, 0x10000463, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000045b, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7d246c | (register, 0x4050, 8) = ptradd((unique, 0x10000463, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000463, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 137 | 0x7d2470 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7d2474 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 139 | 0x7d2474 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 140 | 0x7d2474 | (unique, 0x1a2300, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 141 | 0x7d247c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 142 | 0x7d247c | (unique, 0x3b500, 8) = phi((unique, 0x10000655, 8), (unique, 0x1000065d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000655, 8), (unique, 0x1000065d, 8) | inferred |
| 143 | 0x7d247c | (unique, 0x10000655, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000655, 8) | (register, 0x4050, 8) | inferred |
| 144 | 0x7d247c | (unique, 0x1000065d, 8) = copy((unique, 0x100006b2, 8)) | (unique, 0x1000065d, 8) | (unique, 0x100006b2, 8) | inferred |
| 145 | 0x7d247c | (unique, 0x100006b2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006b2, 8) | (unique, 0x23700, 8) | inferred |
| 146 | 0x7d2480 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006ba, 8) | exact |
| 147 | 0x7d2480 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100006c2, 8) | exact |
| 148 | 0x7d2480 | (unique, 0x10000241, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000241, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 149 | 0x7d2480 | (unique, 0x100006ba, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100006ba, 8) | (unique, 0x3b500, 8) | inferred |
| 150 | 0x7d2480 | (unique, 0x100006c2, 8) = cast((unique, 0x10000241, 8)) | (unique, 0x100006c2, 8) | (unique, 0x10000241, 8) | inferred |
| 151 | 0x7d2484 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100006ca, 8) | exact |
| 152 | 0x7d2484 | (unique, 0x10000251, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000251, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 153 | 0x7d2484 | (unique, 0x100006ca, 8) = cast((unique, 0x10000251, 8)) | (unique, 0x100006ca, 8) | (unique, 0x10000251, 8) | inferred |
| 154 | 0x7d2488 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x7d2488 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 156 | 0x7d248c | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 157 | 0x7d2490 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 158 | 0x7d2494 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 159 | 0x7d2498 | (register, 0x5080, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 160 | 0x7d249c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 161 | 0x7d249c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 162 | 0x7d24a0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 163 | 0x7d24a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 164 | 0x7d24a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006d2, 8) | exact |
| 165 | 0x7d24a8 | (unique, 0x100006d2, 8) = cast((register, 0x4058, 8)) | (unique, 0x100006d2, 8) | (register, 0x4058, 8) | inferred |
| 166 | 0x7d24ac | (unique, 0x100006da, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x100006da, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 167 | 0x7d24ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 168 | 0x7d24ac | (unique, 0x100006e2, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x100006e2, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 169 | 0x7d24ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 170 | 0x7d24ac | (unique, 0xef00, 8) = cast((unique, 0x100006da, 8)) | (unique, 0xef00, 8) | (unique, 0x100006da, 8) | inferred |
| 171 | 0x7d24ac | (unique, 0x1a2300, 8) = cast((unique, 0x100006e2, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006e2, 8) | inferred |
| 172 | 0x7d24b0 | (unique, 0x100006ea, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100006ea, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 173 | 0x7d24b0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x7d24b0 | (unique, 0xc000, 8) = cast((unique, 0x100006ea, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ea, 8) | inferred |
| 175 | 0x7d24b8 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 176 | 0x7d24bc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 177 | 0x7d24bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 178 | 0x7d24c0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 179 | 0x7d24c0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 180 | 0x7d24c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006f2, 8) | exact |
| 181 | 0x7d24c8 | (unique, 0x100006f2, 8) = cast((register, 0x4058, 8)) | (unique, 0x100006f2, 8) | (register, 0x4058, 8) | inferred |
| 182 | 0x7d24cc | (unique, 0x100006fa, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x100006fa, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 183 | 0x7d24cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 184 | 0x7d24cc | (unique, 0x10000702, 8) = (register, 0x4040, 8) + (const, 0x24, 8) | (unique, 0x10000702, 8) | (register, 0x4040, 8), (const, 0x24, 8) | exact |
| 185 | 0x7d24cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 186 | 0x7d24cc | (unique, 0xef00, 8) = cast((unique, 0x100006fa, 8)) | (unique, 0xef00, 8) | (unique, 0x100006fa, 8) | inferred |
| 187 | 0x7d24cc | (unique, 0x1a2300, 8) = cast((unique, 0x10000702, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000702, 8) | inferred |
| 188 | 0x7d24d0 | (unique, 0x1000070a, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x1000070a, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 189 | 0x7d24d0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x7d24d0 | (unique, 0xc000, 8) = cast((unique, 0x1000070a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000070a, 8) | inferred |
| 191 | 0x7d24d4 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 192 | 0x7d24d8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 193 | 0x7d24d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 194 | 0x7d24dc | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 195 | 0x7d24dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 196 | 0x7d24e4 | (ram, 0x319d70, 8)((register, 0x4000, 8)) |  | (ram, 0x319d70, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x7d24e4 | (ram, 0xde31e0, 4) = indirect((ram, 0xde31e0, 4), (const, 0x1b3, 4)) | (ram, 0xde31e0, 4) | (ram, 0xde31e0, 4), (const, 0x1b3, 4) | inferred |
| 198 | 0x7d24e4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1b3, 4) | inferred |
| 199 | 0x7d24e4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1b3, 4) | inferred |
| 200 | 0x7d24e4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1b3, 4) | inferred |
| 201 | 0x7d24e4 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1b3, 4) | inferred |
| 202 | 0x7d24e4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1b3, 4) | inferred |
| 203 | 0x7d24e4 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x1b3, 4) | inferred |
| 204 | 0x7d24e4 | (stack, 0xffffffffffffff4c, 4) = indirect((register, 0x5000, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5000, 4), (const, 0x1b3, 4) | inferred |
| 205 | 0x7d24e4 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x1b3, 4) | inferred |
| 206 | 0x7d24e4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1b3, 4) | inferred |
| 207 | 0x7d24e4 | (stack, 0xffffffffffffff58, 2) = indirect((stack, 0xffffffffffffff58, 2), (const, 0x1b3, 4)) | (stack, 0xffffffffffffff58, 2) | (stack, 0xffffffffffffff58, 2), (const, 0x1b3, 4) | inferred |
| 208 | 0x7d24e4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1b3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1b3, 4) | inferred |
| 209 | 0x7d24e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b3, 4) | inferred |
| 210 | 0x7d24e8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 211 | 0x7d24e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40d8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 212 | 0x7d24f0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 213 | 0x7d24f0 | if ((unique, 0x2400, 1)) goto (ram, 0x7d2784, 1) |  | (ram, 0x7d2784, 1), (unique, 0x2400, 1) | inferred |
| 214 | 0x7d24f4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 215 | 0x7d24f8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 216 | 0x7d24fc | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 217 | 0x7d2500 | (register, 0x40e0, 1) = copy((const, 0x0, 1)) | (register, 0x40e0, 1) | (const, 0x0, 1) | inferred |
| 218 | 0x7d2504 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 219 | 0x7d2504 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 220 | 0x7d2504 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 221 | 0x7d2504 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 222 | 0x7d2504 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 223 | 0x7d2504 | (ram, 0xde31e0, 4) = phi((ram, 0xde31e0, 4), (ram, 0xde31e0, 4)) | (ram, 0xde31e0, 4) | (ram, 0xde31e0, 4), (ram, 0xde31e0, 4) | inferred |
| 224 | 0x7d2504 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 225 | 0x7d2504 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 226 | 0x7d2504 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 227 | 0x7d2504 | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 228 | 0x7d2504 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 229 | 0x7d2504 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 230 | 0x7d2504 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 231 | 0x7d2504 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 232 | 0x7d2504 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 233 | 0x7d2504 | (stack, 0xffffffffffffff58, 2) = phi((stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2)) | (stack, 0xffffffffffffff58, 2) | (stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2) | inferred |
| 234 | 0x7d2504 | (register, 0x40e0, 1) = phi((register, 0x40e0, 1), (unique, 0x5a100, 1)) | (register, 0x40e0, 1) | (register, 0x40e0, 1), (unique, 0x5a100, 1) | inferred |
| 235 | 0x7d2504 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 236 | 0x7d2504 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 237 | 0x7d2504 | (unique, 0xef00, 8) = ptrsub((register, 0x40d8, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x40d8, 8), (const, 0x28, 8) | inferred |
| 238 | 0x7d2504 | (unique, 0x48500, 8) = ptrsub((register, 0x40d8, 8), (const, 0x30, 8)) | (unique, 0x48500, 8) | (register, 0x40d8, 8), (const, 0x30, 8) | inferred |
| 239 | 0x7d2508 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x7d2508 | (unique, 0xc200, 8) = ptrsub((register, 0x40d8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x20, 8) | inferred |
| 241 | 0x7d250c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 242 | 0x7d2510 | (unique, 0x10000291, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 243 | 0x7d2510 | (unique, 0x1000071a, 8) = (unique, 0x10000712, 8) + (register, 0x40b0, 8) | (unique, 0x1000071a, 8) | (unique, 0x10000712, 8), (register, 0x40b0, 8) | exact |
| 244 | 0x7d2510 | (unique, 0x10000712, 8) = cast((unique, 0x10000291, 8)) | (unique, 0x10000712, 8) | (unique, 0x10000291, 8) | inferred |
| 245 | 0x7d2510 | (unique, 0x24100, 8) = cast((unique, 0x1000071a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000071a, 8) | inferred |
| 246 | 0x7d2514 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 247 | 0x7d2514 | (unique, 0x10000483, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 248 | 0x7d2514 | (unique, 0x10000552, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x10000483, 8), (const, 0x0, 8) | inferred |
| 249 | 0x7d2514 | (unique, 0x1000072a, 8) = (unique, 0x10000722, 8) + (register, 0x40a0, 8) | (unique, 0x1000072a, 8) | (unique, 0x10000722, 8), (register, 0x40a0, 8) | exact |
| 250 | 0x7d2514 | (unique, 0x10000722, 8) = cast((unique, 0x10000552, 8)) | (unique, 0x10000722, 8) | (unique, 0x10000552, 8) | inferred |
| 251 | 0x7d2514 | (unique, 0x24100, 8) = cast((unique, 0x1000072a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000072a, 8) | inferred |
| 252 | 0x7d2518 | (register, 0x4000, 1) = (ram, 0x331020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x331020, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 253 | 0x7d2518 | (ram, 0xde31e0, 4) = indirect((ram, 0xde31e0, 4), (const, 0x1e0, 4)) | (ram, 0xde31e0, 4) | (ram, 0xde31e0, 4), (const, 0x1e0, 4) | inferred |
| 254 | 0x7d2518 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1e0, 4) | inferred |
| 255 | 0x7d2518 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1e0, 4) | inferred |
| 256 | 0x7d2518 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1e0, 4) | inferred |
| 257 | 0x7d2518 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1e0, 4) | inferred |
| 258 | 0x7d2518 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1e0, 4) | inferred |
| 259 | 0x7d2518 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1e0, 4) | inferred |
| 260 | 0x7d2518 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1e0, 4) | inferred |
| 261 | 0x7d2518 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1e0, 4) | inferred |
| 262 | 0x7d2518 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1e0, 4) | inferred |
| 263 | 0x7d2518 | (stack, 0xffffffffffffff58, 2) = indirect((stack, 0xffffffffffffff58, 2), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff58, 2) | (stack, 0xffffffffffffff58, 2), (const, 0x1e0, 4) | inferred |
| 264 | 0x7d2518 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1e0, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1e0, 4) | inferred |
| 265 | 0x7d2518 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e0, 4) | inferred |
| 266 | 0x7d251c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 267 | 0x7d251c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 268 | 0x7d251c | (unique, 0xbe00, 8) = ptrsub((register, 0x40d8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 269 | 0x7d2520 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 270 | 0x7d2524 | (unique, 0x5a100, 1) = int_or((register, 0x40e0, 1), (register, 0x4000, 1)) | (unique, 0x5a100, 1) | (register, 0x40e0, 1), (register, 0x4000, 1) | inferred |
| 271 | 0x7d2528 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | exact |
| 272 | 0x7d2530 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x14, 8) | exact |
| 273 | 0x7d2534 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 274 | 0x7d2534 | if ((unique, 0x2400, 1)) goto (ram, 0x7d2504, 1) |  | (ram, 0x7d2504, 1), (unique, 0x2400, 1) | inferred |
| 275 | 0x7d2554 | (unique, 0x30c00, 1) = int_notequal((unique, 0x5a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x5a100, 1), (const, 0x0, 1) | inferred |
| 276 | 0x7d2554 | if ((unique, 0x30c00, 1)) goto (ram, 0x7d2784, 1) |  | (ram, 0x7d2784, 1), (unique, 0x30c00, 1) | inferred |
| 277 | 0x7d2558 | (unique, 0x48f00, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc558, 4) | inferred |
| 278 | 0x7d2568 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 279 | 0x7d2568 | (unique, 0x100004b3, 8) = ptradd((register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8)) | (unique, 0x100004b3, 8) | (register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8) | inferred |
| 280 | 0x7d2568 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8) | inferred |
| 281 | 0x7d2568 | (unique, 0xbc00, 8) = ptradd((unique, 0x100004bb, 8), (const, 0x1a4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004bb, 8), (const, 0x1a4, 8), (const, 0x1, 8) | inferred |
| 282 | 0x7d256c | (unique, 0x100004cb, 8) = ptradd((register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8)) | (unique, 0x100004cb, 8) | (register, 0x40c0, 8), (register, 0x40b8, 8), (const, 0x220, 8) | inferred |
| 283 | 0x7d256c | (unique, 0x100004d3, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (unique, 0x100004cb, 8), (const, 0x0, 8) | inferred |
| 284 | 0x7d256c | (unique, 0x23700, 8) = ptradd((unique, 0x100004d3, 8), (const, 0x1a4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100004d3, 8), (const, 0x1a4, 8), (const, 0x1, 8) | inferred |
| 285 | 0x7d2570 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000165, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000165, 1), (const, 0x0, 1) | inferred |
| 286 | 0x7d2570 | if ((unique, 0x30c00, 1)) goto (ram, 0x7d25b0, 1) |  | (ram, 0x7d25b0, 1), (unique, 0x30c00, 1) | inferred |
| 287 | 0x7d2570 | (unique, 0x10000164, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000164, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 288 | 0x7d2570 | (unique, 0x10000165, 1) = int_and((unique, 0x10000164, 1), (const, 0x1, 1)) | (unique, 0x10000165, 1) | (unique, 0x10000164, 1), (const, 0x1, 1) | inferred |
| 289 | 0x7d2580 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000732, 8) | exact |
| 290 | 0x7d2580 | (unique, 0x10000732, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000732, 8) | (register, 0x4058, 8) | inferred |
| 291 | 0x7d2584 | (unique, 0x1000073a, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x1000073a, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 292 | 0x7d2584 | (unique, 0x23700, 8) = cast((unique, 0x1000073a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000073a, 8) | inferred |
| 293 | 0x7d2588 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 294 | 0x7d2594 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 295 | 0x7d2594 | (unique, 0x3b500, 8) = phi((unique, 0x10000645, 8), (unique, 0x1000064d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000645, 8), (unique, 0x1000064d, 8) | inferred |
| 296 | 0x7d2594 | (unique, 0x10000645, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000645, 8) | (register, 0x4050, 8) | inferred |
| 297 | 0x7d2594 | (unique, 0x1000064d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000064d, 8) | (unique, 0x23700, 8) | inferred |
| 298 | 0x7d2598 | (ram, 0x322e50, 8)((unique, 0x100001e1, 8), (const, 0x7b, 4), (unique, 0x10000742, 8)) |  | (ram, 0x322e50, 8), (unique, 0x100001e1, 8), (const, 0x7b, 4), (uni... | inferred |
| 299 | 0x7d2598 | (ram, 0xde31e0, 4) = indirect((unique, 0x48f00, 4), (const, 0x250, 4)) | (ram, 0xde31e0, 4) | (unique, 0x48f00, 4), (const, 0x250, 4) | inferred |
| 300 | 0x7d2598 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x250, 4) | inferred |
| 301 | 0x7d2598 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x250, 4) | inferred |
| 302 | 0x7d2598 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x250, 4) | inferred |
| 303 | 0x7d2598 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x250, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x250, 4) | inferred |
| 304 | 0x7d2598 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x250, 4) | inferred |
| 305 | 0x7d2598 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x250, 4) | inferred |
| 306 | 0x7d2598 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x250, 4) | inferred |
| 307 | 0x7d2598 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x250, 4) | inferred |
| 308 | 0x7d2598 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x250, 4) | inferred |
| 309 | 0x7d2598 | (stack, 0xffffffffffffff58, 2) = indirect((stack, 0xffffffffffffff58, 2), (const, 0x250, 4)) | (stack, 0xffffffffffffff58, 2) | (stack, 0xffffffffffffff58, 2), (const, 0x250, 4) | inferred |
| 310 | 0x7d2598 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x250, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x250, 4) | inferred |
| 311 | 0x7d2598 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x250, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x250, 4) | inferred |
| 312 | 0x7d2598 | (unique, 0x100001e1, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100001e1, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 313 | 0x7d2598 | (unique, 0x10000742, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000742, 8) | (unique, 0x3b500, 8) | inferred |
| 314 | 0x7d259c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000074a, 8) | exact |
| 315 | 0x7d259c | (unique, 0x1000074a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000074a, 8) | (unique, 0x23700, 8) | inferred |
| 316 | 0x7d25a0 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 317 | 0x7d25a4 | *((unique, 0x10000752, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000752, 8), (unique, 0x59b00, 4) | exact |
| 318 | 0x7d25a4 | (ram, 0xde31e0, 4) = indirect((ram, 0xde31e0, 4), (const, 0x257, 4)) | (ram, 0xde31e0, 4) | (ram, 0xde31e0, 4), (const, 0x257, 4) | inferred |
| 319 | 0x7d25a4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x257, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x257, 4) | inferred |
| 320 | 0x7d25a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x257, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x257, 4) | inferred |
| 321 | 0x7d25a4 | (unique, 0x10000752, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000752, 8) | (unique, 0x23700, 8) | inferred |
| 322 | 0x7d25b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 323 | 0x7d25b0 | (unique, 0xc200, 8) = ptrsub((register, 0x40d8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x20, 8) | inferred |
| 324 | 0x7d25bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 325 | 0x7d25c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 326 | 0x7d25c0 | (unique, 0x100002d1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 327 | 0x7d25c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d1, 8), (const, 0x8, 8) | inferred |
| 328 | 0x7d25c8 | (unique, 0x1000056d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 329 | 0x7d25c8 | (unique, 0x10000575, 8) = ptrsub((unique, 0x1000056d, 8), (const, 0x0, 8)) | (unique, 0x10000575, 8) | (unique, 0x1000056d, 8), (const, 0x0, 8) | inferred |
| 330 | 0x7d25c8 | (unique, 0x1000057d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000057d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 331 | 0x7d25c8 | (unique, 0x10000585, 8) = ptrsub((unique, 0x1000057d, 8), (const, 0x4, 8)) | (unique, 0x10000585, 8) | (unique, 0x1000057d, 8), (const, 0x4, 8) | inferred |
| 332 | 0x7d25c8 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 333 | 0x7d25c8 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000575, 8) | exact |
| 334 | 0x7d25c8 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000585, 8) | exact |
| 335 | 0x7d25d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 336 | 0x7d25d0 | (unique, 0x100002e9, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100002e9, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 337 | 0x7d25d0 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 338 | 0x7d25d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f1, 8), (const, 0x8, 8) | inferred |
| 339 | 0x7d25d8 | (unique, 0x1000058d, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000058d, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 340 | 0x7d25d8 | (unique, 0x10000595, 8) = ptrsub((unique, 0x1000058d, 8), (const, 0x0, 8)) | (unique, 0x10000595, 8) | (unique, 0x1000058d, 8), (const, 0x0, 8) | inferred |
| 341 | 0x7d25d8 | (unique, 0x1000059d, 8) = ptrsub((unique, 0x10000595, 8), (const, 0x0, 8)) | (unique, 0x1000059d, 8) | (unique, 0x10000595, 8), (const, 0x0, 8) | inferred |
| 342 | 0x7d25d8 | (unique, 0x100005a5, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100005a5, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 343 | 0x7d25d8 | (unique, 0x100005ad, 8) = ptrsub((unique, 0x100005a5, 8), (const, 0x0, 8)) | (unique, 0x100005ad, 8) | (unique, 0x100005a5, 8), (const, 0x0, 8) | inferred |
| 344 | 0x7d25d8 | (unique, 0x100005b5, 8) = ptrsub((unique, 0x100005ad, 8), (const, 0x4, 8)) | (unique, 0x100005b5, 8) | (unique, 0x100005ad, 8), (const, 0x4, 8) | inferred |
| 345 | 0x7d25d8 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x1000059d, 8) | exact |
| 346 | 0x7d25d8 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x100005b5, 8) | exact |
| 347 | 0x7d25e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 348 | 0x7d25e0 | (unique, 0x10000311, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000311, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 349 | 0x7d25e0 | (unique, 0x10000319, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 350 | 0x7d25e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000319, 8), (const, 0x8, 8) | inferred |
| 351 | 0x7d25ec | (unique, 0x100005bd, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100005bd, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 352 | 0x7d25ec | (unique, 0x100005c5, 8) = ptrsub((unique, 0x100005bd, 8), (const, 0x0, 8)) | (unique, 0x100005c5, 8) | (unique, 0x100005bd, 8), (const, 0x0, 8) | inferred |
| 353 | 0x7d25ec | (unique, 0x100005cd, 8) = ptrsub((unique, 0x100005c5, 8), (const, 0x0, 8)) | (unique, 0x100005cd, 8) | (unique, 0x100005c5, 8), (const, 0x0, 8) | inferred |
| 354 | 0x7d25ec | (unique, 0x100005d5, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100005d5, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 355 | 0x7d25ec | (unique, 0x100005dd, 8) = ptrsub((unique, 0x100005d5, 8), (const, 0x0, 8)) | (unique, 0x100005dd, 8) | (unique, 0x100005d5, 8), (const, 0x0, 8) | inferred |
| 356 | 0x7d25ec | (unique, 0x100005e5, 8) = ptrsub((unique, 0x100005dd, 8), (const, 0x4, 8)) | (unique, 0x100005e5, 8) | (unique, 0x100005dd, 8), (const, 0x4, 8) | inferred |
| 357 | 0x7d25ec | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100005cd, 8) | exact |
| 358 | 0x7d25ec | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x100005e5, 8) | exact |
| 359 | 0x7d25f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 360 | 0x7d25f4 | (unique, 0x10000339, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000339, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 361 | 0x7d25f4 | (unique, 0x10000341, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 362 | 0x7d25f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000341, 8), (const, 0x8, 8) | inferred |
| 363 | 0x7d2600 | (unique, 0x100005ed, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100005ed, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 364 | 0x7d2600 | (unique, 0x100005f5, 8) = ptrsub((unique, 0x100005ed, 8), (const, 0x0, 8)) | (unique, 0x100005f5, 8) | (unique, 0x100005ed, 8), (const, 0x0, 8) | inferred |
| 365 | 0x7d2600 | (unique, 0x100005fd, 8) = ptrsub((unique, 0x100005f5, 8), (const, 0x0, 8)) | (unique, 0x100005fd, 8) | (unique, 0x100005f5, 8), (const, 0x0, 8) | inferred |
| 366 | 0x7d2600 | (unique, 0x10000605, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000605, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 367 | 0x7d2600 | (unique, 0x1000060d, 8) = ptrsub((unique, 0x10000605, 8), (const, 0x0, 8)) | (unique, 0x1000060d, 8) | (unique, 0x10000605, 8), (const, 0x0, 8) | inferred |
| 368 | 0x7d2600 | (unique, 0x10000615, 8) = ptrsub((unique, 0x1000060d, 8), (const, 0x4, 8)) | (unique, 0x10000615, 8) | (unique, 0x1000060d, 8), (const, 0x4, 8) | inferred |
| 369 | 0x7d2600 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100005fd, 8) | exact |
| 370 | 0x7d2600 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000615, 8) | exact |
| 371 | 0x7d2620 | (register, 0x5260, 4) = (const, 0xa9, 4)((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x5260, 4) | (const, 0xa9, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 372 | 0x7d2624 | (unique, 0x177b00, 1) = float_lessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x177b00, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 373 | 0x7d2624 | if ((unique, 0x177b00, 1)) goto (ram, 0x7d2628, 1) |  | (ram, 0x7d2628, 1), (unique, 0x177b00, 1) | inferred |
| 374 | 0x7d2624 | (unique, 0x1000066d, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000066d, 4) | (unique, 0x48f00, 4) | inferred |
| 375 | 0x7d2624 | (unique, 0x10000671, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000671, 4) | (unique, 0x48f00, 4) | inferred |
| 376 | 0x7d2628 | (register, 0x5020, 4) = (const, 0xa9, 4)((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x5020, 4) | (const, 0xa9, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 377 | 0x7d2628 | (register, 0x5000, 4) = phi((unique, 0x1000066d, 4), (unique, 0x10000671, 4)) | (register, 0x5000, 4) | (unique, 0x1000066d, 4), (unique, 0x10000671, 4) | inferred |
| 378 | 0x7d262c | (unique, 0x177b00, 1) = float_lessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x177b00, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 379 | 0x7d262c | if ((unique, 0x177b00, 1)) goto (ram, 0x7d2630, 1) |  | (ram, 0x7d2630, 1), (unique, 0x177b00, 1) | inferred |
| 380 | 0x7d262c | (unique, 0x10000675, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000675, 4) | (unique, 0x48f00, 4) | inferred |
| 381 | 0x7d262c | (unique, 0x10000679, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000679, 4) | (unique, 0x48f00, 4) | inferred |
| 382 | 0x7d2630 | (register, 0x5040, 4) = phi((unique, 0x10000675, 4), (unique, 0x10000679, 4)) | (register, 0x5040, 4) | (unique, 0x10000675, 4), (unique, 0x10000679, 4) | inferred |
| 383 | 0x7d2634 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000075a, 8) | exact |
| 384 | 0x7d2634 | (unique, 0x1000075a, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000075a, 8) | (register, 0x4058, 8) | inferred |
| 385 | 0x7d2638 | (register, 0x5080, 4) = float_sub((unique, 0x10000762, 4), (unique, 0x10000766, 4)) | (register, 0x5080, 4) | (unique, 0x10000762, 4), (unique, 0x10000766, 4) | inferred |
| 386 | 0x7d2638 | (unique, 0x10000762, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000762, 4) | (register, 0x4048, 4) | inferred |
| 387 | 0x7d2638 | (unique, 0x10000766, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000766, 4) | (register, 0x4048, 4) | inferred |
| 388 | 0x7d263c | (register, 0x5200, 4) = float_sub((unique, 0x1000076a, 4), (unique, 0x1000076e, 4)) | (register, 0x5200, 4) | (unique, 0x1000076a, 4), (unique, 0x1000076e, 4) | inferred |
| 389 | 0x7d263c | (unique, 0x1000076a, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000076a, 4) | (register, 0x4048, 4) | inferred |
| 390 | 0x7d263c | (unique, 0x1000076e, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000076e, 4) | (register, 0x4048, 4) | inferred |
| 391 | 0x7d2640 | (register, 0x5240, 4) = float_sub((unique, 0x10000772, 4), (unique, 0x10000776, 4)) | (register, 0x5240, 4) | (unique, 0x10000772, 4), (unique, 0x10000776, 4) | inferred |
| 392 | 0x7d2640 | (unique, 0x10000772, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000772, 4) | (register, 0x4040, 4) | inferred |
| 393 | 0x7d2640 | (unique, 0x10000776, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000776, 4) | (register, 0x4048, 4) | inferred |
| 394 | 0x7d2644 | (stack, 0xffffffffffffff08, 4) = copy((unique, 0x1000077a, 4)) | (stack, 0xffffffffffffff08, 4) | (unique, 0x1000077a, 4) | inferred |
| 395 | 0x7d2644 | (stack, 0xffffffffffffff0c, 4) = copy((unique, 0x1000077e, 4)) | (stack, 0xffffffffffffff0c, 4) | (unique, 0x1000077e, 4) | inferred |
| 396 | 0x7d2644 | (unique, 0x1000077a, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000077a, 4) | (register, 0x4048, 4) | inferred |
| 397 | 0x7d2644 | (unique, 0x1000077e, 4) = cast((register, 0x404c, 4)) | (unique, 0x1000077e, 4) | (register, 0x404c, 4) | inferred |
| 398 | 0x7d2648 | (register, 0x50a0, 4) = float_sub((unique, 0x10000782, 4), (unique, 0x10000786, 4)) | (register, 0x50a0, 4) | (unique, 0x10000782, 4), (unique, 0x10000786, 4) | inferred |
| 399 | 0x7d2648 | (unique, 0x10000782, 4) = cast((register, 0x404c, 4)) | (unique, 0x10000782, 4) | (register, 0x404c, 4) | inferred |
| 400 | 0x7d2648 | (unique, 0x10000786, 4) = cast((register, 0x404c, 4)) | (unique, 0x10000786, 4) | (register, 0x404c, 4) | inferred |
| 401 | 0x7d264c | (register, 0x50c0, 4) = float_sub((unique, 0x1000078a, 4), (unique, 0x1000078e, 4)) | (register, 0x50c0, 4) | (unique, 0x1000078a, 4), (unique, 0x1000078e, 4) | inferred |
| 402 | 0x7d264c | (unique, 0x1000078a, 4) = cast((register, 0x404c, 4)) | (unique, 0x1000078a, 4) | (register, 0x404c, 4) | inferred |
| 403 | 0x7d264c | (unique, 0x1000078e, 4) = cast((register, 0x404c, 4)) | (unique, 0x1000078e, 4) | (register, 0x404c, 4) | inferred |
| 404 | 0x7d2650 | (register, 0x5060, 4) = float_sub((unique, 0x10000792, 4), (unique, 0x10000796, 4)) | (register, 0x5060, 4) | (unique, 0x10000792, 4), (unique, 0x10000796, 4) | inferred |
| 405 | 0x7d2650 | (unique, 0x10000792, 4) = cast((register, 0x4044, 4)) | (unique, 0x10000792, 4) | (register, 0x4044, 4) | inferred |
| 406 | 0x7d2650 | (unique, 0x10000796, 4) = cast((register, 0x404c, 4)) | (unique, 0x10000796, 4) | (register, 0x404c, 4) | inferred |
| 407 | 0x7d2654 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 408 | 0x7d2658 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 409 | 0x7d265c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 410 | 0x7d265c | if ((unique, 0x177b00, 1)) goto (ram, 0x7d2660, 1) |  | (ram, 0x7d2660, 1), (unique, 0x177b00, 1) | inferred |
| 411 | 0x7d265c | (unique, 0x10000665, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000665, 4) | (register, 0x5000, 4) | inferred |
| 412 | 0x7d265c | (unique, 0x10000669, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000669, 4) | (register, 0x5040, 4) | inferred |
| 413 | 0x7d2660 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 414 | 0x7d2660 | (register, 0x5000, 4) = phi((unique, 0x10000665, 4), (unique, 0x10000669, 4)) | (register, 0x5000, 4) | (unique, 0x10000665, 4), (unique, 0x10000669, 4) | inferred |
| 415 | 0x7d2664 | (unique, 0x1000079a, 4) = (const, 0xa9, 4)((register, 0x5260, 4), (register, 0x5020, 4)) | (unique, 0x1000079a, 4) | (const, 0xa9, 4), (register, 0x5260, 4), (register, 0x5020, 4) | inferred |
| 416 | 0x7d2664 | (register, 0x5180, 4) = cast((unique, 0x1000079a, 4)) | (register, 0x5180, 4) | (unique, 0x1000079a, 4) | inferred |
| 417 | 0x7d266c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 418 | 0x7d266c | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 419 | 0x7d2670 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 420 | 0x7d2670 | (register, 0x5020, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 421 | 0x7d2674 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 422 | 0x7d2674 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 423 | 0x7d2678 | (register, 0x5160, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4) | inferred |
| 424 | 0x7d267c | (register, 0x51c0, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x51c0, 4) | (register, 0x5020, 4) | inferred |
| 425 | 0x7d2680 | (register, 0x51e0, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x51e0, 4) | (register, 0x5040, 4) | inferred |
| 426 | 0x7d2684 | (unique, 0x177b00, 1) = float_lessequal((register, 0x51c0, 4), (register, 0x5160, 4)) | (unique, 0x177b00, 1) | (register, 0x51c0, 4), (register, 0x5160, 4) | inferred |
| 427 | 0x7d2684 | if ((unique, 0x177b00, 1)) goto (ram, 0x7d2688, 1) |  | (ram, 0x7d2688, 1), (unique, 0x177b00, 1) | inferred |
| 428 | 0x7d2684 | (unique, 0x1000067d, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000067d, 4) | (register, 0x51c0, 4) | inferred |
| 429 | 0x7d2684 | (unique, 0x10000681, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000681, 4) | (register, 0x5160, 4) | inferred |
| 430 | 0x7d2688 | (register, 0x51a0, 4) = phi((unique, 0x1000067d, 4), (unique, 0x10000681, 4)) | (register, 0x51a0, 4) | (unique, 0x1000067d, 4), (unique, 0x10000681, 4) | inferred |
| 431 | 0x7d268c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 432 | 0x7d268c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 433 | 0x7d268c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 434 | 0x7d268c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 435 | 0x7d268c | (ram, 0xde31e0, 4) = indirect((unique, 0x48f00, 4), (const, 0x3ad, 4)) | (ram, 0xde31e0, 4) | (unique, 0x48f00, 4), (const, 0x3ad, 4) | inferred |
| 436 | 0x7d268c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x3ad, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x3ad, 4) | inferred |
| 437 | 0x7d268c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x3ad, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x3ad, 4) | inferred |
| 438 | 0x7d268c | (stack, 0xffffffffffffff10, 4) = indirect((unique, 0x10000685, 4), (const, 0x3ad, 4)) | (stack, 0xffffffffffffff10, 4) | (unique, 0x10000685, 4), (const, 0x3ad, 4) | inferred |
| 439 | 0x7d268c | (stack, 0xffffffffffffff18, 8) = indirect((register, 0x4048, 8), (const, 0x3ad, 4)) | (stack, 0xffffffffffffff18, 8) | (register, 0x4048, 8), (const, 0x3ad, 4) | inferred |
| 440 | 0x7d268c | (stack, 0xffffffffffffff20, 4) = indirect((unique, 0x48f00, 4), (const, 0x3ad, 4)) | (stack, 0xffffffffffffff20, 4) | (unique, 0x48f00, 4), (const, 0x3ad, 4) | inferred |
| 441 | 0x7d268c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3ad, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3ad, 4) | inferred |
| 442 | 0x7d268c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3ad, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3ad, 4) | inferred |
| 443 | 0x7d268c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3ad, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3ad, 4) | inferred |
| 444 | 0x7d268c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3ad, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3ad, 4) | inferred |
| 445 | 0x7d268c | (stack, 0xffffffffffffff58, 2) = indirect((stack, 0xffffffffffffff58, 2), (const, 0x3ad, 4)) | (stack, 0xffffffffffffff58, 2) | (stack, 0xffffffffffffff58, 2), (const, 0x3ad, 4) | inferred |
| 446 | 0x7d268c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x3ad, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x3ad, 4) | inferred |
| 447 | 0x7d268c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3ad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3ad, 4) | inferred |
| 448 | 0x7d268c | (unique, 0x10000685, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000685, 4) | (register, 0x5180, 4) | inferred |
| 449 | 0x7d2698 | (unique, 0x4100, 1) = float_lessequal((register, 0x51c0, 4), (register, 0x5160, 4)) | (unique, 0x4100, 1) | (register, 0x51c0, 4), (register, 0x5160, 4) | inferred |
| 450 | 0x7d2698 | (unique, 0x3c900, 8) = copy((const, 0x2, 8)) | (unique, 0x3c900, 8) | (const, 0x2, 8) | inferred |
| 451 | 0x7d2698 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 452 | 0x7d2698 | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 453 | 0x7d2698 | (unique, 0x3c900, 8) = phi((unique, 0x3c900, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x3c900, 8), (unique, 0x3c900, 8) | inferred |
| 454 | 0x7d26a0 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 455 | 0x7d26a4 | (unique, 0x4100, 1) = float_lessequal((register, 0x51e0, 4), (register, 0x51a0, 4)) | (unique, 0x4100, 1) | (register, 0x51e0, 4), (register, 0x51a0, 4) | inferred |
| 456 | 0x7d26a4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 457 | 0x7d26a4 | (unique, 0x3b500, 8) = phi((unique, 0x10000635, 8), (unique, 0x1000063d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000635, 8), (unique, 0x1000063d, 8) | inferred |
| 458 | 0x7d26a4 | (unique, 0x10000635, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000635, 8) | (register, 0x4048, 8) | inferred |
| 459 | 0x7d26a4 | (unique, 0x1000063d, 8) = copy((unique, 0x3c900, 8)) | (unique, 0x1000063d, 8) | (unique, 0x3c900, 8) | inferred |
| 460 | 0x7d26b8 | (unique, 0x51700, 8) = int_mult((unique, 0x3b500, 8), (const, 0xc, 8)) | (unique, 0x51700, 8) | (unique, 0x3b500, 8), (const, 0xc, 8) | inferred |
| 461 | 0x7d26b8 | (unique, 0x10000369, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x10000369, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 462 | 0x7d26b8 | (unique, 0x100007a6, 8) = (unique, 0x1000079e, 8) + (unique, 0x51700, 8) | (unique, 0x100007a6, 8) | (unique, 0x1000079e, 8), (unique, 0x51700, 8) | exact |
| 463 | 0x7d26b8 | (unique, 0x1000079e, 8) = cast((unique, 0x10000369, 8)) | (unique, 0x1000079e, 8) | (unique, 0x10000369, 8) | inferred |
| 464 | 0x7d26b8 | (register, 0x4040, 8) = cast((unique, 0x100007a6, 8)) | (register, 0x4040, 8) | (unique, 0x100007a6, 8) | inferred |
| 465 | 0x7d26bc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 466 | 0x7d26bc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 467 | 0x7d26bc | (unique, 0x10000389, 8) = (unique, 0x51700, 8) + (const, 0x4, 8) | (unique, 0x10000389, 8) | (unique, 0x51700, 8), (const, 0x4, 8) | exact |
| 468 | 0x7d26bc | (unique, 0x10000391, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x10000391, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 469 | 0x7d26bc | (unique, 0x100007b6, 8) = (unique, 0x100007ae, 8) + (unique, 0x10000389, 8) | (unique, 0x100007b6, 8) | (unique, 0x100007ae, 8), (unique, 0x10000389, 8) | exact |
| 470 | 0x7d26bc | (unique, 0x100007ae, 8) = cast((unique, 0x10000391, 8)) | (unique, 0x100007ae, 8) | (unique, 0x10000391, 8) | inferred |
| 471 | 0x7d26bc | (unique, 0x47f00, 8) = cast((unique, 0x100007b6, 8)) | (unique, 0x47f00, 8) | (unique, 0x100007b6, 8) | inferred |
| 472 | 0x7d26c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100007be, 8) | exact |
| 473 | 0x7d26c0 | (unique, 0x100007be, 8) = cast((register, 0x4058, 8)) | (unique, 0x100007be, 8) | (register, 0x4058, 8) | inferred |
| 474 | 0x7d26c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 475 | 0x7d26d0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 476 | 0x7d26d0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 477 | 0x7d26d0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 478 | 0x7d26d0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 479 | 0x7d26d0 | (ram, 0xde31e0, 4) = indirect((ram, 0xde31e0, 4), (const, 0x3fd, 4)) | (ram, 0xde31e0, 4) | (ram, 0xde31e0, 4), (const, 0x3fd, 4) | inferred |
| 480 | 0x7d26d0 | (stack, 0xffffffffffffff08, 4) = indirect((unique, 0x47c00, 4), (const, 0x3fd, 4)) | (stack, 0xffffffffffffff08, 4) | (unique, 0x47c00, 4), (const, 0x3fd, 4) | inferred |
| 481 | 0x7d26d0 | (stack, 0xffffffffffffff0c, 4) = indirect((unique, 0x48000, 4), (const, 0x3fd, 4)) | (stack, 0xffffffffffffff0c, 4) | (unique, 0x48000, 4), (const, 0x3fd, 4) | inferred |
| 482 | 0x7d26d0 | (stack, 0xffffffffffffff10, 4) = indirect((unique, 0x10000689, 4), (const, 0x3fd, 4)) | (stack, 0xffffffffffffff10, 4) | (unique, 0x10000689, 4), (const, 0x3fd, 4) | inferred |
| 483 | 0x7d26d0 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x3fd, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x3fd, 4) | inferred |
| 484 | 0x7d26d0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x3fd, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x3fd, 4) | inferred |
| 485 | 0x7d26d0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3fd, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3fd, 4) | inferred |
| 486 | 0x7d26d0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3fd, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3fd, 4) | inferred |
| 487 | 0x7d26d0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3fd, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3fd, 4) | inferred |
| 488 | 0x7d26d0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3fd, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3fd, 4) | inferred |
| 489 | 0x7d26d0 | (stack, 0xffffffffffffff58, 2) = indirect((stack, 0xffffffffffffff58, 2), (const, 0x3fd, 4)) | (stack, 0xffffffffffffff58, 2) | (stack, 0xffffffffffffff58, 2), (const, 0x3fd, 4) | inferred |
| 490 | 0x7d26d0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x3fd, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x3fd, 4) | inferred |
| 491 | 0x7d26d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3fd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3fd, 4) | inferred |
| 492 | 0x7d26d0 | (unique, 0x10000689, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000689, 4) | (register, 0x5180, 4) | inferred |
| 493 | 0x7d26d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007c6, 8) | exact |
| 494 | 0x7d26d4 | (unique, 0x100007c6, 8) = cast((register, 0x4058, 8)) | (unique, 0x100007c6, 8) | (register, 0x4058, 8) | inferred |
| 495 | 0x7d26e4 | (unique, 0x100007ce, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100007ce, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 496 | 0x7d26e4 | (unique, 0x23700, 8) = cast((unique, 0x100007ce, 8)) | (unique, 0x23700, 8) | (unique, 0x100007ce, 8) | inferred |
| 497 | 0x7d26e8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 498 | 0x7d26fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 499 | 0x7d26fc | (unique, 0x3b500, 8) = phi((unique, 0x10000625, 8), (unique, 0x1000062d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000625, 8), (unique, 0x1000062d, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -368 | local_170 | undefined4 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -332 | local_14c | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -292 | local_124 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined8 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined8 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined2 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 41 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2328\n0x7d238c"]
    BB1["Block 1\n0x7d2390\n0x7d2398"]
    BB2["Block 2\n0x7d2788\n0x7d27b4"]
    BB3["Block 3\n0x7d239c\n0x7d23a4"]
    BB4["Block 4\n0x7d23a4\n0x7d23a4"]
    BB5["Block 5\n0x7d23d0\n0x7d23dc"]
    BB6["Block 6\n0x7d23e0\n0x7d23ec"]
    BB7["Block 7\n0x7d23f0\n0x7d2400"]
    BB8["Block 8\n0x7d2404\n0x7d241c"]
    BB9["Block 9\n0x7d2420\n0x7d2430"]
    BB10["Block 10\n0x7d2434\n0x7d243c"]
    BB11["Block 11\n0x7d2440\n0x7d2450"]
    BB12["Block 12\n0x7d2454\n0x7d245c"]
    BB13["Block 13\n0x7d2460\n0x7d247c"]
    BB14["Block 14\n0x7d247c\n0x7d247c"]
    BB15["Block 15\n0x7d247c\n0x7d24f0"]
    BB16["Block 16\n0x7d24f4\n0x7d2500"]
    BB17["Block 17\n0x7d2504\n0x7d2534"]
    BB18["Block 18\n0x7d2538\n0x7d2554"]
    BB19["Block 19\n0x7d2558\n0x7d2570"]
    BB20["Block 20\n0x7d2574\n0x7d2594"]
    BB21["Block 21\n0x7d2594\n0x7d2594"]
    BB22["Block 22\n0x7d2594\n0x7d25a8"]
    BB23["Block 23\n0x7d25b0\n0x7d2624"]
    BB24["Block 24\n0x7d2624\n0x7d2624"]
    BB25["Block 25\n0x7d2628\n0x7d262c"]
    BB26["Block 26\n0x7d262c\n0x7d262c"]
    BB27["Block 27\n0x7d2630\n0x7d265c"]
    BB28["Block 28\n0x7d265c\n0x7d265c"]
    BB29["Block 29\n0x7d2660\n0x7d2684"]
    BB30["Block 30\n0x7d2684\n0x7d2684"]
    BB31["Block 31\n0x7d2688\n0x7d2698"]
    BB32["Block 32\n0x7d2698\n0x7d2698"]
    BB33["Block 33\n0x7d2698\n0x7d26a4"]
    BB34["Block 34\n0x7d26a4\n0x7d26a4"]
    BB35["Block 35\n0x7d26a4\n0x7d26fc"]
    BB36["Block 36\n0x7d26fc\n0x7d26fc"]
    BB37["Block 37\n0x7d26fc\n0x7d2780"]
    BB38["Block 38\n0x7d2784\n0x7d2784"]
    BB39["Block 39\n0x7d2788\n0x7d27b4"]
    BB40["Block 40\n0x7d2788\n0x7d27b4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB40
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB40
    BB5 -->|"branch false"| BB38
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB38
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB38
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB38
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB38
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB38
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB38
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB38
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB38
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB38
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB4
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB5
    BB38 -->|"branch true"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2328 | 0x7d238c | 0 | 2 |
| 1 | 0x7d2390 | 0x7d2398 | 1 | 2 |
| 2 | 0x7d2788 | 0x7d27b4 | 1 | 0 |
| 3 | 0x7d239c | 0x7d23a4 | 2 | 1 |
| 4 | 0x7d23a4 | 0x7d23a4 | 2 | 2 |
| 5 | 0x7d23d0 | 0x7d23dc | 2 | 2 |
| 6 | 0x7d23e0 | 0x7d23ec | 1 | 2 |
| 7 | 0x7d23f0 | 0x7d2400 | 1 | 2 |
| 8 | 0x7d2404 | 0x7d241c | 1 | 2 |
| 9 | 0x7d2420 | 0x7d2430 | 1 | 2 |
| 10 | 0x7d2434 | 0x7d243c | 1 | 2 |
| 11 | 0x7d2440 | 0x7d2450 | 1 | 2 |
| 12 | 0x7d2454 | 0x7d245c | 1 | 2 |
| 13 | 0x7d2460 | 0x7d247c | 1 | 2 |
| 14 | 0x7d247c | 0x7d247c | 1 | 1 |
| 15 | 0x7d247c | 0x7d24f0 | 2 | 2 |
| 16 | 0x7d24f4 | 0x7d2500 | 1 | 1 |
| 17 | 0x7d2504 | 0x7d2534 | 2 | 2 |
| 18 | 0x7d2538 | 0x7d2554 | 1 | 2 |
| 19 | 0x7d2558 | 0x7d2570 | 1 | 2 |
| 20 | 0x7d2574 | 0x7d2594 | 1 | 2 |
| 21 | 0x7d2594 | 0x7d2594 | 1 | 1 |
| 22 | 0x7d2594 | 0x7d25a8 | 2 | 1 |
| 23 | 0x7d25b0 | 0x7d2624 | 1 | 2 |
| 24 | 0x7d2624 | 0x7d2624 | 1 | 1 |
| 25 | 0x7d2628 | 0x7d262c | 2 | 2 |
| 26 | 0x7d262c | 0x7d262c | 1 | 1 |
| 27 | 0x7d2630 | 0x7d265c | 2 | 2 |
| 28 | 0x7d265c | 0x7d265c | 1 | 1 |
| 29 | 0x7d2660 | 0x7d2684 | 2 | 2 |
| 30 | 0x7d2684 | 0x7d2684 | 1 | 1 |
| 31 | 0x7d2688 | 0x7d2698 | 2 | 2 |
| 32 | 0x7d2698 | 0x7d2698 | 1 | 1 |
| 33 | 0x7d2698 | 0x7d26a4 | 2 | 2 |
| 34 | 0x7d26a4 | 0x7d26a4 | 1 | 1 |
| 35 | 0x7d26a4 | 0x7d26fc | 2 | 2 |
| 36 | 0x7d26fc | 0x7d26fc | 1 | 1 |
| 37 | 0x7d26fc | 0x7d2780 | 2 | 1 |
| 38 | 0x7d2784 | 0x7d2784 | 11 | 2 |
| 39 | 0x7d2788 | 0x7d27b4 | 1 | 0 |
| 40 | 0x7d2788 | 0x7d27b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2328\n0x7d238f"]
    BB1["Block 1\n0x7d2390\n0x7d239b"]
    BB2["Block 2\n0x7d239c\n0x7d23a7"]
    BB3["Block 3\n0x7d23a8\n0x7d23cf"]
    BB4["Block 4\n0x7d23d0\n0x7d23df"]
    BB5["Block 5\n0x7d23e0\n0x7d23ef"]
    BB6["Block 6\n0x7d23f0\n0x7d2403"]
    BB7["Block 7\n0x7d2404\n0x7d241f"]
    BB8["Block 8\n0x7d2420\n0x7d2433"]
    BB9["Block 9\n0x7d2434\n0x7d243f"]
    BB10["Block 10\n0x7d2440\n0x7d2453"]
    BB11["Block 11\n0x7d2454\n0x7d245f"]
    BB12["Block 12\n0x7d2460\n0x7d24f3"]
    BB13["Block 13\n0x7d24f4\n0x7d2503"]
    BB14["Block 14\n0x7d2504\n0x7d2537"]
    BB15["Block 15\n0x7d2538\n0x7d2557"]
    BB16["Block 16\n0x7d2558\n0x7d2573"]
    BB17["Block 17\n0x7d2574\n0x7d25ab"]
    BB18["Block 18\n0x7d25ac\n0x7d25af"]
    BB19["Block 19\n0x7d25b0\n0x7d2783"]
    BB20["Block 20\n0x7d2784\n0x7d2787"]
    BB21["Block 21\n0x7d2788\n0x7d27b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB21
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB4
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB4
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d2328 | 0x7d238f | 26 |
| 1 | 0x7d2390 | 0x7d239b | 3 |
| 2 | 0x7d239c | 0x7d23a7 | 3 |
| 3 | 0x7d23a8 | 0x7d23cf | 10 |
| 4 | 0x7d23d0 | 0x7d23df | 4 |
| 5 | 0x7d23e0 | 0x7d23ef | 4 |
| 6 | 0x7d23f0 | 0x7d2403 | 5 |
| 7 | 0x7d2404 | 0x7d241f | 7 |
| 8 | 0x7d2420 | 0x7d2433 | 5 |
| 9 | 0x7d2434 | 0x7d243f | 3 |
| 10 | 0x7d2440 | 0x7d2453 | 5 |
| 11 | 0x7d2454 | 0x7d245f | 3 |
| 12 | 0x7d2460 | 0x7d24f3 | 37 |
| 13 | 0x7d24f4 | 0x7d2503 | 4 |
| 14 | 0x7d2504 | 0x7d2537 | 13 |
| 15 | 0x7d2538 | 0x7d2557 | 8 |
| 16 | 0x7d2558 | 0x7d2573 | 7 |
| 17 | 0x7d2574 | 0x7d25ab | 14 |
| 18 | 0x7d25ac | 0x7d25af | 1 |
| 19 | 0x7d25b0 | 0x7d2783 | 117 |
| 20 | 0x7d2784 | 0x7d2787 | 1 |
| 21 | 0x7d2788 | 0x7d27b7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Radius | float |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319d70, 8) |
| call_arg | callee: (ram, 0x331020, 8) |
| call_arg | callee: (ram, 0x322e50, 8) |
| global_write | addr: (unique, 0x10000752, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x322e50, 8) |
| call_arg | callee: (ram, 0x7d0fb0, 8) |
| global_write | addr: (unique, 0x10000807, 8) |
| global_write | addr: (unique, 0x10000817, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BreakGlassPhysically["BreakGlassPhysically"]
    BreakGlassPhysically_caller["BreakGlassPhysically"]
    BreakGlassPhysically_caller --> BreakGlassPhysically
    None_callee[""]
    BreakGlassPhysically --->|"indirect"| None_callee
    CalculateTrianglePlanes_callee["CalculateTrianglePlanes"]
    BreakGlassPhysically -->|"call"| CalculateTrianglePlanes_callee
    TestSphereTriangle_callee["TestSphereTriangle"]
    BreakGlassPhysically -->|"call"| TestSphereTriangle_callee
    ReportGlassCollisionEvent_callee["ReportGlassCollisionEvent"]
    BreakGlassPhysically -->|"call"| ReportGlassCollisionEvent_callee
    None_callee[""]
    BreakGlassPhysically -->|"call"| None_callee
    None_callee[""]
    BreakGlassPhysically -->|"call"| None_callee
    None_callee[""]
    BreakGlassPhysically -->|"call"| None_callee
    operator__callee["operator*"]
    BreakGlassPhysically -->|"call"| operator__callee
    operator__callee["operator*"]
    BreakGlassPhysically -->|"call"| operator__callee
    ReportGlassCollisionEvent_callee["ReportGlassCollisionEvent"]
    BreakGlassPhysically -->|"call"| ReportGlassCollisionEvent_callee
    GeneratePanesForWindow_callee["GeneratePanesForWindow"]
    BreakGlassPhysically -->|"call"| GeneratePanesForWindow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BreakGlassPhysically` | `CGlass` | `0x32b180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7d2418` | Yes | No |  |
| `CalculateTrianglePlanes` | `CCollision` | `0x319d70` | `0x7d24e4` | No | Yes | CalculateTrianglePlanes |
| `TestSphereTriangle` | `CCollision` | `0x331020` | `0x7d2518` | No | Yes | TestSphereTriangle |
| `ReportGlassCollisionEvent` | `CAudioEngine` | `0x322e50` | `0x7d2598` | No | Yes | ReportGlassCollisionEvent |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7d2620` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7d2628` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7d2664` | No | No |  |
| `operator*` | `—` | `0x3272a0` | `0x7d268c` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7d26d0` | No | Yes | operator* |
| `ReportGlassCollisionEvent` | `CAudioEngine` | `0x322e50` | `0x7d2700` | No | Yes | ReportGlassCollisionEvent |
| `GeneratePanesForWindow` | `CGlass` | `0x7d0fb0` | `0x7d2764` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946970` | — | — | DATA | No | Yes |
| `0x32b18c` | CGlass::BreakGlassPhysically | CGlass | COMPUTED_CALL | Yes | Yes |
| `0x8865c0` | — | — | INDIRECTION | No | Yes |
| `0x90a698` | — | — | DATA | No | Yes |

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

