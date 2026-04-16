# Function: `LoadCollisionModel`

> **Qualified Name:** `CFileLoader::LoadCollisionModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d0aa0` |
| **Signature** | `void LoadCollisionModel(uint8 * p, CColModel * colModel, char * pColModelName)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 245 |
| **Body Range** | `0x5d0aa0` .. `0x5d0e73` |

## Function Metadata

**Comment:**

FileLoader.cpp:1422
DWARF DIE: 9bf6b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d0aa0
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadCollisionModel(uint8 * p, CColModel * colModel, char * pColModelName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CCollisionData @ 0x320b30 | CCollisionData
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: Set @ 0x3241b0 | CColBox
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: CColBox * | CColBox
 * TYPE: CColSphere * | CColSphere
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: long | long
 * TYPE: CVector * | CVector
 * TYPE: ulong | ulong
 * TYPE: uint8 * | uint8
 * TYPE: char * | char
 * TYPE: RwReal * | RwReal
 * TYPE: CColModel * | CColModel
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* FileLoader.cpp:1422
   DWARF DIE: 9bf6b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadCollisionModel(uint8 *p,CColModel *colModel,char *pColModelName)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  RwReal RVar6;
  char cVar7;
  RwReal RVar8;
  CCollisionData *this;
  CColSphere *pCVar9;
  CColBox *this_00;
  CollisionVector *pCVar10;
  CColTriangle *pCVar11;
  int16 iVar12;
  int iVar13;
  undefined8 uVar14;
  ulong uVar15;
  long lVar16;
  CVector *vecMin;
  long lVar17;
  int *piVar18;
  RwReal *pRVar19;
  long lVar20;
  int *piVar21;
  
                    /* Unresolved local var: int32 numDodgyTris2@[???]
                       Unresolved local var: int32 numDodgyTris@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 nNoOfTriangleVectors@[???]
                       Unresolved local var: int32 index@[???] */
  (colModel->super_CBoundingBox).m_sphereBound.m_fRadius = *(float *)p;
  uVar14 = *(undefined8 *)(p + 4);
  (colModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.x = (RwReal)(int)uVar14;
  (colModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.y =
       (RwReal)(int)((ulong)uVar14 >> 0x20);
  (colModel->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.z = *(RwReal *)(p + 0xc);
  (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z = *(RwReal *)(p + 0x18);
  uVar14 = *(undefined8 *)(p + 0x10);
  (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x = (RwReal)(int)uVar14;
  (colModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y =
       (RwReal)(int)((ulong)uVar14 >> 0x20);
  (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z = *(RwReal *)(p + 0x24);
  uVar14 = *(undefined8 *)(p + 0x1c);
  (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x = (RwReal)(int)uVar14;
  (colModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y =
       (RwReal)(int)((ulong)uVar14 >> 0x20);
  this = operator_new(0x58);
  CCollisionData::CCollisionData(this);
  colModel->m_pColData = this;
  iVar13 = *(int *)(p + 0x28);
  piVar21 = (int *)(p + 0x2c);
  iVar12 = (int16)iVar13;
  this->m_nNoOfSpheres = iVar12;
  if (iVar13 * 0x10000 < 1) {
    this->m_pSphereArray = (CColSphere *)0x0;
  }
  else {
    if (this->m_pSphereArray != (CColSphere *)0x0) {
      (**(code **)((long)RwEngineInstance + 0x250))();
      iVar12 = this->m_nNoOfSpheres;
    }
    pCVar9 = CMemoryMgr::Malloc(((long)iVar12 + (long)iVar12 * 4) * 4);
    this->m_pSphereArray = pCVar9;
    if (0 < this->m_nNoOfSpheres) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: FileColSphere * pSphere@[???] */
      lVar17 = 0;
      lVar20 = 1;
      while( true ) {
        CColSphere::Set((CColSphere *)
                        ((long)&(pCVar9->super_CSphere).m_vecCentre.super_RwV3d.x + lVar17),
                        *(float *)(p + lVar17 + 0x2c),(CVector *)(p + lVar17 + 0x30),
                        p[lVar17 + 0x3c],p[lVar17 + 0x3d],p[lVar17 + 0x3f]);
        if (this->m_nNoOfSpheres <= lVar20) break;
        pCVar9 = this->m_pSphereArray;
        lVar17 = lVar17 + 0x14;
        lVar20 = lVar20 + 1;
      }
      piVar21 = (int *)(p + lVar17 + 0x40);
    }
  }
  piVar18 = piVar21 + 1;
  iVar13 = *piVar21;
  cVar7 = (char)iVar13;
  (this->field_3).m_nNoOfLines = cVar7;
  if (iVar13 * 0x1000000 < 1) {
    (this->field_9).m_pLineArray = (CColLine *)0x0;
  }
  else {
    iVar13 = (int)cVar7;
    if (0 < iVar13) {
      if (iVar13 < 2) {
        iVar13 = 1;
      }
      piVar18 = piVar21 + (ulong)(iVar13 - 1) * 6 + 7;
    }
  }
  (this->field_3).m_nNoOfLines = '\0';
  (this->field_9).m_pLineArray = (CColLine *)0x0;
  vecMin = (CVector *)(piVar18 + 1);
  iVar13 = *piVar18;
  iVar12 = (int16)iVar13;
  this->m_nNoOfBoxes = iVar12;
  if (iVar13 * 0x10000 < 1) {
    this->m_pBoxArray = (CColBox *)0x0;
  }
  else {
    if (this->m_pBoxArray != (CColBox *)0x0) {
      (**(code **)((long)RwEngineInstance + 0x250))();
      iVar12 = this->m_nNoOfBoxes;
    }
    this_00 = CMemoryMgr::Malloc((long)iVar12 * 0x1c);
    this->m_pBoxArray = this_00;
    if (0 < this->m_nNoOfBoxes) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: FileColBox * pBox@[???] */
      CColBox::Set(this_00,vecMin,(CVector *)(piVar18 + 4),(uint8)piVar18[7],
                   *(uint8 *)((long)piVar18 + 0x1d),*(uint8 *)((long)piVar18 + 0x1f));
      if (this->m_nNoOfBoxes < 2) {
        vecMin = (CVector *)(piVar18 + 8);
      }
      else {
        lVar17 = 1;
        lVar20 = 0;
        do {
          lVar16 = lVar20;
          CColBox::Set((CColBox *)
                       ((long)&this->m_pBoxArray[1].super_CBox.m_vecMin.super_RwV3d.x + lVar16),
                       (CVector *)((long)piVar18 + lVar16 + 0x20),
                       (CVector *)((long)piVar18 + lVar16 + 0x2c),
                       *(uint8 *)((long)piVar18 + lVar16 + 0x38),
                       *(uint8 *)((long)piVar18 + lVar16 + 0x39),
                       *(uint8 *)((long)piVar18 + lVar16 + 0x3b));
          lVar17 = lVar17 + 1;
          lVar20 = lVar16 + 0x1c;
        } while (lVar17 < this->m_nNoOfBoxes);
        vecMin = (CVector *)((long)piVar18 + lVar16 + 0x3c);
      }
    }
  }
  pRVar19 = &(vecMin->super_RwV3d).y;
  RVar6 = (vecMin->super_RwV3d).x;
  if ((int)RVar6 < 1) {
    this->m_pTriCompressedVectorArray = (CollisionVector *)0x0;
  }
  else {
    if (this->m_pTriCompressedVectorArray != (CollisionVector *)0x0) {
      (**(code **)((long)RwEngineInstance + 0x250))();
    }
    pCVar10 = CMemoryMgr::Malloc((long)(int)RVar6 * 6);
    this->m_pTriCompressedVectorArray = pCVar10;
                    /* Begin: inline void CompressTranslationVector(CollisionVector * cv, CVector *
                       v) */
    (pCVar10->super_RwV3d).z = vecMin[1].super_RwV3d.x;
    RVar8 = (vecMin->super_RwV3d).z;
    (pCVar10->super_RwV3d).x = (vecMin->super_RwV3d).y;
    (pCVar10->super_RwV3d).y = RVar8;
    if (RVar6 != 1.4013e-45) {
      lVar20 = (ulong)(uint)RVar6 - 1;
      lVar17 = 0xc;
      do {
        lVar20 = lVar20 + -1;
        puVar2 = (undefined8 *)((long)&(this->m_pTriCompressedVectorArray->super_RwV3d).x + lVar17);
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)((long)&vecMin[1].super_RwV3d.x + lVar17);
        puVar1 = (undefined8 *)((long)&(vecMin->super_RwV3d).y + lVar17);
        lVar17 = lVar17 + 0xc;
        *puVar2 = *puVar1;
      } while (lVar20 != 0);
    }
    pRVar19 = &vecMin[(ulong)((int)RVar6 - 1) + 1].super_RwV3d.y;
  }
  RVar6 = *pRVar19;
  uVar15 = (ulong)(uint)RVar6;
  this->m_nNoOfTriangles = SUB42(RVar6,0);
  if ((int)RVar6 * 0x10000 < 1) {
    this->m_pTriangleArray = (CColTriangle *)0x0;
  }
  else {
    if (this->m_pTriangleArray != (CColTriangle *)0x0) {
      (**(code **)((long)RwEngineInstance + 0x250))();
      uVar15 = (ulong)(ushort)this->m_nNoOfTriangles;
    }
    pCVar11 = CMemoryMgr::Malloc(-(uVar15 >> 0xf & 1) & 0xfffffffffff00000 | (uVar15 & 0xffff) << 4)
    ;
    this->m_pTriangleArray = pCVar11;
    if (this->m_nNoOfTriangles < 1) {
      iVar13 = 0;
    }
    else {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: FileColTriangle * pTri@[???] */
      lVar17 = 0;
      iVar13 = 1;
      while( true ) {
        puVar1 = (undefined8 *)((long)pRVar19 + lVar17 + 4);
        uVar3 = *(undefined4 *)(puVar1 + 1);
        uVar4 = *(undefined1 *)((long)puVar1 + 0xc);
        uVar5 = *(undefined1 *)((long)puVar1 + 0xf);
                    /* Begin: inline void Set(CColTriangle * this, int32 index1, int32 index2, int32
                       index3, uint8 nSurfaceType, uint8 nLighting) */
        puVar2 = (undefined8 *)((long)&pCVar11->m_nIndex1 + lVar17);
        *puVar2 = *puVar1;
        *(undefined4 *)(puVar2 + 1) = uVar3;
        *(undefined1 *)((long)puVar2 + 0xc) = uVar4;
        *(undefined1 *)((long)puVar2 + 0xd) = uVar5;
        if (this->m_nNoOfTriangles <= iVar13) break;
        pCVar11 = this->m_pTriangleArray;
        lVar17 = lVar17 + 0x10;
        iVar13 = iVar13 + 1;
      }
    }
    this->m_nNoOfTriangles = (int16)iVar13;
  }
  this->m_pTriCompressedShadVectorArray = (CollisionVector *)0x0;
  this->m_pShadTriangleArray = (CColTriangle *)0x0;
  this->field_0x7 = this->field_0x7 & 0xfb;
  colModel->m_pColData->m_nNoOfShadTriangleVerts = 0;
  if (((this->m_nNoOfSpheres != 0) || (this->m_nNoOfBoxes != 0)) || (this->m_nNoOfTriangles != 0)) {
    colModel->field_0x29 = colModel->field_0x29 | 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d0ab8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000078d, 8)` | Load value from memory address |
| 1 | `0x5d0ab8` | **CAST** | `(unique, 0x1000078d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x5d0ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3 | `0x5d0ac4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5d0ac4` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5d0ac4` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x100000f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5d0ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000491, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5d0ac8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5d0ac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000795, 8)` | Load value from memory address |
| 9 | `0x5d0ac8` | **CAST** | `(unique, 0x10000795, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 10 | `0x5d0acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000669, 8), (unique, 0x100007a5, 4)` | Store value to memory address |
| 11 | `0x5d0acc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5d0acc` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5d0acc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x5d0acc` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x10000691, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x5d0acc` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0x10000109, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5d0acc` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x10000651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5d0acc` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(unique, 0x10000659, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5d0acc` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x10000661, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5d0acc` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0x10000109, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5d0acc` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0x10000671, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5d0acc` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(unique, 0x10000679, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5d0acc` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0x10000681, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5d0acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000689, 8), (unique, 0x100007a9, 4)` | Store value to memory address |
| 24 | `0x5d0acc` | **INT_RIGHT** | `(unique, 0x10000691, 8)` | `(unique, 0x1000079d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x5d0acc` | **CAST** | `(unique, 0x1000079d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 26 | `0x5d0acc` | **CAST** | `(unique, 0x100007a5, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 27 | `0x5d0acc` | **CAST** | `(unique, 0x100007a9, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 28 | `0x5d0ad0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5d0ad0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ad, 8)` | Load value from memory address |
| 30 | `0x5d0ad0` | **CAST** | `(unique, 0x100007ad, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 31 | `0x5d0ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x5d0ad4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5d0ad4` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5d0ad4` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x10000121, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5d0ad4` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x100004b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5d0ad4` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x10000581, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5d0ad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5d0ad8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5d0ad8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b5, 8)` | Load value from memory address |
| 40 | `0x5d0ad8` | **CAST** | `(unique, 0x100007b5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 41 | `0x5d0adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 42 | `0x5d0adc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5d0adc` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5d0adc` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5d0adc` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x100004c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5d0adc` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0x10000591, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5d0adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5d0ae0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5d0ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007bd, 8)` | Load value from memory address |
| 50 | `0x5d0ae0` | **CAST** | `(unique, 0x100007bd, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 51 | `0x5d0ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b1, 8), (unique, 0x100007cd, 4)` | Store value to memory address |
| 52 | `0x5d0ae4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5d0ae4` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5d0ae4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x5d0ae4` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x100006d9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x5d0ae4` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5d0ae4` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(unique, 0x10000699, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5d0ae4` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x100006a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5d0ae4` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(unique, 0x100006a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5d0ae4` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5d0ae4` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x100006b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5d0ae4` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0x100006c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5d0ae4` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x100006c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5d0ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d1, 8), (unique, 0x100007d1, 4)` | Store value to memory address |
| 65 | `0x5d0ae4` | **INT_RIGHT** | `(unique, 0x100006d9, 8)` | `(unique, 0x100007c5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x5d0ae4` | **CAST** | `(unique, 0x100007c5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 67 | `0x5d0ae4` | **CAST** | `(unique, 0x100007cd, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 68 | `0x5d0ae4` | **CAST** | `(unique, 0x100007d1, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 69 | `0x5d0ae8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5d0ae8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d5, 8)` | Load value from memory address |
| 71 | `0x5d0ae8` | **CAST** | `(unique, 0x100007d5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 72 | `0x5d0aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 73 | `0x5d0aec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5d0aec` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5d0aec` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5d0aec` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x100004d9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5d0aec` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x100005a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5d0aec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000609, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5d0af0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x5d0af0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007dd, 8)` | Load value from memory address |
| 81 | `0x5d0af0` | **CAST** | `(unique, 0x100007dd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 82 | `0x5d0af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f9, 8), (unique, 0x100007ed, 4)` | Store value to memory address |
| 83 | `0x5d0af4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5d0af4` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5d0af4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x5d0af4` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x10000721, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x5d0af4` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5d0af4` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(unique, 0x100006e1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5d0af4` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x100006e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5d0af4` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x100006f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5d0af4` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5d0af4` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0x10000701, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5d0af4` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(unique, 0x10000709, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5d0af4` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(unique, 0x10000711, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5d0af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000719, 8), (unique, 0x100007f1, 4)` | Store value to memory address |
| 96 | `0x5d0af4` | **INT_RIGHT** | `(unique, 0x10000721, 8)` | `(unique, 0x100007e5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x5d0af4` | **CAST** | `(unique, 0x100007e5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 98 | `0x5d0af4` | **CAST** | `(unique, 0x100007ed, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 99 | `0x5d0af4` | **CAST** | `(unique, 0x100007f1, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 100 | `0x5d0af8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x58, 8)` | Direct function call |
| 101 | `0x5d0af8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5d0b00` | **CALL** | `` | `(ram, 0x320b30, 8), (register, 0x4000, 8)` | Direct function call |
| 103 | `0x5d0b00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5d0b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 105 | `0x5d0b04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5d0b04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5d0b08` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x5d0b08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007f5, 8)` | Load value from memory address |
| 109 | `0x5d0b08` | **CAST** | `(unique, 0x100007f5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 110 | `0x5d0b0c` | **PTRADD** | `(unique, 0x100007fd, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x5d0b0c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007fd, 8)` | Type cast without changing bit representation |
| 112 | `0x5d0b10` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x10000, 4)` | Integer multiplication |
| 113 | `0x5d0b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 114 | `0x5d0b18` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x5d0b18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5d0b18` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5d0b1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4fd00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 118 | `0x5d0b1c` | **CBRANCH** | `` | `(ram, 0x5d0bac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 119 | `0x5d0b20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x5d0b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5d0b24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 122 | `0x5d0b24` | **CBRANCH** | `` | `(ram, 0x5d0b40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x5d0b34` | **INT_ADD** | `(unique, 0x1000080d, 8)` | `(unique, 0x10000805, 8), (const, 0x250, 8)` | Integer addition |
| 124 | `0x5d0b34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x5d0b34` | **CAST** | `(unique, 0x10000805, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 126 | `0x5d0b34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000080d, 8)` | Type cast without changing bit representation |
| 127 | `0x5d0b38` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 128 | `0x5d0b38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5d0b3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 130 | `0x5d0b3c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5d0b40` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 132 | `0x5d0b40` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x74a00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5d0b40` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5d0b44` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 135 | `0x5d0b44` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb500, 8), (const, 0x4, 8)` | Integer multiplication |
| 136 | `0x5d0b44` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb900, 8)` | Integer addition |
| 137 | `0x5d0b48` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer multiplication |
| 138 | `0x5d0b4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 139 | `0x5d0b4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5d0b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 141 | `0x5d0b50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5d0b50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5d0b54` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 144 | `0x5d0b54` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5d0b5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 146 | `0x5d0b5c` | **CBRANCH** | `` | `(ram, 0x5d0bb0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 147 | `0x5d0b60` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 148 | `0x5d0b64` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 149 | `0x5d0b68` | **BRANCH** | `` | `(ram, 0x5d0b78, 1)` | Unconditional jump to target address |
| 150 | `0x5d0b6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x5d0b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5d0b70` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Integer addition |
| 153 | `0x5d0b74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 154 | `0x5d0b78` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5d0b78` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5d0b78` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5d0b78` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5d0b7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (unique, 0x100001a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x5d0b7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000815, 8)` | Load value from memory address |
| 160 | `0x5d0b7c` | **INT_ADD** | `(unique, 0x100001a9, 8)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Integer addition |
| 161 | `0x5d0b7c` | **CAST** | `(unique, 0x10000815, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 162 | `0x5d0b80` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (unique, 0x100001b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x5d0b80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x5d0b80` | **INT_ADD** | `(unique, 0x100001b1, 8)` | `(register, 0x40b0, 8), (const, 0x3f, 8)` | Integer addition |
| 165 | `0x5d0b84` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (unique, 0x100001b9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x5d0b84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x5d0b84` | **INT_ADD** | `(unique, 0x100001b9, 8)` | `(register, 0x40b0, 8), (const, 0x3d, 8)` | Integer addition |
| 168 | `0x5d0b88` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (unique, 0x100001c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x5d0b88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 170 | `0x5d0b88` | **INT_ADD** | `(unique, 0x100001c1, 8)` | `(register, 0x40b0, 8), (const, 0x3c, 8)` | Integer addition |
| 171 | `0x5d0b8c` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5d0b8c` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5d0b8c` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x100004f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5d0b8c` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x100005c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5d0b8c` | **INT_ADD** | `(unique, 0x10000825, 8)` | `(unique, 0x1000081d, 8), (register, 0x40b0, 8)` | Integer addition |
| 176 | `0x5d0b8c` | **CAST** | `(unique, 0x1000081d, 8)` | `(unique, 0x10000619, 8)` | Type cast without changing bit representation |
| 177 | `0x5d0b8c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000825, 8)` | Type cast without changing bit representation |
| 178 | `0x5d0b90` | **PTRADD** | `(unique, 0x1000082d, 8)` | `(register, 0x4000, 8), (unique, 0x100001c9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x5d0b90` | **INT_ADD** | `(unique, 0x100001c9, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Integer addition |
| 180 | `0x5d0b90` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000082d, 8)` | Type cast without changing bit representation |
| 181 | `0x5d0b94` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x24100, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 182 | `0x5d0b94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5d0b98` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8)` | Load value from memory address |
| 184 | `0x5d0b98` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 185 | `0x5d0b98` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5d0ba0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Signed integer less-than-or-equal (<=) |
| 187 | `0x5d0ba0` | **CBRANCH** | `` | `(ram, 0x5d0b6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 188 | `0x5d0ba4` | **PTRADD** | `(unique, 0x10000835, 8)` | `(register, 0x4000, 8), (unique, 0x100001d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x5d0ba4` | **INT_ADD** | `(unique, 0x100001d1, 8)` | `(register, 0x40b0, 8), (const, 0x40, 8)` | Integer addition |
| 190 | `0x5d0ba4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000835, 8)` | Type cast without changing bit representation |
| 191 | `0x5d0ba8` | **BRANCH** | `` | `(ram, 0x5d0bb0, 1)` | Unconditional jump to target address |
| 192 | `0x5d0bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 193 | `0x5d0bac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5d0bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5d0bb0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5d0bb0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5d0bb4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 198 | `0x5d0bb4` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x5d0bb8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x49300, 4), (const, 0x1000000, 4)` | Integer multiplication |
| 200 | `0x5d0bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083d, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 201 | `0x5d0bc0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x5d0bc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5d0bc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5d0bc0` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x5d0bc4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4fd00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 206 | `0x5d0bc4` | **CBRANCH** | `` | `(ram, 0x5d0bec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 207 | `0x5d0bc8` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x74700, 1)` | Sign-extend integer to a larger bit-width |
| 208 | `0x5d0bd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x7c200, 4)` | Signed integer less-than (<) |
| 209 | `0x5d0bd0` | **CBRANCH** | `` | `(ram, 0x5d0bf0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 210 | `0x5d0bd4` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x7c200, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 211 | `0x5d0bd4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 212 | `0x5d0bd4` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 213 | `0x5d0bd4` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x7c200, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5d0bd8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x3c500, 4), (const, 0x1, 4)` | Integer subtraction |
| 215 | `0x5d0be0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 216 | `0x5d0be4` | **INT_MULT** | `(unique, 0x10000211, 8)` | `(unique, 0x83300, 8), (const, 0x6, 8)` | Integer multiplication |
| 217 | `0x5d0be4` | **INT_ADD** | `(unique, 0x10000219, 8)` | `(unique, 0x10000211, 8), (const, 0x7, 8)` | Integer addition |
| 218 | `0x5d0be4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (unique, 0x10000219, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x5d0be8` | **BRANCH** | `` | `(ram, 0x5d0bf0, 1)` | Unconditional jump to target address |
| 220 | `0x5d0bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000845, 8), (const, 0x0, 8)` | Store value to memory address |
| 221 | `0x5d0bec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5d0bec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5d0bec` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x5d0bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000084d, 8), (const, 0x0, 1)` | Store value to memory address |
| 225 | `0x5d0bf0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5d0bf0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5d0bf0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5d0bf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5d0bf0` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 230 | `0x5d0bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000855, 8), (const, 0x0, 8)` | Store value to memory address |
| 231 | `0x5d0bf4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5d0bf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x5d0bf4` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 234 | `0x5d0bfc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 235 | `0x5d0bfc` | **PTRADD** | `(unique, 0x1000085d, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x5d0bfc` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000085d, 8)` | Type cast without changing bit representation |
| 237 | `0x5d0c00` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x49300, 4), (const, 0x10000, 4)` | Integer multiplication |
| 238 | `0x5d0c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 239 | `0x5d0c08` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 240 | `0x5d0c08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5d0c08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5d0c0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4fd00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 243 | `0x5d0c0c` | **CBRANCH** | `` | `(ram, 0x5d0cc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 244 | `0x5d0c10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x5d0c10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5d0c14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 247 | `0x5d0c14` | **CBRANCH** | `` | `(ram, 0x5d0c30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 248 | `0x5d0c24` | **INT_ADD** | `(unique, 0x1000086d, 8)` | `(unique, 0x10000865, 8), (const, 0x250, 8)` | Integer addition |
| 249 | `0x5d0c24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x5d0c24` | **CAST** | `(unique, 0x10000865, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 251 | `0x5d0c24` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000086d, 8)` | Type cast without changing bit representation |
| 252 | `0x5d0c28` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 253 | `0x5d0c28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5d0c2c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 255 | `0x5d0c2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5d0c30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 257 | `0x5d0c30` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x74a00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x5d0c30` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5d0c38` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer multiplication |
| 260 | `0x5d0c3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 261 | `0x5d0c3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5d0c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 263 | `0x5d0c40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5d0c40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5d0c44` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 266 | `0x5d0c44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5d0c4c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 268 | `0x5d0c4c` | **CBRANCH** | `` | `(ram, 0x5d0cd0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 269 | `0x5d0c50` | **INT_ADD** | `(unique, 0x1000087d, 8)` | `(unique, 0x10000875, 8), (const, 0x1f, 8)` | Integer addition |
| 270 | `0x5d0c50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 271 | `0x5d0c50` | **CAST** | `(unique, 0x10000875, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 272 | `0x5d0c50` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000087d, 8)` | Type cast without changing bit representation |
| 273 | `0x5d0c54` | **INT_ADD** | `(unique, 0x1000088d, 8)` | `(unique, 0x10000885, 8), (const, 0x1d, 8)` | Integer addition |
| 274 | `0x5d0c54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 275 | `0x5d0c54` | **CAST** | `(unique, 0x10000885, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 276 | `0x5d0c54` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000088d, 8)` | Type cast without changing bit representation |
| 277 | `0x5d0c58` | **LOAD** | `(unique, 0x10000729, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 278 | `0x5d0c58` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x5d0c58` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000729, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 280 | `0x5d0c5c` | **PTRADD** | `(unique, 0x10000895, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x5d0c5c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000895, 8)` | Type cast without changing bit representation |
| 282 | `0x5d0c64` | **CALL** | `` | `(ram, 0x3241b0, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 283 | `0x5d0c64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5d0c68` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 285 | `0x5d0c68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5d0c70` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (const, 0x2, 2)` | Signed integer less-than (<) |
| 287 | `0x5d0c70` | **CBRANCH** | `` | `(ram, 0x5d0ccc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 288 | `0x5d0c74` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 289 | `0x5d0c78` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 290 | `0x5d0c78` | **COPY** | `(unique, 0x10000775, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 291 | `0x5d0c7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x5d0c7c` | **MULTIEQUAL** | `(unique, 0x10000785, 8)` | `(unique, 0x10000775, 8), (unique, 0x1000077d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x5d0c7c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x5d0c7c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x5d0c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5d0c7c` | **COPY** | `(register, 0x40a8, 8)` | `(unique, 0x10000785, 8)` | Direct copy/assignment of a value |
| 297 | `0x5d0c84` | **INT_ADD** | `(unique, 0x100008ad, 8)` | `(unique, 0x100008a5, 8), (unique, 0x10000291, 8)` | Integer addition |
| 298 | `0x5d0c84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 299 | `0x5d0c84` | **INT_ADD** | `(unique, 0x10000291, 8)` | `(register, 0x40a8, 8), (const, 0x3b, 8)` | Integer addition |
| 300 | `0x5d0c84` | **CAST** | `(unique, 0x100008a5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 301 | `0x5d0c84` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100008ad, 8)` | Type cast without changing bit representation |
| 302 | `0x5d0c88` | **INT_ADD** | `(unique, 0x100008bd, 8)` | `(unique, 0x100008b5, 8), (unique, 0x10000299, 8)` | Integer addition |
| 303 | `0x5d0c88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 304 | `0x5d0c88` | **INT_ADD** | `(unique, 0x10000299, 8)` | `(register, 0x40a8, 8), (const, 0x39, 8)` | Integer addition |
| 305 | `0x5d0c88` | **CAST** | `(unique, 0x100008b5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 306 | `0x5d0c88` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100008bd, 8)` | Type cast without changing bit representation |
| 307 | `0x5d0c8c` | **INT_ADD** | `(unique, 0x100008cd, 8)` | `(unique, 0x100008c5, 8), (unique, 0x100002a1, 8)` | Integer addition |
| 308 | `0x5d0c8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 309 | `0x5d0c8c` | **INT_ADD** | `(unique, 0x100002a1, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Integer addition |
| 310 | `0x5d0c8c` | **CAST** | `(unique, 0x100008c5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 311 | `0x5d0c8c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100008cd, 8)` | Type cast without changing bit representation |
| 312 | `0x5d0c94` | **INT_ADD** | `(unique, 0x100008dd, 8)` | `(unique, 0x100008d5, 8), (unique, 0x100002a9, 8)` | Integer addition |
| 313 | `0x5d0c94` | **INT_ADD** | `(unique, 0x100002a9, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Integer addition |
| 314 | `0x5d0c94` | **CAST** | `(unique, 0x100008d5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 315 | `0x5d0c94` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008dd, 8)` | Type cast without changing bit representation |
| 316 | `0x5d0c98` | **PTRADD** | `(unique, 0x100002c1, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x5d0c98` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5d0c98` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x5d0c98` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x10000509, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5d0c98` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0x100005d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5d0c98` | **INT_ADD** | `(unique, 0x100008ed, 8)` | `(unique, 0x100008e5, 8), (register, 0x40a8, 8)` | Integer addition |
| 322 | `0x5d0c98` | **CAST** | `(unique, 0x100008e5, 8)` | `(unique, 0x10000629, 8)` | Type cast without changing bit representation |
| 323 | `0x5d0c98` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008ed, 8)` | Type cast without changing bit representation |
| 324 | `0x5d0c9c` | **INT_ADD** | `(unique, 0x100008fd, 8)` | `(unique, 0x100008f5, 8), (unique, 0x100002b1, 8)` | Integer addition |
| 325 | `0x5d0c9c` | **INT_ADD** | `(unique, 0x100002b1, 8)` | `(register, 0x40a8, 8), (const, 0x2c, 8)` | Integer addition |
| 326 | `0x5d0c9c` | **CAST** | `(unique, 0x100008f5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 327 | `0x5d0c9c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008fd, 8)` | Type cast without changing bit representation |
| 328 | `0x5d0ca0` | **CALL** | `` | `(ram, 0x3241b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 329 | `0x5d0ca0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5d0ca4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 331 | `0x5d0ca4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 332 | `0x5d0ca4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x5d0ca8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 334 | `0x5d0cac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1c, 8)` | Integer addition |
| 335 | `0x5d0cb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 336 | `0x5d0cb4` | **CBRANCH** | `` | `(ram, 0x5d0c7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 337 | `0x5d0cb4` | **COPY** | `(unique, 0x1000077d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 338 | `0x5d0cbc` | **INT_ADD** | `(unique, 0x1000090d, 8)` | `(unique, 0x10000905, 8), (unique, 0x100002e1, 8)` | Integer addition |
| 339 | `0x5d0cbc` | **INT_ADD** | `(unique, 0x100002e1, 8)` | `(register, 0x40a8, 8), (const, 0x3c, 8)` | Integer addition |
| 340 | `0x5d0cbc` | **CAST** | `(unique, 0x10000905, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 341 | `0x5d0cbc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000090d, 8)` | Type cast without changing bit representation |
| 342 | `0x5d0cc0` | **BRANCH** | `` | `(ram, 0x5d0cd0, 1)` | Unconditional jump to target address |
| 343 | `0x5d0cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 344 | `0x5d0cc4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5d0cc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x5d0cc8` | **BRANCH** | `` | `(ram, 0x5d0cd0, 1)` | Unconditional jump to target address |
| 347 | `0x5d0ccc` | **PTRADD** | `(unique, 0x1000089d, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x5d0ccc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000089d, 8)` | Type cast without changing bit representation |
| 349 | `0x5d0cd0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5d0cd0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5d0cd4` | **LOAD** | `(unique, 0x4cb00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000519, 8)` | Load value from memory address |
| 352 | `0x5d0cd4` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x10000915, 4)` | Sign-extend integer to a larger bit-width |
| 353 | `0x5d0cd4` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x5d0cd4` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x5d0cd4` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x5d0cd4` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100002f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x5d0cd4` | **CAST** | `(unique, 0x10000915, 4)` | `(unique, 0x4cb00, 4)` | Type cast without changing bit representation |
| 358 | `0x5d0cdc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000919, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 359 | `0x5d0cdc` | **CBRANCH** | `` | `(ram, 0x5d0d70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 360 | `0x5d0cdc` | **CAST** | `(unique, 0x10000919, 4)` | `(unique, 0x4cb00, 4)` | Type cast without changing bit representation |
| 361 | `0x5d0ce0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 362 | `0x5d0ce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x5d0ce4` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x1000091d, 4)` | Zero-extend integer to a larger bit-width |
| 364 | `0x5d0ce4` | **CAST** | `(unique, 0x1000091d, 4)` | `(unique, 0x4cb00, 4)` | Type cast without changing bit representation |
| 365 | `0x5d0ce8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 366 | `0x5d0ce8` | **CBRANCH** | `` | `(ram, 0x5d0d00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 367 | `0x5d0cf8` | **INT_ADD** | `(unique, 0x10000929, 8)` | `(unique, 0x10000921, 8), (const, 0x250, 8)` | Integer addition |
| 368 | `0x5d0cf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 369 | `0x5d0cf8` | **CAST** | `(unique, 0x10000921, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 370 | `0x5d0cf8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000929, 8)` | Type cast without changing bit representation |
| 371 | `0x5d0cfc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 372 | `0x5d0cfc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5d0d00` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5d0d04` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8), (const, 0x6, 8)` | Integer multiplication |
| 375 | `0x5d0d08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 376 | `0x5d0d08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5d0d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 378 | `0x5d0d0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5d0d0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5d0d10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000529, 8)` | Load value from memory address |
| 381 | `0x5d0d10` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x5d0d10` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x5d0d10` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x5d0d14` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000931, 4), (const, 0x1, 4)` | Integer subtraction |
| 385 | `0x5d0d14` | **CAST** | `(unique, 0x10000931, 4)` | `(unique, 0x4cb00, 4)` | Type cast without changing bit representation |
| 386 | `0x5d0d1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cb00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 387 | `0x5d0d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 388 | `0x5d0d20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5d0d20` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5d0d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000331, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5d0d24` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5d0d24` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(unique, 0x1000072d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x5d0d24` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5d0d24` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(unique, 0x1000073d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x5d0d24` | **LOAD** | `(unique, 0x1000074d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000735, 8)` | Load value from memory address |
| 396 | `0x5d0d24` | **LOAD** | `(unique, 0x10000751, 4)` | `(const, 0x1b1, 4), (unique, 0x10000745, 8)` | Load value from memory address |
| 397 | `0x5d0d28` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 398 | `0x5d0d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075d, 8), (unique, 0x1000074d, 4)` | Store value to memory address |
| 399 | `0x5d0d30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5d0d30` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5d0d30` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(unique, 0x10000755, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x5d0d30` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x5d0d30` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(unique, 0x10000765, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5d0d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076d, 8), (unique, 0x10000751, 4)` | Store value to memory address |
| 405 | `0x5d0d34` | **CBRANCH** | `` | `(ram, 0x5d0d68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 406 | `0x5d0d38` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 407 | `0x5d0d3c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 408 | `0x5d0d40` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x5d0d40` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x5d0d40` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x5d0d44` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 412 | `0x5d0d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x5d0d48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 414 | `0x5d0d48` | **PTRADD** | `(unique, 0x10000361, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x5d0d48` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x5d0d48` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x5d0d48` | **INT_ADD** | `(unique, 0x1000093d, 8)` | `(unique, 0x10000935, 8), (register, 0x4050, 8)` | Integer addition |
| 418 | `0x5d0d48` | **CAST** | `(unique, 0x10000935, 8)` | `(unique, 0x10000539, 8)` | Type cast without changing bit representation |
| 419 | `0x5d0d48` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000093d, 8)` | Type cast without changing bit representation |
| 420 | `0x5d0d4c` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 421 | `0x5d0d50` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x5d0d50` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x5d0d50` | **INT_ADD** | `(unique, 0x1000094d, 8)` | `(unique, 0x10000945, 8), (register, 0x4050, 8)` | Integer addition |
| 424 | `0x5d0d50` | **CAST** | `(unique, 0x10000945, 8)` | `(unique, 0x10000549, 8)` | Type cast without changing bit representation |
| 425 | `0x5d0d50` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000094d, 8)` | Type cast without changing bit representation |
| 426 | `0x5d0d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000955, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 427 | `0x5d0d54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5d0d54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x5d0d54` | **CAST** | `(unique, 0x10000955, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 430 | `0x5d0d58` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 431 | `0x5d0d58` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x5d0d58` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x10000391, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x5d0d58` | **INT_ADD** | `(unique, 0x10000965, 8)` | `(unique, 0x1000095d, 8), (register, 0x4050, 8)` | Integer addition |
| 434 | `0x5d0d58` | **CAST** | `(unique, 0x1000095d, 8)` | `(unique, 0x10000561, 8)` | Type cast without changing bit representation |
| 435 | `0x5d0d58` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000965, 8)` | Type cast without changing bit representation |
| 436 | `0x5d0d5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0xc, 8)` | Integer addition |
| 437 | `0x5d0d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 8)` | Store value to memory address |
| 438 | `0x5d0d60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5d0d64` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 440 | `0x5d0d64` | **CBRANCH** | `` | `(ram, 0x5d0d40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 441 | `0x5d0d68` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x5d0d68` | **INT_ADD** | `(unique, 0x100003a1, 8)` | `(unique, 0x85000, 8), (const, 0x1, 8)` | Integer addition |
| 443 | `0x5d0d68` | **PTRADD** | `(unique, 0x100003a9, 8)` | `(register, 0x40a8, 8), (unique, 0x100003a1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x5d0d68` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5d0d68` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100003b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5d0d6c` | **BRANCH** | `` | `(ram, 0x5d0d74, 1)` | Unconditional jump to target address |
| 447 | `0x5d0d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 448 | `0x5d0d70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5d0d70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x5d0d74` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 451 | `0x5d0d74` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000096d, 4)` | Zero-extend integer to a larger bit-width |
| 452 | `0x5d0d74` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x24100, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x5d0d74` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x5d0d74` | **CAST** | `(unique, 0x1000096d, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 455 | `0x5d0d78` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000971, 4), (const, 0x10000, 4)` | Integer multiplication |
| 456 | `0x5d0d78` | **CAST** | `(unique, 0x10000971, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 457 | `0x5d0d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 458 | `0x5d0d80` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 459 | `0x5d0d80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5d0d80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x5d0d84` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4fd00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 462 | `0x5d0d84` | **CBRANCH** | `` | `(ram, 0x5d0e10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 463 | `0x5d0d88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 464 | `0x5d0d88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x5d0d8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 466 | `0x5d0d8c` | **CBRANCH** | `` | `(ram, 0x5d0da8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 467 | `0x5d0d9c` | **INT_ADD** | `(unique, 0x1000097d, 8)` | `(unique, 0x10000975, 8), (const, 0x250, 8)` | Integer addition |
| 468 | `0x5d0d9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 469 | `0x5d0d9c` | **CAST** | `(unique, 0x10000975, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 470 | `0x5d0d9c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000097d, 8)` | Type cast without changing bit representation |
| 471 | `0x5d0da0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 472 | `0x5d0da0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5d0da4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 474 | `0x5d0da4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000985, 2)` | Zero-extend integer to a larger bit-width |
| 475 | `0x5d0da4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x5d0da4` | **CAST** | `(unique, 0x10000985, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 477 | `0x5d0da8` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x100000e5, 8), (const, 0x4, 8)` | Left bit shift |
| 478 | `0x5d0da8` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 479 | `0x5d0da8` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 480 | `0x5d0da8` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 481 | `0x5d0da8` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)` | Bitwise AND |
| 482 | `0x5d0da8` | **INT_OR** | `(register, 0x4000, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 483 | `0x5d0da8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x5d0da8` | **INT_AND** | `(unique, 0x100000e5, 8)` | `(register, 0x4040, 8), (const, 0xffff, 8)` | Bitwise AND |
| 485 | `0x5d0da8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x5d0dac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 487 | `0x5d0dac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5d0db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 489 | `0x5d0db0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5d0db0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x5d0db4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 492 | `0x5d0db4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x5d0dbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 494 | `0x5d0dbc` | **CBRANCH** | `` | `(ram, 0x5d0e18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 495 | `0x5d0dc0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 496 | `0x5d0dc4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 497 | `0x5d0dc8` | **BRANCH** | `` | `(ram, 0x5d0dd8, 1)` | Unconditional jump to target address |
| 498 | `0x5d0dcc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 499 | `0x5d0dcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x5d0dd0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 501 | `0x5d0dd4` | **INT_ADD** | `(unique, 0x23700, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 502 | `0x5d0dd8` | **INT_ADD** | `(unique, 0x1000098f, 8)` | `(unique, 0x10000987, 8), (unique, 0x100003c9, 8)` | Integer addition |
| 503 | `0x5d0dd8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x5d0dd8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x5d0dd8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x5d0dd8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x5d0dd8` | **INT_ADD** | `(unique, 0x100003c9, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 508 | `0x5d0dd8` | **CAST** | `(unique, 0x10000987, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 509 | `0x5d0dd8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000098f, 8)` | Type cast without changing bit representation |
| 510 | `0x5d0ddc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 511 | `0x5d0de0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000997, 8)` | Load value from memory address |
| 512 | `0x5d0de0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x5d0de0` | **CAST** | `(unique, 0x10000997, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 514 | `0x5d0de4` | **INT_ADD** | `(unique, 0x100009a7, 8)` | `(unique, 0x1000099f, 8), (const, 0xc, 8)` | Integer addition |
| 515 | `0x5d0de4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 516 | `0x5d0de4` | **CAST** | `(unique, 0x1000099f, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 517 | `0x5d0de4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100009a7, 8)` | Type cast without changing bit representation |
| 518 | `0x5d0de8` | **INT_ADD** | `(unique, 0x100009b7, 8)` | `(unique, 0x100009af, 8), (const, 0xf, 8)` | Integer addition |
| 519 | `0x5d0de8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 520 | `0x5d0de8` | **CAST** | `(unique, 0x100009af, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 521 | `0x5d0de8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100009b7, 8)` | Type cast without changing bit representation |
| 522 | `0x5d0dec` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x5d0dec` | **INT_ADD** | `(unique, 0x100009c7, 8)` | `(unique, 0x100009bf, 8), (register, 0x4048, 8)` | Integer addition |
| 524 | `0x5d0dec` | **CAST** | `(unique, 0x100009bf, 8)` | `(unique, 0x10000409, 8)` | Type cast without changing bit representation |
| 525 | `0x5d0dec` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100009c7, 8)` | Type cast without changing bit representation |
| 526 | `0x5d0df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4060, 8)` | Store value to memory address |
| 527 | `0x5d0df0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5d0df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009cf, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 529 | `0x5d0df4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5d0df4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x5d0df4` | **CAST** | `(unique, 0x100009cf, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 532 | `0x5d0df8` | **INT_ADD** | `(unique, 0x100009df, 8)` | `(unique, 0x100009d7, 8), (const, 0xc, 8)` | Integer addition |
| 533 | `0x5d0df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 534 | `0x5d0df8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5d0df8` | **CAST** | `(unique, 0x100009d7, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 536 | `0x5d0df8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100009df, 8)` | Type cast without changing bit representation |
| 537 | `0x5d0dfc` | **INT_ADD** | `(unique, 0x100009ef, 8)` | `(unique, 0x100009e7, 8), (const, 0xd, 8)` | Integer addition |
| 538 | `0x5d0dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 539 | `0x5d0dfc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5d0dfc` | **CAST** | `(unique, 0x100009e7, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 541 | `0x5d0dfc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100009ef, 8)` | Type cast without changing bit representation |
| 542 | `0x5d0e00` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 543 | `0x5d0e00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x5d0e04` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 545 | `0x5d0e08` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 546 | `0x5d0e08` | **CBRANCH** | `` | `(ram, 0x5d0dcc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 547 | `0x5d0e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 548 | `0x5d0e10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5d0e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x5d0e14` | **BRANCH** | `` | `(ram, 0x5d0e20, 1)` | Unconditional jump to target address |
| 551 | `0x5d0e18` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 552 | `0x5d0e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 553 | `0x5d0e1c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 554 | `0x5d0e1c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x5d0e1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5d0e1c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x5d0e1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x5d0e20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 559 | `0x5d0e20` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x5d0e20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x5d0e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 562 | `0x5d0e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 563 | `0x5d0e28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5d0e28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5d0e28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x5d0e28` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x5d0e2c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 568 | `0x5d0e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 569 | `0x5d0e30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5d0e30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x5d0e34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 572 | `0x5d0e34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x5d0e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 574 | `0x5d0e38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5d0e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x5d0e3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000469, 8)` | Load value from memory address |
| 577 | `0x5d0e3c` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x5d0e40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 579 | `0x5d0e40` | **CBRANCH** | `` | `(ram, 0x5d0e54, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 580 | `0x5d0e44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 581 | `0x5d0e44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x5d0e48` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 583 | `0x5d0e48` | **CBRANCH** | `` | `(ram, 0x5d0e54, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 584 | `0x5d0e4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 585 | `0x5d0e4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x5d0e50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 587 | `0x5d0e50` | **CBRANCH** | `` | `(ram, 0x5d0e60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 588 | `0x5d0e54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 589 | `0x5d0e54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x5d0e58` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 591 | `0x5d0e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 592 | `0x5d0e5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5d0e5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x5d0e60` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x5d0e70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 596 | `0x5d0e70` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar10 | (register, 0x4000, 8) | ? | — | 517 | 2483 | 1966 |
| this_00 | (register, 0x4000, 8) | ? | — | 329 | 365 | 36 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1382 | 2295 | 913 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 133 | 1382 | 1249 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 842 | 1382 | 540 |
| this | (register, 0x4000, 8) | ? | — | 68 | 2379 | 2311 |
| uVar14 | (register, 0x4040, 8) | ? | — | 40 | 2491 | 2451 |
| uVar14 | (register, 0x4040, 8) | ? | — | 54 | 2497 | 2443 |
| uVar14 | (register, 0x4040, 8) | ? | — | 63 | 2502 | 2439 |
| iVar13 | (unique, 0x23700, 4) | ? | — | 1971 | 1974 | 3 |
| iVar13 | (unique, 0x3c500, 4) | ? | — | 259 | 1046 | 787 |
| iVar13 | (unique, 0x3c500, 4) | ? | — | 257 | 1046 | 789 |
| iVar13 | (unique, 0x48f00, 4) | ? | — | 75 | 1108 | 1033 |
| iVar13 | (unique, 0x49300, 4) | ? | — | 217 | 1098 | 881 |
| iVar13 | (unique, 0x49300, 4) | ? | — | 286 | 1109 | 823 |
| iVar13 | (unique, 0x7c200, 4) | ? | — | 237 | 1046 | 809 |
| iVar13 | (register, 0x4040, 4) | ? | — | 1111 | 1972 | 861 |
| iVar13 | (register, 0x4040, 4) | ? | — | 1972 | 1973 | 1 |
| iVar13 | (register, 0x4040, 4) | ? | — | 724 | 1974 | 1250 |
| iVar13 | (register, 0x4040, 4) | ? | — | 1971 | 1976 | 5 |
| iVar12 | (unique, 0x4a500, 2) | ? | — | 116 | 1997 | 1881 |
| iVar12 | (unique, 0x4a500, 2) | ? | — | 320 | 1994 | 1674 |
| iVar12 | (unique, 0x74a00, 2) | ? | — | 98 | 1997 | 1899 |
| iVar12 | (unique, 0x74a00, 2) | ? | — | 302 | 1994 | 1692 |
| iVar12 | (register, 0x4040, 2) | ? | — | 119 | 1997 | 1878 |
| iVar12 | (register, 0x4040, 2) | ? | — | 323 | 1994 | 1671 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1374 | 2365 | 991 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 656 | 1374 | 718 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 803 | 1374 | 571 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 846 | 1771 | 925 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 438 | 1780 | 1342 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 586 | 1651 | 1065 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 807 | 1612 | 805 |
| lVar17 | (register, 0x4048, 8) | ? | — | 807 | 2366 | 1559 |
| lVar17 | (register, 0x4048, 8) | ? | — | 674 | 1612 | 938 |
| lVar17 | (register, 0x4050, 8) | ? | — | 586 | 2409 | 1823 |
| lVar17 | (register, 0x4050, 8) | ? | — | 558 | 1651 | 1093 |
| lVar17 | (register, 0x40b0, 8) | ? | — | 846 | 2432 | 1586 |
| lVar17 | (register, 0x40b0, 8) | ? | — | 151 | 1771 | 1620 |
| lVar17 | (register, 0x40b8, 8) | ? | — | 438 | 1780 | 1342 |
| lVar17 | (register, 0x40b8, 8) | ? | — | 383 | 1780 | 1397 |
| vecMin | (unique, 0x23700, 8) | ? | — | 1768 | 2540 | 772 |
| vecMin | (unique, 0x23700, 8) | ? | — | 1768 | 2526 | 758 |
| vecMin | (register, 0x40a8, 8) | ? | — | 1768 | 2477 | 709 |
| vecMin | (register, 0x40a8, 8) | ? | — | 365 | 2518 | 2153 |
| lVar16 | (register, 0x40a8, 8) | ? | — | 445 | 2488 | 2043 |
| uVar15 | (register, 0x4040, 8) | ? | — | 647 | 1999 | 1352 |
| uVar15 | (register, 0x4040, 8) | ? | — | 605 | 1576 | 971 |
| uVar15 | (register, 0x4040, 8) | ? | — | 639 | 1576 | 937 |
| p | (register, 0x4000, 8) | ? | — | 39 | 2489 | 2450 |
| piVar21 | (unique, 0x23700, 8) | ? | — | 1782 | 2506 | 724 |
| piVar21 | (unique, 0x23700, 8) | ? | — | 1782 | 2513 | 731 |
| piVar21 | (register, 0x40b8, 8) | ? | — | 217 | 2304 | 2087 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 853 | 1783 | 930 |
| lVar20 | (unique, 0x10000775, 8) | ? | — | 1769 | 2486 | 717 |
| lVar20 | (unique, 0x1000077d, 8) | ? | — | 1769 | 2487 | 718 |
| lVar20 | (unique, 0x10000785, 8) | ? | — | 1769 | 2488 | 719 |
| lVar20 | (register, 0x4048, 8) | ? | — | 571 | 1616 | 1045 |
| lVar20 | (register, 0x4048, 8) | ? | — | 555 | 1616 | 1061 |
| lVar20 | (register, 0x4048, 8) | ? | — | 571 | 1616 | 1045 |
| lVar20 | (register, 0x40b8, 8) | ? | — | 204 | 1783 | 1579 |
| lVar20 | (register, 0x40b8, 8) | ? | — | 152 | 1783 | 1631 |
| pColModelName | (register, 0x4010, 8) | ? | — | — | — | — |
| pRVar19 | (unique, 0x24100, 8) | ? | — | 1770 | 2410 | 640 |
| pRVar19 | (register, 0x40b0, 8) | ? | — | 604 | 2559 | 1955 |
| pRVar19 | (register, 0x40b0, 8) | ? | — | 1770 | 2400 | 630 |
| colModel | (register, 0x4008, 8) | ? | — | 2267 | 2381 | 114 |
| piVar18 | (unique, 0x23700, 8) | ? | — | 1773 | 2304 | 531 |
| piVar18 | (register, 0x40b0, 8) | ? | — | 286 | 2539 | 2253 |
| piVar18 | (register, 0x40b0, 8) | ? | — | 1773 | 2299 | 526 |
| uVar4 | (unique, 0x4a100, 1) | ? | — | 690 | 708 | 18 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 687 | 705 | 18 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 591 | 2550 | 1959 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 703 | 2571 | 1868 |
| puVar1 | (unique, 0xcb00, 8) | ? | — | 582 | 2553 | 1971 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 685 | 2564 | 1879 |
| RVar8 | (unique, 0x10000751, 4) | ? | — | 2480 | 2485 | 5 |
| cVar7 | (unique, 0x74700, 1) | ? | — | 233 | 1098 | 865 |
| RVar6 | (unique, 0x49300, 4) | ? | — | 604 | 2555 | 1951 |
| RVar6 | (unique, 0x4cb00, 4) | ? | — | 478 | 2546 | 2068 |
| uVar5 | (unique, 0x4a100, 1) | ? | — | 693 | 711 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| p | uint8 * | 1 |
| pColModelName | char * | 1 |
| colModel | CColModel * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar9 | (register, 0x4000, 8) | 0x5d0b78 | PTRSUB@0x5d0b8c |
| iVar13 | (unique, 0x3c500, 4) | 0x5d0bd4 | INT_SUB@0x5d0bd8 |
| iVar13 | (register, 0x4040, 4) | 0x5d0e1c | SUBPIECE@0x5d0e1c |
| iVar13 | (register, 0x4040, 4) | 0x5d0dd8 | INT_SLESSEQUAL@0x5d0e08, MULTIEQUAL@0x5d0e1c, INT_ADD@0x5d0dd4 |
| iVar12 | (register, 0x4040, 2) | 0x5d0b40 | INT_SEXT@0x5d0b40, INT_SEXT@0x5d0b44 |
| iVar12 | (register, 0x4040, 2) | 0x5d0c30 | INT_SEXT@0x5d0c30 |
| pCVar11 | (register, 0x4000, 8) | 0x5d0dd8 | PTRSUB@0x5d0dec |
| lVar17 | (register, 0x4048, 8) | 0x5d0dd8 | INT_ADD@0x5d0dd8, INT_ADD@0x5d0dec, INT_ADD@0x5d0dd0 |
| lVar17 | (register, 0x4050, 8) | 0x5d0d40 | INT_ADD@0x5d0d48, INT_ADD@0x5d0d50, INT_ADD@0x5d0d58, INT_ADD@0x5d0d5c |
| lVar17 | (register, 0x40b0, 8) | 0x5d0b78 | INT_ADD@0x5d0b7c, INT_ADD@0x5d0b80, INT_ADD@0x5d0b84, INT_ADD@0x5d0b88, INT_ADD@0x5d0b8... |
| lVar17 | (register, 0x40b8, 8) | 0x5d0c7c | INT_ADD@0x5d0ca8 |
| vecMin | (register, 0x40a8, 8) | 0x5d0cd0 | PTRSUB@0x5d0cd4, PTRSUB@0x5d0cd4, PTRADD@0x5d0d10, PTRSUB@0x5d0d24, PTRSUB@0x5d0d24, PT... |
| uVar15 | (register, 0x4040, 8) | 0x5d0da8 | INT_AND@0x5d0da8, INT_RIGHT@0x5d0da8 |
| piVar21 | (register, 0x40b8, 8) | 0x5d0bb0 | PTRADD@0x5d0bb4, LOAD@0x5d0bb4, PTRADD@0x5d0be4 |
| lVar20 | (unique, 0x10000785, 8) | 0x5d0c7c | COPY@0x5d0c7c |
| lVar20 | (register, 0x4048, 8) | 0x5d0d40 | INT_ADD@0x5d0d4c |
| lVar20 | (register, 0x40b8, 8) | 0x5d0b78 | INT_SLESSEQUAL@0x5d0ba0, INT_ADD@0x5d0b74 |
| pRVar19 | (register, 0x40b0, 8) | 0x5d0d74 | LOAD@0x5d0d74, CAST@0x5d0dd8 |
| piVar18 | (register, 0x40b0, 8) | 0x5d0bf0 | PTRADD@0x5d0bfc, LOAD@0x5d0bfc, CAST@0x5d0c50, CAST@0x5d0c54, PTRADD@0x5d0c58, PTRADD@0... |

### SSA Def-Use Graph

Nodes: 81 | Edges: 306

## Decompiler AST

Nodes: 1243 | Edges: 1242

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d0aa0 | — |
| block_1 | BlockNode | B1 | 0x5d0bac | — |
| block_2 | BlockNode | B2 | 0x5d0b20 | — |
| block_3 | BlockNode | B3 | 0x5d0b28 | — |
| block_4 | BlockNode | B4 | 0x5d0b40 | — |
| block_5 | BlockNode | B5 | 0x5d0b60 | — |
| block_6 | BlockNode | B6 | 0x5d0b78 | — |
| block_7 | BlockNode | B7 | 0x5d0ba4 | — |
| block_8 | BlockNode | B8 | 0x5d0b6c | — |
| block_9 | BlockNode | B9 | 0x5d0bb0 | — |
| block_10 | BlockNode | B10 | 0x5d0bec | — |
| block_11 | BlockNode | B11 | 0x5d0bc8 | — |
| block_12 | BlockNode | B12 | 0x5d0bd4 | — |
| block_13 | BlockNode | B13 | 0x5d0bd4 | — |
| block_14 | BlockNode | B14 | 0x5d0bd4 | — |
| block_15 | BlockNode | B15 | 0x5d0bf0 | — |
| block_16 | BlockNode | B16 | 0x5d0cc4 | — |
| block_17 | BlockNode | B17 | 0x5d0c10 | — |
| block_18 | BlockNode | B18 | 0x5d0c18 | — |
| block_19 | BlockNode | B19 | 0x5d0c30 | — |
| block_20 | BlockNode | B20 | 0x5d0c50 | — |
| block_21 | BlockNode | B21 | 0x5d0ccc | — |
| block_22 | BlockNode | B22 | 0x5d0c74 | — |
| block_23 | BlockNode | B23 | 0x5d0c7c | — |
| block_24 | BlockNode | B24 | 0x5d0cb8 | — |
| block_25 | BlockNode | B25 | 0x5d0cd0 | — |
| block_26 | BlockNode | B26 | 0x5d0d70 | — |
| block_27 | BlockNode | B27 | 0x5d0ce0 | — |
| block_28 | BlockNode | B28 | 0x5d0cec | — |
| block_29 | BlockNode | B29 | 0x5d0d00 | — |
| block_30 | BlockNode | B30 | 0x5d0d38 | — |
| block_31 | BlockNode | B31 | 0x5d0d40 | — |
| block_32 | BlockNode | B32 | 0x5d0d68 | — |
| block_33 | BlockNode | B33 | 0x5d0d74 | — |
| block_34 | BlockNode | B34 | 0x5d0e10 | — |
| block_35 | BlockNode | B35 | 0x5d0d88 | — |
| block_36 | BlockNode | B36 | 0x5d0d90 | — |
| block_37 | BlockNode | B37 | 0x5d0da8 | — |
| block_38 | BlockNode | B38 | 0x5d0e18 | — |
| block_39 | BlockNode | B39 | 0x5d0dc0 | — |
| block_40 | BlockNode | B40 | 0x5d0dd8 | — |
| block_41 | BlockNode | B41 | 0x5d0e1c | — |
| block_42 | BlockNode | B42 | 0x5d0e20 | — |
| block_43 | BlockNode | B43 | 0x5d0e44 | — |
| block_44 | BlockNode | B44 | 0x5d0e4c | — |
| block_45 | BlockNode | B45 | 0x5d0e54 | — |
| block_46 | BlockNode | B46 | 0x5d0e60 | — |
| block_47 | BlockNode | B47 | 0x5d0dcc | — |
| stmt_0 | StmtNode | load | 0x5d0ab8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000078d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d0ab8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000078d, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5d0ac4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d0ac4 | 3 |
| expr_7 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d0ac4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d0ac4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000491, 8) (unique, 0x100000f9, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d0ac4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000491, 8), (const, 0xc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d0ac8 | 7 |
| expr_15 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5d0ac8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000795, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d0ac8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000795, 8) (unique, 0xcb00, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5d0acc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000669, 8), (unique, 0x100007a5, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d0acc | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d0acc | 12 |
| expr_25 | ExprNode | (unique, 0x10000109, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d0acc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d0acc | 14 |
| expr_29 | ExprNode | (register, 0x4044, 4) (unique, 0x10000691, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d0acc | 15 |
| expr_31 | ExprNode | (unique, 0x10000651, 8) (unique, 0x10000109, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d0acc | 16 |
| expr_33 | ExprNode | (unique, 0x10000659, 8) (unique, 0x10000651, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d0acc | 17 |
| expr_35 | ExprNode | (unique, 0x10000661, 8) (unique, 0x10000659, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d0acc | 18 |
| expr_37 | ExprNode | (unique, 0x10000669, 8) (unique, 0x10000661, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d0acc | 19 |
| expr_39 | ExprNode | (unique, 0x10000671, 8) (unique, 0x10000109, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d0acc | 20 |
| expr_41 | ExprNode | (unique, 0x10000679, 8) (unique, 0x10000671, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d0acc | 21 |
| expr_43 | ExprNode | (unique, 0x10000681, 8) (unique, 0x10000679, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d0acc | 22 |
| expr_45 | ExprNode | (unique, 0x10000689, 8) (unique, 0x10000681, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x5d0acc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000689, 8), (unique, 0x100007a9, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d0acc | 24 |
| expr_49 | ExprNode | (unique, 0x10000691, 8) (unique, 0x1000079d, 8), (const, 0x20, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d0acc | 25 |
| expr_51 | ExprNode | (unique, 0x1000079d, 8) (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d0acc | 26 |
| expr_53 | ExprNode | (unique, 0x100007a5, 4) (register, 0x4040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d0acc | 27 |
| expr_55 | ExprNode | (unique, 0x100007a9, 4) (register, 0x4044, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d0ad0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5d0ad0 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100007ad, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d0ad0 | 30 |
| expr_61 | ExprNode | (unique, 0x100007ad, 8) (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5d0ad4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d0ad4 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d0ad4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000121, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d0ad4 | 34 |
| expr_69 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x10000121, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d0ad4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000581, 8) (unique, 0x100004b1, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d0ad4 | 36 |
| expr_73 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x10000581, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d0ad4 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005e1, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d0ad8 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | load | 0x5d0ad8 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100007b5, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d0ad8 | 40 |
| expr_81 | ExprNode | (unique, 0x100007b5, 8) (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | store | 0x5d0adc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d0adc | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d0adc | 43 |
| expr_87 | ExprNode | (unique, 0x10000131, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d0adc | 44 |
| expr_89 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d0adc | 45 |
| expr_91 | ExprNode | (unique, 0x10000591, 8) (unique, 0x100004c1, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d0adc | 46 |
| expr_93 | ExprNode | (unique, 0x100005f1, 8) (unique, 0x10000591, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d0adc | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f1, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d0ae0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5d0ae0 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100007bd, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d0ae0 | 50 |
| expr_101 | ExprNode | (unique, 0x100007bd, 8) (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | store | 0x5d0ae4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b1, 8), (unique, 0x100007cd, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d0ae4 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x38, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d0ae4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000141, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d0ae4 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d0ae4 | 55 |
| expr_111 | ExprNode | (register, 0x4044, 4) (unique, 0x100006d9, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d0ae4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000699, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d0ae4 | 57 |
| expr_115 | ExprNode | (unique, 0x100006a1, 8) (unique, 0x10000699, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d0ae4 | 58 |
| expr_117 | ExprNode | (unique, 0x100006a9, 8) (unique, 0x100006a1, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d0ae4 | 59 |
| expr_119 | ExprNode | (unique, 0x100006b1, 8) (unique, 0x100006a9, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d0ae4 | 60 |
| expr_121 | ExprNode | (unique, 0x100006b9, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d0ae4 | 61 |
| expr_123 | ExprNode | (unique, 0x100006c1, 8) (unique, 0x100006b9, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d0ae4 | 62 |
| expr_125 | ExprNode | (unique, 0x100006c9, 8) (unique, 0x100006c1, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d0ae4 | 63 |
| expr_127 | ExprNode | (unique, 0x100006d1, 8) (unique, 0x100006c9, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | store | 0x5d0ae4 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d1, 8), (unique, 0x100007d1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d0ae4 | 65 |
| expr_131 | ExprNode | (unique, 0x100006d9, 8) (unique, 0x100007c5, 8), (const, 0x20, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d0ae4 | 66 |
| expr_133 | ExprNode | (unique, 0x100007c5, 8) (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d0ae4 | 67 |
| expr_135 | ExprNode | (unique, 0x100007cd, 4) (register, 0x4040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d0ae4 | 68 |
| expr_137 | ExprNode | (unique, 0x100007d1, 4) (register, 0x4044, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d0ae8 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5d0ae8 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100007d5, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d0ae8 | 71 |
| expr_143 | ExprNode | (unique, 0x100007d5, 8) (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | store | 0x5d0aec | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d0aec | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d0aec | 74 |
| expr_149 | ExprNode | (unique, 0x10000149, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d0aec | 75 |
| expr_151 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d0aec | 76 |
| expr_153 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x100004d9, 8), (const, 0xc, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d0aec | 77 |
| expr_155 | ExprNode | (unique, 0x10000609, 8) (unique, 0x100005a9, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d0aec | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000609, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d0af0 | 79 |
| expr_159 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | load | 0x5d0af0 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100007dd, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d0af0 | 81 |
| expr_163 | ExprNode | (unique, 0x100007dd, 8) (unique, 0xcb00, 8) | — | — |
| stmt_164 | StmtNode | store | 0x5d0af4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f9, 8), (unique, 0x100007ed, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d0af4 | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d0af4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000159, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d0af4 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d0af4 | 86 |
| expr_173 | ExprNode | (register, 0x4044, 4) (unique, 0x10000721, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d0af4 | 87 |
| expr_175 | ExprNode | (unique, 0x100006e1, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d0af4 | 88 |
| expr_177 | ExprNode | (unique, 0x100006e9, 8) (unique, 0x100006e1, 8), (const, 0xc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d0af4 | 89 |
| expr_179 | ExprNode | (unique, 0x100006f1, 8) (unique, 0x100006e9, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d0af4 | 90 |
| expr_181 | ExprNode | (unique, 0x100006f9, 8) (unique, 0x100006f1, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d0af4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000701, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d0af4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000709, 8) (unique, 0x10000701, 8), (const, 0xc, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d0af4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000711, 8) (unique, 0x10000709, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d0af4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000719, 8) (unique, 0x10000711, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | store | 0x5d0af4 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000719, 8), (unique, 0x100007f1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d0af4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000721, 8) (unique, 0x100007e5, 8), (const, 0x20, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d0af4 | 97 |
| expr_195 | ExprNode | (unique, 0x100007e5, 8) (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d0af4 | 98 |
| expr_197 | ExprNode | (unique, 0x100007ed, 4) (register, 0x4040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d0af4 | 99 |
| expr_199 | ExprNode | (unique, 0x100007f1, 4) (register, 0x4044, 4) | — | — |
| stmt_200 | StmtNode | call | 0x5d0af8 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x58, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d0af8 | 101 |
| expr_203 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x44, 4) | — | — |
| stmt_204 | StmtNode | call | 0x5d0b00 | 102 |
| expr_205 | ExprNode | None (ram, 0x320b30, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d0b00 | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x47, 4) | — | — |
| stmt_208 | StmtNode | store | 0x5d0b04 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d0b04 | 105 |
| expr_211 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x49, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d0b04 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d0b08 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | load | 0x5d0b08 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100007f5, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d0b08 | 109 |
| expr_219 | ExprNode | (unique, 0x100007f5, 8) (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d0b0c | 110 |
| expr_221 | ExprNode | (unique, 0x100007fd, 8) (register, 0x4000, 8), (const, 0x2c, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d0b0c | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007fd, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d0b10 | 112 |
| expr_225 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x10000, 4) | — | — |
| stmt_226 | StmtNode | store | 0x5d0b18 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000179, 8), (unique, 0x74a00, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d0b18 | 114 |
| expr_229 | ExprNode | (unique, 0x74a00, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d0b18 | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d0b18 | 116 |
| expr_233 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d0b1c | 117 |
| expr_235 | ExprNode | (unique, 0x2400, 1) (unique, 0x4fd00, 4), (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x5d0b1c | 118 |
| expr_237 | ExprNode | None (ram, 0x5d0bac, 1), (unique, 0x2400, 1) | — | — |
| stmt_238 | StmtNode | load | 0x5d0b20 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d0b20 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d0b24 | 121 |
| expr_243 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x5d0b24 | 122 |
| expr_245 | ExprNode | None (ram, 0x5d0b40, 1), (unique, 0x31600, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d0b34 | 123 |
| expr_247 | ExprNode | (unique, 0x1000080d, 8) (unique, 0x10000805, 8), (const, 0x250, 8) | — | — |
| stmt_248 | StmtNode | load | 0x5d0b34 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d0b34 | 125 |
| expr_251 | ExprNode | (unique, 0x10000805, 8) (ram, 0x99a358, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d0b34 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000080d, 8) | — | — |
| stmt_254 | StmtNode | call | 0x5d0b38 | 127 |
| expr_255 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d0b38 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x72, 4) | — | — |
| stmt_258 | StmtNode | load | 0x5d0b3c | 129 |
| expr_259 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d0b3c | 130 |
| expr_261 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d0b40 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d0b40 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 2) (unique, 0x74a00, 2), (unique, 0x4a500, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d0b40 | 133 |
| expr_267 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d0b44 | 134 |
| expr_269 | ExprNode | (unique, 0xb500, 8) (register, 0x4040, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d0b44 | 135 |
| expr_271 | ExprNode | (unique, 0xb900, 8) (unique, 0xb500, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d0b44 | 136 |
| expr_273 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xb900, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d0b48 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | call | 0x5d0b4c | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d0b4c | 139 |
| expr_279 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x85, 4) | — | — |
| stmt_280 | StmtNode | store | 0x5d0b50 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d0b50 | 141 |
| expr_283 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x87, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d0b50 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | load | 0x5d0b54 | 143 |
| expr_287 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d0b54 | 144 |
| expr_289 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d0b5c | 145 |
| expr_291 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_292 | StmtNode | branch | 0x5d0b5c | 146 |
| expr_293 | ExprNode | None (ram, 0x5d0bb0, 1), (unique, 0x2400, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d0b60 | 147 |
| expr_295 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d0b64 | 148 |
| expr_297 | ExprNode | (register, 0x40b8, 8) (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x5d0b68 | 149 |
| expr_299 | ExprNode | None (ram, 0x5d0b78, 1) | — | — |
| stmt_300 | StmtNode | load | 0x5d0b6c | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d0b6c | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d0b70 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x14, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d0b74 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d0b78 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d0b78 | 155 |
| expr_311 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d0b78 | 156 |
| expr_313 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d0b78 | 157 |
| expr_315 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d0b7c | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (unique, 0x100001a9, 8), (const, 0... | — | — |
| stmt_318 | StmtNode | load | 0x5d0b7c | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000815, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d0b7c | 160 |
| expr_321 | ExprNode | (unique, 0x100001a9, 8) (register, 0x40b0, 8), (const, 0x2c, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d0b7c | 161 |
| expr_323 | ExprNode | (unique, 0x10000815, 8) (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d0b80 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (unique, 0x100001b1, 8), (const, 0... | — | — |
| stmt_326 | StmtNode | load | 0x5d0b80 | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d0b80 | 164 |
| expr_329 | ExprNode | (unique, 0x100001b1, 8) (register, 0x40b0, 8), (const, 0x3f, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d0b84 | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (unique, 0x100001b9, 8), (const, 0... | — | — |
| stmt_332 | StmtNode | load | 0x5d0b84 | 166 |
| expr_333 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d0b84 | 167 |
| expr_335 | ExprNode | (unique, 0x100001b9, 8) (register, 0x40b0, 8), (const, 0x3d, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d0b88 | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (unique, 0x100001c1, 8), (const, 0... | — | — |
| stmt_338 | StmtNode | load | 0x5d0b88 | 169 |
| expr_339 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d0b88 | 170 |
| expr_341 | ExprNode | (unique, 0x100001c1, 8) (register, 0x40b0, 8), (const, 0x3c, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d0b8c | 171 |
| expr_343 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d0b8c | 172 |
| expr_345 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d0b8c | 173 |
| expr_347 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x100004f9, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d0b8c | 174 |
| expr_349 | ExprNode | (unique, 0x10000619, 8) (unique, 0x100005c1, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5d0b8c | 175 |
| expr_351 | ExprNode | (unique, 0x10000825, 8) (unique, 0x1000081d, 8), (register, 0x40b0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5d0b8c | 176 |
| expr_353 | ExprNode | (unique, 0x1000081d, 8) (unique, 0x10000619, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d0b8c | 177 |
| expr_355 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000825, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d0b90 | 178 |
| expr_357 | ExprNode | (unique, 0x1000082d, 8) (register, 0x4000, 8), (unique, 0x100001c9, 8), (cons... | — | — |
| stmt_358 | StmtNode | assignment | 0x5d0b90 | 179 |
| expr_359 | ExprNode | (unique, 0x100001c9, 8) (register, 0x40b0, 8), (const, 0x30, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5d0b90 | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000082d, 8) | — | — |
| stmt_362 | StmtNode | call | 0x5d0b94 | 181 |
| expr_363 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x24100, 8), (register, 0x5000, 4), (unique... | — | — |
| stmt_364 | StmtNode | assignment | 0x5d0b94 | 182 |
| expr_365 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbf, 4) | — | — |
| stmt_366 | StmtNode | load | 0x5d0b98 | 183 |
| expr_367 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x100001e9, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d0b98 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d0b98 | 185 |
| expr_371 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5d0ba0 | 186 |
| expr_373 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x5d0ba0 | 187 |
| expr_375 | ExprNode | None (ram, 0x5d0b6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d0ba4 | 188 |
| expr_377 | ExprNode | (unique, 0x10000835, 8) (register, 0x4000, 8), (unique, 0x100001d1, 8), (cons... | — | — |
| stmt_378 | StmtNode | assignment | 0x5d0ba4 | 189 |
| expr_379 | ExprNode | (unique, 0x100001d1, 8) (register, 0x40b0, 8), (const, 0x40, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5d0ba4 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000835, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x5d0ba8 | 191 |
| expr_383 | ExprNode | None (ram, 0x5d0bb0, 1) | — | — |
| stmt_384 | StmtNode | store | 0x5d0bac | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d0bac | 193 |
| expr_387 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5d0bac | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5d0bb0 | 195 |
| expr_391 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_392 | StmtNode | assignment | 0x5d0bb0 | 196 |
| expr_393 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_394 | StmtNode | load | 0x5d0bb4 | 197 |
| expr_395 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d0bb4 | 198 |
| expr_397 | ExprNode | (register, 0x40b0, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d0bb8 | 199 |
| expr_399 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x49300, 4), (const, 0x1000000, 4) | — | — |
| stmt_400 | StmtNode | store | 0x5d0bc0 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000083d, 8), (unique, 0x74700, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x5d0bc0 | 201 |
| expr_403 | ExprNode | (unique, 0x74700, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d0bc0 | 202 |
| expr_405 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe9, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5d0bc0 | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5d0bc0 | 204 |
| expr_409 | ExprNode | (unique, 0x1000083d, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5d0bc4 | 205 |
| expr_411 | ExprNode | (unique, 0x2400, 1) (unique, 0x4fd00, 4), (const, 0x1, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x5d0bc4 | 206 |
| expr_413 | ExprNode | None (ram, 0x5d0bec, 1), (unique, 0x2400, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d0bc8 | 207 |
| expr_415 | ExprNode | (unique, 0x7c200, 4) (unique, 0x74700, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x5d0bd0 | 208 |
| expr_417 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x7c200, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x5d0bd0 | 209 |
| expr_419 | ExprNode | None (ram, 0x5d0bf0, 1), (unique, 0x2400, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x5d0bd4 | 210 |
| expr_421 | ExprNode | (unique, 0x4100, 1) (unique, 0x7c200, 4), (const, 0x2, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x5d0bd4 | 211 |
| expr_423 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x5d0bd4 | 212 |
| expr_425 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5d0bd4 | 213 |
| expr_427 | ExprNode | (unique, 0x3c500, 4) (unique, 0x7c200, 4), (unique, 0x3c500, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5d0bd8 | 214 |
| expr_429 | ExprNode | (unique, 0x78c00, 4) (unique, 0x3c500, 4), (const, 0x1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d0be0 | 215 |
| expr_431 | ExprNode | (unique, 0x83300, 8) (unique, 0x78c00, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5d0be4 | 216 |
| expr_433 | ExprNode | (unique, 0x10000211, 8) (unique, 0x83300, 8), (const, 0x6, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5d0be4 | 217 |
| expr_435 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000211, 8), (const, 0x7, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5d0be4 | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (unique, 0x10000219, 8), (const, ... | — | — |
| stmt_438 | StmtNode | branch | 0x5d0be8 | 219 |
| expr_439 | ExprNode | None (ram, 0x5d0bf0, 1) | — | — |
| stmt_440 | StmtNode | store | 0x5d0bec | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000845, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5d0bec | 221 |
| expr_443 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x348, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5d0bec | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5d0bec | 223 |
| expr_447 | ExprNode | (unique, 0x10000845, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | store | 0x5d0bf0 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000084d, 8), (const, 0x0, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x5d0bf0 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d0ab8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000078d, 8) | exact |
| 1 | 0x5d0ab8 | (unique, 0x1000078d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000078d, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x5d0ac4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 3 | 0x5d0ac4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26, 4) | inferred |
| 4 | 0x5d0ac4 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5d0ac4 | (unique, 0x10000491, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x18, 8)) | (unique, 0x10000491, 8) | (unique, 0x100000f9, 8), (const, 0x18, 8) | inferred |
| 6 | 0x5d0ac4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000491, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000491, 8), (const, 0xc, 8) | inferred |
| 7 | 0x5d0ac8 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 8 | 0x5d0ac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000795, 8) | exact |
| 9 | 0x5d0ac8 | (unique, 0x10000795, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000795, 8) | (unique, 0xcb00, 8) | inferred |
| 10 | 0x5d0acc | *((unique, 0x10000669, 8)) = (unique, 0x100007a5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000669, 8), (unique, 0x100007a5, 4) | exact |
| 11 | 0x5d0acc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2a, 4) | inferred |
| 12 | 0x5d0acc | (unique, 0x10000109, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5d0acc | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 14 | 0x5d0acc | (register, 0x4044, 4) = subpiece((unique, 0x10000691, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x10000691, 8), (const, 0x0, 4) | inferred |
| 15 | 0x5d0acc | (unique, 0x10000651, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x18, 8)) | (unique, 0x10000651, 8) | (unique, 0x10000109, 8), (const, 0x18, 8) | inferred |
| 16 | 0x5d0acc | (unique, 0x10000659, 8) = ptrsub((unique, 0x10000651, 8), (const, 0x0, 8)) | (unique, 0x10000659, 8) | (unique, 0x10000651, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5d0acc | (unique, 0x10000661, 8) = ptrsub((unique, 0x10000659, 8), (const, 0x0, 8)) | (unique, 0x10000661, 8) | (unique, 0x10000659, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5d0acc | (unique, 0x10000669, 8) = ptrsub((unique, 0x10000661, 8), (const, 0x0, 8)) | (unique, 0x10000669, 8) | (unique, 0x10000661, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5d0acc | (unique, 0x10000671, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x18, 8)) | (unique, 0x10000671, 8) | (unique, 0x10000109, 8), (const, 0x18, 8) | inferred |
| 20 | 0x5d0acc | (unique, 0x10000679, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x0, 8)) | (unique, 0x10000679, 8) | (unique, 0x10000671, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5d0acc | (unique, 0x10000681, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x0, 8)) | (unique, 0x10000681, 8) | (unique, 0x10000679, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5d0acc | (unique, 0x10000689, 8) = ptrsub((unique, 0x10000681, 8), (const, 0x4, 8)) | (unique, 0x10000689, 8) | (unique, 0x10000681, 8), (const, 0x4, 8) | inferred |
| 23 | 0x5d0acc | *((unique, 0x10000689, 8)) = (unique, 0x100007a9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000689, 8), (unique, 0x100007a9, 4) | exact |
| 24 | 0x5d0acc | (unique, 0x10000691, 8) = int_right((unique, 0x1000079d, 8), (const, 0x20, 4)) | (unique, 0x10000691, 8) | (unique, 0x1000079d, 8), (const, 0x20, 4) | inferred |
| 25 | 0x5d0acc | (unique, 0x1000079d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000079d, 8) | (register, 0x4040, 8) | inferred |
| 26 | 0x5d0acc | (unique, 0x100007a5, 4) = cast((register, 0x4040, 4)) | (unique, 0x100007a5, 4) | (register, 0x4040, 4) | inferred |
| 27 | 0x5d0acc | (unique, 0x100007a9, 4) = cast((register, 0x4044, 4)) | (unique, 0x100007a9, 4) | (register, 0x4044, 4) | inferred |
| 28 | 0x5d0ad0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 29 | 0x5d0ad0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007ad, 8) | exact |
| 30 | 0x5d0ad0 | (unique, 0x100007ad, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007ad, 8) | (unique, 0xc000, 8) | inferred |
| 31 | 0x5d0ad4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x5d0ad4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f, 4) | inferred |
| 33 | 0x5d0ad4 | (unique, 0x10000121, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5d0ad4 | (unique, 0x100004b1, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x18, 8)) | (unique, 0x100004b1, 8) | (unique, 0x10000121, 8), (const, 0x18, 8) | inferred |
| 35 | 0x5d0ad4 | (unique, 0x10000581, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x100004b1, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5d0ad4 | (unique, 0x100005e1, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (unique, 0x10000581, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5d0ad4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e1, 8), (const, 0x8, 8) | inferred |
| 38 | 0x5d0ad8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 39 | 0x5d0ad8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007b5, 8) | exact |
| 40 | 0x5d0ad8 | (unique, 0x100007b5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007b5, 8) | (unique, 0xc000, 8) | inferred |
| 41 | 0x5d0adc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 42 | 0x5d0adc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 43 | 0x5d0adc | (unique, 0x10000131, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5d0adc | (unique, 0x100004c1, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5d0adc | (unique, 0x10000591, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (unique, 0x100004c1, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5d0adc | (unique, 0x100005f1, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x0, 8)) | (unique, 0x100005f1, 8) | (unique, 0x10000591, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5d0adc | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f1, 8), (const, 0x8, 8) | inferred |
| 48 | 0x5d0ae0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 49 | 0x5d0ae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007bd, 8) | exact |
| 50 | 0x5d0ae0 | (unique, 0x100007bd, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100007bd, 8) | (unique, 0xc200, 8) | inferred |
| 51 | 0x5d0ae4 | *((unique, 0x100006b1, 8)) = (unique, 0x100007cd, 4) |  | (const, 0x1b1, 4), (unique, 0x100006b1, 8), (unique, 0x100007cd, 4) | exact |
| 52 | 0x5d0ae4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x38, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x38, 4) | inferred |
| 53 | 0x5d0ae4 | (unique, 0x10000141, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5d0ae4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 55 | 0x5d0ae4 | (register, 0x4044, 4) = subpiece((unique, 0x100006d9, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x100006d9, 8), (const, 0x0, 4) | inferred |
| 56 | 0x5d0ae4 | (unique, 0x10000699, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000699, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5d0ae4 | (unique, 0x100006a1, 8) = ptrsub((unique, 0x10000699, 8), (const, 0x0, 8)) | (unique, 0x100006a1, 8) | (unique, 0x10000699, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5d0ae4 | (unique, 0x100006a9, 8) = ptrsub((unique, 0x100006a1, 8), (const, 0x0, 8)) | (unique, 0x100006a9, 8) | (unique, 0x100006a1, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5d0ae4 | (unique, 0x100006b1, 8) = ptrsub((unique, 0x100006a9, 8), (const, 0x0, 8)) | (unique, 0x100006b1, 8) | (unique, 0x100006a9, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5d0ae4 | (unique, 0x100006b9, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x100006b9, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5d0ae4 | (unique, 0x100006c1, 8) = ptrsub((unique, 0x100006b9, 8), (const, 0x0, 8)) | (unique, 0x100006c1, 8) | (unique, 0x100006b9, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5d0ae4 | (unique, 0x100006c9, 8) = ptrsub((unique, 0x100006c1, 8), (const, 0x0, 8)) | (unique, 0x100006c9, 8) | (unique, 0x100006c1, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5d0ae4 | (unique, 0x100006d1, 8) = ptrsub((unique, 0x100006c9, 8), (const, 0x4, 8)) | (unique, 0x100006d1, 8) | (unique, 0x100006c9, 8), (const, 0x4, 8) | inferred |
| 64 | 0x5d0ae4 | *((unique, 0x100006d1, 8)) = (unique, 0x100007d1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006d1, 8), (unique, 0x100007d1, 4) | exact |
| 65 | 0x5d0ae4 | (unique, 0x100006d9, 8) = int_right((unique, 0x100007c5, 8), (const, 0x20, 4)) | (unique, 0x100006d9, 8) | (unique, 0x100007c5, 8), (const, 0x20, 4) | inferred |
| 66 | 0x5d0ae4 | (unique, 0x100007c5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100007c5, 8) | (register, 0x4040, 8) | inferred |
| 67 | 0x5d0ae4 | (unique, 0x100007cd, 4) = cast((register, 0x4040, 4)) | (unique, 0x100007cd, 4) | (register, 0x4040, 4) | inferred |
| 68 | 0x5d0ae4 | (unique, 0x100007d1, 4) = cast((register, 0x4044, 4)) | (unique, 0x100007d1, 4) | (register, 0x4044, 4) | inferred |
| 69 | 0x5d0ae8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 70 | 0x5d0ae8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007d5, 8) | exact |
| 71 | 0x5d0ae8 | (unique, 0x100007d5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007d5, 8) | (unique, 0xc000, 8) | inferred |
| 72 | 0x5d0aec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 73 | 0x5d0aec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 74 | 0x5d0aec | (unique, 0x10000149, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5d0aec | (unique, 0x100004d9, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5d0aec | (unique, 0x100005a9, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0xc, 8)) | (unique, 0x100005a9, 8) | (unique, 0x100004d9, 8), (const, 0xc, 8) | inferred |
| 77 | 0x5d0aec | (unique, 0x10000609, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x0, 8)) | (unique, 0x10000609, 8) | (unique, 0x100005a9, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5d0aec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000609, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000609, 8), (const, 0x8, 8) | inferred |
| 79 | 0x5d0af0 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 80 | 0x5d0af0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007dd, 8) | exact |
| 81 | 0x5d0af0 | (unique, 0x100007dd, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100007dd, 8) | (unique, 0xcb00, 8) | inferred |
| 82 | 0x5d0af4 | *((unique, 0x100006f9, 8)) = (unique, 0x100007ed, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f9, 8), (unique, 0x100007ed, 4) | exact |
| 83 | 0x5d0af4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 84 | 0x5d0af4 | (unique, 0x10000159, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5d0af4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 86 | 0x5d0af4 | (register, 0x4044, 4) = subpiece((unique, 0x10000721, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x10000721, 8), (const, 0x0, 4) | inferred |
| 87 | 0x5d0af4 | (unique, 0x100006e1, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x100006e1, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5d0af4 | (unique, 0x100006e9, 8) = ptrsub((unique, 0x100006e1, 8), (const, 0xc, 8)) | (unique, 0x100006e9, 8) | (unique, 0x100006e1, 8), (const, 0xc, 8) | inferred |
| 89 | 0x5d0af4 | (unique, 0x100006f1, 8) = ptrsub((unique, 0x100006e9, 8), (const, 0x0, 8)) | (unique, 0x100006f1, 8) | (unique, 0x100006e9, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5d0af4 | (unique, 0x100006f9, 8) = ptrsub((unique, 0x100006f1, 8), (const, 0x0, 8)) | (unique, 0x100006f9, 8) | (unique, 0x100006f1, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5d0af4 | (unique, 0x10000701, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000701, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5d0af4 | (unique, 0x10000709, 8) = ptrsub((unique, 0x10000701, 8), (const, 0xc, 8)) | (unique, 0x10000709, 8) | (unique, 0x10000701, 8), (const, 0xc, 8) | inferred |
| 93 | 0x5d0af4 | (unique, 0x10000711, 8) = ptrsub((unique, 0x10000709, 8), (const, 0x0, 8)) | (unique, 0x10000711, 8) | (unique, 0x10000709, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5d0af4 | (unique, 0x10000719, 8) = ptrsub((unique, 0x10000711, 8), (const, 0x4, 8)) | (unique, 0x10000719, 8) | (unique, 0x10000711, 8), (const, 0x4, 8) | inferred |
| 95 | 0x5d0af4 | *((unique, 0x10000719, 8)) = (unique, 0x100007f1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000719, 8), (unique, 0x100007f1, 4) | exact |
| 96 | 0x5d0af4 | (unique, 0x10000721, 8) = int_right((unique, 0x100007e5, 8), (const, 0x20, 4)) | (unique, 0x10000721, 8) | (unique, 0x100007e5, 8), (const, 0x20, 4) | inferred |
| 97 | 0x5d0af4 | (unique, 0x100007e5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100007e5, 8) | (register, 0x4040, 8) | inferred |
| 98 | 0x5d0af4 | (unique, 0x100007ed, 4) = cast((register, 0x4040, 4)) | (unique, 0x100007ed, 4) | (register, 0x4040, 4) | inferred |
| 99 | 0x5d0af4 | (unique, 0x100007f1, 4) = cast((register, 0x4044, 4)) | (unique, 0x100007f1, 4) | (register, 0x4044, 4) | inferred |
| 100 | 0x5d0af8 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x58, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x58, 8) | inferred |
| 101 | 0x5d0af8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x44, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x44, 4) | inferred |
| 102 | 0x5d0b00 | (ram, 0x320b30, 8)((register, 0x4000, 8)) |  | (ram, 0x320b30, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x5d0b00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x47, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x47, 4) | inferred |
| 104 | 0x5d0b04 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 105 | 0x5d0b04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x49, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x49, 4) | inferred |
| 106 | 0x5d0b04 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 107 | 0x5d0b08 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 108 | 0x5d0b08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007f5, 8) | exact |
| 109 | 0x5d0b08 | (unique, 0x100007f5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007f5, 8) | (unique, 0xc000, 8) | inferred |
| 110 | 0x5d0b0c | (unique, 0x100007fd, 8) = ptradd((register, 0x4000, 8), (const, 0x2c, 8), (const, 0x1, 8)) | (unique, 0x100007fd, 8) | (register, 0x4000, 8), (const, 0x2c, 8), (const, 0x1, 8) | inferred |
| 111 | 0x5d0b0c | (unique, 0x23700, 8) = cast((unique, 0x100007fd, 8)) | (unique, 0x23700, 8) | (unique, 0x100007fd, 8) | inferred |
| 112 | 0x5d0b10 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x10000, 4) | inferred |
| 113 | 0x5d0b18 | *((unique, 0x10000179, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000179, 8), (unique, 0x74a00, 2) | exact |
| 114 | 0x5d0b18 | (unique, 0x74a00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 115 | 0x5d0b18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 116 | 0x5d0b18 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5d0b1c | (unique, 0x2400, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x4fd00, 4), (const, 0x1, 4) | inferred |
| 118 | 0x5d0b1c | if ((unique, 0x2400, 1)) goto (ram, 0x5d0bac, 1) |  | (ram, 0x5d0bac, 1), (unique, 0x2400, 1) | inferred |
| 119 | 0x5d0b20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x5d0b20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 121 | 0x5d0b24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x5d0b24 | if ((unique, 0x31600, 1)) goto (ram, 0x5d0b40, 1) |  | (ram, 0x5d0b40, 1), (unique, 0x31600, 1) | inferred |
| 123 | 0x5d0b34 | (unique, 0x1000080d, 8) = (unique, 0x10000805, 8) + (const, 0x250, 8) | (unique, 0x1000080d, 8) | (unique, 0x10000805, 8), (const, 0x250, 8) | exact |
| 124 | 0x5d0b34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x5d0b34 | (unique, 0x10000805, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000805, 8) | (ram, 0x99a358, 8) | inferred |
| 126 | 0x5d0b34 | (unique, 0xc200, 8) = cast((unique, 0x1000080d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000080d, 8) | inferred |
| 127 | 0x5d0b38 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 128 | 0x5d0b38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x72, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x72, 4) | inferred |
| 129 | 0x5d0b3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 130 | 0x5d0b3c | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5d0b40 | (register, 0x4048, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4048, 8) | (register, 0x4040, 2) | inferred |
| 132 | 0x5d0b40 | (register, 0x4040, 2) = phi((unique, 0x74a00, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x74a00, 2), (unique, 0x4a500, 2) | inferred |
| 133 | 0x5d0b40 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 134 | 0x5d0b44 | (unique, 0xb500, 8) = int_sext((register, 0x4040, 2)) | (unique, 0xb500, 8) | (register, 0x4040, 2) | inferred |
| 135 | 0x5d0b44 | (unique, 0xb900, 8) = int_mult((unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 136 | 0x5d0b44 | (unique, 0x22800, 8) = (register, 0x4048, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xb900, 8) | exact |
| 137 | 0x5d0b48 | (register, 0x4000, 8) = int_mult((unique, 0x22800, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 138 | 0x5d0b4c | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 139 | 0x5d0b4c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x85, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x85, 4) | inferred |
| 140 | 0x5d0b50 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 141 | 0x5d0b50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x87, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x87, 4) | inferred |
| 142 | 0x5d0b50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 143 | 0x5d0b54 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 144 | 0x5d0b54 | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5d0b5c | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 146 | 0x5d0b5c | if ((unique, 0x2400, 1)) goto (ram, 0x5d0bb0, 1) |  | (ram, 0x5d0bb0, 1), (unique, 0x2400, 1) | inferred |
| 147 | 0x5d0b60 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 148 | 0x5d0b64 | (register, 0x40b8, 8) = copy((const, 0x1, 8)) | (register, 0x40b8, 8) | (const, 0x1, 8) | inferred |
| 149 | 0x5d0b68 | branch((ram, 0x5d0b78, 1)) |  | (ram, 0x5d0b78, 1) | inferred |
| 150 | 0x5d0b6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x5d0b6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 152 | 0x5d0b70 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x14, 8) | exact |
| 153 | 0x5d0b74 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 154 | 0x5d0b78 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x5d0b78 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 156 | 0x5d0b78 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 157 | 0x5d0b78 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 158 | 0x5d0b7c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (unique, 0x100001a9, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (unique, 0x100001a9, 8), (const, 0x1, 8) | inferred |
| 159 | 0x5d0b7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000815, 8) | exact |
| 160 | 0x5d0b7c | (unique, 0x100001a9, 8) = (register, 0x40b0, 8) + (const, 0x2c, 8) | (unique, 0x100001a9, 8) | (register, 0x40b0, 8), (const, 0x2c, 8) | exact |
| 161 | 0x5d0b7c | (unique, 0x10000815, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000815, 8) | (unique, 0xc000, 8) | inferred |
| 162 | 0x5d0b80 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (unique, 0x100001b1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (unique, 0x100001b1, 8), (const, 0x1, 8) | inferred |
| 163 | 0x5d0b80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x5d0b80 | (unique, 0x100001b1, 8) = (register, 0x40b0, 8) + (const, 0x3f, 8) | (unique, 0x100001b1, 8) | (register, 0x40b0, 8), (const, 0x3f, 8) | exact |
| 165 | 0x5d0b84 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (unique, 0x100001b9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (unique, 0x100001b9, 8), (const, 0x1, 8) | inferred |
| 166 | 0x5d0b84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x5d0b84 | (unique, 0x100001b9, 8) = (register, 0x40b0, 8) + (const, 0x3d, 8) | (unique, 0x100001b9, 8) | (register, 0x40b0, 8), (const, 0x3d, 8) | exact |
| 168 | 0x5d0b88 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (unique, 0x100001c1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (unique, 0x100001c1, 8), (const, 0x1, 8) | inferred |
| 169 | 0x5d0b88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 170 | 0x5d0b88 | (unique, 0x100001c1, 8) = (register, 0x40b0, 8) + (const, 0x3c, 8) | (unique, 0x100001c1, 8) | (register, 0x40b0, 8), (const, 0x3c, 8) | exact |
| 171 | 0x5d0b8c | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x5d0b8c | (unique, 0x100004f9, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 173 | 0x5d0b8c | (unique, 0x100005c1, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x100004f9, 8), (const, 0x0, 8) | inferred |
| 174 | 0x5d0b8c | (unique, 0x10000619, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x0, 8)) | (unique, 0x10000619, 8) | (unique, 0x100005c1, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5d0b8c | (unique, 0x10000825, 8) = (unique, 0x1000081d, 8) + (register, 0x40b0, 8) | (unique, 0x10000825, 8) | (unique, 0x1000081d, 8), (register, 0x40b0, 8) | exact |
| 176 | 0x5d0b8c | (unique, 0x1000081d, 8) = cast((unique, 0x10000619, 8)) | (unique, 0x1000081d, 8) | (unique, 0x10000619, 8) | inferred |
| 177 | 0x5d0b8c | (unique, 0x24100, 8) = cast((unique, 0x10000825, 8)) | (unique, 0x24100, 8) | (unique, 0x10000825, 8) | inferred |
| 178 | 0x5d0b90 | (unique, 0x1000082d, 8) = ptradd((register, 0x4000, 8), (unique, 0x100001c9, 8), (const, 0x1, 8)) | (unique, 0x1000082d, 8) | (register, 0x4000, 8), (unique, 0x100001c9, 8), (const, 0x1, 8) | inferred |
| 179 | 0x5d0b90 | (unique, 0x100001c9, 8) = (register, 0x40b0, 8) + (const, 0x30, 8) | (unique, 0x100001c9, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | exact |
| 180 | 0x5d0b90 | (unique, 0x23700, 8) = cast((unique, 0x1000082d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000082d, 8) | inferred |
| 181 | 0x5d0b94 | (ram, 0x32b450, 8)((unique, 0x24100, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) |  | (ram, 0x32b450, 8), (unique, 0x24100, 8), (register, 0x5000, 4), (u... | inferred |
| 182 | 0x5d0b94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbf, 4) | inferred |
| 183 | 0x5d0b98 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100001e9, 8) | exact |
| 184 | 0x5d0b98 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 185 | 0x5d0b98 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x5d0ba0 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (register, 0x40b8, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 187 | 0x5d0ba0 | if ((unique, 0x2400, 1)) goto (ram, 0x5d0b6c, 1) |  | (ram, 0x5d0b6c, 1), (unique, 0x2400, 1) | inferred |
| 188 | 0x5d0ba4 | (unique, 0x10000835, 8) = ptradd((register, 0x4000, 8), (unique, 0x100001d1, 8), (const, 0x1, 8)) | (unique, 0x10000835, 8) | (register, 0x4000, 8), (unique, 0x100001d1, 8), (const, 0x1, 8) | inferred |
| 189 | 0x5d0ba4 | (unique, 0x100001d1, 8) = (register, 0x40b0, 8) + (const, 0x40, 8) | (unique, 0x100001d1, 8) | (register, 0x40b0, 8), (const, 0x40, 8) | exact |
| 190 | 0x5d0ba4 | (unique, 0x23700, 8) = cast((unique, 0x10000835, 8)) | (unique, 0x23700, 8) | (unique, 0x10000835, 8) | inferred |
| 191 | 0x5d0ba8 | branch((ram, 0x5d0bb0, 1)) |  | (ram, 0x5d0bb0, 1) | inferred |
| 192 | 0x5d0bac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 193 | 0x5d0bac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35b, 4) | inferred |
| 194 | 0x5d0bac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 195 | 0x5d0bb0 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 196 | 0x5d0bb0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 197 | 0x5d0bb4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 198 | 0x5d0bb4 | (register, 0x40b0, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 199 | 0x5d0bb8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x49300, 4), (const, 0x1000000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x49300, 4), (const, 0x1000000, 4) | inferred |
| 200 | 0x5d0bc0 | *((unique, 0x1000083d, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x1000083d, 8), (unique, 0x74700, 1) | exact |
| 201 | 0x5d0bc0 | (unique, 0x74700, 1) = subpiece((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 202 | 0x5d0bc0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe9, 4) | inferred |
| 203 | 0x5d0bc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 204 | 0x5d0bc0 | (unique, 0x1000083d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x1000083d, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 205 | 0x5d0bc4 | (unique, 0x2400, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x4fd00, 4), (const, 0x1, 4) | inferred |
| 206 | 0x5d0bc4 | if ((unique, 0x2400, 1)) goto (ram, 0x5d0bec, 1) |  | (ram, 0x5d0bec, 1), (unique, 0x2400, 1) | inferred |
| 207 | 0x5d0bc8 | (unique, 0x7c200, 4) = int_sext((unique, 0x74700, 1)) | (unique, 0x7c200, 4) | (unique, 0x74700, 1) | inferred |
| 208 | 0x5d0bd0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x7c200, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x7c200, 4) | inferred |
| 209 | 0x5d0bd0 | if ((unique, 0x2400, 1)) goto (ram, 0x5d0bf0, 1) |  | (ram, 0x5d0bf0, 1), (unique, 0x2400, 1) | inferred |
| 210 | 0x5d0bd4 | (unique, 0x4100, 1) = int_sless((unique, 0x7c200, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (unique, 0x7c200, 4), (const, 0x2, 4) | inferred |
| 211 | 0x5d0bd4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 212 | 0x5d0bd4 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 213 | 0x5d0bd4 | (unique, 0x3c500, 4) = phi((unique, 0x7c200, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x7c200, 4), (unique, 0x3c500, 4) | inferred |
| 214 | 0x5d0bd8 | (unique, 0x78c00, 4) = (unique, 0x3c500, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x3c500, 4), (const, 0x1, 4) | exact |
| 215 | 0x5d0be0 | (unique, 0x83300, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0x83300, 8) | (unique, 0x78c00, 4) | inferred |
| 216 | 0x5d0be4 | (unique, 0x10000211, 8) = int_mult((unique, 0x83300, 8), (const, 0x6, 8)) | (unique, 0x10000211, 8) | (unique, 0x83300, 8), (const, 0x6, 8) | inferred |
| 217 | 0x5d0be4 | (unique, 0x10000219, 8) = (unique, 0x10000211, 8) + (const, 0x7, 8) | (unique, 0x10000219, 8) | (unique, 0x10000211, 8), (const, 0x7, 8) | exact |
| 218 | 0x5d0be4 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (unique, 0x10000219, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (unique, 0x10000219, 8), (const, 0x4, 8) | inferred |
| 219 | 0x5d0be8 | branch((ram, 0x5d0bf0, 1)) |  | (ram, 0x5d0bf0, 1) | inferred |
| 220 | 0x5d0bec | *((unique, 0x10000845, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000845, 8), (const, 0x0, 8) | exact |
| 221 | 0x5d0bec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x348, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x348, 4) | inferred |
| 222 | 0x5d0bec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 223 | 0x5d0bec | (unique, 0x10000845, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000845, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 224 | 0x5d0bf0 | *((unique, 0x1000084d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000084d, 8), (const, 0x0, 1) | exact |
| 225 | 0x5d0bf0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 226 | 0x5d0bf0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x117, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x117, 4) | inferred |
| 227 | 0x5d0bf0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 228 | 0x5d0bf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 229 | 0x5d0bf0 | (unique, 0x1000084d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x1000084d, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 230 | 0x5d0bf4 | *((unique, 0x10000855, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000855, 8), (const, 0x0, 8) | exact |
| 231 | 0x5d0bf4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11a, 4) | inferred |
| 232 | 0x5d0bf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 233 | 0x5d0bf4 | (unique, 0x10000855, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000855, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 234 | 0x5d0bfc | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 235 | 0x5d0bfc | (unique, 0x1000085d, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000085d, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 236 | 0x5d0bfc | (register, 0x40a8, 8) = cast((unique, 0x1000085d, 8)) | (register, 0x40a8, 8) | (unique, 0x1000085d, 8) | inferred |
| 237 | 0x5d0c00 | (unique, 0x4fd00, 4) = int_mult((unique, 0x49300, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x49300, 4), (const, 0x10000, 4) | inferred |
| 238 | 0x5d0c08 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 239 | 0x5d0c08 | (unique, 0x74a00, 2) = subpiece((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 240 | 0x5d0c08 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12e, 4) | inferred |
| 241 | 0x5d0c08 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 242 | 0x5d0c0c | (unique, 0x2400, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x4fd00, 4), (const, 0x1, 4) | inferred |
| 243 | 0x5d0c0c | if ((unique, 0x2400, 1)) goto (ram, 0x5d0cc4, 1) |  | (ram, 0x5d0cc4, 1), (unique, 0x2400, 1) | inferred |
| 244 | 0x5d0c10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x5d0c10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 246 | 0x5d0c14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x5d0c14 | if ((unique, 0x31600, 1)) goto (ram, 0x5d0c30, 1) |  | (ram, 0x5d0c30, 1), (unique, 0x31600, 1) | inferred |
| 248 | 0x5d0c24 | (unique, 0x1000086d, 8) = (unique, 0x10000865, 8) + (const, 0x250, 8) | (unique, 0x1000086d, 8) | (unique, 0x10000865, 8), (const, 0x250, 8) | exact |
| 249 | 0x5d0c24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x5d0c24 | (unique, 0x10000865, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000865, 8) | (ram, 0x99a358, 8) | inferred |
| 251 | 0x5d0c24 | (unique, 0xc200, 8) = cast((unique, 0x1000086d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000086d, 8) | inferred |
| 252 | 0x5d0c28 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 253 | 0x5d0c28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13e, 4) | inferred |
| 254 | 0x5d0c2c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 255 | 0x5d0c2c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 256 | 0x5d0c30 | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 257 | 0x5d0c30 | (register, 0x4040, 2) = phi((unique, 0x74a00, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x74a00, 2), (unique, 0x4a500, 2) | inferred |
| 258 | 0x5d0c30 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 259 | 0x5d0c38 | (register, 0x4000, 8) = int_mult((register, 0x4040, 8), (const, 0x1c, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 260 | 0x5d0c3c | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 261 | 0x5d0c3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x149, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x149, 4) | inferred |
| 262 | 0x5d0c40 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 263 | 0x5d0c40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14b, 4) | inferred |
| 264 | 0x5d0c40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 265 | 0x5d0c44 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 266 | 0x5d0c44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 267 | 0x5d0c4c | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 268 | 0x5d0c4c | if ((unique, 0x2400, 1)) goto (ram, 0x5d0cd0, 1) |  | (ram, 0x5d0cd0, 1), (unique, 0x2400, 1) | inferred |
| 269 | 0x5d0c50 | (unique, 0x1000087d, 8) = (unique, 0x10000875, 8) + (const, 0x1f, 8) | (unique, 0x1000087d, 8) | (unique, 0x10000875, 8), (const, 0x1f, 8) | exact |
| 270 | 0x5d0c50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 271 | 0x5d0c50 | (unique, 0x10000875, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000875, 8) | (register, 0x40b0, 8) | inferred |
| 272 | 0x5d0c50 | (unique, 0xbc00, 8) = cast((unique, 0x1000087d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000087d, 8) | inferred |
| 273 | 0x5d0c54 | (unique, 0x1000088d, 8) = (unique, 0x10000885, 8) + (const, 0x1d, 8) | (unique, 0x1000088d, 8) | (unique, 0x10000885, 8), (const, 0x1d, 8) | exact |
| 274 | 0x5d0c54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 275 | 0x5d0c54 | (unique, 0x10000885, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000885, 8) | (register, 0x40b0, 8) | inferred |
| 276 | 0x5d0c54 | (unique, 0xbc00, 8) = cast((unique, 0x1000088d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000088d, 8) | inferred |
| 277 | 0x5d0c58 | (unique, 0x10000729, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000729, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 278 | 0x5d0c58 | (unique, 0xbc00, 8) = ptradd((register, 0x40b0, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 279 | 0x5d0c58 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000729, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000729, 4), (const, 0x0, 4) | inferred |
| 280 | 0x5d0c5c | (unique, 0x10000895, 8) = ptradd((register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000895, 8) | (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 281 | 0x5d0c5c | (unique, 0x23700, 8) = cast((unique, 0x10000895, 8)) | (unique, 0x23700, 8) | (unique, 0x10000895, 8) | inferred |
| 282 | 0x5d0c64 | (ram, 0x3241b0, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) |  | (ram, 0x3241b0, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 283 | 0x5d0c64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16d, 4) | inferred |
| 284 | 0x5d0c68 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 285 | 0x5d0c68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 286 | 0x5d0c70 | (unique, 0x2b00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x2, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (const, 0x2, 2) | inferred |
| 287 | 0x5d0c70 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d0ccc, 1) |  | (ram, 0x5d0ccc, 1), (unique, 0x2b00, 1) | inferred |
| 288 | 0x5d0c74 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 289 | 0x5d0c78 | (register, 0x40b8, 8) = copy((const, 0x1, 8)) | (register, 0x40b8, 8) | (const, 0x1, 8) | inferred |
| 290 | 0x5d0c78 | (unique, 0x10000775, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000775, 8) | (register, 0x40a8, 8) | inferred |
| 291 | 0x5d0c7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x5d0c7c | (unique, 0x10000785, 8) = phi((unique, 0x10000775, 8), (unique, 0x1000077d, 8)) | (unique, 0x10000785, 8) | (unique, 0x10000775, 8), (unique, 0x1000077d, 8) | inferred |
| 293 | 0x5d0c7c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 294 | 0x5d0c7c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 295 | 0x5d0c7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 296 | 0x5d0c7c | (register, 0x40a8, 8) = copy((unique, 0x10000785, 8)) | (register, 0x40a8, 8) | (unique, 0x10000785, 8) | inferred |
| 297 | 0x5d0c84 | (unique, 0x100008ad, 8) = (unique, 0x100008a5, 8) + (unique, 0x10000291, 8) | (unique, 0x100008ad, 8) | (unique, 0x100008a5, 8), (unique, 0x10000291, 8) | exact |
| 298 | 0x5d0c84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 299 | 0x5d0c84 | (unique, 0x10000291, 8) = (register, 0x40a8, 8) + (const, 0x3b, 8) | (unique, 0x10000291, 8) | (register, 0x40a8, 8), (const, 0x3b, 8) | exact |
| 300 | 0x5d0c84 | (unique, 0x100008a5, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100008a5, 8) | (register, 0x40b0, 8) | inferred |
| 301 | 0x5d0c84 | (unique, 0xbc00, 8) = cast((unique, 0x100008ad, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008ad, 8) | inferred |
| 302 | 0x5d0c88 | (unique, 0x100008bd, 8) = (unique, 0x100008b5, 8) + (unique, 0x10000299, 8) | (unique, 0x100008bd, 8) | (unique, 0x100008b5, 8), (unique, 0x10000299, 8) | exact |
| 303 | 0x5d0c88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 304 | 0x5d0c88 | (unique, 0x10000299, 8) = (register, 0x40a8, 8) + (const, 0x39, 8) | (unique, 0x10000299, 8) | (register, 0x40a8, 8), (const, 0x39, 8) | exact |
| 305 | 0x5d0c88 | (unique, 0x100008b5, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100008b5, 8) | (register, 0x40b0, 8) | inferred |
| 306 | 0x5d0c88 | (unique, 0xbc00, 8) = cast((unique, 0x100008bd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008bd, 8) | inferred |
| 307 | 0x5d0c8c | (unique, 0x100008cd, 8) = (unique, 0x100008c5, 8) + (unique, 0x100002a1, 8) | (unique, 0x100008cd, 8) | (unique, 0x100008c5, 8), (unique, 0x100002a1, 8) | exact |
| 308 | 0x5d0c8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 309 | 0x5d0c8c | (unique, 0x100002a1, 8) = (register, 0x40a8, 8) + (const, 0x38, 8) | (unique, 0x100002a1, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | exact |
| 310 | 0x5d0c8c | (unique, 0x100008c5, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100008c5, 8) | (register, 0x40b0, 8) | inferred |
| 311 | 0x5d0c8c | (unique, 0xbc00, 8) = cast((unique, 0x100008cd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008cd, 8) | inferred |
| 312 | 0x5d0c94 | (unique, 0x100008dd, 8) = (unique, 0x100008d5, 8) + (unique, 0x100002a9, 8) | (unique, 0x100008dd, 8) | (unique, 0x100008d5, 8), (unique, 0x100002a9, 8) | exact |
| 313 | 0x5d0c94 | (unique, 0x100002a9, 8) = (register, 0x40a8, 8) + (const, 0x20, 8) | (unique, 0x100002a9, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | exact |
| 314 | 0x5d0c94 | (unique, 0x100008d5, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100008d5, 8) | (register, 0x40b0, 8) | inferred |
| 315 | 0x5d0c94 | (unique, 0x23700, 8) = cast((unique, 0x100008dd, 8)) | (unique, 0x23700, 8) | (unique, 0x100008dd, 8) | inferred |
| 316 | 0x5d0c98 | (unique, 0x100002c1, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x100002c1, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 317 | 0x5d0c98 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 318 | 0x5d0c98 | (unique, 0x10000509, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 319 | 0x5d0c98 | (unique, 0x100005d1, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x0, 8)) | (unique, 0x100005d1, 8) | (unique, 0x10000509, 8), (const, 0x0, 8) | inferred |
| 320 | 0x5d0c98 | (unique, 0x10000629, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x0, 8)) | (unique, 0x10000629, 8) | (unique, 0x100005d1, 8), (const, 0x0, 8) | inferred |
| 321 | 0x5d0c98 | (unique, 0x100008ed, 8) = (unique, 0x100008e5, 8) + (register, 0x40a8, 8) | (unique, 0x100008ed, 8) | (unique, 0x100008e5, 8), (register, 0x40a8, 8) | exact |
| 322 | 0x5d0c98 | (unique, 0x100008e5, 8) = cast((unique, 0x10000629, 8)) | (unique, 0x100008e5, 8) | (unique, 0x10000629, 8) | inferred |
| 323 | 0x5d0c98 | (unique, 0x23700, 8) = cast((unique, 0x100008ed, 8)) | (unique, 0x23700, 8) | (unique, 0x100008ed, 8) | inferred |
| 324 | 0x5d0c9c | (unique, 0x100008fd, 8) = (unique, 0x100008f5, 8) + (unique, 0x100002b1, 8) | (unique, 0x100008fd, 8) | (unique, 0x100008f5, 8), (unique, 0x100002b1, 8) | exact |
| 325 | 0x5d0c9c | (unique, 0x100002b1, 8) = (register, 0x40a8, 8) + (const, 0x2c, 8) | (unique, 0x100002b1, 8) | (register, 0x40a8, 8), (const, 0x2c, 8) | exact |
| 326 | 0x5d0c9c | (unique, 0x100008f5, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100008f5, 8) | (register, 0x40b0, 8) | inferred |
| 327 | 0x5d0c9c | (unique, 0x23700, 8) = cast((unique, 0x100008fd, 8)) | (unique, 0x23700, 8) | (unique, 0x100008fd, 8) | inferred |
| 328 | 0x5d0ca0 | (ram, 0x3241b0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) |  | (ram, 0x3241b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 329 | 0x5d0ca0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1af, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1af, 4) | inferred |
| 330 | 0x5d0ca4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 331 | 0x5d0ca4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 332 | 0x5d0ca4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 333 | 0x5d0ca8 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 334 | 0x5d0cac | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1c, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1c, 8) | exact |
| 335 | 0x5d0cb4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 336 | 0x5d0cb4 | if ((unique, 0x2400, 1)) goto (ram, 0x5d0c7c, 1) |  | (ram, 0x5d0c7c, 1), (unique, 0x2400, 1) | inferred |
| 337 | 0x5d0cb4 | (unique, 0x1000077d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000077d, 8) | (unique, 0x23700, 8) | inferred |
| 338 | 0x5d0cbc | (unique, 0x1000090d, 8) = (unique, 0x10000905, 8) + (unique, 0x100002e1, 8) | (unique, 0x1000090d, 8) | (unique, 0x10000905, 8), (unique, 0x100002e1, 8) | exact |
| 339 | 0x5d0cbc | (unique, 0x100002e1, 8) = (register, 0x40a8, 8) + (const, 0x3c, 8) | (unique, 0x100002e1, 8) | (register, 0x40a8, 8), (const, 0x3c, 8) | exact |
| 340 | 0x5d0cbc | (unique, 0x10000905, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000905, 8) | (register, 0x40b0, 8) | inferred |
| 341 | 0x5d0cbc | (unique, 0x23700, 8) = cast((unique, 0x1000090d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000090d, 8) | inferred |
| 342 | 0x5d0cc0 | branch((ram, 0x5d0cd0, 1)) |  | (ram, 0x5d0cd0, 1) | inferred |
| 343 | 0x5d0cc4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 344 | 0x5d0cc4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x344, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x344, 4) | inferred |
| 345 | 0x5d0cc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 346 | 0x5d0cc8 | branch((ram, 0x5d0cd0, 1)) |  | (ram, 0x5d0cd0, 1) | inferred |
| 347 | 0x5d0ccc | (unique, 0x1000089d, 8) = ptradd((register, 0x40b0, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x1000089d, 8) | (register, 0x40b0, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 348 | 0x5d0ccc | (unique, 0x23700, 8) = cast((unique, 0x1000089d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000089d, 8) | inferred |
| 349 | 0x5d0cd0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), ... | inferred |
| 350 | 0x5d0cd0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 351 | 0x5d0cd4 | (unique, 0x4cb00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cb00, 4) | (const, 0x1b1, 4), (unique, 0x10000519, 8) | exact |
| 352 | 0x5d0cd4 | (register, 0x40b8, 8) = int_sext((unique, 0x10000915, 4)) | (register, 0x40b8, 8) | (unique, 0x10000915, 4) | inferred |
| 353 | 0x5d0cd4 | (unique, 0x100002f9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 354 | 0x5d0cd4 | (unique, 0x10000309, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 355 | 0x5d0cd4 | (unique, 0x10000519, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 356 | 0x5d0cd4 | (register, 0x40b0, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (unique, 0x100002f9, 8), (const, 0x4, 8) | inferred |
| 357 | 0x5d0cd4 | (unique, 0x10000915, 4) = cast((unique, 0x4cb00, 4)) | (unique, 0x10000915, 4) | (unique, 0x4cb00, 4) | inferred |
| 358 | 0x5d0cdc | (unique, 0x2400, 1) = int_sless((unique, 0x10000919, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000919, 4), (const, 0x1, 4) | inferred |
| 359 | 0x5d0cdc | if ((unique, 0x2400, 1)) goto (ram, 0x5d0d70, 1) |  | (ram, 0x5d0d70, 1), (unique, 0x2400, 1) | inferred |
| 360 | 0x5d0cdc | (unique, 0x10000919, 4) = cast((unique, 0x4cb00, 4)) | (unique, 0x10000919, 4) | (unique, 0x4cb00, 4) | inferred |
| 361 | 0x5d0ce0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 362 | 0x5d0ce0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 363 | 0x5d0ce4 | (register, 0x40c0, 8) = int_zext((unique, 0x1000091d, 4)) | (register, 0x40c0, 8) | (unique, 0x1000091d, 4) | inferred |
| 364 | 0x5d0ce4 | (unique, 0x1000091d, 4) = cast((unique, 0x4cb00, 4)) | (unique, 0x1000091d, 4) | (unique, 0x4cb00, 4) | inferred |
| 365 | 0x5d0ce8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 366 | 0x5d0ce8 | if ((unique, 0x31600, 1)) goto (ram, 0x5d0d00, 1) |  | (ram, 0x5d0d00, 1), (unique, 0x31600, 1) | inferred |
| 367 | 0x5d0cf8 | (unique, 0x10000929, 8) = (unique, 0x10000921, 8) + (const, 0x250, 8) | (unique, 0x10000929, 8) | (unique, 0x10000921, 8), (const, 0x250, 8) | exact |
| 368 | 0x5d0cf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 369 | 0x5d0cf8 | (unique, 0x10000921, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000921, 8) | (ram, 0x99a358, 8) | inferred |
| 370 | 0x5d0cf8 | (unique, 0xc200, 8) = cast((unique, 0x10000929, 8)) | (unique, 0xc200, 8) | (unique, 0x10000929, 8) | inferred |
| 371 | 0x5d0cfc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 372 | 0x5d0cfc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1fa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1fa, 4) | inferred |
| 373 | 0x5d0d00 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 374 | 0x5d0d04 | (register, 0x4000, 8) = int_mult((register, 0x40b8, 8), (const, 0x6, 8)) | (register, 0x4000, 8) | (register, 0x40b8, 8), (const, 0x6, 8) | inferred |
| 375 | 0x5d0d08 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 376 | 0x5d0d08 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x205, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x205, 4) | inferred |
| 377 | 0x5d0d0c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 378 | 0x5d0d0c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x207, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x207, 4) | inferred |
| 379 | 0x5d0d0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 380 | 0x5d0d10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000529, 8) | exact |
| 381 | 0x5d0d10 | (unique, 0xc000, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 382 | 0x5d0d10 | (unique, 0x10000329, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 383 | 0x5d0d10 | (unique, 0x10000529, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (unique, 0x10000329, 8), (const, 0x0, 8) | inferred |
| 384 | 0x5d0d14 | (unique, 0x78c00, 4) = (unique, 0x10000931, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000931, 4), (const, 0x1, 4) | exact |
| 385 | 0x5d0d14 | (unique, 0x10000931, 4) = cast((unique, 0x4cb00, 4)) | (unique, 0x10000931, 4) | (unique, 0x4cb00, 4) | inferred |
| 386 | 0x5d0d1c | (register, 0x108, 1) = int_notequal((unique, 0x4cb00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x4cb00, 4), (const, 0x1, 4) | inferred |
| 387 | 0x5d0d20 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 388 | 0x5d0d20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21b, 4) | inferred |
| 389 | 0x5d0d20 | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 390 | 0x5d0d20 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000331, 8), (const, 0x8, 8) | inferred |
| 391 | 0x5d0d24 | (unique, 0x1000072d, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000072d, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 392 | 0x5d0d24 | (unique, 0x10000735, 8) = ptrsub((unique, 0x1000072d, 8), (const, 0x4, 8)) | (unique, 0x10000735, 8) | (unique, 0x1000072d, 8), (const, 0x4, 8) | inferred |
| 393 | 0x5d0d24 | (unique, 0x1000073d, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000073d, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 394 | 0x5d0d24 | (unique, 0x10000745, 8) = ptrsub((unique, 0x1000073d, 8), (const, 0x8, 8)) | (unique, 0x10000745, 8) | (unique, 0x1000073d, 8), (const, 0x8, 8) | inferred |
| 395 | 0x5d0d24 | (unique, 0x1000074d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000074d, 4) | (const, 0x1b1, 4), (unique, 0x10000735, 8) | exact |
| 396 | 0x5d0d24 | (unique, 0x10000751, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000751, 4) | (const, 0x1b1, 4), (unique, 0x10000745, 8) | exact |
| 397 | 0x5d0d28 | (unique, 0x85000, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0x85000, 8) | (unique, 0x78c00, 4) | inferred |
| 398 | 0x5d0d30 | *((unique, 0x1000075d, 8)) = (unique, 0x1000074d, 4) |  | (const, 0x1b1, 4), (unique, 0x1000075d, 8), (unique, 0x1000074d, 4) | exact |
| 399 | 0x5d0d30 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x229, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x229, 4) | inferred |
| 400 | 0x5d0d30 | (unique, 0x10000755, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000755, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 401 | 0x5d0d30 | (unique, 0x1000075d, 8) = ptrsub((unique, 0x10000755, 8), (const, 0x0, 8)) | (unique, 0x1000075d, 8) | (unique, 0x10000755, 8), (const, 0x0, 8) | inferred |
| 402 | 0x5d0d30 | (unique, 0x10000765, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000765, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 403 | 0x5d0d30 | (unique, 0x1000076d, 8) = ptrsub((unique, 0x10000765, 8), (const, 0x4, 8)) | (unique, 0x1000076d, 8) | (unique, 0x10000765, 8), (const, 0x4, 8) | inferred |
| 404 | 0x5d0d30 | *((unique, 0x1000076d, 8)) = (unique, 0x10000751, 4) |  | (const, 0x1b1, 4), (unique, 0x1000076d, 8), (unique, 0x10000751, 4) | exact |
| 405 | 0x5d0d34 | if ((register, 0x108, 1)) goto (ram, 0x5d0d68, 1) |  | (ram, 0x5d0d68, 1), (register, 0x108, 1) | inferred |
| 406 | 0x5d0d38 | (register, 0x4048, 8) = (register, 0x40c0, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 407 | 0x5d0d3c | (register, 0x4050, 8) = copy((const, 0xc, 8)) | (register, 0x4050, 8) | (const, 0xc, 8) | inferred |
| 408 | 0x5d0d40 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 409 | 0x5d0d40 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 410 | 0x5d0d40 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 411 | 0x5d0d44 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 412 | 0x5d0d44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 413 | 0x5d0d48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 414 | 0x5d0d48 | (unique, 0x10000361, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000361, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 415 | 0x5d0d48 | (unique, 0x10000369, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 416 | 0x5d0d48 | (unique, 0x10000539, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000369, 8), (const, 0x0, 8) | inferred |
| 417 | 0x5d0d48 | (unique, 0x1000093d, 8) = (unique, 0x10000935, 8) + (register, 0x4050, 8) | (unique, 0x1000093d, 8) | (unique, 0x10000935, 8), (register, 0x4050, 8) | exact |
| 418 | 0x5d0d48 | (unique, 0x10000935, 8) = cast((unique, 0x10000539, 8)) | (unique, 0x10000935, 8) | (unique, 0x10000539, 8) | inferred |
| 419 | 0x5d0d48 | (unique, 0xc000, 8) = cast((unique, 0x1000093d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000093d, 8) | inferred |
| 420 | 0x5d0d4c | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 421 | 0x5d0d50 | (unique, 0x10000379, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 422 | 0x5d0d50 | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 423 | 0x5d0d50 | (unique, 0x1000094d, 8) = (unique, 0x10000945, 8) + (register, 0x4050, 8) | (unique, 0x1000094d, 8) | (unique, 0x10000945, 8), (register, 0x4050, 8) | exact |
| 424 | 0x5d0d50 | (unique, 0x10000945, 8) = cast((unique, 0x10000549, 8)) | (unique, 0x10000945, 8) | (unique, 0x10000549, 8) | inferred |
| 425 | 0x5d0d50 | (unique, 0x24100, 8) = cast((unique, 0x1000094d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000094d, 8) | inferred |
| 426 | 0x5d0d54 | *((unique, 0x10000955, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000955, 8), (unique, 0x48f00, 4) | exact |
| 427 | 0x5d0d54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x244, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x244, 4) | inferred |
| 428 | 0x5d0d54 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 429 | 0x5d0d54 | (unique, 0x10000955, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000955, 8) | (unique, 0xc000, 8) | inferred |
| 430 | 0x5d0d58 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 431 | 0x5d0d58 | (unique, 0x10000391, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 432 | 0x5d0d58 | (unique, 0x10000561, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x4, 8)) | (unique, 0x10000561, 8) | (unique, 0x10000391, 8), (const, 0x4, 8) | inferred |
| 433 | 0x5d0d58 | (unique, 0x10000965, 8) = (unique, 0x1000095d, 8) + (register, 0x4050, 8) | (unique, 0x10000965, 8) | (unique, 0x1000095d, 8), (register, 0x4050, 8) | exact |
| 434 | 0x5d0d58 | (unique, 0x1000095d, 8) = cast((unique, 0x10000561, 8)) | (unique, 0x1000095d, 8) | (unique, 0x10000561, 8) | inferred |
| 435 | 0x5d0d58 | (unique, 0xcb00, 8) = cast((unique, 0x10000965, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000965, 8) | inferred |
| 436 | 0x5d0d5c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0xc, 8) | exact |
| 437 | 0x5d0d60 | *((unique, 0x24100, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 8) | exact |
| 438 | 0x5d0d60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x24f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x24f, 4) | inferred |
| 439 | 0x5d0d64 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 440 | 0x5d0d64 | if ((unique, 0x31400, 1)) goto (ram, 0x5d0d40, 1) |  | (ram, 0x5d0d40, 1), (unique, 0x31400, 1) | inferred |
| 441 | 0x5d0d68 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 442 | 0x5d0d68 | (unique, 0x100003a1, 8) = (unique, 0x85000, 8) + (const, 0x1, 8) | (unique, 0x100003a1, 8) | (unique, 0x85000, 8), (const, 0x1, 8) | exact |
| 443 | 0x5d0d68 | (unique, 0x100003a9, 8) = ptradd((register, 0x40a8, 8), (unique, 0x100003a1, 8), (const, 0xc, 8)) | (unique, 0x100003a9, 8) | (register, 0x40a8, 8), (unique, 0x100003a1, 8), (const, 0xc, 8) | inferred |
| 444 | 0x5d0d68 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 445 | 0x5d0d68 | (unique, 0x24100, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100003b1, 8), (const, 0x4, 8) | inferred |
| 446 | 0x5d0d6c | branch((ram, 0x5d0d74, 1)) |  | (ram, 0x5d0d74, 1) | inferred |
| 447 | 0x5d0d70 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 448 | 0x5d0d70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x33a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x33a, 4) | inferred |
| 449 | 0x5d0d70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 450 | 0x5d0d74 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 451 | 0x5d0d74 | (register, 0x4040, 8) = int_zext((unique, 0x1000096d, 4)) | (register, 0x4040, 8) | (unique, 0x1000096d, 4) | inferred |
| 452 | 0x5d0d74 | (register, 0x40b0, 8) = phi((unique, 0x24100, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (unique, 0x24100, 8), (register, 0x40b0, 8) | inferred |
| 453 | 0x5d0d74 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 454 | 0x5d0d74 | (unique, 0x1000096d, 4) = cast((unique, 0x49300, 4)) | (unique, 0x1000096d, 4) | (unique, 0x49300, 4) | inferred |
| 455 | 0x5d0d78 | (unique, 0x4fd00, 4) = int_mult((unique, 0x10000971, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000971, 4), (const, 0x10000, 4) | inferred |
| 456 | 0x5d0d78 | (unique, 0x10000971, 4) = cast((unique, 0x49300, 4)) | (unique, 0x10000971, 4) | (unique, 0x49300, 4) | inferred |
| 457 | 0x5d0d80 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 458 | 0x5d0d80 | (unique, 0x74a00, 2) = subpiece((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 459 | 0x5d0d80 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26c, 4) | inferred |
| 460 | 0x5d0d80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 461 | 0x5d0d84 | (unique, 0x2400, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x4fd00, 4), (const, 0x1, 4) | inferred |
| 462 | 0x5d0d84 | if ((unique, 0x2400, 1)) goto (ram, 0x5d0e10, 1) |  | (ram, 0x5d0e10, 1), (unique, 0x2400, 1) | inferred |
| 463 | 0x5d0d88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 464 | 0x5d0d88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 465 | 0x5d0d8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 466 | 0x5d0d8c | if ((unique, 0x31600, 1)) goto (ram, 0x5d0da8, 1) |  | (ram, 0x5d0da8, 1), (unique, 0x31600, 1) | inferred |
| 467 | 0x5d0d9c | (unique, 0x1000097d, 8) = (unique, 0x10000975, 8) + (const, 0x250, 8) | (unique, 0x1000097d, 8) | (unique, 0x10000975, 8), (const, 0x250, 8) | exact |
| 468 | 0x5d0d9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 469 | 0x5d0d9c | (unique, 0x10000975, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000975, 8) | (ram, 0x99a358, 8) | inferred |
| 470 | 0x5d0d9c | (unique, 0xc200, 8) = cast((unique, 0x1000097d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000097d, 8) | inferred |
| 471 | 0x5d0da0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 472 | 0x5d0da0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27c, 4) | inferred |
| 473 | 0x5d0da4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 474 | 0x5d0da4 | (register, 0x4040, 8) = int_zext((unique, 0x10000985, 2)) | (register, 0x4040, 8) | (unique, 0x10000985, 2) | inferred |
| 475 | 0x5d0da4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 476 | 0x5d0da4 | (unique, 0x10000985, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000985, 2) | (unique, 0x4a500, 2) | inferred |
| 477 | 0x5d0da8 | (unique, 0x67500, 8) = int_left((unique, 0x100000e5, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (unique, 0x100000e5, 8), (const, 0x4, 8) | inferred |
| 478 | 0x5d0da8 | (unique, 0x67600, 8) = int_right((register, 0x4040, 8), (const, 0xf, 8)) | (unique, 0x67600, 8) | (register, 0x4040, 8), (const, 0xf, 8) | inferred |
| 479 | 0x5d0da8 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 480 | 0x5d0da8 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 481 | 0x5d0da8 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8) | inferred |
| 482 | 0x5d0da8 | (register, 0x4000, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4000, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 483 | 0x5d0da8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 484 | 0x5d0da8 | (unique, 0x100000e5, 8) = int_and((register, 0x4040, 8), (const, 0xffff, 8)) | (unique, 0x100000e5, 8) | (register, 0x4040, 8), (const, 0xffff, 8) | inferred |
| 485 | 0x5d0da8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 486 | 0x5d0dac | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 487 | 0x5d0dac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x290, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x290, 4) | inferred |
| 488 | 0x5d0db0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 489 | 0x5d0db0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x292, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x292, 4) | inferred |
| 490 | 0x5d0db0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 491 | 0x5d0db4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 492 | 0x5d0db4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 493 | 0x5d0dbc | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 494 | 0x5d0dbc | if ((unique, 0x2400, 1)) goto (ram, 0x5d0e18, 1) |  | (ram, 0x5d0e18, 1), (unique, 0x2400, 1) | inferred |
| 495 | 0x5d0dc0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 496 | 0x5d0dc4 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 497 | 0x5d0dc8 | branch((ram, 0x5d0dd8, 1)) |  | (ram, 0x5d0dd8, 1) | inferred |
| 498 | 0x5d0dcc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 499 | 0x5d0dcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0aa0\n0x5d0b1c"]
    BB1["Block 1\n0x5d0bac\n0x5d0bac"]
    BB2["Block 2\n0x5d0b20\n0x5d0b24"]
    BB3["Block 3\n0x5d0b28\n0x5d0b3c"]
    BB4["Block 4\n0x5d0b40\n0x5d0b5c"]
    BB5["Block 5\n0x5d0b60\n0x5d0b68"]
    BB6["Block 6\n0x5d0b78\n0x5d0ba0"]
    BB7["Block 7\n0x5d0ba4\n0x5d0ba8"]
    BB8["Block 8\n0x5d0b6c\n0x5d0b74"]
    BB9["Block 9\n0x5d0bb0\n0x5d0bc4"]
    BB10["Block 10\n0x5d0bec\n0x5d0bec"]
    BB11["Block 11\n0x5d0bc8\n0x5d0bd0"]
    BB12["Block 12\n0x5d0bd4\n0x5d0bd4"]
    BB13["Block 13\n0x5d0bd4\n0x5d0bd4"]
    BB14["Block 14\n0x5d0bd4\n0x5d0be8"]
    BB15["Block 15\n0x5d0bf0\n0x5d0c0c"]
    BB16["Block 16\n0x5d0cc4\n0x5d0cc8"]
    BB17["Block 17\n0x5d0c10\n0x5d0c14"]
    BB18["Block 18\n0x5d0c18\n0x5d0c2c"]
    BB19["Block 19\n0x5d0c30\n0x5d0c4c"]
    BB20["Block 20\n0x5d0c50\n0x5d0c70"]
    BB21["Block 21\n0x5d0ccc\n0x5d0ccc"]
    BB22["Block 22\n0x5d0c74\n0x5d0c78"]
    BB23["Block 23\n0x5d0c7c\n0x5d0cb4"]
    BB24["Block 24\n0x5d0cb8\n0x5d0cc0"]
    BB25["Block 25\n0x5d0cd0\n0x5d0cdc"]
    BB26["Block 26\n0x5d0d70\n0x5d0d70"]
    BB27["Block 27\n0x5d0ce0\n0x5d0ce8"]
    BB28["Block 28\n0x5d0cec\n0x5d0cfc"]
    BB29["Block 29\n0x5d0d00\n0x5d0d34"]
    BB30["Block 30\n0x5d0d38\n0x5d0d3c"]
    BB31["Block 31\n0x5d0d40\n0x5d0d64"]
    BB32["Block 32\n0x5d0d68\n0x5d0d6c"]
    BB33["Block 33\n0x5d0d74\n0x5d0d84"]
    BB34["Block 34\n0x5d0e10\n0x5d0e14"]
    BB35["Block 35\n0x5d0d88\n0x5d0d8c"]
    BB36["Block 36\n0x5d0d90\n0x5d0da4"]
    BB37["Block 37\n0x5d0da8\n0x5d0dbc"]
    BB38["Block 38\n0x5d0e18\n0x5d0e18"]
    BB39["Block 39\n0x5d0dc0\n0x5d0dc8"]
    BB40["Block 40\n0x5d0dd8\n0x5d0e08"]
    BB41["Block 41\n0x5d0e1c\n0x5d0e1c"]
    BB42["Block 42\n0x5d0e20\n0x5d0e40"]
    BB43["Block 43\n0x5d0e44\n0x5d0e48"]
    BB44["Block 44\n0x5d0e4c\n0x5d0e50"]
    BB45["Block 45\n0x5d0e54\n0x5d0e5c"]
    BB46["Block 46\n0x5d0e60\n0x5d0e70"]
    BB47["Block 47\n0x5d0dcc\n0x5d0dd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB6
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB25
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB33
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB42
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB47 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d0aa0 | 0x5d0b1c | 0 | 2 |
| 1 | 0x5d0bac | 0x5d0bac | 1 | 1 |
| 2 | 0x5d0b20 | 0x5d0b24 | 1 | 2 |
| 3 | 0x5d0b28 | 0x5d0b3c | 1 | 1 |
| 4 | 0x5d0b40 | 0x5d0b5c | 2 | 2 |
| 5 | 0x5d0b60 | 0x5d0b68 | 1 | 1 |
| 6 | 0x5d0b78 | 0x5d0ba0 | 2 | 2 |
| 7 | 0x5d0ba4 | 0x5d0ba8 | 1 | 1 |
| 8 | 0x5d0b6c | 0x5d0b74 | 1 | 1 |
| 9 | 0x5d0bb0 | 0x5d0bc4 | 3 | 2 |
| 10 | 0x5d0bec | 0x5d0bec | 1 | 1 |
| 11 | 0x5d0bc8 | 0x5d0bd0 | 1 | 2 |
| 12 | 0x5d0bd4 | 0x5d0bd4 | 1 | 2 |
| 13 | 0x5d0bd4 | 0x5d0bd4 | 1 | 1 |
| 14 | 0x5d0bd4 | 0x5d0be8 | 2 | 1 |
| 15 | 0x5d0bf0 | 0x5d0c0c | 3 | 2 |
| 16 | 0x5d0cc4 | 0x5d0cc8 | 1 | 1 |
| 17 | 0x5d0c10 | 0x5d0c14 | 1 | 2 |
| 18 | 0x5d0c18 | 0x5d0c2c | 1 | 1 |
| 19 | 0x5d0c30 | 0x5d0c4c | 2 | 2 |
| 20 | 0x5d0c50 | 0x5d0c70 | 1 | 2 |
| 21 | 0x5d0ccc | 0x5d0ccc | 1 | 1 |
| 22 | 0x5d0c74 | 0x5d0c78 | 1 | 1 |
| 23 | 0x5d0c7c | 0x5d0cb4 | 2 | 2 |
| 24 | 0x5d0cb8 | 0x5d0cc0 | 1 | 1 |
| 25 | 0x5d0cd0 | 0x5d0cdc | 4 | 2 |
| 26 | 0x5d0d70 | 0x5d0d70 | 1 | 1 |
| 27 | 0x5d0ce0 | 0x5d0ce8 | 1 | 2 |
| 28 | 0x5d0cec | 0x5d0cfc | 1 | 1 |
| 29 | 0x5d0d00 | 0x5d0d34 | 2 | 2 |
| 30 | 0x5d0d38 | 0x5d0d3c | 1 | 1 |
| 31 | 0x5d0d40 | 0x5d0d64 | 2 | 2 |
| 32 | 0x5d0d68 | 0x5d0d6c | 2 | 1 |
| 33 | 0x5d0d74 | 0x5d0d84 | 2 | 2 |
| 34 | 0x5d0e10 | 0x5d0e14 | 1 | 1 |
| 35 | 0x5d0d88 | 0x5d0d8c | 1 | 2 |
| 36 | 0x5d0d90 | 0x5d0da4 | 1 | 1 |
| 37 | 0x5d0da8 | 0x5d0dbc | 2 | 2 |
| 38 | 0x5d0e18 | 0x5d0e18 | 1 | 1 |
| 39 | 0x5d0dc0 | 0x5d0dc8 | 1 | 1 |
| 40 | 0x5d0dd8 | 0x5d0e08 | 2 | 2 |
| 41 | 0x5d0e1c | 0x5d0e1c | 2 | 1 |
| 42 | 0x5d0e20 | 0x5d0e40 | 2 | 2 |
| 43 | 0x5d0e44 | 0x5d0e48 | 1 | 2 |
| 44 | 0x5d0e4c | 0x5d0e50 | 1 | 2 |
| 45 | 0x5d0e54 | 0x5d0e5c | 3 | 1 |
| 46 | 0x5d0e60 | 0x5d0e70 | 2 | 0 |
| 47 | 0x5d0dcc | 0x5d0dd4 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0aa0\n0x5d0b1f"]
    BB1["Block 1\n0x5d0b20\n0x5d0b27"]
    BB2["Block 2\n0x5d0b28\n0x5d0b3f"]
    BB3["Block 3\n0x5d0b40\n0x5d0b5f"]
    BB4["Block 4\n0x5d0b60\n0x5d0b6b"]
    BB5["Block 5\n0x5d0b6c\n0x5d0b77"]
    BB6["Block 6\n0x5d0b78\n0x5d0ba3"]
    BB7["Block 7\n0x5d0ba4\n0x5d0bab"]
    BB8["Block 8\n0x5d0bac\n0x5d0baf"]
    BB9["Block 9\n0x5d0bb0\n0x5d0bc7"]
    BB10["Block 10\n0x5d0bc8\n0x5d0bd3"]
    BB11["Block 11\n0x5d0bd4\n0x5d0beb"]
    BB12["Block 12\n0x5d0bec\n0x5d0bef"]
    BB13["Block 13\n0x5d0bf0\n0x5d0c0f"]
    BB14["Block 14\n0x5d0c10\n0x5d0c17"]
    BB15["Block 15\n0x5d0c18\n0x5d0c2f"]
    BB16["Block 16\n0x5d0c30\n0x5d0c4f"]
    BB17["Block 17\n0x5d0c50\n0x5d0c73"]
    BB18["Block 18\n0x5d0c74\n0x5d0c7b"]
    BB19["Block 19\n0x5d0c7c\n0x5d0cb7"]
    BB20["Block 20\n0x5d0cb8\n0x5d0cc3"]
    BB21["Block 21\n0x5d0cc4\n0x5d0ccb"]
    BB22["Block 22\n0x5d0ccc\n0x5d0ccf"]
    BB23["Block 23\n0x5d0cd0\n0x5d0cdf"]
    BB24["Block 24\n0x5d0ce0\n0x5d0ceb"]
    BB25["Block 25\n0x5d0cec\n0x5d0cff"]
    BB26["Block 26\n0x5d0d00\n0x5d0d37"]
    BB27["Block 27\n0x5d0d38\n0x5d0d3f"]
    BB28["Block 28\n0x5d0d40\n0x5d0d67"]
    BB29["Block 29\n0x5d0d68\n0x5d0d6f"]
    BB30["Block 30\n0x5d0d70\n0x5d0d73"]
    BB31["Block 31\n0x5d0d74\n0x5d0d87"]
    BB32["Block 32\n0x5d0d88\n0x5d0d8f"]
    BB33["Block 33\n0x5d0d90\n0x5d0da7"]
    BB34["Block 34\n0x5d0da8\n0x5d0dbf"]
    BB35["Block 35\n0x5d0dc0\n0x5d0dcb"]
    BB36["Block 36\n0x5d0dcc\n0x5d0dd7"]
    BB37["Block 37\n0x5d0dd8\n0x5d0e0b"]
    BB38["Block 38\n0x5d0e0c\n0x5d0e0f"]
    BB39["Block 39\n0x5d0e10\n0x5d0e17"]
    BB40["Block 40\n0x5d0e18\n0x5d0e1b"]
    BB41["Block 41\n0x5d0e1c\n0x5d0e1f"]
    BB42["Block 42\n0x5d0e20\n0x5d0e43"]
    BB43["Block 43\n0x5d0e44\n0x5d0e4b"]
    BB44["Block 44\n0x5d0e4c\n0x5d0e53"]
    BB45["Block 45\n0x5d0e54\n0x5d0e5f"]
    BB46["Block 46\n0x5d0e60\n0x5d0e73"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB39
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB40
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB36
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB41
    BB39 -->|"UNCONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d0aa0 | 0x5d0b1f | 32 |
| 1 | 0x5d0b20 | 0x5d0b27 | 2 |
| 2 | 0x5d0b28 | 0x5d0b3f | 6 |
| 3 | 0x5d0b40 | 0x5d0b5f | 8 |
| 4 | 0x5d0b60 | 0x5d0b6b | 3 |
| 5 | 0x5d0b6c | 0x5d0b77 | 3 |
| 6 | 0x5d0b78 | 0x5d0ba3 | 11 |
| 7 | 0x5d0ba4 | 0x5d0bab | 2 |
| 8 | 0x5d0bac | 0x5d0baf | 1 |
| 9 | 0x5d0bb0 | 0x5d0bc7 | 6 |
| 10 | 0x5d0bc8 | 0x5d0bd3 | 3 |
| 11 | 0x5d0bd4 | 0x5d0beb | 6 |
| 12 | 0x5d0bec | 0x5d0bef | 1 |
| 13 | 0x5d0bf0 | 0x5d0c0f | 8 |
| 14 | 0x5d0c10 | 0x5d0c17 | 2 |
| 15 | 0x5d0c18 | 0x5d0c2f | 6 |
| 16 | 0x5d0c30 | 0x5d0c4f | 8 |
| 17 | 0x5d0c50 | 0x5d0c73 | 9 |
| 18 | 0x5d0c74 | 0x5d0c7b | 2 |
| 19 | 0x5d0c7c | 0x5d0cb7 | 15 |
| 20 | 0x5d0cb8 | 0x5d0cc3 | 3 |
| 21 | 0x5d0cc4 | 0x5d0ccb | 2 |
| 22 | 0x5d0ccc | 0x5d0ccf | 1 |
| 23 | 0x5d0cd0 | 0x5d0cdf | 4 |
| 24 | 0x5d0ce0 | 0x5d0ceb | 3 |
| 25 | 0x5d0cec | 0x5d0cff | 5 |
| 26 | 0x5d0d00 | 0x5d0d37 | 14 |
| 27 | 0x5d0d38 | 0x5d0d3f | 2 |
| 28 | 0x5d0d40 | 0x5d0d67 | 10 |
| 29 | 0x5d0d68 | 0x5d0d6f | 2 |
| 30 | 0x5d0d70 | 0x5d0d73 | 1 |
| 31 | 0x5d0d74 | 0x5d0d87 | 5 |
| 32 | 0x5d0d88 | 0x5d0d8f | 2 |
| 33 | 0x5d0d90 | 0x5d0da7 | 6 |
| 34 | 0x5d0da8 | 0x5d0dbf | 6 |
| 35 | 0x5d0dc0 | 0x5d0dcb | 3 |
| 36 | 0x5d0dcc | 0x5d0dd7 | 3 |
| 37 | 0x5d0dd8 | 0x5d0e0b | 13 |
| 38 | 0x5d0e0c | 0x5d0e0f | 1 |
| 39 | 0x5d0e10 | 0x5d0e17 | 2 |
| 40 | 0x5d0e18 | 0x5d0e1b | 1 |
| 41 | 0x5d0e1c | 0x5d0e1f | 1 |
| 42 | 0x5d0e20 | 0x5d0e43 | 9 |
| 43 | 0x5d0e44 | 0x5d0e4b | 2 |
| 44 | 0x5d0e4c | 0x5d0e53 | 2 |
| 45 | 0x5d0e54 | 0x5d0e5f | 3 |
| 46 | 0x5d0e60 | 0x5d0e73 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 15 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 25 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 37 | 41 |
| 33 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 42 | 46 |
| 40 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | p | uint8 * |
| parameter | pColModelName | char * |
| parameter | colModel | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000669, 8) |
| global_write | addr: (unique, 0x10000689, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006b1, 8) |
| global_write | addr: (unique, 0x100006d1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006f9, 8) |
| global_write | addr: (unique, 0x10000719, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x320b30, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000179, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000083d, 8) |
| global_write | addr: (unique, 0x10000845, 8) |
| global_write | addr: (unique, 0x1000084d, 8) |
| global_write | addr: (unique, 0x10000855, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3241b0, 8) |
| call_arg | callee: (ram, 0x3241b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadCollisionModel["LoadCollisionModel"]
    LoadCollisionModel_caller["LoadCollisionModel"]
    LoadCollisionModel_caller --> LoadCollisionModel
    LoadCollisionFile_caller["LoadCollisionFile"]
    LoadCollisionFile_caller --> LoadCollisionModel
    operator_new_callee["operator.new"]
    LoadCollisionModel -->|"call"| operator_new_callee
    CCollisionData_callee["CCollisionData"]
    LoadCollisionModel -->|"call"| CCollisionData_callee
    None_callee[""]
    LoadCollisionModel --->|"indirect"| None_callee
    Malloc_callee["Malloc"]
    LoadCollisionModel -->|"call"| Malloc_callee
    Set_callee["Set"]
    LoadCollisionModel -->|"call"| Set_callee
    None_callee[""]
    LoadCollisionModel --->|"indirect"| None_callee
    Malloc_callee["Malloc"]
    LoadCollisionModel -->|"call"| Malloc_callee
    Set_callee["Set"]
    LoadCollisionModel -->|"call"| Set_callee
    Set_callee["Set"]
    LoadCollisionModel -->|"call"| Set_callee
    None_callee[""]
    LoadCollisionModel --->|"indirect"| None_callee
    Malloc_callee["Malloc"]
    LoadCollisionModel -->|"call"| Malloc_callee
    None_callee[""]
    LoadCollisionModel --->|"indirect"| None_callee
    Malloc_callee["Malloc"]
    LoadCollisionModel -->|"call"| Malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCollisionModel` | `CFileLoader` | `0x320fe0` |
| `LoadCollisionFile` | `CFileLoader` | `0x5d0840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x5d0af8` | No | Yes | operator.new |
| `CCollisionData` | `CCollisionData` | `0x320b30` | `0x5d0b00` | No | Yes | CCollisionData |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5d0b38` | Yes | No |  |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x5d0b4c` | No | Yes | Malloc |
| `Set` | `CColSphere` | `0x32b450` | `0x5d0b94` | No | Yes | Set |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5d0c28` | Yes | No |  |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x5d0c3c` | No | Yes | Malloc |
| `Set` | `CColBox` | `0x3241b0` | `0x5d0c64` | No | Yes | Set |
| `Set` | `CColBox` | `0x3241b0` | `0x5d0ca0` | No | Yes | Set |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5d0cfc` | Yes | No |  |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x5d0d08` | No | Yes | Malloc |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5d0da0` | Yes | No |  |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x5d0dac` | No | Yes | Malloc |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9418a0` | — | — | DATA | No | Yes |
| `0x320fec` | CFileLoader::LoadCollisionModel | CFileLoader | COMPUTED_CALL | Yes | Yes |
| `0x878448` | — | — | INDIRECTION | No | Yes |
| `0x8cf268` | — | — | DATA | No | Yes |
| `0x5d0a1c` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CFileLoader::LoadCollisionModel | CFileLoader | WRITE | Yes | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

