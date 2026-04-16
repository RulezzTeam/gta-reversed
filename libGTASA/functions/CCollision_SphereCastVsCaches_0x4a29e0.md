# Function: `SphereCastVsCaches`

> **Qualified Name:** `CCollision::SphereCastVsCaches`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a29e0` |
| **Signature** | `bool SphereCastVsCaches(CColSphere * pA, CVector * pVel, int32 numTest, CColCacheEntry * pTest, int32 * pNumWrite, CColCacheEntry * pWrite)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 241 |
| **Body Range** | `0x4a29e0` .. `0x4a2da3` |

## Function Metadata

**Comment:**

Collision.cpp:8113
DWARF DIE: 4a6b59
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a29e0
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool SphereCastVsCaches(CColSphere * pA, CVector * pVel, int32 numTest, CColCacheEntry * pTest, int32 * pNumWrite, CColCacheEntry * pWrite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: Invert @ 0x328dc0 | (global)
 * CALLEE: CColLine @ 0x3281a0 | CColLine
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: SphereCastVsSphere @ 0x4a2e40 | CCollision
 * CALLEE: TestLineBox_DW @ 0x49da3c | CCollision
 * CALLEE: SphereCastVersusVsPoly @ 0x4a3724 | CCollision
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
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
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 * TYPE: /DWARF/ColLine.h/CColLine
pack()
Structure CColLine {
   0   CVector   12   m_vecStart   ""
   12    | /DWARF/ColLine.h/CColLine
pack()
Structure CColLine {
   0   CVector   12   m_vecStart   ""
   12   uint32   4   m_pad   ""
   16   CVector   12   m_vecEnd   ""
   28   uint32   4   m_pad2   ""
}
Length: 32 Alignment: 4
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
 * TYPE: undefined2 | undefined2
 * TYPE: long | long
 * TYPE: CColSphere * | CColSphere
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVector * | CVector
 * TYPE: int32 * | int32
 * TYPE: CColCacheEntry * | CColCacheEntry
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CColBox * | CColBox
 * TYPE: CColModel * | CColModel
 * TYPE: bool | bool
 * TYPE: uint16 * | uint16
 */

/* Collision.cpp:8113
   DWARF DIE: 4a6b59
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::SphereCastVsCaches
               (CColSphere *pA,CVector *pVel,int32 numTest,CColCacheEntry *pTest,int32 *pNumWrite,
               CColCacheEntry *pWrite)

{
  int iVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  CColModel *pCVar9;
  CColBox *pCVar10;
  CColCacheEntry *pCVar11;
  uint8 uVar12;
  CollisionVector *pVerts;
  CEntity *this;
  ulong uVar13;
  CMatrix *m;
  CCollisionData *pCVar14;
  ulong uVar15;
  uint16 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  CVector CVar22;
  CColTriangle *local_1a0;
  CColTrianglePlane *local_198;
  CVector local_190;
  CVector local_180;
  CColLine local_170;
  CColLine local_150;
  CMatrix CStack_130;
  CColSphere local_e0;
  CColSphere local_c0;
  RwV3d local_a0;
  float fStack_94;
  ushort local_90;
  uint8 uStack_8e;
  RwV3d local_80;
  float fStack_74;
  ushort local_70;
  uint8 uStack_6e;
  long local_68;
  
                    /* Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CColTriangle * pTriangles@[???]
                       Unresolved local var: CColTrianglePlane * pPlanes@[???]
                       Unresolved local var: CollisionVector * pVertices@[???]
                       Unresolved local var: CEntity * pNewEntity@[???]
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: CMatrix * pMat@[???]
                       Unresolved local var: CColSphere sphB@[???]
                       Unresolved local var: CColSphere sphA@[???]
                       Unresolved local var: CColSphere sphOrigA@[???]
                       Unresolved local var: CColSphere sphOrigB@[???] */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  local_c0.m_data = pA->m_data;
  local_c0._19_1_ = pA->field_0x13;
  local_c0.super_CSphere._8_8_ = *(undefined8 *)&(pA->super_CSphere).m_vecCentre.super_RwV3d.z;
  local_c0.super_CSphere.m_vecCentre.super_RwV3d.x = (pA->super_CSphere).m_vecCentre.super_RwV3d.x;
  local_c0.super_CSphere.m_vecCentre.super_RwV3d.y = (pA->super_CSphere).m_vecCentre.super_RwV3d.y;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_e0.super_CSphere.m_vecCentre.super_RwV3d.x =
       (pA->super_CSphere).m_vecCentre.super_RwV3d.x + (pVel->super_RwV3d).x;
  local_e0.super_CSphere.m_vecCentre.super_RwV3d.y =
       (pA->super_CSphere).m_vecCentre.super_RwV3d.y + (pVel->super_RwV3d).y;
  local_e0.super_CSphere.m_vecCentre.super_RwV3d.z =
       (pA->super_CSphere).m_vecCentre.super_RwV3d.z + (pVel->super_RwV3d).z;
  local_e0.super_CSphere.m_fRadius = (pA->super_CSphere).m_fRadius;
  _local_90 = local_e0._16_4_;
  local_a0.z = local_e0.super_CSphere.m_vecCentre.super_RwV3d.z;
  fStack_94 = local_e0.super_CSphere.m_fRadius;
  local_a0.x = local_e0.super_CSphere.m_vecCentre.super_RwV3d.x;
  local_a0.y = local_e0.super_CSphere.m_vecCentre.super_RwV3d.y;
  local_80._0_8_ = local_c0.super_CSphere.m_vecCentre.super_RwV3d._0_8_;
  unique0x10000704 = local_c0.super_CSphere._8_8_;
  _local_70 = local_c0._16_4_;
  if (0 < numTest) {
    pVerts = (CollisionVector *)0x0;
    pCVar14 = (CCollisionData *)0x0;
    uVar15 = (ulong)(uint)numTest;
    puVar16 = &pTest->boxId;
    local_1a0 = (CColTriangle *)0x0;
    local_198 = (CColTrianglePlane *)0x0;
    do {
      uVar7 = _local_70;
      uVar6 = _local_90;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CColCacheEntry * pT@[???] */
      this = *(CEntity **)(puVar16 + -6);
      if (this == (CEntity *)0x0) {
LAB_004a2bb4:
        uVar12 = ((CColCacheEntry *)(puVar16 + -10))->type;
        if (uVar12 == '\x03') {
                    /* Begin: lexical_block_0_0_3 - Disjoint
                       Unresolved local var: uint16 boxId@[???]
                       Unresolved local var: CColBox * pBox@[???] */
          uVar2 = *puVar16;
                    /* Begin: inline bool SphereCastVsBBox(CColSphere * pA, CColSphere * pB, CColBox
                       * pBox)
                       Unresolved local var: float rad@[???]
                       Unresolved local var: CColLine line@[???] */
          pCVar10 = pCVar14->m_pBoxArray + uVar2;
          uVar20 = *(undefined8 *)&(pCVar10->super_CBox).m_vecMax.super_RwV3d.z;
          uVar18 = (pCVar10->super_CBox).m_vecMax.super_RwV3d.y;
          uVar21 = *(undefined8 *)&(pCVar10->super_CBox).m_vecMin.super_RwV3d.z;
          uVar17 = (pCVar10->super_CBox).m_vecMin.super_RwV3d.x;
          uVar19 = (pCVar10->super_CBox).m_vecMin.super_RwV3d.y;
          local_150.m_vecStart.super_RwV3d.z = (RwReal)uVar21;
          local_150.m_pad = (uint32)((ulong)uVar21 >> 0x20);
          local_150.m_vecStart.super_RwV3d.y = (float)uVar19 - local_c0.super_CSphere.m_fRadius;
          local_150.m_vecStart.super_RwV3d.x = (float)uVar17 - local_c0.super_CSphere.m_fRadius;
          local_150.m_vecStart.super_RwV3d.z =
               local_150.m_vecStart.super_RwV3d.z - local_c0.super_CSphere.m_fRadius;
          local_150.m_pad = (uint32)(local_c0.super_CSphere.m_fRadius + (float)local_150.m_pad);
          local_150.m_vecEnd.super_RwV3d.x = local_c0.super_CSphere.m_fRadius + (float)uVar18;
          local_150.m_vecEnd.super_RwV3d.y = (RwReal)uVar20;
          local_150.m_vecEnd.super_RwV3d.z = (RwReal)((ulong)uVar20 >> 0x20);
          local_150.m_vecEnd.super_RwV3d.y =
               local_c0.super_CSphere.m_fRadius + local_150.m_vecEnd.super_RwV3d.y;
          CColLine::CColLine((CColLine *)&CStack_130,(CVector *)&local_c0,(CVector *)&local_e0);
                    /* Begin: inline bool TestLineBox(CColLine * line, CBox * box) */
          bVar8 = TestLineBox_DW((CColLine *)&CStack_130,(CBox *)&local_150);
          if (bVar8) {
                    /* Begin: inline bool AddNewBox(CColCacheEntry * this, int32 id) */
            pCVar11 = pWrite + *pNumWrite;
            *pNumWrite = *pNumWrite + 1;
            uVar12 = '\x03';
            pCVar11->boxId = uVar2;
LAB_004a2d3c:
            pCVar11->type = uVar12;
            iVar1 = *pNumWrite;
                    /* Begin: inline bool AddNewEnt(CColCacheEntry * this, CEntity * pNewEnt) */
            pWrite[iVar1].pEnt = (CEntity *)0x0;
            pWrite[iVar1].type = '\0';
          }
        }
        else if (uVar12 == '\x02') {
                    /* Begin: lexical_block_0_0_2
                       Unresolved local var: uint16 sphId@[???]
                       Unresolved local var: CColSphere * colSphere@[???]
                       Begin: inline CColSphere * GetSphere(CCollisionData * this, int32 index) */
          uVar2 = puVar16[-1];
          bVar8 = SphereCastVsSphere(&local_c0,&local_e0,pCVar14->m_pSphereArray + uVar2);
          if (bVar8) {
                    /* Begin: inline bool AddNewSph(CColCacheEntry * this, int32 id) */
            pCVar11 = pWrite + *pNumWrite;
            *pNumWrite = *pNumWrite + 1;
            pCVar11->sphId = uVar2;
            uVar12 = '\x02';
            goto LAB_004a2d3c;
          }
        }
        else if (uVar12 == '\x01') {
                    /* Begin: lexical_block_0_0_1 - Disjoint
                       Unresolved local var: uint16 triId@[???] */
          uVar2 = puVar16[-2];
          uVar13 = (ulong)uVar2;
          if (uVar13 < 0x7fff) {
                    /* Begin: lexical_block_0_0_1_0 - Disjoint
                       Unresolved local var: CColTriangle * pTriangle@[???]
                       Unresolved local var: CColTrianglePlane * pPlane@[???] */
            lVar4 = -0xb0;
            lVar5 = -0xd0;
          }
          else {
                    /* Begin: lexical_block_0_0_1_1
                       Unresolved local var: CColTriangle * pTriangle@[???]
                       Unresolved local var: CColTrianglePlane * pPlane@[???] */
            uVar13 = (ulong)(ushort)~uVar2;
            lVar4 = -0xd0;
            lVar5 = -0xb0;
          }
          bVar8 = SphereCastVersusVsPoly
                            ((CColSphere *)(&stack0xfffffffffffffff0 + lVar4),
                             (CColSphere *)(&stack0xfffffffffffffff0 + lVar5),local_1a0 + uVar13,
                             local_198 + uVar13,pVerts);
          if (bVar8) {
                    /* Begin: inline bool AddNewTri(CColCacheEntry * this, int32 id) */
            pCVar11 = pWrite + *pNumWrite;
            *pNumWrite = *pNumWrite + 1;
            pCVar11->triId = uVar2;
            uVar12 = '\x01';
            goto LAB_004a2d3c;
          }
        }
      }
      else {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: CMatrix matTransform@[???]
                       Unresolved local var: CColLine line@[???]
                       Unresolved local var: CColLine lineTransform@[???] */
        local_c0.m_data.m_lighting = uStack_6e;
        local_c0.m_data.m_nSurfaceType = (undefined1)local_70;
        local_c0.m_data.m_nPieceType = local_70._1_1_;
        local_c0.super_CSphere.m_vecCentre.super_RwV3d.z = local_80.z;
        local_c0.super_CSphere.m_fRadius = fStack_74;
        local_c0.super_CSphere.m_vecCentre.super_RwV3d.x = local_80.x;
        local_c0.super_CSphere.m_vecCentre.super_RwV3d.y = local_80.y;
        local_e0.m_data.m_lighting = uStack_8e;
        local_e0.m_data.m_nSurfaceType = (undefined1)local_90;
        local_e0.m_data.m_nPieceType = local_90._1_1_;
        local_e0.super_CSphere.m_vecCentre.super_RwV3d.z = local_a0.z;
        local_e0.super_CSphere.m_fRadius = fStack_94;
        local_e0.super_CSphere.m_vecCentre.super_RwV3d.x = local_a0.x;
        local_e0.super_CSphere.m_vecCentre.super_RwV3d.y = local_a0.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        m = (this->super_CPlaceable).m_pMat;
        _local_90 = uVar6;
        _local_70 = uVar7;
        if (m == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&this->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
          m = (this->super_CPlaceable).m_pMat;
        }
        pCVar9 = CEntity::GetColModel(this);
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
        pCVar14 = pCVar9->m_pColData;
        if (pCVar14 != (CCollisionData *)0x0) {
          local_198 = pCVar14->m_pTrianglePlaneArray;
          pVerts = pCVar14->m_pTriCompressedVectorArray;
          local_1a0 = pCVar14->m_pTriangleArray;
                    /* Begin: inline void CMatrix(CMatrix * this) */
          CStack_130.m_pRwMat = (RwMatrix *)0x0;
          CStack_130.m_owner = 0;
          Invert(m,&CStack_130);
          CColLine::CColLine(&local_150,(CVector *)&local_c0,(CVector *)&local_e0);
          CVar22 = operator*(&CStack_130,&local_150.m_vecStart);
          local_180.super_RwV3d.z = CVar22.super_RwV3d.z;
          local_180.super_RwV3d.y = CVar22.super_RwV3d.y;
          local_180.super_RwV3d.x = CVar22.super_RwV3d.x;
          CVar22 = operator*(&CStack_130,&local_150.m_vecEnd);
          local_190.super_RwV3d.z = CVar22.super_RwV3d.z;
          local_190.super_RwV3d.y = CVar22.super_RwV3d.y;
          local_190.super_RwV3d.x = CVar22.super_RwV3d.x;
          CColLine::CColLine(&local_170,&local_180,&local_190);
          local_c0.super_CSphere.m_vecCentre.super_RwV3d.z = local_170.m_vecStart.super_RwV3d.z;
          local_c0.super_CSphere.m_vecCentre.super_RwV3d.x = local_170.m_vecStart.super_RwV3d.x;
          local_c0.super_CSphere.m_vecCentre.super_RwV3d.y = local_170.m_vecStart.super_RwV3d.y;
          local_e0.super_CSphere.m_vecCentre.super_RwV3d.z = local_170.m_vecEnd.super_RwV3d.z;
          local_e0.super_CSphere.m_vecCentre.super_RwV3d.x = local_170.m_vecEnd.super_RwV3d.x;
          local_e0.super_CSphere.m_vecCentre.super_RwV3d.y = local_170.m_vecEnd.super_RwV3d.y;
          iVar1 = *pNumWrite;
                    /* Begin: inline bool AddNewEnt(CColCacheEntry * this, CEntity * pNewEnt) */
          pWrite[iVar1].pEnt = this;
          pWrite[iVar1].type = '\0';
          CMatrix::~CMatrix(&CStack_130);
          goto LAB_004a2bb4;
        }
      }
      uVar15 = uVar15 - 1;
      puVar16 = puVar16 + 0xc;
    } while (uVar15 != 0);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return 0 < *pNumWrite;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a2a00` | **CALLOTHER** | `(unique, 0x1000007e, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4a2a08` | **INT_ADD** | `(unique, 0x10000724, 8)` | `(unique, 0x1000007e, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4a2a08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4a2a08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000724, 8)` | Type cast without changing bit representation |
| 4 | `0x4a2a1c` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a2a1c` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a2a1c` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f03, 1), (unique, 0x48f00, 3)` | Concatenate two values into a larger one |
| 7 | `0x4a2a1c` | **LOAD** | `(unique, 0x48f00, 3)` | `(const, 0x1b1, 4), (unique, 0x10000604, 8)` | Load value from memory address |
| 8 | `0x4a2a1c` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x1000060c, 8)` | Load value from memory address |
| 9 | `0x4a2a24` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000072c, 8)` | Load value from memory address |
| 10 | `0x4a2a24` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a2a24` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a2a24` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0x100004ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a2a24` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x1000056c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a2a24` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a2a24` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x10000614, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a2a24` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(unique, 0x1000061c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a2a24` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(unique, 0x10000624, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a2a24` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a2a24` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(unique, 0x10000634, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a2a24` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(unique, 0x1000063c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a2a24` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x10000644, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a2a24` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 23 | `0x4a2a24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062c, 8)` | Load value from memory address |
| 24 | `0x4a2a24` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000064c, 8)` | Load value from memory address |
| 25 | `0x4a2a24` | **CAST** | `(unique, 0x1000072c, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 26 | `0x4a2a30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005dc, 8)` | Load value from memory address |
| 27 | `0x4a2a30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x4a2a30` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a2a30` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a2a30` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a2a30` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a2a30` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x100004bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a2a30` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a2a30` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x1000057c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a2a30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000584, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a2a34` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d4, 8)` | Load value from memory address |
| 37 | `0x4a2a34` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 38 | `0x4a2a34` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a2a34` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a2a34` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a2a34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000022c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4a2a38` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x4a2a38` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4a2a38` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4a2a38` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4a2a38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000594, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a2a3c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x4a2a3c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4a2a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4a2a40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 51 | `0x4a2a44` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 52 | `0x4a2a48` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 53 | `0x4a2a4c` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 54 | `0x4a2a4c` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 55 | `0x4a2a4c` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 56 | `0x4a2a54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x4a2a54` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4a2a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4a2a60` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 60 | `0x4a2a60` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 61 | `0x4a2a60` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 62 | `0x4a2a70` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 63 | `0x4a2a74` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 64 | `0x4a2a74` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 65 | `0x4a2a74` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 66 | `0x4a2a74` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 67 | `0x4a2a74` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 68 | `0x4a2a74` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 69 | `0x4a2a78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 70 | `0x4a2a78` | **CBRANCH** | `` | `(ram, 0x4a2d60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4a2a78` | **COPY** | `(unique, 0x100006f4, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 72 | `0x4a2a78` | **COPY** | `(unique, 0x10000704, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 73 | `0x4a2a78` | **COPY** | `(unique, 0x1000071c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 74 | `0x4a2a84` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x4a2a88` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 76 | `0x4a2a8c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x10000734, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x4a2a8c` | **CAST** | `(unique, 0x10000734, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 78 | `0x4a2a90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4a2a98` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4a2a98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000504, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4a2aa0` | **COPY** | `(stack, 0xfffffffffffffe60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 82 | `0x4a2aa0` | **COPY** | `(stack, 0xfffffffffffffe68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 83 | `0x4a2aa8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000738, 8)` | Load value from memory address |
| 84 | `0x4a2aa8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4a2aa8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4a2aa8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4a2aa8` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec4, 8), (stack, 0xfffffffffffffec4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100006f4, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000704, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000071c, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4a2aa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4a2aa8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x4a2aa8` | **COPY** | `(unique, 0x100006e4, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 122 | `0x4a2aa8` | **COPY** | `(unique, 0x100006e8, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 123 | `0x4a2aa8` | **CAST** | `(unique, 0x10000738, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 124 | `0x4a2aac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 125 | `0x4a2aac` | **CBRANCH** | `` | `(ram, 0x4a2bb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 126 | `0x4a2ab0` | **SUBPIECE** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x4a2ab4` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x4a2abc` | **SUBPIECE** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x4a2ac0` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x4a2ac8` | **SUBPIECE** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x4a2ac8` | **PIECE** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff52, 1)` | Concatenate two values into a larger one |
| 132 | `0x4a2ac8` | **COPY** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff92, 1)` | Direct copy/assignment of a value |
| 133 | `0x4a2acc` | **PIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff50, 2)` | Concatenate two values into a larger one |
| 134 | `0x4a2acc` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x4a2acc` | **SUBPIECE** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff90, 2), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x4a2acc` | **PIECE** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff50, 1)` | Concatenate two values into a larger one |
| 137 | `0x4a2acc` | **COPY** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff90, 1)` | Direct copy/assignment of a value |
| 138 | `0x4a2acc` | **COPY** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff91, 1)` | Direct copy/assignment of a value |
| 139 | `0x4a2ad0` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 140 | `0x4a2ad0` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 141 | `0x4a2ad0` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 142 | `0x4a2ad0` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 143 | `0x4a2ad0` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| 144 | `0x4a2ad0` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 145 | `0x4a2ad0` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x4a2ad0` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 147 | `0x4a2ad0` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 148 | `0x4a2ad0` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 149 | `0x4a2ad4` | **SUBPIECE** | `(stack, 0xffffffffffffff33, 1)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x4a2ad4` | **PIECE** | `(stack, 0xffffffffffffff32, 2)` | `(stack, 0xffffffffffffff33, 1), (stack, 0xffffffffffffff32, 1)` | Concatenate two values into a larger one |
| 151 | `0x4a2ad4` | **COPY** | `(stack, 0xffffffffffffff32, 1)` | `(stack, 0xffffffffffffff72, 1)` | Direct copy/assignment of a value |
| 152 | `0x4a2ad8` | **PIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff32, 2), (stack, 0xffffffffffffff30, 2)` | Concatenate two values into a larger one |
| 153 | `0x4a2ad8` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x4a2ad8` | **SUBPIECE** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff70, 2), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x4a2ad8` | **PIECE** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff31, 1), (stack, 0xffffffffffffff30, 1)` | Concatenate two values into a larger one |
| 156 | `0x4a2ad8` | **COPY** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff70, 1)` | Direct copy/assignment of a value |
| 157 | `0x4a2ad8` | **COPY** | `(stack, 0xffffffffffffff31, 1)` | `(stack, 0xffffffffffffff71, 1)` | Direct copy/assignment of a value |
| 158 | `0x4a2adc` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x4a2adc` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x4a2adc` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 161 | `0x4a2adc` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 162 | `0x4a2adc` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| 163 | `0x4a2adc` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x4a2adc` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x4a2adc` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 166 | `0x4a2adc` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 167 | `0x4a2adc` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 168 | `0x4a2ae0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x4a2ae0` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4a2ae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000284, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4a2ae4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 172 | `0x4a2ae4` | **CBRANCH** | `` | `(ram, 0x4a2b00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 173 | `0x4a2ae4` | **COPY** | `(unique, 0x100006f0, 4)` | `(unique, 0x100006e4, 4)` | Direct copy/assignment of a value |
| 174 | `0x4a2ae4` | **COPY** | `(unique, 0x10000718, 4)` | `(unique, 0x100006e8, 4)` | Direct copy/assignment of a value |
| 175 | `0x4a2aec` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000740, 8)` | Direct function call |
| 176 | `0x4a2aec` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4a2aec` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4a2aec` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4a2aec` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4a2aec` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4a2aec` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4a2aec` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4a2aec` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4a2aec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4a2aec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4a2aec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4a2aec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4a2aec` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4a2aec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4a2aec` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec4, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4a2aec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4a2aec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4a2aec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4a2aec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4a2aec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4a2aec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4a2aec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4a2aec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4a2aec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4a2aec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4a2aec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100006f0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4a2aec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4a2aec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4a2aec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000718, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4a2aec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4a2aec` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x4a2af0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x4a2af0` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4a2af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000294, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4a2af4` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4a2af4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4a2af8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 213 | `0x4a2af8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4a2af8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4a2af8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4a2af8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4a2af8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4a2af8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4a2af8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4a2af8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4a2af8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4a2af8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4a2af8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4a2af8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4a2af8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4a2af8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4a2af8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec4, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4a2af8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4a2af8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4a2af8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4a2af8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4a2af8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4a2af8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4a2af8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4a2af8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4a2af8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4a2af8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4a2af8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4a2af8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4a2af8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4a2af8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4a2af8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4a2afc` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x4a2afc` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x4a2afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4a2b00` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec4, 8), (stack, 0xfffffffffffffec4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100006f0, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000718, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x4a2b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x4a2b04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x40b8, 8)` | Direct function call |
| 278 | `0x4a2b04` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4a2b04` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4a2b04` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4a2b04` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4a2b04` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4a2b04` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4a2b04` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4a2b04` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4a2b04` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4a2b04` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4a2b04` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4a2b04` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4a2b04` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4a2b04` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4a2b04` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec4, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4a2b04` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4a2b04` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4a2b04` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4a2b04` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4a2b04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4a2b04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4a2b04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4a2b04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4a2b04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4a2b04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4a2b04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4a2b04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4a2b04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4a2b04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4a2b04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4a2b08` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 309 | `0x4a2b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4a2b0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 311 | `0x4a2b0c` | **CBRANCH** | `` | `(ram, 0x4a2d54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 312 | `0x4a2b10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 313 | `0x4a2b10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x4a2b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x4a2b20` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 316 | `0x4a2b20` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 317 | `0x4a2b20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40d0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4a2b20` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40d0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4a2b24` | **COPY** | `(stack, 0xffffffffffffff10, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 320 | `0x4a2b28` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 321 | `0x4a2b30` | **CALL** | `` | `(ram, 0x328dc0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 322 | `0x4a2b30` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4a2b30` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4a2b30` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4a2b30` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4a2b30` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4a2b30` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4a2b30` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4a2b30` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4a2b30` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4a2b30` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4a2b30` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4a2b30` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4a2b30` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4a2b30` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4a2b30` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec4, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4a2b30` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4a2b30` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4a2b30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4a2b30` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4a2b30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4a2b30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4a2b30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4a2b30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4a2b30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4a2b30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4a2b30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4a2b30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4a2b30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4a2b30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4a2b30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4a2b34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x4a2b38` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x4a2b3c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x4a2b40` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (unique, 0x10000748, 8), (u...` | Direct function call |
| 356 | `0x4a2b40` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4a2b40` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4a2b40` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4a2b40` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4a2b40` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4a2b40` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4a2b40` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4a2b40` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4a2b40` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4a2b40` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4a2b40` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4a2b40` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4a2b40` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4a2b40` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4a2b40` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec4, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4a2b40` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4a2b40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4a2b40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4a2b40` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4a2b40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4a2b40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4a2b40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4a2b40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4a2b40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4a2b40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4a2b40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4a2b40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4a2b40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4a2b40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4a2b40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4a2b40` | **CAST** | `(unique, 0x10000748, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 387 | `0x4a2b40` | **CAST** | `(unique, 0x10000750, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 388 | `0x4a2b44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x4a2b48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4a2b4c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x10000758, 8)` | Direct function call |
| 391 | `0x4a2b4c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 392 | `0x4a2b4c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 393 | `0x4a2b4c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 394 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec4, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4a2b4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4a2b4c` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 425 | `0x4a2b54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x4a2b60` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 427 | `0x4a2b60` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 428 | `0x4a2b60` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 429 | `0x4a2b60` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 430 | `0x4a2b60` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4a2b60` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4a2b60` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4a2b60` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(register, 0x5000, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4a2b60` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(register, 0x5020, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4a2b60` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(register, 0x5040, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4a2b60` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4a2b60` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4a2b60` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4a2b60` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4a2b60` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4a2b60` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4a2b60` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4a2b60` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4a2b60` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec4, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4a2b60` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4a2b60` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4a2b60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4a2b60` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4a2b60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4a2b60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4a2b60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4a2b60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4a2b60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4a2b60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4a2b60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4a2b60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4a2b60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4a2b60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4a2b60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4a2b64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4a2b68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x4a2b6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x4a2b78` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 464 | `0x4a2b78` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(register, 0x5000, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4a2b78` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(register, 0x5020, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4a2b78` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(register, 0x5040, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4a2b78` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4a2b78` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4a2b78` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4a2b78` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4a2b78` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4a2b78` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4a2b78` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4a2b78` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4a2b78` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4a2b78` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4a2b78` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4a2b78` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec4, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4a2b78` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4a2b78` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4a2b78` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4a2b78` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4a2b78` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4a2b78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4a2b78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4a2b78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4a2b78` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4a2b78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4a2b78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4a2b78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4a2b78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4a2b78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4a2b78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4a2b8c` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 495 | `0x4a2b8c` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 496 | `0x4a2b8c` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xfffffffffffffe98, 4)` | Direct copy/assignment of a value |
| 497 | `0x4a2b90` | **SUBPIECE** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 498 | `0x4a2b90` | **SUBPIECE** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 499 | `0x4a2b90` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 500 | `0x4a2b90` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xfffffffffffffe90, 4)` | Direct copy/assignment of a value |
| 501 | `0x4a2b90` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Direct copy/assignment of a value |
| 502 | `0x4a2b94` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 503 | `0x4a2b94` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 504 | `0x4a2b94` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xfffffffffffffea8, 4)` | Direct copy/assignment of a value |
| 505 | `0x4a2b98` | **SUBPIECE** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 506 | `0x4a2b98` | **SUBPIECE** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 507 | `0x4a2b98` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 508 | `0x4a2b98` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Direct copy/assignment of a value |
| 509 | `0x4a2b98` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xfffffffffffffea4, 4)` | Direct copy/assignment of a value |
| 510 | `0x4a2b9c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 511 | `0x4a2b9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 512 | `0x4a2ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x4a2ba4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4028, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x4a2ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 515 | `0x4a2ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x4a2bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034c, 8), (const, 0x0, 1)` | Store value to memory address |
| 517 | `0x4a2bac` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x4a2bb0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 519 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec4, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4a2bb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4a2bb4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x1000035c, 8)` | Load value from memory address |
| 550 | `0x4a2bb4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x4a2bb4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec4, 8), (stack, 0xfffffffffffffec4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x4a2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x4a2bb4` | **PTRADD** | `(unique, 0x10000760, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x4a2bb4` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x4a2bb4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000760, 8)` | Type cast without changing bit representation |
| 587 | `0x4a2bb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 588 | `0x4a2bbc` | **CBRANCH** | `` | `(ram, 0x4a2c44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 589 | `0x4a2bc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 590 | `0x4a2bc4` | **CBRANCH** | `` | `(ram, 0x4a2c04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 591 | `0x4a2bc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 592 | `0x4a2bcc` | **CBRANCH** | `` | `(ram, 0x4a2d54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 593 | `0x4a2bd0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 594 | `0x4a2bd0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 595 | `0x4a2bd0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x4a2bdc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40b8, 8), (const, 0x7fff, 8)` | Unsigned integer less-than (<) |
| 597 | `0x4a2bdc` | **CBRANCH** | `` | `(ram, 0x4a2cf0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 598 | `0x4a2be8` | **COPY** | `(unique, 0x10000136, 8)` | `(const, 0xffffffffffffff50, 8)` | Direct copy/assignment of a value |
| 599 | `0x4a2be8` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x4a2be8` | **PTRADD** | `(unique, 0x100007ce, 8)` | `(unique, 0x10000374, 8), (unique, 0x10000176, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x4a2be8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007ce, 8)` | Type cast without changing bit representation |
| 602 | `0x4a2bec` | **COPY** | `(unique, 0x1000013e, 8)` | `(const, 0xffffffffffffff30, 8)` | Direct copy/assignment of a value |
| 603 | `0x4a2bec` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x4a2bec` | **PTRADD** | `(unique, 0x100007c6, 8)` | `(unique, 0x1000038c, 8), (unique, 0x1000017e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x4a2bec` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100007c6, 8)` | Type cast without changing bit representation |
| 606 | `0x4a2bf0` | **PTRADD** | `(register, 0x4010, 8)` | `(stack, 0xfffffffffffffe60, 8), (unique, 0x100001d2, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 607 | `0x4a2bfc` | **PTRADD** | `(register, 0x4018, 8)` | `(stack, 0xfffffffffffffe68, 8), (unique, 0x100001d2, 8), (const, 0x14...` | Pointer arithmetic with element-size scaling |
| 608 | `0x4a2c00` | **BRANCH** | `` | `(ram, 0x4a2d14, 1)` | Unconditional jump to target address |
| 609 | `0x4a2c04` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 610 | `0x4a2c04` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 611 | `0x4a2c04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x4a2c08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 613 | `0x4a2c08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x4a2c10` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x4a2c14` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x4a2c18` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 617 | `0x4a2c1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a2e40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 618 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec4, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4a2c1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4a2c20` | **CBRANCH** | `` | `(ram, 0x4a2d54, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 649 | `0x4a2c24` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 650 | `0x4a2c24` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 651 | `0x4a2c2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 652 | `0x4a2c30` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4028, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 653 | `0x4a2c34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 654 | `0x4a2c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 655 | `0x4a2c38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x4a2c3c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 657 | `0x4a2c40` | **BRANCH** | `` | `(ram, 0x4a2d3c, 1)` | Unconditional jump to target address |
| 658 | `0x4a2c44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 659 | `0x4a2c44` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 660 | `0x4a2c48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 661 | `0x4a2c48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x4a2c50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x4a2c54` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x4a2c58` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x4a2c5c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000768, 8)` | Load value from memory address |
| 666 | `0x4a2c5c` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x4a2c5c` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x1000041c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x4a2c5c` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(unique, 0x1000053c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x4a2c5c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x100005ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x4a2c5c` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x4a2c5c` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x10000674, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x4a2c5c` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(unique, 0x1000067c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x4a2c5c` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(unique, 0x10000684, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x4a2c5c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000068c, 8)` | Load value from memory address |
| 675 | `0x4a2c5c` | **CAST** | `(unique, 0x10000768, 8)` | `(unique, 0x100000ae, 8)` | Type cast without changing bit representation |
| 676 | `0x4a2c60` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x4a2c68` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000770, 8)` | Load value from memory address |
| 678 | `0x4a2c68` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x4a2c68` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x4a2c68` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x10000554, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x4a2c68` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100005c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x4a2c68` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x4a2c68` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(unique, 0x10000694, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x4a2c68` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(unique, 0x1000069c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x4a2c68` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0x100006a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x4a2c68` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x4a2c68` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(unique, 0x100006b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x4a2c68` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(unique, 0x100006bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x4a2c68` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(unique, 0x100006c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x4a2c68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ac, 8)` | Load value from memory address |
| 691 | `0x4a2c68` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100006cc, 8)` | Load value from memory address |
| 692 | `0x4a2c68` | **CAST** | `(unique, 0x10000770, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 693 | `0x4a2c6c` | **SUBPIECE** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 694 | `0x4a2c6c` | **SUBPIECE** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x100006d4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 695 | `0x4a2c6c` | **INT_RIGHT** | `(unique, 0x100006d4, 8)` | `(unique, 0x10000778, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 696 | `0x4a2c6c` | **CAST** | `(unique, 0x10000778, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 697 | `0x4a2c70` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 698 | `0x4a2c78` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000780, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point subtraction |
| 699 | `0x4a2c78` | **CAST** | `(unique, 0x10000780, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 700 | `0x4a2c84` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000784, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point subtraction |
| 701 | `0x4a2c84` | **CAST** | `(unique, 0x10000784, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 702 | `0x4a2c88` | **PIECE** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb0, 4)` | Concatenate two values into a larger one |
| 703 | `0x4a2c88` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 704 | `0x4a2c88` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 705 | `0x4a2c90` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point subtraction |
| 706 | `0x4a2c9c` | **FLOAT_ADD** | `(unique, 0x1000078c, 4)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0x10000788, 4)` | Floating-point addition |
| 707 | `0x4a2c9c` | **CAST** | `(unique, 0x10000788, 4)` | `(stack, 0xfffffffffffffebc, 4)` | Type cast without changing bit representation |
| 708 | `0x4a2c9c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000078c, 4)` | Type cast without changing bit representation |
| 709 | `0x4a2ca8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0x10000790, 4)` | Floating-point addition |
| 710 | `0x4a2ca8` | **CAST** | `(unique, 0x10000790, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 711 | `0x4a2cb0` | **SUBPIECE** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5008, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 712 | `0x4a2cb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xfffffffffffffec4, 4)` | Floating-point addition |
| 713 | `0x4a2cb8` | **SUBPIECE** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x100006dc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 714 | `0x4a2cb8` | **PIECE** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec4, 4)` | Concatenate two values into a larger one |
| 715 | `0x4a2cb8` | **INT_RIGHT** | `(unique, 0x100006dc, 8)` | `(unique, 0x10000794, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 716 | `0x4a2cb8` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 717 | `0x4a2cb8` | **CAST** | `(unique, 0x10000794, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 718 | `0x4a2cbc` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x1000079c, 8), (unique, 0x100007a4, 8),...` | Direct function call |
| 719 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(register, 0x5020, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(register, 0x5020, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x5020, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec4, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4a2cbc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4a2cbc` | **CAST** | `(unique, 0x1000079c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 750 | `0x4a2cbc` | **CAST** | `(unique, 0x100007a4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 751 | `0x4a2cbc` | **CAST** | `(unique, 0x100007ac, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 752 | `0x4a2cc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x4a2cc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x4a2cc8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49da3c, 8), (unique, 0x100007b4, 8), (unique, 0x100007bc, 8)` | Direct function call |
| 755 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec4, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4a2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4a2cc8` | **CAST** | `(unique, 0x100007b4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 786 | `0x4a2cc8` | **CAST** | `(unique, 0x100007bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 787 | `0x4a2ccc` | **CBRANCH** | `` | `(ram, 0x4a2d54, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 788 | `0x4a2cd0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 789 | `0x4a2cd0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 790 | `0x4a2cd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 791 | `0x4a2cdc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4028, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 792 | `0x4a2ce0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 793 | `0x4a2ce4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 794 | `0x4a2ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 795 | `0x4a2ce8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x4a2cec` | **BRANCH** | `` | `(ram, 0x4a2d3c, 1)` | Unconditional jump to target address |
| 797 | `0x4a2cf4` | **INT_NEGATE** | `(unique, 0x56300, 2)` | `(unique, 0x4d600, 2)` | Bitwise NOT (one's complement) |
| 798 | `0x4a2cf8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100007c4, 2)` | Zero-extend integer to a larger bit-width |
| 799 | `0x4a2cf8` | **CAST** | `(unique, 0x100007c4, 2)` | `(unique, 0x56300, 2)` | Type cast without changing bit representation |
| 800 | `0x4a2cfc` | **COPY** | `(unique, 0x10000166, 8)` | `(const, 0xffffffffffffff30, 8)` | Direct copy/assignment of a value |
| 801 | `0x4a2d0c` | **COPY** | `(unique, 0x1000016e, 8)` | `(const, 0xffffffffffffff50, 8)` | Direct copy/assignment of a value |
| 802 | `0x4a2d14` | **MULTIEQUAL** | `(unique, 0x10000176, 8)` | `(unique, 0x10000136, 8), (unique, 0x10000166, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x4a2d14` | **MULTIEQUAL** | `(unique, 0x1000017e, 8)` | `(unique, 0x1000013e, 8), (unique, 0x1000016e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x4a2d14` | **MULTIEQUAL** | `(unique, 0x100001d2, 8)` | `(register, 0x40b8, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x4a2d18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a3724, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 806 | `0x4a2d18` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x4a2d18` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4a2d18` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x4a2d18` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x4a2d18` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x4a2d18` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x4a2d18` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x4a2d18` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x4a2d18` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x4a2d18` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4a2d18` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4a2d18` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4a2d18` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4a2d18` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4a2d18` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec4, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4a2d18` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4a2d18` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x4a2d18` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x4a2d18` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x4a2d18` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x4a2d18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x4a2d18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4a2d18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4a2d18` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x4a2d18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x4a2d18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4a2d18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x4a2d18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x4a2d18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x4a2d18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x4a2d1c` | **CBRANCH** | `` | `(ram, 0x4a2d54, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 837 | `0x4a2d20` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 838 | `0x4a2d20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 839 | `0x4a2d28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 840 | `0x4a2d2c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4028, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 841 | `0x4a2d30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 842 | `0x4a2d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 843 | `0x4a2d34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x4a2d38` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 845 | `0x4a2d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047c, 8), (register, 0x4048, 1)` | Store value to memory address |
| 846 | `0x4a2d3c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec4, 8), (stack, 0xfffffffffffffec4, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x4a2d3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x4a2d3c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x4a2d3c` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x4a2d40` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 880 | `0x4a2d40` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 881 | `0x4a2d48` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4028, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 882 | `0x4a2d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 883 | `0x4a2d4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x4a2d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000494, 8), (const, 0x0, 1)` | Store value to memory address |
| 885 | `0x4a2d50` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x4a2d54` | **INT_SUB** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer subtraction |
| 887 | `0x4a2d54` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x4a2d54` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec4, 8), (stack, 0xfffffffffffffec4, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x4a2d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x4a2d58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 922 | `0x4a2d5c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 923 | `0x4a2d5c` | **CBRANCH** | `` | `(ram, 0x4a2aa8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 924 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec4, 8), (stack, 0xfffffffffffffec4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x5000, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(register, 0x5008, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100006f4, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000704, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000071c, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x4a2d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x4a2d64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 950 | `0x4a2d68` | **INT_ADD** | `(unique, 0x100007d6, 8)` | `(unique, 0x1000007e, 8), (const, 0x28, 8)` | Integer addition |
| 951 | `0x4a2d68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 952 | `0x4a2d68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007d6, 8)` | Type cast without changing bit representation |
| 953 | `0x4a2d74` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 954 | `0x4a2d78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 955 | `0x4a2d7c` | **CBRANCH** | `` | `(ram, 0x4a2da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 956 | `0x4a2d9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 957 | `0x4a2d9c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 958 | `0x4a2da0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 959 | `0x4a2da0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 960 | `0x4a2da0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x4a2da0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x4a2da0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x4a2da0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x4a2da0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x4a2da0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x4a2da0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x4a2da0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x4a2da0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x4a2da0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x4a2da0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 8)` | `(stack, 0xfffffffffffffec4, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x4a2da0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x4a2da0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x4a2da0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x4a2da0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x4a2da0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x4a2da0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x4a2da0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x4a2da0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x4a2da0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x4a2da0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x4a2da0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4a2da0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x4a2da0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4a2da0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SUB | Floating-point subtraction |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3597 | 3600 | 3 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3581 | 3583 | 2 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3614 | 3617 | 3 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 337 | 899 | 562 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 354 | 903 | 549 |
| uVar21 | (register, 0x5008, 8) | ? | — | 916 | 3685 | 2769 |
| uVar20 | (register, 0x5008, 8) | ? | — | 913 | 3691 | 2778 |
| uVar19 | (register, 0x5004, 4) | ? | — | 3656 | 3687 | 31 |
| uVar18 | (register, 0x5004, 4) | ? | — | 3645 | 3690 | 45 |
| uVar17 | (register, 0x5000, 4) | ? | — | 3655 | 3686 | 31 |
| local_1a0 | (unique, 0x48700, 8) | ? | — | 298 | 2494 | 2196 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 211 | 2497 | 2286 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 2492 | 2497 | 5 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 2492 | 3482 | 990 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 2492 | 2497 | 5 |
| local_180 | (register, 0x5000, 4) | ? | — | 899 | 2584 | 1685 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2596 | 2597 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2578 | 2597 | 19 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2578 | 2579 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2579 | 2595 | 16 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2580 | 2595 | 15 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2580 | 2592 | 12 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2581 | 2582 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2582 | 2583 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2583 | 2583 | 0 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2584 | 2585 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2585 | 2586 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2586 | 2594 | 8 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2587 | 2594 | 7 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2589 | 2593 | 4 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2587 | 2588 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2588 | 2593 | 5 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2590 | 2593 | 3 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2592 | 2593 | 1 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2592 | 2597 | 5 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2591 | 2596 | 5 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2591 | 2591 | 0 |
| local_198 | (register, 0x4040, 8) | ? | — | 284 | 2514 | 2230 |
| local_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 213 | 2517 | 2304 |
| local_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 2512 | 2517 | 5 |
| local_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 2512 | 3483 | 971 |
| local_198 | (stack, 0xfffffffffffffe68, 8) | ? | — | 2512 | 2517 | 5 |
| local_190 | (register, 0x5000, 4) | ? | — | 903 | 2525 | 1622 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2536 | 2537 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2518 | 2537 | 19 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2518 | 2519 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2519 | 2535 | 16 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2520 | 2535 | 15 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2520 | 2532 | 12 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2521 | 2522 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2522 | 2523 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2523 | 2524 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2524 | 2524 | 0 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2525 | 2526 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2526 | 2534 | 8 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2527 | 2534 | 7 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2529 | 2533 | 4 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2527 | 2528 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2528 | 2533 | 5 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2530 | 2533 | 3 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2532 | 2533 | 1 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2532 | 2537 | 5 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2531 | 2536 | 5 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | ? | — | 2531 | 2531 | 0 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2657 | 2657 | 0 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2638 | 2657 | 19 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2638 | 2639 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2639 | 2655 | 16 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2640 | 2655 | 15 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2640 | 2652 | 12 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2641 | 2642 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2642 | 2643 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2643 | 2644 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2644 | 2645 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2645 | 3625 | 980 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2646 | 2654 | 8 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2647 | 2654 | 7 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2649 | 2653 | 4 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2647 | 2648 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2648 | 2653 | 5 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2650 | 2653 | 3 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2652 | 2653 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2652 | 2657 | 5 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2742 | 2743 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2724 | 2743 | 19 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2724 | 2725 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2725 | 2741 | 16 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2726 | 2741 | 15 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2726 | 2738 | 12 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2727 | 2728 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2728 | 2729 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2729 | 2730 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2730 | 2731 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2731 | 2732 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2732 | 2740 | 8 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2735 | 2740 | 5 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2735 | 2739 | 4 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2723 | 2733 | 10 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2733 | 2734 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2734 | 2739 | 5 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2736 | 2739 | 3 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2738 | 2739 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2738 | 2743 | 5 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2737 | 2742 | 5 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 2737 | 2737 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2874 | 2894 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2891 | 2894 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2875 | 3620 | 745 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2875 | 2876 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2876 | 2892 | 16 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2877 | 2892 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2877 | 2889 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2878 | 2879 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2879 | 2880 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2880 | 2881 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2881 | 2882 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2882 | 2882 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2883 | 3632 | 749 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2883 | 2891 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2884 | 2891 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2886 | 2890 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2884 | 2885 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2885 | 2890 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2887 | 2890 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2889 | 2890 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2889 | 2894 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2888 | 2893 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2888 | 2888 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3034 | 3586 | 552 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3016 | 3619 | 603 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3016 | 3017 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3017 | 3033 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3018 | 3033 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3018 | 3030 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3019 | 3020 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3020 | 3021 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3021 | 3022 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3022 | 3023 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3023 | 3024 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3024 | 3032 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3025 | 3032 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3027 | 3031 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3025 | 3026 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3026 | 3031 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3028 | 3031 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3030 | 3031 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3030 | 3035 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3029 | 3034 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3029 | 3029 | 0 |
| local_c0 | (register, 0x5000, 8) | ? | — | 2965 | 3666 | 701 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2963 | 2966 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2947 | 3603 | 656 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2947 | 2948 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2948 | 2964 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2949 | 2964 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2949 | 2961 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2950 | 2951 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2951 | 2952 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2952 | 2953 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2953 | 2954 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2954 | 2954 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2955 | 3626 | 671 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2955 | 2963 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2956 | 2963 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2958 | 2962 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2956 | 2957 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2957 | 2962 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2959 | 2962 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2961 | 2962 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2961 | 2966 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2960 | 2965 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2960 | 2960 | 0 |
| local_70 | (unique, 0x10000718, 4) | ? | — | 3120 | 3671 | 551 |
| local_70 | (unique, 0x1000071c, 4) | ? | — | 3138 | 3672 | 534 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3118 | 3663 | 545 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3120 | 3121 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3121 | 3137 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3122 | 3137 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3122 | 3134 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3123 | 3124 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3124 | 3125 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3125 | 3126 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3126 | 3127 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3127 | 3128 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3128 | 3136 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3129 | 3136 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3131 | 3135 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3129 | 3130 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3130 | 3135 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3132 | 3135 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3134 | 3135 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3134 | 3139 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3133 | 3138 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3133 | 3133 | 0 |
| local_68 | (register, 0x4040, 8) | ? | — | 48 | 3159 | 3111 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3140 | 3159 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3140 | 3141 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3141 | 3157 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3142 | 3157 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3142 | 3154 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3143 | 3144 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3144 | 3145 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3145 | 3146 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3146 | 3147 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3147 | 3148 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3148 | 3156 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3149 | 3156 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3151 | 3155 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3149 | 3150 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3150 | 3155 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3152 | 3155 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3154 | 3155 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3154 | 3159 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 583 | 3158 | 2575 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3153 | 3153 | 0 |
| local_90 | (unique, 0x100006f0, 4) | ? | — | 3058 | 3665 | 607 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 160 | 3077 | 2917 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3056 | 3662 | 606 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3058 | 3059 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3059 | 3075 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3060 | 3075 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3060 | 3072 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3061 | 3062 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3062 | 3063 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3063 | 3064 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3064 | 3065 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3065 | 3066 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3066 | 3074 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3067 | 3074 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3069 | 3073 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3067 | 3068 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3068 | 3073 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3070 | 3073 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3072 | 3073 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3072 | 3077 | 5 |
| local_80 | (unique, 0x100006f4, 8) | ? | — | 3096 | 3666 | 570 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3078 | 3602 | 524 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3078 | 3079 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3079 | 3095 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3080 | 3095 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3080 | 3092 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3081 | 3082 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3082 | 3083 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3083 | 3084 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3084 | 3085 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3085 | 3086 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3086 | 3094 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3087 | 3094 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3089 | 3093 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3087 | 3088 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3088 | 3093 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3090 | 3093 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3092 | 3093 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3092 | 3097 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3091 | 3096 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3091 | 3091 | 0 |
| pA | (register, 0x4000, 8) | ? | — | 3430 | 3568 | 138 |
| numTest | (register, 0x4010, 4) | ? | — | 163 | 3676 | 3513 |
| pVel | (register, 0x4008, 8) | ? | — | 3435 | 3440 | 5 |
| pNumWrite | (register, 0x4020, 8) | ? | — | 407 | 855 | 448 |
| pTest | (register, 0x4018, 8) | ? | — | 3444 | 3444 | 0 |
| pWrite | (register, 0x4028, 8) | ? | — | 3470 | 3511 | 41 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2849 | 2850 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2831 | 2850 | 19 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2831 | 2832 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2832 | 2848 | 16 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2833 | 2848 | 15 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2833 | 2845 | 12 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 303 | 2834 | 2531 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2834 | 2835 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2835 | 2836 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2836 | 2837 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2837 | 2838 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2838 | 2839 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2839 | 2847 | 8 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2840 | 2847 | 7 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2842 | 2846 | 4 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2840 | 2841 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2841 | 2846 | 5 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2843 | 2846 | 3 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2845 | 2846 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2845 | 2850 | 5 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2844 | 2849 | 5 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2844 | 2844 | 0 |
| lVar3 | (unique, 0x1000007e, 8) | ? | — | 47 | 895 | 848 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 702 | 861 | 159 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 663 | 698 | 35 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 464 | 3412 | 2948 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 407 | 408 | 1 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 532 | 533 | 1 |
| uStack_6e | (stack, 0xffffffffffffff92, 1) | ? | — | 3119 | 3589 | 470 |
| uStack_8e | (stack, 0xffffffffffffff72, 1) | ? | — | 3057 | 3606 | 549 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1573 | 3510 | 1937 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1573 | 3509 | 1936 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1573 | 3490 | 1917 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1573 | 3507 | 1934 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 3494 | 3650 | 156 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 278 | 3455 | 3177 |
| bVar8 | (register, 0x4000, 1) | ? | — | 833 | 838 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 673 | 678 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 501 | 506 | 5 |
| uVar7 | (unique, 0x100006e8, 4) | ? | — | 3663 | 3671 | 8 |
| uVar6 | (unique, 0x100006e4, 4) | ? | — | 3662 | 3665 | 3 |
| lVar5 | (unique, 0x1000013e, 8) | ? | — | 2388 | 2433 | 45 |
| lVar5 | (unique, 0x1000016e, 8) | ? | — | 2431 | 2433 | 2 |
| lVar5 | (unique, 0x1000017e, 8) | ? | — | 2433 | 3481 | 1048 |
| lVar4 | (unique, 0x10000136, 8) | ? | — | 2387 | 2432 | 45 |
| lVar4 | (unique, 0x10000166, 8) | ? | — | 2430 | 2432 | 2 |
| lVar4 | (unique, 0x10000176, 8) | ? | — | 2432 | 3478 | 1046 |
| puVar16 | (unique, 0x23700, 8) | ? | — | 1679 | 3444 | 1765 |
| puVar16 | (unique, 0x23700, 8) | ? | — | 1679 | 3514 | 1835 |
| puVar16 | (register, 0x40e0, 8) | ? | — | 702 | 3514 | 2812 |
| uVar15 | (register, 0x40d8, 8) | ? | — | 546 | 1677 | 1131 |
| uVar15 | (register, 0x40d8, 8) | ? | — | 181 | 1677 | 1496 |
| uVar15 | (register, 0x40d8, 8) | ? | — | 546 | 1677 | 1131 |
| pCVar14 | (register, 0x40d0, 8) | ? | — | 1672 | 1675 | 3 |
| pCVar14 | (register, 0x40d0, 8) | ? | — | 280 | 3459 | 3179 |
| pCVar14 | (register, 0x40d0, 8) | ? | — | 1672 | 3491 | 1819 |
| pCVar14 | (register, 0x40d0, 8) | ? | — | 1673 | 1675 | 2 |
| pCVar14 | (register, 0x40d0, 8) | ? | — | 180 | 1675 | 1495 |
| m | (register, 0x40c0, 8) | ? | — | 310 | 1664 | 1354 |
| m | (register, 0x40c0, 8) | ? | — | 257 | 1664 | 1407 |
| m | (register, 0x40c0, 8) | ? | — | 275 | 1664 | 1389 |
| uVar13 | (unique, 0x100001d2, 8) | ? | — | 3419 | 3483 | 64 |
| uVar13 | (register, 0x4048, 8) | ? | — | 643 | 3419 | 2776 |
| uVar13 | (register, 0x40b8, 8) | ? | — | 465 | 3419 | 2954 |
| this | (register, 0x40b8, 8) | ? | — | 217 | 3678 | 3461 |
| pVerts | (unique, 0x48400, 8) | ? | — | 296 | 1651 | 1355 |
| pVerts | (register, 0x40a8, 8) | ? | — | 1652 | 1654 | 2 |
| pVerts | (register, 0x40a8, 8) | ? | — | 501 | 1652 | 1151 |
| pVerts | (register, 0x40a8, 8) | ? | — | 1651 | 1654 | 3 |
| pVerts | (register, 0x40a8, 8) | ? | — | 179 | 1654 | 1475 |
| uVar12 | (unique, 0x4d400, 1) | ? | — | 427 | 456 | 29 |
| uVar12 | (register, 0x4048, 1) | ? | — | 530 | 3424 | 2894 |
| uVar12 | (register, 0x4048, 1) | ? | — | 3421 | 3424 | 3 |
| uVar12 | (register, 0x4048, 1) | ? | — | 3422 | 3424 | 2 |
| uVar12 | (register, 0x4048, 1) | ? | — | 3423 | 3424 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pA | CColSphere * | 1 |
| numTest | typedef int32 sdword | 1 |
| pVel | CVector * | 1 |
| pNumWrite | int32 * | 1 |
| pTest | CColCacheEntry * | 1 |
| pWrite | CColCacheEntry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x4a2aa8 | MULTIEQUAL@0x4a2bb4, MULTIEQUAL@0x4a2d54 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x4a2bb4 | PTRADD@0x4a2bf0, MULTIEQUAL@0x4a2d54, MULTIEQUAL@0x4a2d54, MULTIEQUAL@0x4a2d54, MULTIEQ... |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x4a2d54 | MULTIEQUAL@0x4a2aa8 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x4a2aa8 | INDIRECT@0x4a2aec, MULTIEQUAL@0x4a2b00, MULTIEQUAL@0x4a2bb4 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x4a2b00 | INDIRECT@0x4a2b04 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x4a2bb4 | INDIRECT@0x4a2cbc, INDIRECT@0x4a2c1c, INDIRECT@0x4a2d18, MULTIEQUAL@0x4a2d54 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x4a2d3c | MULTIEQUAL@0x4a2d54 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x4a2d54 | MULTIEQUAL@0x4a2aa8, MULTIEQUAL@0x4a2d60 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x4a2d60 | INDIRECT@0x4a2da0 |
| local_198 | (stack, 0xfffffffffffffe68, 8) | 0x4a2aa8 | MULTIEQUAL@0x4a2bb4, MULTIEQUAL@0x4a2d54 |
| local_198 | (stack, 0xfffffffffffffe68, 8) | 0x4a2bb4 | PTRADD@0x4a2bfc, MULTIEQUAL@0x4a2d54, MULTIEQUAL@0x4a2d54, MULTIEQUAL@0x4a2d54, MULTIEQ... |
| local_198 | (stack, 0xfffffffffffffe68, 8) | 0x4a2d54 | MULTIEQUAL@0x4a2aa8 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | 0x4a2aa8 | INDIRECT@0x4a2aec, MULTIEQUAL@0x4a2b00, MULTIEQUAL@0x4a2bb4 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | 0x4a2b00 | INDIRECT@0x4a2b04 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | 0x4a2bb4 | INDIRECT@0x4a2cbc, INDIRECT@0x4a2c1c, INDIRECT@0x4a2d18, MULTIEQUAL@0x4a2d54 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | 0x4a2d3c | MULTIEQUAL@0x4a2d54 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | 0x4a2d54 | MULTIEQUAL@0x4a2aa8, MULTIEQUAL@0x4a2d60 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | 0x4a2d60 | INDIRECT@0x4a2da0 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4a2aa8 | INDIRECT@0x4a2aec, MULTIEQUAL@0x4a2b00, MULTIEQUAL@0x4a2bb4 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4a2b00 | INDIRECT@0x4a2b04 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4a2bb4 | INDIRECT@0x4a2cbc, INDIRECT@0x4a2c1c, INDIRECT@0x4a2d18, MULTIEQUAL@0x4a2d54 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4a2d3c | MULTIEQUAL@0x4a2d54 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x4a2d54 | MULTIEQUAL@0x4a2aa8 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4a2aa8 | INDIRECT@0x4a2aec, MULTIEQUAL@0x4a2b00, MULTIEQUAL@0x4a2bb4 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4a2b00 | INDIRECT@0x4a2b04 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4a2bb4 | INDIRECT@0x4a2c1c, INDIRECT@0x4a2d18, MULTIEQUAL@0x4a2d54 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4a2d3c | MULTIEQUAL@0x4a2d54 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4a2d54 | MULTIEQUAL@0x4a2aa8, MULTIEQUAL@0x4a2d60 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x4a2d60 | INDIRECT@0x4a2da0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x4a2aa8 | MULTIEQUAL@0x4a2bb4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x4a2b00 | INDIRECT@0x4a2b04 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x4a2bb4 | INDIRECT@0x4a2cbc, INDIRECT@0x4a2c1c, INDIRECT@0x4a2d18, MULTIEQUAL@0x4a2d54 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x4a2d3c | MULTIEQUAL@0x4a2d54 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x4a2d54 | MULTIEQUAL@0x4a2aa8, MULTIEQUAL@0x4a2d60 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x4a2d60 | INDIRECT@0x4a2da0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x4a2aa8 | SUBPIECE@0x4a2adc, SUBPIECE@0x4a2adc, INDIRECT@0x4a2aec, MULTIEQUAL@0x4a2b00, MULTIEQUA... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x4a2b00 | INDIRECT@0x4a2b04 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x4a2bb4 | INDIRECT@0x4a2cbc, INDIRECT@0x4a2c1c, INDIRECT@0x4a2d18, MULTIEQUAL@0x4a2d54 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x4a2d3c | MULTIEQUAL@0x4a2d54 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x4a2d54 | MULTIEQUAL@0x4a2aa8, MULTIEQUAL@0x4a2d60 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x4a2d60 | INDIRECT@0x4a2da0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x4a2aa8 | MULTIEQUAL@0x4a2bb4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x4a2b00 | INDIRECT@0x4a2b04 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x4a2bb4 | INDIRECT@0x4a2cbc, INDIRECT@0x4a2c1c, INDIRECT@0x4a2d18, MULTIEQUAL@0x4a2d54 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x4a2d3c | MULTIEQUAL@0x4a2d54 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x4a2d54 | MULTIEQUAL@0x4a2aa8, MULTIEQUAL@0x4a2d60 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x4a2d60 | INDIRECT@0x4a2da0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x4a2aa8 | COPY@0x4a2aa8, SUBPIECE@0x4a2ab0, SUBPIECE@0x4a2ab4, MULTIEQUAL@0x4a2bb4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x4a2b00 | INDIRECT@0x4a2b04 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x4a2bb4 | INDIRECT@0x4a2cbc, INDIRECT@0x4a2c1c, INDIRECT@0x4a2d18, MULTIEQUAL@0x4a2d54 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x4a2d3c | MULTIEQUAL@0x4a2d54 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x4a2d54 | MULTIEQUAL@0x4a2aa8, MULTIEQUAL@0x4a2d60 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x4a2d60 | INDIRECT@0x4a2da0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4a2aa8 | INDIRECT@0x4a2aec, MULTIEQUAL@0x4a2b00, MULTIEQUAL@0x4a2bb4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4a2b00 | INDIRECT@0x4a2b04 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4a2bb4 | INDIRECT@0x4a2cbc, INDIRECT@0x4a2c1c, INDIRECT@0x4a2d18, MULTIEQUAL@0x4a2d54 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4a2d3c | MULTIEQUAL@0x4a2d54 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4a2d54 | MULTIEQUAL@0x4a2aa8, MULTIEQUAL@0x4a2d60 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4a2d60 | INT_EQUAL@0x4a2d78, INDIRECT@0x4a2da0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a2aa8 | COPY@0x4a2aa8, SUBPIECE@0x4a2abc, SUBPIECE@0x4a2ac0, MULTIEQUAL@0x4a2bb4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a2b00 | INDIRECT@0x4a2b04 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a2bb4 | INDIRECT@0x4a2cbc, INDIRECT@0x4a2c1c, INDIRECT@0x4a2d18, MULTIEQUAL@0x4a2d54 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a2d3c | MULTIEQUAL@0x4a2d54 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4a2d54 | MULTIEQUAL@0x4a2aa8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x4a2aa8 | SUBPIECE@0x4a2ad0, SUBPIECE@0x4a2ad0, INDIRECT@0x4a2aec, MULTIEQUAL@0x4a2b00, MULTIEQUA... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x4a2b00 | INDIRECT@0x4a2b04 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x4a2bb4 | INDIRECT@0x4a2cbc, INDIRECT@0x4a2c1c, INDIRECT@0x4a2d18, MULTIEQUAL@0x4a2d54 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x4a2d3c | MULTIEQUAL@0x4a2d54 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x4a2d54 | MULTIEQUAL@0x4a2aa8, MULTIEQUAL@0x4a2d60 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x4a2d60 | INDIRECT@0x4a2da0 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x4a2aa8 | INDIRECT@0x4a2aec, MULTIEQUAL@0x4a2b00, MULTIEQUAL@0x4a2bb4 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x4a2b00 | INDIRECT@0x4a2b04 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x4a2bb4 | INDIRECT@0x4a2cbc, INDIRECT@0x4a2c1c, INDIRECT@0x4a2d18, MULTIEQUAL@0x4a2d54 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x4a2d3c | MULTIEQUAL@0x4a2d54 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x4a2d54 | MULTIEQUAL@0x4a2aa8, MULTIEQUAL@0x4a2d60 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x4a2d60 | INDIRECT@0x4a2da0 |
| pCVar11 | (register, 0x4040, 8) | 0x4a2d3c | PTRSUB@0x4a2d3c |
| lVar5 | (unique, 0x1000017e, 8) | 0x4a2d14 | PTRADD@0x4a2bec |
| lVar4 | (unique, 0x10000176, 8) | 0x4a2d14 | PTRADD@0x4a2be8 |
| puVar16 | (register, 0x40e0, 8) | 0x4a2aa8 | PTRADD@0x4a2aa8, PTRADD@0x4a2bb4, LOAD@0x4a2c44, PTRADD@0x4a2c04, PTRADD@0x4a2bd0, PTRA... |
| uVar15 | (register, 0x40d8, 8) | 0x4a2aa8 | INT_SUB@0x4a2d54 |
| pCVar14 | (register, 0x40d0, 8) | 0x4a2d54 | MULTIEQUAL@0x4a2aa8 |
| pCVar14 | (register, 0x40d0, 8) | 0x4a2bb4 | PTRSUB@0x4a2c48, PTRSUB@0x4a2c08, MULTIEQUAL@0x4a2d54, MULTIEQUAL@0x4a2d54, MULTIEQUAL@... |
| pCVar14 | (register, 0x40d0, 8) | 0x4a2aa8 | MULTIEQUAL@0x4a2bb4 |
| m | (register, 0x40c0, 8) | 0x4a2b00 | CALL@0x4a2b30 |
| uVar13 | (unique, 0x100001d2, 8) | 0x4a2d14 | PTRADD@0x4a2bfc, PTRADD@0x4a2bf0 |
| pVerts | (register, 0x40a8, 8) | 0x4a2d54 | MULTIEQUAL@0x4a2aa8 |
| pVerts | (register, 0x40a8, 8) | 0x4a2bb4 | CALL@0x4a2d18, MULTIEQUAL@0x4a2d54, MULTIEQUAL@0x4a2d54, MULTIEQUAL@0x4a2d54, MULTIEQUA... |
| pVerts | (register, 0x40a8, 8) | 0x4a2aa8 | MULTIEQUAL@0x4a2bb4, MULTIEQUAL@0x4a2d54 |
| uVar12 | (register, 0x4048, 1) | 0x4a2d3c | STORE@0x4a2d3c |

### SSA Def-Use Graph

Nodes: 337 | Edges: 873

## Decompiler AST

Nodes: 1995 | Edges: 1994

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a29e0 | — |
| block_1 | BlockNode | B1 | 0x4a2a7c | — |
| block_2 | BlockNode | B2 | 0x4a2aa8 | — |
| block_3 | BlockNode | B3 | 0x4a2ab0 | — |
| block_4 | BlockNode | B4 | 0x4a2ae8 | — |
| block_5 | BlockNode | B5 | 0x4a2b00 | — |
| block_6 | BlockNode | B6 | 0x4a2b10 | — |
| block_7 | BlockNode | B7 | 0x4a2bb4 | — |
| block_8 | BlockNode | B8 | 0x4a2c44 | — |
| block_9 | BlockNode | B9 | 0x4a2cd0 | — |
| block_10 | BlockNode | B10 | 0x4a2bc0 | — |
| block_11 | BlockNode | B11 | 0x4a2c04 | — |
| block_12 | BlockNode | B12 | 0x4a2c24 | — |
| block_13 | BlockNode | B13 | 0x4a2bc8 | — |
| block_14 | BlockNode | B14 | 0x4a2bd0 | — |
| block_15 | BlockNode | B15 | 0x4a2cf0 | — |
| block_16 | BlockNode | B16 | 0x4a2be0 | — |
| block_17 | BlockNode | B17 | 0x4a2d14 | — |
| block_18 | BlockNode | B18 | 0x4a2d20 | — |
| block_19 | BlockNode | B19 | 0x4a2d3c | — |
| block_20 | BlockNode | B20 | 0x4a2d54 | — |
| block_21 | BlockNode | B21 | 0x4a2d60 | — |
| block_22 | BlockNode | B22 | 0x4a2da0 | — |
| block_23 | BlockNode | B23 | 0x4a2d80 | — |
| stmt_0 | StmtNode | call | 0x4a2a00 | 0 |
| expr_1 | ExprNode | (unique, 0x1000007e, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a2a08 | 1 |
| expr_3 | ExprNode | (unique, 0x10000724, 8) (unique, 0x1000007e, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4a2a08 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a2a08 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000724, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a2a1c | 4 |
| expr_9 | ExprNode | (unique, 0x10000604, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a2a1c | 5 |
| expr_11 | ExprNode | (unique, 0x1000060c, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a2a1c | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f03, 1), (unique, 0x48f00, 3) | — | — |
| stmt_14 | StmtNode | load | 0x4a2a1c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 3) (const, 0x1b1, 4), (unique, 0x10000604, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4a2a1c | 8 |
| expr_17 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x1000060c, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4a2a24 | 9 |
| expr_19 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000072c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a2a24 | 10 |
| expr_21 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a2a24 | 11 |
| expr_23 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a2a24 | 12 |
| expr_25 | ExprNode | (unique, 0x1000056c, 8) (unique, 0x100004ac, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a2a24 | 13 |
| expr_27 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000056c, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a2a24 | 14 |
| expr_29 | ExprNode | (unique, 0x10000614, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a2a24 | 15 |
| expr_31 | ExprNode | (unique, 0x1000061c, 8) (unique, 0x10000614, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a2a24 | 16 |
| expr_33 | ExprNode | (unique, 0x10000624, 8) (unique, 0x1000061c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a2a24 | 17 |
| expr_35 | ExprNode | (unique, 0x1000062c, 8) (unique, 0x10000624, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a2a24 | 18 |
| expr_37 | ExprNode | (unique, 0x10000634, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a2a24 | 19 |
| expr_39 | ExprNode | (unique, 0x1000063c, 8) (unique, 0x10000634, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a2a24 | 20 |
| expr_41 | ExprNode | (unique, 0x10000644, 8) (unique, 0x1000063c, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a2a24 | 21 |
| expr_43 | ExprNode | (unique, 0x1000064c, 8) (unique, 0x10000644, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a2a24 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | load | 0x4a2a24 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000062c, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4a2a24 | 24 |
| expr_49 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000064c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a2a24 | 25 |
| expr_51 | ExprNode | (unique, 0x1000072c, 8) (unique, 0x10000096, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4a2a30 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005dc, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4a2a30 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a2a30 | 28 |
| expr_57 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a2a30 | 29 |
| expr_59 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a2a30 | 30 |
| expr_61 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a2a30 | 31 |
| expr_63 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a2a30 | 32 |
| expr_65 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x100004bc, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a2a30 | 33 |
| expr_67 | ExprNode | (unique, 0x10000584, 8) (unique, 0x100004c4, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a2a30 | 34 |
| expr_69 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x1000057c, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a2a30 | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000584, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4a2a34 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100004d4, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4a2a34 | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a2a34 | 38 |
| expr_77 | ExprNode | (unique, 0x10000224, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a2a34 | 39 |
| expr_79 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a2a34 | 40 |
| expr_81 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a2a34 | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000022c, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4a2a38 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a2a38 | 43 |
| expr_87 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a2a38 | 44 |
| expr_89 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a2a38 | 45 |
| expr_91 | ExprNode | (unique, 0x10000594, 8) (unique, 0x100004e4, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a2a38 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000594, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4a2a3c | 47 |
| expr_95 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a2a3c | 48 |
| expr_97 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a2a3c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024c, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a2a40 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a2a44 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a2a48 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a2a4c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x4a2a4c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff24, 4) (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a2a4c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff20, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | load | 0x4a2a54 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a2a54 | 57 |
| expr_115 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a2a54 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025c, 8), (const, 0xc, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a2a60 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x4a2a60 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff2c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a2a60 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff28, 4) (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a2a70 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff30, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a2a74 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x4a2a74 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a2a74 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff6c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a2a74 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x4a2a74 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a2a74 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a2a78 | 69 |
| expr_139 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x4a2a78 | 70 |
| expr_141 | ExprNode | None (ram, 0x4a2d60, 1), (unique, 0x2400, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a2a78 | 71 |
| expr_143 | ExprNode | (unique, 0x100006f4, 8) (register, 0x5000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a2a78 | 72 |
| expr_145 | ExprNode | (unique, 0x10000704, 8) (register, 0x5008, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a2a78 | 73 |
| expr_147 | ExprNode | (unique, 0x1000071c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a2a84 | 74 |
| expr_149 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a2a88 | 75 |
| expr_151 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a2a8c | 76 |
| expr_153 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000734, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a2a8c | 77 |
| expr_155 | ExprNode | (unique, 0x10000734, 4) (register, 0x4010, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a2a90 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4018, 8), (const, 0x14, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a2a98 | 79 |
| expr_159 | ExprNode | (unique, 0x10000504, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a2a98 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000504, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a2aa0 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffe60, 8) (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a2aa0 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffe68, 8) (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x4a2aa8 | 83 |
| expr_167 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000738, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a2aa8 | 84 |
| expr_169 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a2aa8 | 85 |
| expr_171 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a2aa8 | 86 |
| expr_173 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (register, 0x40d8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a2aa8 | 87 |
| expr_175 | ExprNode | (register, 0x40e0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a2aa8 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x4a2aa8 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffe68, 8) (stack, 0xfffffffffffffe68, 8), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x4a2aa8 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x4a2aa8 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffe74, 4) (stack, 0xfffffffffffffe74, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x4a2aa8 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x4a2aa8 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x4a2aa8 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x4a2aa8 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x4a2aa8 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x4a2aa8 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x4a2aa8 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x4a2aa8 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x4a2aa8 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x4a2aa8 | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x4a2aa8 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x4a2aa8 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x4a2aa8 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffec4, 8) (stack, 0xfffffffffffffec4, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x4a2aa8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x4a2aa8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x4a2aa8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x4a2aa8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x4a2aa8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x4a2aa8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff40, 8) (register, 0x5000, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x4a2aa8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff48, 8) (register, 0x5008, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x4a2aa8 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x4a2aa8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x4a2aa8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x4a2aa8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x4a2aa8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x100006f4, 8), (stack, 0xfffffffffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x4a2aa8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x10000704, 8), (stack, 0xfffffffffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x4a2aa8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x1000071c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x4a2aa8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x4a2aa8 | 120 |
| expr_241 | ExprNode | (unique, 0xcb00, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_242 | StmtNode | assignment | 0x4a2aa8 | 121 |
| expr_243 | ExprNode | (unique, 0x100006e4, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a2aa8 | 122 |
| expr_245 | ExprNode | (unique, 0x100006e8, 4) (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a2aa8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000738, 8) (unique, 0xcb00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a2aac | 124 |
| expr_249 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x4a2aac | 125 |
| expr_251 | ExprNode | None (ram, 0x4a2bb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4a2ab0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff92, 1) (stack, 0xffffffffffffff90, 4), (const, 0x2, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a2ab4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 4), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a2abc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff70, 4), (const, 0x2, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a2ac0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff70, 2) (stack, 0xffffffffffffff70, 4), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a2ac8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff53, 1) (stack, 0xffffffffffffff50, 4), (const, 0x3, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a2ac8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff52, 2) (stack, 0xffffffffffffff53, 1), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x4a2ac8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff52, 1) (stack, 0xffffffffffffff92, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a2acc | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff52, 2), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x4a2acc | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 2), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a2acc | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff91, 1) (stack, 0xffffffffffffff90, 2), (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a2acc | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff50, 2) (stack, 0xffffffffffffff51, 1), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x4a2acc | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff50, 1) (stack, 0xffffffffffffff90, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a2acc | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff51, 1) (stack, 0xffffffffffffff91, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a2ad0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a2ad0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff88, 8), (const, 0x4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4a2ad0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x4a2ad0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a2ad0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff8c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a2ad0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a2ad0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4a2ad0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x4a2ad0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4a2ad0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a2ad4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff33, 1) (stack, 0xffffffffffffff30, 4), (const, 0x3, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4a2ad4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff32, 2) (stack, 0xffffffffffffff33, 1), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x4a2ad4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff32, 1) (stack, 0xffffffffffffff72, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x4a2ad8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff32, 2), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x4a2ad8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff70, 1) (stack, 0xffffffffffffff70, 2), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4a2ad8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff71, 1) (stack, 0xffffffffffffff70, 2), (const, 0x1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4a2ad8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff30, 2) (stack, 0xffffffffffffff31, 1), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x4a2ad8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff30, 1) (stack, 0xffffffffffffff70, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4a2ad8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff31, 1) (stack, 0xffffffffffffff71, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x4a2adc | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4a2adc | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff68, 8), (const, 0x4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4a2adc | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x4a2adc | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4a2adc | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff6c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4a2adc | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4a2adc | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4a2adc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x4a2adc | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4a2adc | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_336 | StmtNode | load | 0x4a2ae0 | 168 |
| expr_337 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4a2ae0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000284, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4a2ae0 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000284, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4a2ae4 | 171 |
| expr_343 | ExprNode | (unique, 0x31400, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x4a2ae4 | 172 |
| expr_345 | ExprNode | None (ram, 0x4a2b00, 1), (unique, 0x31400, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x4a2ae4 | 173 |
| expr_347 | ExprNode | (unique, 0x100006f0, 4) (unique, 0x100006e4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4a2ae4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000718, 4) (unique, 0x100006e8, 4) | — | — |
| stmt_350 | StmtNode | call | 0x4a2aec | 175 |
| expr_351 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000740, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4a2aec | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (const, 0x106, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4a2aec | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffe74, 4) (stack, 0xfffffffffffffe74, 4), (const, 0x106, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4a2aec | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x106, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4a2aec | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x106, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4a2aec | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x106, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4a2aec | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x106, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4a2aec | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x106, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4a2aec | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x106, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4a2aec | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x106, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4a2aec | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x106, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4a2aec | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x106, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4a2aec | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x106, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4a2aec | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x106, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4a2aec | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x106, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4a2aec | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffec4, 8) (stack, 0xfffffffffffffec4, 8), (const, 0x106, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4a2aec | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x106, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4a2aec | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x106, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4a2aec | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x106, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4a2aec | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x106, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4a2aec | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x106, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4a2aec | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x106, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4a2aec | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x106, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4a2aec | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x106, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4a2aec | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x106, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4a2aec | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x106, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4a2aec | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x100006f0, 4), (const, 0x106, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4a2aec | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x106, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4a2aec | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x106, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4a2aec | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000718, 4), (const, 0x106, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4a2aec | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x106, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4a2aec | 206 |
| expr_413 | ExprNode | (unique, 0x10000740, 8) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | load | 0x4a2af0 | 207 |
| expr_415 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4a2af0 | 208 |
| expr_417 | ExprNode | (unique, 0x10000294, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4a2af0 | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000294, 8), (const, 0x18, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4a2af4 | 210 |
| expr_421 | ExprNode | (unique, 0x100002a4, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4a2af4 | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a4, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | call | 0x4a2af8 | 212 |
| expr_425 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4a2af8 | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (const, 0x111, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4a2af8 | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffe74, 4) (stack, 0xfffffffffffffe74, 4), (const, 0x111, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4a2af8 | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x111, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4a2af8 | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x111, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4a2af8 | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x111, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4a2af8 | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x111, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4a2af8 | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffe90, 8) (stack, 0xfffffffffffffe90, 8), (const, 0x111, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4a2af8 | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x111, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4a2af8 | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffea0, 8) (stack, 0xfffffffffffffea0, 8), (const, 0x111, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4a2af8 | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x111, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4a2af8 | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x111, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4a2af8 | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x111, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4a2af8 | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x111, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4a2af8 | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x111, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4a2af8 | 227 |
| expr_455 | ExprNode | (stack, 0xfffffffffffffec4, 8) (stack, 0xfffffffffffffec4, 8), (const, 0x111, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4a2af8 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x111, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4a2af8 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x111, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4a2af8 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x111, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4a2af8 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x111, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4a2af8 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x111, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4a2af8 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x111, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4a2af8 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x111, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4a2af8 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x111, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4a2af8 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x111, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4a2af8 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a2a00 | (unique, 0x1000007e, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000007e, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x4a2a08 | (unique, 0x10000724, 8) = (unique, 0x1000007e, 8) + (const, 0x28, 8) | (unique, 0x10000724, 8) | (unique, 0x1000007e, 8), (const, 0x28, 8) | exact |
| 2 | 0x4a2a08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4a2a08 | (unique, 0xc200, 8) = cast((unique, 0x10000724, 8)) | (unique, 0xc200, 8) | (unique, 0x10000724, 8) | inferred |
| 4 | 0x4a2a1c | (unique, 0x10000604, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000604, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x4a2a1c | (unique, 0x1000060c, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0x1000060c, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 6 | 0x4a2a1c | (unique, 0x48f00, 4) = piece((unique, 0x48f03, 1), (unique, 0x48f00, 3)) | (unique, 0x48f00, 4) | (unique, 0x48f03, 1), (unique, 0x48f00, 3) | inferred |
| 7 | 0x4a2a1c | (unique, 0x48f00, 3) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 3) | (const, 0x1b1, 4), (unique, 0x10000604, 8) | exact |
| 8 | 0x4a2a1c | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x1000060c, 8) | exact |
| 9 | 0x4a2a24 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000072c, 8) | exact |
| 10 | 0x4a2a24 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4a2a24 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4a2a24 | (unique, 0x1000056c, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x0, 8)) | (unique, 0x1000056c, 8) | (unique, 0x100004ac, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a2a24 | (unique, 0x10000096, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x8, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000056c, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4a2a24 | (unique, 0x10000614, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000614, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4a2a24 | (unique, 0x1000061c, 8) = ptrsub((unique, 0x10000614, 8), (const, 0x0, 8)) | (unique, 0x1000061c, 8) | (unique, 0x10000614, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4a2a24 | (unique, 0x10000624, 8) = ptrsub((unique, 0x1000061c, 8), (const, 0x0, 8)) | (unique, 0x10000624, 8) | (unique, 0x1000061c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4a2a24 | (unique, 0x1000062c, 8) = ptrsub((unique, 0x10000624, 8), (const, 0x0, 8)) | (unique, 0x1000062c, 8) | (unique, 0x10000624, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4a2a24 | (unique, 0x10000634, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000634, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4a2a24 | (unique, 0x1000063c, 8) = ptrsub((unique, 0x10000634, 8), (const, 0x0, 8)) | (unique, 0x1000063c, 8) | (unique, 0x10000634, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4a2a24 | (unique, 0x10000644, 8) = ptrsub((unique, 0x1000063c, 8), (const, 0x0, 8)) | (unique, 0x10000644, 8) | (unique, 0x1000063c, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4a2a24 | (unique, 0x1000064c, 8) = ptrsub((unique, 0x10000644, 8), (const, 0x4, 8)) | (unique, 0x1000064c, 8) | (unique, 0x10000644, 8), (const, 0x4, 8) | inferred |
| 22 | 0x4a2a24 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x4a2a24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000062c, 8) | exact |
| 24 | 0x4a2a24 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000064c, 8) | exact |
| 25 | 0x4a2a24 | (unique, 0x1000072c, 8) = cast((unique, 0x10000096, 8)) | (unique, 0x1000072c, 8) | (unique, 0x10000096, 8) | inferred |
| 26 | 0x4a2a30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005dc, 8) | exact |
| 27 | 0x4a2a30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x4a2a30 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4a2a30 | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4a2a30 | (unique, 0x100004bc, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4a2a30 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a2a30 | (unique, 0x1000057c, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (unique, 0x100004bc, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4a2a30 | (unique, 0x10000584, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x0, 8)) | (unique, 0x10000584, 8) | (unique, 0x100004c4, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4a2a30 | (unique, 0x100005dc, 8) = ptrsub((unique, 0x1000057c, 8), (const, 0x0, 8)) | (unique, 0x100005dc, 8) | (unique, 0x1000057c, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4a2a30 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000584, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000584, 8), (const, 0x4, 8) | inferred |
| 36 | 0x4a2a34 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004d4, 8) | exact |
| 37 | 0x4a2a34 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 38 | 0x4a2a34 | (unique, 0x10000224, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4a2a34 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4a2a34 | (unique, 0x100004d4, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4a2a34 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000022c, 8), (const, 0x4, 8) | inferred |
| 42 | 0x4a2a38 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x4a2a38 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4a2a38 | (unique, 0x100004e4, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4a2a38 | (unique, 0x10000594, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x0, 8)) | (unique, 0x10000594, 8) | (unique, 0x100004e4, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4a2a38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000594, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000594, 8), (const, 0x8, 8) | inferred |
| 47 | 0x4a2a3c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x4a2a3c | (unique, 0x1000024c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4a2a3c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024c, 8), (const, 0x8, 8) | inferred |
| 50 | 0x4a2a40 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 51 | 0x4a2a44 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 52 | 0x4a2a48 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 53 | 0x4a2a4c | (stack, 0xffffffffffffff20, 8) = piece((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 54 | 0x4a2a4c | (stack, 0xffffffffffffff24, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff24, 4) | (register, 0x5020, 4) | inferred |
| 55 | 0x4a2a4c | (stack, 0xffffffffffffff20, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff20, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x4a2a54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x4a2a54 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4a2a54 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025c, 8), (const, 0xc, 8) | inferred |
| 59 | 0x4a2a60 | (stack, 0xffffffffffffff28, 8) = piece((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 60 | 0x4a2a60 | (stack, 0xffffffffffffff2c, 4) = copy((unique, 0x48f00, 4)) | (stack, 0xffffffffffffff2c, 4) | (unique, 0x48f00, 4) | inferred |
| 61 | 0x4a2a60 | (stack, 0xffffffffffffff28, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5040, 4) | inferred |
| 62 | 0x4a2a70 | (stack, 0xffffffffffffff70, 4) = copy((stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff30, 4) | inferred |
| 63 | 0x4a2a74 | (stack, 0xffffffffffffff68, 8) = piece((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 64 | 0x4a2a74 | (stack, 0xffffffffffffff68, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4) | inferred |
| 65 | 0x4a2a74 | (stack, 0xffffffffffffff6c, 4) = copy((unique, 0x48f00, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x48f00, 4) | inferred |
| 66 | 0x4a2a74 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 67 | 0x4a2a74 | (stack, 0xffffffffffffff60, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4) | inferred |
| 68 | 0x4a2a74 | (stack, 0xffffffffffffff64, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4) | inferred |
| 69 | 0x4a2a78 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 70 | 0x4a2a78 | if ((unique, 0x2400, 1)) goto (ram, 0x4a2d60, 1) |  | (ram, 0x4a2d60, 1), (unique, 0x2400, 1) | inferred |
| 71 | 0x4a2a78 | (unique, 0x100006f4, 8) = copy((register, 0x5000, 8)) | (unique, 0x100006f4, 8) | (register, 0x5000, 8) | inferred |
| 72 | 0x4a2a78 | (unique, 0x10000704, 8) = copy((register, 0x5008, 8)) | (unique, 0x10000704, 8) | (register, 0x5008, 8) | inferred |
| 73 | 0x4a2a78 | (unique, 0x1000071c, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000071c, 4) | (unique, 0x48f00, 4) | inferred |
| 74 | 0x4a2a84 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x4a2a88 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 76 | 0x4a2a8c | (register, 0x40d8, 8) = int_zext((unique, 0x10000734, 4)) | (register, 0x40d8, 8) | (unique, 0x10000734, 4) | inferred |
| 77 | 0x4a2a8c | (unique, 0x10000734, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000734, 4) | (register, 0x4010, 4) | inferred |
| 78 | 0x4a2a90 | (unique, 0x23700, 8) = ptrsub((register, 0x4018, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x14, 8) | inferred |
| 79 | 0x4a2a98 | (unique, 0x10000504, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x10000504, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 80 | 0x4a2a98 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000504, 8), (const, 0x10, 8) | inferred |
| 81 | 0x4a2aa0 | (stack, 0xfffffffffffffe60, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffe60, 8) | (const, 0x0, 8) | inferred |
| 82 | 0x4a2aa0 | (stack, 0xfffffffffffffe68, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffe68, 8) | (const, 0x0, 8) | inferred |
| 83 | 0x4a2aa8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000738, 8) | exact |
| 84 | 0x4a2aa8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 85 | 0x4a2aa8 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 86 | 0x4a2aa8 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 87 | 0x4a2aa8 | (register, 0x40e0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x4a2aa8 | (stack, 0xfffffffffffffe60, 8) = phi((stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8) | inferred |
| 89 | 0x4a2aa8 | (stack, 0xfffffffffffffe68, 8) = phi((stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)) | (stack, 0xfffffffffffffe68, 8) | (stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8) | inferred |
| 90 | 0x4a2aa8 | (stack, 0xfffffffffffffe70, 4) = phi((stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4) | inferred |
| 91 | 0x4a2aa8 | (stack, 0xfffffffffffffe74, 4) = phi((stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4) | inferred |
| 92 | 0x4a2aa8 | (stack, 0xfffffffffffffe78, 4) = phi((stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4) | inferred |
| 93 | 0x4a2aa8 | (stack, 0xfffffffffffffe80, 4) = phi((stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4) | inferred |
| 94 | 0x4a2aa8 | (stack, 0xfffffffffffffe84, 4) = phi((stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4) | inferred |
| 95 | 0x4a2aa8 | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4) | inferred |
| 96 | 0x4a2aa8 | (stack, 0xfffffffffffffe90, 8) = phi((stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8) | inferred |
| 97 | 0x4a2aa8 | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 98 | 0x4a2aa8 | (stack, 0xfffffffffffffea0, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8) | inferred |
| 99 | 0x4a2aa8 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 100 | 0x4a2aa8 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 101 | 0x4a2aa8 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 102 | 0x4a2aa8 | (stack, 0xfffffffffffffebc, 4) = phi((stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4) | inferred |
| 103 | 0x4a2aa8 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 104 | 0x4a2aa8 | (stack, 0xfffffffffffffec4, 8) = phi((stack, 0xfffffffffffffec4, 8), (stack, 0xfffffffffffffec4, 8)) | (stack, 0xfffffffffffffec4, 8) | (stack, 0xfffffffffffffec4, 8), (stack, 0xfffffffffffffec4, 8) | inferred |
| 105 | 0x4a2aa8 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 106 | 0x4a2aa8 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 107 | 0x4a2aa8 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 108 | 0x4a2aa8 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 109 | 0x4a2aa8 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 110 | 0x4a2aa8 | (stack, 0xffffffffffffff40, 8) = phi((register, 0x5000, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (register, 0x5000, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 111 | 0x4a2aa8 | (stack, 0xffffffffffffff48, 8) = phi((register, 0x5008, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (register, 0x5008, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 112 | 0x4a2aa8 | (stack, 0xffffffffffffff50, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 113 | 0x4a2aa8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 114 | 0x4a2aa8 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 115 | 0x4a2aa8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 116 | 0x4a2aa8 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x100006f4, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x100006f4, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 117 | 0x4a2aa8 | (stack, 0xffffffffffffff88, 8) = phi((unique, 0x10000704, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000704, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 118 | 0x4a2aa8 | (stack, 0xffffffffffffff90, 4) = phi((unique, 0x1000071c, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x1000071c, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 119 | 0x4a2aa8 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 120 | 0x4a2aa8 | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x2, 8) | inferred |
| 121 | 0x4a2aa8 | (unique, 0x100006e4, 4) = copy((stack, 0xffffffffffffff70, 4)) | (unique, 0x100006e4, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 122 | 0x4a2aa8 | (unique, 0x100006e8, 4) = copy((stack, 0xffffffffffffff90, 4)) | (unique, 0x100006e8, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 123 | 0x4a2aa8 | (unique, 0x10000738, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000738, 8) | (unique, 0xcb00, 8) | inferred |
| 124 | 0x4a2aac | (unique, 0x31600, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4a2aac | if ((unique, 0x31600, 1)) goto (ram, 0x4a2bb4, 1) |  | (ram, 0x4a2bb4, 1), (unique, 0x31600, 1) | inferred |
| 126 | 0x4a2ab0 | (stack, 0xffffffffffffff92, 1) = subpiece((stack, 0xffffffffffffff90, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffff92, 1) | (stack, 0xffffffffffffff90, 4), (const, 0x2, 8) | inferred |
| 127 | 0x4a2ab4 | (stack, 0xffffffffffffff90, 2) = subpiece((stack, 0xffffffffffffff90, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 4), (const, 0x0, 8) | inferred |
| 128 | 0x4a2abc | (stack, 0xffffffffffffff72, 1) = subpiece((stack, 0xffffffffffffff70, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff70, 4), (const, 0x2, 8) | inferred |
| 129 | 0x4a2ac0 | (stack, 0xffffffffffffff70, 2) = subpiece((stack, 0xffffffffffffff70, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 4), (const, 0x0, 8) | inferred |
| 130 | 0x4a2ac8 | (stack, 0xffffffffffffff53, 1) = subpiece((stack, 0xffffffffffffff50, 4), (const, 0x3, 8)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff50, 4), (const, 0x3, 8) | inferred |
| 131 | 0x4a2ac8 | (stack, 0xffffffffffffff52, 2) = piece((stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff52, 1)) | (stack, 0xffffffffffffff52, 2) | (stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff52, 1) | inferred |
| 132 | 0x4a2ac8 | (stack, 0xffffffffffffff52, 1) = copy((stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff52, 1) | (stack, 0xffffffffffffff92, 1) | inferred |
| 133 | 0x4a2acc | (stack, 0xffffffffffffff50, 4) = piece((stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff50, 2)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff50, 2) | inferred |
| 134 | 0x4a2acc | (stack, 0xffffffffffffff90, 1) = subpiece((stack, 0xffffffffffffff90, 2), (const, 0x0, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 2), (const, 0x0, 4) | inferred |
| 135 | 0x4a2acc | (stack, 0xffffffffffffff91, 1) = subpiece((stack, 0xffffffffffffff90, 2), (const, 0x1, 4)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff90, 2), (const, 0x1, 4) | inferred |
| 136 | 0x4a2acc | (stack, 0xffffffffffffff50, 2) = piece((stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff50, 1)) | (stack, 0xffffffffffffff50, 2) | (stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff50, 1) | inferred |
| 137 | 0x4a2acc | (stack, 0xffffffffffffff50, 1) = copy((stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff90, 1) | inferred |
| 138 | 0x4a2acc | (stack, 0xffffffffffffff51, 1) = copy((stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff51, 1) | (stack, 0xffffffffffffff91, 1) | inferred |
| 139 | 0x4a2ad0 | (stack, 0xffffffffffffff88, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 4) | inferred |
| 140 | 0x4a2ad0 | (stack, 0xffffffffffffff8c, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x4, 4) | inferred |
| 141 | 0x4a2ad0 | (stack, 0xffffffffffffff48, 8) = piece((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 142 | 0x4a2ad0 | (stack, 0xffffffffffffff48, 4) = copy((stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 143 | 0x4a2ad0 | (stack, 0xffffffffffffff4c, 4) = copy((stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff8c, 4) | inferred |
| 144 | 0x4a2ad0 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 4) | inferred |
| 145 | 0x4a2ad0 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 4) | inferred |
| 146 | 0x4a2ad0 | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 147 | 0x4a2ad0 | (stack, 0xffffffffffffff40, 4) = copy((stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 148 | 0x4a2ad0 | (stack, 0xffffffffffffff44, 4) = copy((stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 149 | 0x4a2ad4 | (stack, 0xffffffffffffff33, 1) = subpiece((stack, 0xffffffffffffff30, 4), (const, 0x3, 8)) | (stack, 0xffffffffffffff33, 1) | (stack, 0xffffffffffffff30, 4), (const, 0x3, 8) | inferred |
| 150 | 0x4a2ad4 | (stack, 0xffffffffffffff32, 2) = piece((stack, 0xffffffffffffff33, 1), (stack, 0xffffffffffffff32, 1)) | (stack, 0xffffffffffffff32, 2) | (stack, 0xffffffffffffff33, 1), (stack, 0xffffffffffffff32, 1) | inferred |
| 151 | 0x4a2ad4 | (stack, 0xffffffffffffff32, 1) = copy((stack, 0xffffffffffffff72, 1)) | (stack, 0xffffffffffffff32, 1) | (stack, 0xffffffffffffff72, 1) | inferred |
| 152 | 0x4a2ad8 | (stack, 0xffffffffffffff30, 4) = piece((stack, 0xffffffffffffff32, 2), (stack, 0xffffffffffffff30, 2)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff32, 2), (stack, 0xffffffffffffff30, 2) | inferred |
| 153 | 0x4a2ad8 | (stack, 0xffffffffffffff70, 1) = subpiece((stack, 0xffffffffffffff70, 2), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 2), (const, 0x0, 4) | inferred |
| 154 | 0x4a2ad8 | (stack, 0xffffffffffffff71, 1) = subpiece((stack, 0xffffffffffffff70, 2), (const, 0x1, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff70, 2), (const, 0x1, 4) | inferred |
| 155 | 0x4a2ad8 | (stack, 0xffffffffffffff30, 2) = piece((stack, 0xffffffffffffff31, 1), (stack, 0xffffffffffffff30, 1)) | (stack, 0xffffffffffffff30, 2) | (stack, 0xffffffffffffff31, 1), (stack, 0xffffffffffffff30, 1) | inferred |
| 156 | 0x4a2ad8 | (stack, 0xffffffffffffff30, 1) = copy((stack, 0xffffffffffffff70, 1)) | (stack, 0xffffffffffffff30, 1) | (stack, 0xffffffffffffff70, 1) | inferred |
| 157 | 0x4a2ad8 | (stack, 0xffffffffffffff31, 1) = copy((stack, 0xffffffffffffff71, 1)) | (stack, 0xffffffffffffff31, 1) | (stack, 0xffffffffffffff71, 1) | inferred |
| 158 | 0x4a2adc | (stack, 0xffffffffffffff68, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 4) | inferred |
| 159 | 0x4a2adc | (stack, 0xffffffffffffff6c, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x4, 4) | inferred |
| 160 | 0x4a2adc | (stack, 0xffffffffffffff28, 8) = piece((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 161 | 0x4a2adc | (stack, 0xffffffffffffff28, 4) = copy((stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 162 | 0x4a2adc | (stack, 0xffffffffffffff2c, 4) = copy((stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff6c, 4) | inferred |
| 163 | 0x4a2adc | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | inferred |
| 164 | 0x4a2adc | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | inferred |
| 165 | 0x4a2adc | (stack, 0xffffffffffffff20, 8) = piece((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 166 | 0x4a2adc | (stack, 0xffffffffffffff20, 4) = copy((stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 167 | 0x4a2adc | (stack, 0xffffffffffffff24, 4) = copy((stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 168 | 0x4a2ae0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x4a2ae0 | (unique, 0x10000284, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4a2ae0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000284, 8), (const, 0x18, 8) | inferred |
| 171 | 0x4a2ae4 | (unique, 0x31400, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4a2ae4 | if ((unique, 0x31400, 1)) goto (ram, 0x4a2b00, 1) |  | (ram, 0x4a2b00, 1), (unique, 0x31400, 1) | inferred |
| 173 | 0x4a2ae4 | (unique, 0x100006f0, 4) = copy((unique, 0x100006e4, 4)) | (unique, 0x100006f0, 4) | (unique, 0x100006e4, 4) | inferred |
| 174 | 0x4a2ae4 | (unique, 0x10000718, 4) = copy((unique, 0x100006e8, 4)) | (unique, 0x10000718, 4) | (unique, 0x100006e8, 4) | inferred |
| 175 | 0x4a2aec | (ram, 0x325610, 8)((unique, 0x10000740, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000740, 8) | inferred |
| 176 | 0x4a2aec | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x106, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x106, 4) | inferred |
| 177 | 0x4a2aec | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x106, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x106, 4) | inferred |
| 178 | 0x4a2aec | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x106, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x106, 4) | inferred |
| 179 | 0x4a2aec | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x106, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x106, 4) | inferred |
| 180 | 0x4a2aec | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x106, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x106, 4) | inferred |
| 181 | 0x4a2aec | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x106, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x106, 4) | inferred |
| 182 | 0x4a2aec | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x106, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x106, 4) | inferred |
| 183 | 0x4a2aec | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x106, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x106, 4) | inferred |
| 184 | 0x4a2aec | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x106, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x106, 4) | inferred |
| 185 | 0x4a2aec | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x106, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x106, 4) | inferred |
| 186 | 0x4a2aec | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x106, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x106, 4) | inferred |
| 187 | 0x4a2aec | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x106, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x106, 4) | inferred |
| 188 | 0x4a2aec | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x106, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x106, 4) | inferred |
| 189 | 0x4a2aec | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x106, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x106, 4) | inferred |
| 190 | 0x4a2aec | (stack, 0xfffffffffffffec4, 8) = indirect((stack, 0xfffffffffffffec4, 8), (const, 0x106, 4)) | (stack, 0xfffffffffffffec4, 8) | (stack, 0xfffffffffffffec4, 8), (const, 0x106, 4) | inferred |
| 191 | 0x4a2aec | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x106, 4) | inferred |
| 192 | 0x4a2aec | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x106, 4) | inferred |
| 193 | 0x4a2aec | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x106, 4) | inferred |
| 194 | 0x4a2aec | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x106, 4) | inferred |
| 195 | 0x4a2aec | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x106, 4) | inferred |
| 196 | 0x4a2aec | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x106, 4) | inferred |
| 197 | 0x4a2aec | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x106, 4) | inferred |
| 198 | 0x4a2aec | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x106, 4) | inferred |
| 199 | 0x4a2aec | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x106, 4) | inferred |
| 200 | 0x4a2aec | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x106, 4) | inferred |
| 201 | 0x4a2aec | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x100006f0, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x100006f0, 4), (const, 0x106, 4) | inferred |
| 202 | 0x4a2aec | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x106, 4) | inferred |
| 203 | 0x4a2aec | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x106, 4) | inferred |
| 204 | 0x4a2aec | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000718, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000718, 4), (const, 0x106, 4) | inferred |
| 205 | 0x4a2aec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x106, 4) | inferred |
| 206 | 0x4a2aec | (unique, 0x10000740, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x10000740, 8) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 207 | 0x4a2af0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x4a2af0 | (unique, 0x10000294, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 209 | 0x4a2af0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000294, 8), (const, 0x18, 8) | inferred |
| 210 | 0x4a2af4 | (unique, 0x100002a4, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 211 | 0x4a2af4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a4, 8), (const, 0x8, 8) | inferred |
| 212 | 0x4a2af8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 213 | 0x4a2af8 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x111, 4) | inferred |
| 214 | 0x4a2af8 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x111, 4) | inferred |
| 215 | 0x4a2af8 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x111, 4) | inferred |
| 216 | 0x4a2af8 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x111, 4) | inferred |
| 217 | 0x4a2af8 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x111, 4) | inferred |
| 218 | 0x4a2af8 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x111, 4) | inferred |
| 219 | 0x4a2af8 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x111, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x111, 4) | inferred |
| 220 | 0x4a2af8 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x111, 4) | inferred |
| 221 | 0x4a2af8 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x111, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x111, 4) | inferred |
| 222 | 0x4a2af8 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x111, 4) | inferred |
| 223 | 0x4a2af8 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x111, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x111, 4) | inferred |
| 224 | 0x4a2af8 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x111, 4) | inferred |
| 225 | 0x4a2af8 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x111, 4) | inferred |
| 226 | 0x4a2af8 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x111, 4) | inferred |
| 227 | 0x4a2af8 | (stack, 0xfffffffffffffec4, 8) = indirect((stack, 0xfffffffffffffec4, 8), (const, 0x111, 4)) | (stack, 0xfffffffffffffec4, 8) | (stack, 0xfffffffffffffec4, 8), (const, 0x111, 4) | inferred |
| 228 | 0x4a2af8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x111, 4) | inferred |
| 229 | 0x4a2af8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x111, 4) | inferred |
| 230 | 0x4a2af8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x111, 4) | inferred |
| 231 | 0x4a2af8 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x111, 4) | inferred |
| 232 | 0x4a2af8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x111, 4) | inferred |
| 233 | 0x4a2af8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x111, 4) | inferred |
| 234 | 0x4a2af8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x111, 4) | inferred |
| 235 | 0x4a2af8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x111, 4) | inferred |
| 236 | 0x4a2af8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x111, 4) | inferred |
| 237 | 0x4a2af8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x111, 4) | inferred |
| 238 | 0x4a2af8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x111, 4) | inferred |
| 239 | 0x4a2af8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x111, 4) | inferred |
| 240 | 0x4a2af8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x111, 4) | inferred |
| 241 | 0x4a2af8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x111, 4) | inferred |
| 242 | 0x4a2af8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x111, 4) | inferred |
| 243 | 0x4a2afc | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x4a2afc | (unique, 0x100002b4, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 245 | 0x4a2afc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b4, 8), (const, 0x18, 8) | inferred |
| 246 | 0x4a2b00 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 247 | 0x4a2b00 | (stack, 0xfffffffffffffe70, 4) = phi((stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4) | inferred |
| 248 | 0x4a2b00 | (stack, 0xfffffffffffffe74, 4) = phi((stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4) | inferred |
| 249 | 0x4a2b00 | (stack, 0xfffffffffffffe78, 4) = phi((stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4) | inferred |
| 250 | 0x4a2b00 | (stack, 0xfffffffffffffe80, 4) = phi((stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4) | inferred |
| 251 | 0x4a2b00 | (stack, 0xfffffffffffffe84, 4) = phi((stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4) | inferred |
| 252 | 0x4a2b00 | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4) | inferred |
| 253 | 0x4a2b00 | (stack, 0xfffffffffffffe90, 8) = phi((stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8) | inferred |
| 254 | 0x4a2b00 | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 255 | 0x4a2b00 | (stack, 0xfffffffffffffea0, 8) = phi((stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8) | inferred |
| 256 | 0x4a2b00 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 257 | 0x4a2b00 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 258 | 0x4a2b00 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 259 | 0x4a2b00 | (stack, 0xfffffffffffffebc, 4) = phi((stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4) | inferred |
| 260 | 0x4a2b00 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 261 | 0x4a2b00 | (stack, 0xfffffffffffffec4, 8) = phi((stack, 0xfffffffffffffec4, 8), (stack, 0xfffffffffffffec4, 8)) | (stack, 0xfffffffffffffec4, 8) | (stack, 0xfffffffffffffec4, 8), (stack, 0xfffffffffffffec4, 8) | inferred |
| 262 | 0x4a2b00 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 263 | 0x4a2b00 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 264 | 0x4a2b00 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 265 | 0x4a2b00 | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 266 | 0x4a2b00 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 267 | 0x4a2b00 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 268 | 0x4a2b00 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 269 | 0x4a2b00 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 270 | 0x4a2b00 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 271 | 0x4a2b00 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 272 | 0x4a2b00 | (stack, 0xffffffffffffff70, 4) = phi((unique, 0x100006f0, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x100006f0, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 273 | 0x4a2b00 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 274 | 0x4a2b00 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 275 | 0x4a2b00 | (stack, 0xffffffffffffff90, 4) = phi((unique, 0x10000718, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000718, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 276 | 0x4a2b00 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 277 | 0x4a2b04 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x40b8, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x40b8, 8) | inferred |
| 278 | 0x4a2b04 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x116, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x116, 4) | inferred |
| 279 | 0x4a2b04 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x116, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x116, 4) | inferred |
| 280 | 0x4a2b04 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x116, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x116, 4) | inferred |
| 281 | 0x4a2b04 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x116, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x116, 4) | inferred |
| 282 | 0x4a2b04 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x116, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x116, 4) | inferred |
| 283 | 0x4a2b04 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x116, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x116, 4) | inferred |
| 284 | 0x4a2b04 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x116, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x116, 4) | inferred |
| 285 | 0x4a2b04 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x116, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x116, 4) | inferred |
| 286 | 0x4a2b04 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x116, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x116, 4) | inferred |
| 287 | 0x4a2b04 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x116, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x116, 4) | inferred |
| 288 | 0x4a2b04 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x116, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x116, 4) | inferred |
| 289 | 0x4a2b04 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x116, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x116, 4) | inferred |
| 290 | 0x4a2b04 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x116, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x116, 4) | inferred |
| 291 | 0x4a2b04 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x116, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x116, 4) | inferred |
| 292 | 0x4a2b04 | (stack, 0xfffffffffffffec4, 8) = indirect((stack, 0xfffffffffffffec4, 8), (const, 0x116, 4)) | (stack, 0xfffffffffffffec4, 8) | (stack, 0xfffffffffffffec4, 8), (const, 0x116, 4) | inferred |
| 293 | 0x4a2b04 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x116, 4) | inferred |
| 294 | 0x4a2b04 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x116, 4) | inferred |
| 295 | 0x4a2b04 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x116, 4) | inferred |
| 296 | 0x4a2b04 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x116, 4) | inferred |
| 297 | 0x4a2b04 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x116, 4) | inferred |
| 298 | 0x4a2b04 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x116, 4) | inferred |
| 299 | 0x4a2b04 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x116, 4) | inferred |
| 300 | 0x4a2b04 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x116, 4) | inferred |
| 301 | 0x4a2b04 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x116, 4) | inferred |
| 302 | 0x4a2b04 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x116, 4) | inferred |
| 303 | 0x4a2b04 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x116, 4) | inferred |
| 304 | 0x4a2b04 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x116, 4) | inferred |
| 305 | 0x4a2b04 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x116, 4) | inferred |
| 306 | 0x4a2b04 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x116, 4) | inferred |
| 307 | 0x4a2b04 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x116, 4) | inferred |
| 308 | 0x4a2b08 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 309 | 0x4a2b08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 310 | 0x4a2b0c | (unique, 0x31600, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 311 | 0x4a2b0c | if ((unique, 0x31600, 1)) goto (ram, 0x4a2d54, 1) |  | (ram, 0x4a2d54, 1), (unique, 0x31600, 1) | inferred |
| 312 | 0x4a2b10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 313 | 0x4a2b10 | (unique, 0xc200, 8) = ptrsub((register, 0x40d0, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x40d0, 8), (const, 0x30, 8) | inferred |
| 314 | 0x4a2b14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 315 | 0x4a2b20 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 316 | 0x4a2b20 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 317 | 0x4a2b20 | (unique, 0xef00, 8) = ptrsub((register, 0x40d0, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x40d0, 8), (const, 0x20, 8) | inferred |
| 318 | 0x4a2b20 | (unique, 0x48500, 8) = ptrsub((register, 0x40d0, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (register, 0x40d0, 8), (const, 0x28, 8) | inferred |
| 319 | 0x4a2b24 | (stack, 0xffffffffffffff10, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff10, 8) | (const, 0x0, 8) | inferred |
| 320 | 0x4a2b28 | (stack, 0xffffffffffffff18, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x0, 4) | inferred |
| 321 | 0x4a2b30 | (ram, 0x328dc0, 8)((register, 0x40c0, 8), (unique, 0x23700, 8)) |  | (ram, 0x328dc0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 322 | 0x4a2b30 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x136, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x136, 4) | inferred |
| 323 | 0x4a2b30 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x136, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x136, 4) | inferred |
| 324 | 0x4a2b30 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x136, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x136, 4) | inferred |
| 325 | 0x4a2b30 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x136, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x136, 4) | inferred |
| 326 | 0x4a2b30 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x136, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x136, 4) | inferred |
| 327 | 0x4a2b30 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x136, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x136, 4) | inferred |
| 328 | 0x4a2b30 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x136, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x136, 4) | inferred |
| 329 | 0x4a2b30 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x136, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x136, 4) | inferred |
| 330 | 0x4a2b30 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x136, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x136, 4) | inferred |
| 331 | 0x4a2b30 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x136, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x136, 4) | inferred |
| 332 | 0x4a2b30 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x136, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x136, 4) | inferred |
| 333 | 0x4a2b30 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x136, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x136, 4) | inferred |
| 334 | 0x4a2b30 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x136, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x136, 4) | inferred |
| 335 | 0x4a2b30 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x136, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x136, 4) | inferred |
| 336 | 0x4a2b30 | (stack, 0xfffffffffffffec4, 8) = indirect((stack, 0xfffffffffffffec4, 8), (const, 0x136, 4)) | (stack, 0xfffffffffffffec4, 8) | (stack, 0xfffffffffffffec4, 8), (const, 0x136, 4) | inferred |
| 337 | 0x4a2b30 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x136, 4) | inferred |
| 338 | 0x4a2b30 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x136, 4) | inferred |
| 339 | 0x4a2b30 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x136, 4) | inferred |
| 340 | 0x4a2b30 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x136, 4) | inferred |
| 341 | 0x4a2b30 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x136, 4) | inferred |
| 342 | 0x4a2b30 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x136, 4) | inferred |
| 343 | 0x4a2b30 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x136, 4) | inferred |
| 344 | 0x4a2b30 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x136, 4) | inferred |
| 345 | 0x4a2b30 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x136, 4) | inferred |
| 346 | 0x4a2b30 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x136, 4) | inferred |
| 347 | 0x4a2b30 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x136, 4) | inferred |
| 348 | 0x4a2b30 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x136, 4) | inferred |
| 349 | 0x4a2b30 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x136, 4) | inferred |
| 350 | 0x4a2b30 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x136, 4) | inferred |
| 351 | 0x4a2b30 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x136, 4) | inferred |
| 352 | 0x4a2b34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 353 | 0x4a2b38 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 354 | 0x4a2b3c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 355 | 0x4a2b40 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (unique, 0x10000748, 8), (unique, 0x10000750, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (unique, 0x10000748, 8), ... | inferred |
| 356 | 0x4a2b40 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x141, 4) | inferred |
| 357 | 0x4a2b40 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x141, 4) | inferred |
| 358 | 0x4a2b40 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x141, 4) | inferred |
| 359 | 0x4a2b40 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x141, 4) | inferred |
| 360 | 0x4a2b40 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x141, 4) | inferred |
| 361 | 0x4a2b40 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x141, 4) | inferred |
| 362 | 0x4a2b40 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x141, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x141, 4) | inferred |
| 363 | 0x4a2b40 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x141, 4) | inferred |
| 364 | 0x4a2b40 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x141, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x141, 4) | inferred |
| 365 | 0x4a2b40 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x141, 4) | inferred |
| 366 | 0x4a2b40 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x141, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x141, 4) | inferred |
| 367 | 0x4a2b40 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x141, 4) | inferred |
| 368 | 0x4a2b40 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x141, 4) | inferred |
| 369 | 0x4a2b40 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x141, 4) | inferred |
| 370 | 0x4a2b40 | (stack, 0xfffffffffffffec4, 8) = indirect((stack, 0xfffffffffffffec4, 8), (const, 0x141, 4)) | (stack, 0xfffffffffffffec4, 8) | (stack, 0xfffffffffffffec4, 8), (const, 0x141, 4) | inferred |
| 371 | 0x4a2b40 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x141, 4) | inferred |
| 372 | 0x4a2b40 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x141, 4) | inferred |
| 373 | 0x4a2b40 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x141, 4) | inferred |
| 374 | 0x4a2b40 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x141, 4) | inferred |
| 375 | 0x4a2b40 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x141, 4) | inferred |
| 376 | 0x4a2b40 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x141, 4) | inferred |
| 377 | 0x4a2b40 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x141, 4) | inferred |
| 378 | 0x4a2b40 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x141, 4) | inferred |
| 379 | 0x4a2b40 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x141, 4) | inferred |
| 380 | 0x4a2b40 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x141, 4) | inferred |
| 381 | 0x4a2b40 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x141, 4) | inferred |
| 382 | 0x4a2b40 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x141, 4) | inferred |
| 383 | 0x4a2b40 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x141, 4) | inferred |
| 384 | 0x4a2b40 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x141, 4) | inferred |
| 385 | 0x4a2b40 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x141, 4) | inferred |
| 386 | 0x4a2b40 | (unique, 0x10000748, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000748, 8) | (register, 0x4008, 8) | inferred |
| 387 | 0x4a2b40 | (unique, 0x10000750, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000750, 8) | (register, 0x4010, 8) | inferred |
| 388 | 0x4a2b44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 389 | 0x4a2b48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 390 | 0x4a2b4c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x23700, 8), (unique, 0x10000758, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x10000758, 8) | inferred |
| 391 | 0x4a2b4c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 392 | 0x4a2b4c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 393 | 0x4a2b4c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 394 | 0x4a2b4c | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x151, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x151, 4) | inferred |
| 395 | 0x4a2b4c | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x151, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x151, 4) | inferred |
| 396 | 0x4a2b4c | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x151, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x151, 4) | inferred |
| 397 | 0x4a2b4c | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x151, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x151, 4) | inferred |
| 398 | 0x4a2b4c | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x151, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x151, 4) | inferred |
| 399 | 0x4a2b4c | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x151, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x151, 4) | inferred |
| 400 | 0x4a2b4c | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x151, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x151, 4) | inferred |
| 401 | 0x4a2b4c | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x151, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x151, 4) | inferred |
| 402 | 0x4a2b4c | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x151, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x151, 4) | inferred |
| 403 | 0x4a2b4c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x151, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x151, 4) | inferred |
| 404 | 0x4a2b4c | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x151, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x151, 4) | inferred |
| 405 | 0x4a2b4c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x151, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x151, 4) | inferred |
| 406 | 0x4a2b4c | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x151, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x151, 4) | inferred |
| 407 | 0x4a2b4c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x151, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x151, 4) | inferred |
| 408 | 0x4a2b4c | (stack, 0xfffffffffffffec4, 8) = indirect((stack, 0xfffffffffffffec4, 8), (const, 0x151, 4)) | (stack, 0xfffffffffffffec4, 8) | (stack, 0xfffffffffffffec4, 8), (const, 0x151, 4) | inferred |
| 409 | 0x4a2b4c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x151, 4) | inferred |
| 410 | 0x4a2b4c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x151, 4) | inferred |
| 411 | 0x4a2b4c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x151, 4) | inferred |
| 412 | 0x4a2b4c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x151, 4) | inferred |
| 413 | 0x4a2b4c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x151, 4) | inferred |
| 414 | 0x4a2b4c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x151, 4) | inferred |
| 415 | 0x4a2b4c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x151, 4) | inferred |
| 416 | 0x4a2b4c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x151, 4) | inferred |
| 417 | 0x4a2b4c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x151, 4) | inferred |
| 418 | 0x4a2b4c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x151, 4) | inferred |
| 419 | 0x4a2b4c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x151, 4) | inferred |
| 420 | 0x4a2b4c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x151, 4) | inferred |
| 421 | 0x4a2b4c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x151, 4) | inferred |
| 422 | 0x4a2b4c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x151, 4) | inferred |
| 423 | 0x4a2b4c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x151, 4) | inferred |
| 424 | 0x4a2b4c | (unique, 0x10000758, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000758, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 425 | 0x4a2b54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 426 | 0x4a2b60 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 427 | 0x4a2b60 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 428 | 0x4a2b60 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 429 | 0x4a2b60 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 430 | 0x4a2b60 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x162, 4) | inferred |
| 431 | 0x4a2b60 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x162, 4) | inferred |
| 432 | 0x4a2b60 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x162, 4) | inferred |
| 433 | 0x4a2b60 | (stack, 0xfffffffffffffe80, 4) = indirect((register, 0x5000, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffe80, 4) | (register, 0x5000, 4), (const, 0x162, 4) | inferred |
| 434 | 0x4a2b60 | (stack, 0xfffffffffffffe84, 4) = indirect((register, 0x5020, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffe84, 4) | (register, 0x5020, 4), (const, 0x162, 4) | inferred |
| 435 | 0x4a2b60 | (stack, 0xfffffffffffffe88, 4) = indirect((register, 0x5040, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffe88, 4) | (register, 0x5040, 4), (const, 0x162, 4) | inferred |
| 436 | 0x4a2b60 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x162, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x162, 4) | inferred |
| 437 | 0x4a2b60 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x162, 4) | inferred |
| 438 | 0x4a2b60 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x162, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x162, 4) | inferred |
| 439 | 0x4a2b60 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x162, 4) | inferred |
| 440 | 0x4a2b60 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x162, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x162, 4) | inferred |
| 441 | 0x4a2b60 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x162, 4) | inferred |
| 442 | 0x4a2b60 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x162, 4) | inferred |
| 443 | 0x4a2b60 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x162, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x162, 4) | inferred |
| 444 | 0x4a2b60 | (stack, 0xfffffffffffffec4, 8) = indirect((stack, 0xfffffffffffffec4, 8), (const, 0x162, 4)) | (stack, 0xfffffffffffffec4, 8) | (stack, 0xfffffffffffffec4, 8), (const, 0x162, 4) | inferred |
| 445 | 0x4a2b60 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x162, 4) | inferred |
| 446 | 0x4a2b60 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x162, 4) | inferred |
| 447 | 0x4a2b60 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x162, 4) | inferred |
| 448 | 0x4a2b60 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x162, 4) | inferred |
| 449 | 0x4a2b60 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x162, 4) | inferred |
| 450 | 0x4a2b60 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x162, 4) | inferred |
| 451 | 0x4a2b60 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x162, 4) | inferred |
| 452 | 0x4a2b60 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x162, 4) | inferred |
| 453 | 0x4a2b60 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x162, 4) | inferred |
| 454 | 0x4a2b60 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x162, 4) | inferred |
| 455 | 0x4a2b60 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x162, 4) | inferred |
| 456 | 0x4a2b60 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x162, 4) | inferred |
| 457 | 0x4a2b60 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x162, 4) | inferred |
| 458 | 0x4a2b60 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x162, 4) | inferred |
| 459 | 0x4a2b60 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x162, 4) | inferred |
| 460 | 0x4a2b64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 461 | 0x4a2b68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 462 | 0x4a2b6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe70, 8) | inferred |
| 463 | 0x4a2b78 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 464 | 0x4a2b78 | (stack, 0xfffffffffffffe70, 4) = indirect((register, 0x5000, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffe70, 4) | (register, 0x5000, 4), (const, 0x17f, 4) | inferred |
| 465 | 0x4a2b78 | (stack, 0xfffffffffffffe74, 4) = indirect((register, 0x5020, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffe74, 4) | (register, 0x5020, 4), (const, 0x17f, 4) | inferred |
| 466 | 0x4a2b78 | (stack, 0xfffffffffffffe78, 4) = indirect((register, 0x5040, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffe78, 4) | (register, 0x5040, 4), (const, 0x17f, 4) | inferred |
| 467 | 0x4a2b78 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x17f, 4) | inferred |
| 468 | 0x4a2b78 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x17f, 4) | inferred |
| 469 | 0x4a2b78 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x17f, 4) | inferred |
| 470 | 0x4a2b78 | (stack, 0xfffffffffffffe90, 8) = indirect((stack, 0xfffffffffffffe90, 8), (const, 0x17f, 4)) | (stack, 0xfffffffffffffe90, 8) | (stack, 0xfffffffffffffe90, 8), (const, 0x17f, 4) | inferred |
| 471 | 0x4a2b78 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x17f, 4) | inferred |
| 472 | 0x4a2b78 | (stack, 0xfffffffffffffea0, 8) = indirect((stack, 0xfffffffffffffea0, 8), (const, 0x17f, 4)) | (stack, 0xfffffffffffffea0, 8) | (stack, 0xfffffffffffffea0, 8), (const, 0x17f, 4) | inferred |
| 473 | 0x4a2b78 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x17f, 4) | inferred |
| 474 | 0x4a2b78 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x17f, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x17f, 4) | inferred |
| 475 | 0x4a2b78 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x17f, 4) | inferred |
| 476 | 0x4a2b78 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x17f, 4) | inferred |
| 477 | 0x4a2b78 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x17f, 4) | inferred |
| 478 | 0x4a2b78 | (stack, 0xfffffffffffffec4, 8) = indirect((stack, 0xfffffffffffffec4, 8), (const, 0x17f, 4)) | (stack, 0xfffffffffffffec4, 8) | (stack, 0xfffffffffffffec4, 8), (const, 0x17f, 4) | inferred |
| 479 | 0x4a2b78 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x17f, 4) | inferred |
| 480 | 0x4a2b78 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x17f, 4) | inferred |
| 481 | 0x4a2b78 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x17f, 4) | inferred |
| 482 | 0x4a2b78 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x17f, 4) | inferred |
| 483 | 0x4a2b78 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x17f, 4) | inferred |
| 484 | 0x4a2b78 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x17f, 4) | inferred |
| 485 | 0x4a2b78 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x17f, 4) | inferred |
| 486 | 0x4a2b78 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x17f, 4) | inferred |
| 487 | 0x4a2b78 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x17f, 4) | inferred |
| 488 | 0x4a2b78 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x17f, 4) | inferred |
| 489 | 0x4a2b78 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x17f, 4) | inferred |
| 490 | 0x4a2b78 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x17f, 4) | inferred |
| 491 | 0x4a2b78 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x17f, 4) | inferred |
| 492 | 0x4a2b78 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x17f, 4) | inferred |
| 493 | 0x4a2b78 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x17f, 4) | inferred |
| 494 | 0x4a2b8c | (stack, 0xffffffffffffff4c, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x4, 8) | inferred |
| 495 | 0x4a2b8c | (stack, 0xffffffffffffff48, 8) = piece((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 496 | 0x4a2b8c | (stack, 0xffffffffffffff48, 4) = copy((stack, 0xfffffffffffffe98, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xfffffffffffffe98, 4) | inferred |
| 497 | 0x4a2b90 | (stack, 0xfffffffffffffe90, 4) = subpiece((stack, 0xfffffffffffffe90, 8), (const, 0x0, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 8), (const, 0x0, 4) | inferred |
| 498 | 0x4a2b90 | (stack, 0xfffffffffffffe94, 4) = subpiece((stack, 0xfffffffffffffe90, 8), (const, 0x4, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe90, 8), (const, 0x4, 4) | inferred |
| 499 | 0x4a2b90 | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -432 | local_1b0 | undefined8 | local | 0 | 0 | 0 |
| -424 | local_1a8 | undefined8 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined8 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined8 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined4 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined4 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined4 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined4 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -332 | local_14c | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -324 | local_144 | undefined1[16] | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined1[16] | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x4a29e0\n0x4a2a78"]
    BB1["Block 1\n0x4a2a7c\n0x4a2aa4"]
    BB2["Block 2\n0x4a2aa8\n0x4a2aac"]
    BB3["Block 3\n0x4a2ab0\n0x4a2ae4"]
    BB4["Block 4\n0x4a2ae8\n0x4a2afc"]
    BB5["Block 5\n0x4a2b00\n0x4a2b0c"]
    BB6["Block 6\n0x4a2b10\n0x4a2bb0"]
    BB7["Block 7\n0x4a2bb4\n0x4a2bbc"]
    BB8["Block 8\n0x4a2c44\n0x4a2ccc"]
    BB9["Block 9\n0x4a2cd0\n0x4a2cec"]
    BB10["Block 10\n0x4a2bc0\n0x4a2bc4"]
    BB11["Block 11\n0x4a2c04\n0x4a2c20"]
    BB12["Block 12\n0x4a2c24\n0x4a2c40"]
    BB13["Block 13\n0x4a2bc8\n0x4a2bcc"]
    BB14["Block 14\n0x4a2bd0\n0x4a2bdc"]
    BB15["Block 15\n0x4a2cf0\n0x4a2d10"]
    BB16["Block 16\n0x4a2be0\n0x4a2c00"]
    BB17["Block 17\n0x4a2d14\n0x4a2d1c"]
    BB18["Block 18\n0x4a2d20\n0x4a2d38"]
    BB19["Block 19\n0x4a2d3c\n0x4a2d50"]
    BB20["Block 20\n0x4a2d54\n0x4a2d5c"]
    BB21["Block 21\n0x4a2d60\n0x4a2d7c"]
    BB22["Block 22\n0x4a2da0\n0x4a2da0"]
    BB23["Block 23\n0x4a2d80\n0x4a2d9c"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB19
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB2
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a29e0 | 0x4a2a78 | 0 | 2 |
| 1 | 0x4a2a7c | 0x4a2aa4 | 1 | 1 |
| 2 | 0x4a2aa8 | 0x4a2aac | 2 | 2 |
| 3 | 0x4a2ab0 | 0x4a2ae4 | 1 | 2 |
| 4 | 0x4a2ae8 | 0x4a2afc | 1 | 1 |
| 5 | 0x4a2b00 | 0x4a2b0c | 2 | 2 |
| 6 | 0x4a2b10 | 0x4a2bb0 | 1 | 1 |
| 7 | 0x4a2bb4 | 0x4a2bbc | 2 | 2 |
| 8 | 0x4a2c44 | 0x4a2ccc | 1 | 2 |
| 9 | 0x4a2cd0 | 0x4a2cec | 1 | 1 |
| 10 | 0x4a2bc0 | 0x4a2bc4 | 1 | 2 |
| 11 | 0x4a2c04 | 0x4a2c20 | 1 | 2 |
| 12 | 0x4a2c24 | 0x4a2c40 | 1 | 1 |
| 13 | 0x4a2bc8 | 0x4a2bcc | 1 | 2 |
| 14 | 0x4a2bd0 | 0x4a2bdc | 1 | 2 |
| 15 | 0x4a2cf0 | 0x4a2d10 | 1 | 1 |
| 16 | 0x4a2be0 | 0x4a2c00 | 1 | 1 |
| 17 | 0x4a2d14 | 0x4a2d1c | 2 | 2 |
| 18 | 0x4a2d20 | 0x4a2d38 | 1 | 1 |
| 19 | 0x4a2d3c | 0x4a2d50 | 3 | 1 |
| 20 | 0x4a2d54 | 0x4a2d5c | 6 | 2 |
| 21 | 0x4a2d60 | 0x4a2d7c | 2 | 2 |
| 22 | 0x4a2da0 | 0x4a2da0 | 1 | 0 |
| 23 | 0x4a2d80 | 0x4a2d9c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x4a29e0\n0x4a2a7b"]
    BB1["Block 1\n0x4a2a7c\n0x4a2aa7"]
    BB2["Block 2\n0x4a2aa8\n0x4a2aaf"]
    BB3["Block 3\n0x4a2ab0\n0x4a2ae7"]
    BB4["Block 4\n0x4a2ae8\n0x4a2aff"]
    BB5["Block 5\n0x4a2b00\n0x4a2b0f"]
    BB6["Block 6\n0x4a2b10\n0x4a2bb3"]
    BB7["Block 7\n0x4a2bb4\n0x4a2bbf"]
    BB8["Block 8\n0x4a2bc0\n0x4a2bc7"]
    BB9["Block 9\n0x4a2bc8\n0x4a2bcf"]
    BB10["Block 10\n0x4a2bd0\n0x4a2bdf"]
    BB11["Block 11\n0x4a2be0\n0x4a2c03"]
    BB12["Block 12\n0x4a2c04\n0x4a2c23"]
    BB13["Block 13\n0x4a2c24\n0x4a2c43"]
    BB14["Block 14\n0x4a2c44\n0x4a2ccf"]
    BB15["Block 15\n0x4a2cd0\n0x4a2cef"]
    BB16["Block 16\n0x4a2cf0\n0x4a2d13"]
    BB17["Block 17\n0x4a2d14\n0x4a2d1f"]
    BB18["Block 18\n0x4a2d20\n0x4a2d3b"]
    BB19["Block 19\n0x4a2d3c\n0x4a2d53"]
    BB20["Block 20\n0x4a2d54\n0x4a2d5f"]
    BB21["Block 21\n0x4a2d60\n0x4a2d7f"]
    BB22["Block 22\n0x4a2d80\n0x4a2d9f"]
    BB23["Block 23\n0x4a2da0\n0x4a2da3"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB2
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a29e0 | 0x4a2a7b | 39 |
| 1 | 0x4a2a7c | 0x4a2aa7 | 11 |
| 2 | 0x4a2aa8 | 0x4a2aaf | 2 |
| 3 | 0x4a2ab0 | 0x4a2ae7 | 14 |
| 4 | 0x4a2ae8 | 0x4a2aff | 6 |
| 5 | 0x4a2b00 | 0x4a2b0f | 4 |
| 6 | 0x4a2b10 | 0x4a2bb3 | 41 |
| 7 | 0x4a2bb4 | 0x4a2bbf | 3 |
| 8 | 0x4a2bc0 | 0x4a2bc7 | 2 |
| 9 | 0x4a2bc8 | 0x4a2bcf | 2 |
| 10 | 0x4a2bd0 | 0x4a2bdf | 4 |
| 11 | 0x4a2be0 | 0x4a2c03 | 9 |
| 12 | 0x4a2c04 | 0x4a2c23 | 8 |
| 13 | 0x4a2c24 | 0x4a2c43 | 8 |
| 14 | 0x4a2c44 | 0x4a2ccf | 35 |
| 15 | 0x4a2cd0 | 0x4a2cef | 8 |
| 16 | 0x4a2cf0 | 0x4a2d13 | 9 |
| 17 | 0x4a2d14 | 0x4a2d1f | 3 |
| 18 | 0x4a2d20 | 0x4a2d3b | 7 |
| 19 | 0x4a2d3c | 0x4a2d53 | 6 |
| 20 | 0x4a2d54 | 0x4a2d5f | 3 |
| 21 | 0x4a2d60 | 0x4a2d7f | 8 |
| 22 | 0x4a2d80 | 0x4a2d9f | 8 |
| 23 | 0x4a2da0 | 0x4a2da3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 17 | 18 |
| 7 | 19 |
| 2 | 20 |
| 0 | 21 |
| 21 | 22 |
| 21 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pA | CColSphere * |
| parameter | numTest | typedef int32 sdword |
| parameter | pVel | CVector * |
| parameter | pNumWrite | int32 * |
| parameter | pTest | CColCacheEntry * |
| parameter | pWrite | CColCacheEntry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x328dc0, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000034c, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x4a2e40, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x49da3c, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x4a3724, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000047c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000494, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    SphereCastVsCaches["SphereCastVsCaches"]
    CameraConeCastVsWorldCollision_caller["CameraConeCastVsWorldCollision"]
    CameraConeCastVsWorldCollision_caller --> SphereCastVsCaches
    None_callee[""]
    SphereCastVsCaches -->|"call"| None_callee
    AllocateMatrix_callee["AllocateMatrix"]
    SphereCastVsCaches -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    SphereCastVsCaches -->|"call"| UpdateMatrix_callee
    GetColModel_callee["GetColModel"]
    SphereCastVsCaches -->|"call"| GetColModel_callee
    Invert_callee["Invert"]
    SphereCastVsCaches -->|"call"| Invert_callee
    CColLine_callee["CColLine"]
    SphereCastVsCaches -->|"call"| CColLine_callee
    operator__callee["operator*"]
    SphereCastVsCaches -->|"call"| operator__callee
    operator__callee["operator*"]
    SphereCastVsCaches -->|"call"| operator__callee
    CColLine_callee["CColLine"]
    SphereCastVsCaches -->|"call"| CColLine_callee
    _CMatrix_callee["~CMatrix"]
    SphereCastVsCaches -->|"call"| _CMatrix_callee
    SphereCastVsSphere_callee["SphereCastVsSphere"]
    SphereCastVsCaches -->|"call"| SphereCastVsSphere_callee
    CColLine_callee["CColLine"]
    SphereCastVsCaches -->|"call"| CColLine_callee
    TestLineBox_DW_callee["TestLineBox_DW"]
    SphereCastVsCaches -->|"call"| TestLineBox_DW_callee
    SphereCastVersusVsPoly_callee["SphereCastVersusVsPoly"]
    SphereCastVsCaches -->|"call"| SphereCastVersusVsPoly_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    SphereCastVsCaches -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CameraConeCastVsWorldCollision` | `CCollision` | `0x4a2868` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4a2a00` | No | No |  |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4a2aec` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4a2af8` | No | Yes | UpdateMatrix |
| `GetColModel` | `CEntity` | `0x324040` | `0x4a2b04` | No | Yes | GetColModel |
| `Invert` | `—` | `0x328dc0` | `0x4a2b30` | No | Yes | Invert |
| `CColLine` | `CColLine` | `0x3281a0` | `0x4a2b40` | No | Yes | CColLine |
| `operator*` | `—` | `0x3272a0` | `0x4a2b4c` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x4a2b60` | No | Yes | operator* |
| `CColLine` | `CColLine` | `0x3281a0` | `0x4a2b78` | No | Yes | CColLine |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x4a2bb0` | No | Yes | ~CMatrix |
| `SphereCastVsSphere` | `CCollision` | `0x4a2e40` | `0x4a2c1c` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x4a2cbc` | No | Yes | CColLine |
| `TestLineBox_DW` | `CCollision` | `0x49da3c` | `0x4a2cc8` | No | No |  |
| `SphereCastVersusVsPoly` | `CCollision` | `0x4a3724` | `0x4a2d18` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4a2da0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870ec8` | — | — | INDIRECTION | No | Yes |
| `0x8b1448` | — | — | DATA | No | Yes |
| `0x4a2968` | CCollision::CameraConeCastVsWorldCollision | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

