# Function: `Copy`

> **Qualified Name:** `CCollisionData::Copy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a3eb8` |
| **Signature** | `CCollisionData * Copy(CCollisionData * this, CCollisionData * cCol)` |
| **Return Type** | `CCollisionData *` |
| **Namespace** | `CCollisionData` |
| **Class** | `CCollisionData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 347 |
| **Body Range** | `0x4a3eb8` .. `0x4a4423` |

## Function Metadata

**Comment:**

ColModel.cpp:106
DWARF DIE: 4af3f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CCollisionData * Copy(CCollisionData * this, CCollisionData * cCol)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a3eb8
 * Qualified namespace: CCollisionData
 * Class / struct (namespace): CCollisionData
 * Signature: CCollisionData * Copy(CCollisionData * this, CCollisionData * cCol)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: operator= @ 0x32e010 | CColBox
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: CColSphere * | CColSphere
 * TYPE: int32 * | int32
 * TYPE: long | long
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: CColLine * | CColLine
 * TYPE: ulong | ulong
 * TYPE: CColBox * | CColBox
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: undefined2 | undefined2
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* ColModel.cpp:106
   DWARF DIE: 4af3f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CCollisionData * Copy(CCollisionData * this, CCollisionData * cCol) */

CCollisionData * __thiscall CCollisionData::Copy(CCollisionData *this,CCollisionData *cCol)

{
  CColLine *pCVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  short sVar5;
  ushort uVar6;
  ushort uVar7;
  CColTriangle *pCVar8;
  uint8 uVar9;
  RwReal RVar10;
  RwReal RVar11;
  uint8 uVar12;
  undefined2 uVar13;
  int32 iVar14;
  int32 iVar15;
  bool bVar16;
  CColSphere *pCVar17;
  CColLine *pCVar18;
  CColBox *pCVar19;
  CollisionVector *pCVar20;
  CColTriangle *pCVar21;
  byte bVar22;
  uint uVar23;
  ulong uVar24;
  CollisionVector *pCVar25;
  long lVar26;
  long lVar27;
  undefined8 *puVar28;
  int32 *piVar29;
  CColSphere *pCVar30;
  undefined8 *puVar31;
  uint uVar32;
  undefined1 *puVar33;
  undefined8 uVar34;
  
                    /* Unresolved local var: uint32 i@[???] */
  sVar5 = cCol->m_nNoOfSpheres;
  if (sVar5 == 0) {
    this->m_nNoOfSpheres = 0;
    if (this->m_pSphereArray != (CColSphere *)0x0) {
      CMemoryMgr::Free(this->m_pSphereArray);
    }
    this->m_pSphereArray = (CColSphere *)0x0;
    bVar22 = (cCol->field_3).m_nNoOfLines;
    if (bVar22 != 0) goto LAB_004a3f68;
LAB_004a400c:
    (this->field_3).m_nNoOfLines = '\0';
    if ((this->field_9).m_pLineArray != (CColLine *)0x0) {
      CMemoryMgr::Free((this->field_9).m_pLineArray);
    }
    (this->field_9).m_pLineArray = (CColLine *)0x0;
  }
  else {
    if (this->m_nNoOfSpheres == sVar5) {
LAB_004a3f18:
      uVar23 = 0;
      do {
        pCVar17 = cCol->m_pSphereArray + uVar23;
        pCVar30 = this->m_pSphereArray + uVar23;
        uVar23 = uVar23 + 1;
        (pCVar30->m_data).m_lighting = (pCVar17->m_data).m_lighting;
        uVar9 = (pCVar17->m_data).m_nPieceType;
        (pCVar30->m_data).m_nSurfaceType = (pCVar17->m_data).m_nSurfaceType;
        (pCVar30->m_data).m_nPieceType = uVar9;
        RVar10 = (pCVar17->super_CSphere).m_vecCentre.super_RwV3d.x;
        RVar11 = (pCVar17->super_CSphere).m_vecCentre.super_RwV3d.y;
        *(undefined8 *)&(pCVar30->super_CSphere).m_vecCentre.super_RwV3d.z =
             *(undefined8 *)&(pCVar17->super_CSphere).m_vecCentre.super_RwV3d.z;
        (pCVar30->super_CSphere).m_vecCentre.super_RwV3d.x = RVar10;
        (pCVar30->super_CSphere).m_vecCentre.super_RwV3d.y = RVar11;
      } while (uVar23 < (uint)(int)this->m_nNoOfSpheres);
    }
    else {
      this->m_nNoOfSpheres = sVar5;
      if (this->m_pSphereArray != (CColSphere *)0x0) {
        CMemoryMgr::Free(this->m_pSphereArray);
        sVar5 = this->m_nNoOfSpheres;
      }
      pCVar17 = CMemoryMgr::Malloc(((long)sVar5 + (long)sVar5 * 4) * 4);
      this->m_pSphereArray = pCVar17;
      if (this->m_nNoOfSpheres != 0) goto LAB_004a3f18;
    }
    bVar22 = (cCol->field_3).m_nNoOfLines;
    if (bVar22 == 0) goto LAB_004a400c;
LAB_004a3f68:
    bVar16 = (this->field_3).m_nNoOfLines != bVar22;
    if ((cCol->field_0x7 & 1) == 0) {
      if ((bVar16) || ((this->field_0x7 & 1) != 0)) {
        (this->field_3).m_nNoOfLines = bVar22;
        if ((this->field_9).m_pLineArray != (CColLine *)0x0) {
          CMemoryMgr::Free((this->field_9).m_pLineArray);
          bVar22 = (this->field_3).m_nNoOfLines;
        }
        pCVar18 = CMemoryMgr::Malloc(-(ulong)(bVar22 >> 7) & 0xffffffffffffe000 | (ulong)bVar22 << 5
                                    );
        (this->field_9).m_pLineArray = pCVar18;
        if ((this->field_3).m_nNoOfLines == '\0') goto LAB_004a40ac;
      }
      uVar23 = 0;
      do {
        pCVar18 = (cCol->field_9).m_pLineArray + uVar23;
        RVar10 = (pCVar18->m_vecEnd).super_RwV3d.x;
        RVar11 = (pCVar18->m_vecEnd).super_RwV3d.y;
        uVar32 = uVar23 + 1;
        pCVar1 = (this->field_9).m_pLineArray + uVar23;
        *(undefined8 *)&(pCVar1->m_vecEnd).super_RwV3d.z =
             *(undefined8 *)&(pCVar18->m_vecEnd).super_RwV3d.z;
        (pCVar1->m_vecEnd).super_RwV3d.x = RVar10;
        (pCVar1->m_vecEnd).super_RwV3d.y = RVar11;
        RVar10 = (pCVar18->m_vecStart).super_RwV3d.x;
        RVar11 = (pCVar18->m_vecStart).super_RwV3d.y;
        *(undefined8 *)&(pCVar1->m_vecStart).super_RwV3d.z =
             *(undefined8 *)&(pCVar18->m_vecStart).super_RwV3d.z;
        (pCVar1->m_vecStart).super_RwV3d.x = RVar10;
        (pCVar1->m_vecStart).super_RwV3d.y = RVar11;
        uVar23 = uVar32;
      } while (uVar32 < (uint)(int)(this->field_3).m_nNoOfLines);
    }
    else {
      if ((bVar16) || ((this->field_0x7 & 1) == 0)) {
        (this->field_3).m_nNoOfLines = bVar22;
        if ((this->field_9).m_pLineArray != (CColLine *)0x0) {
          CMemoryMgr::Free((this->field_9).m_pLineArray);
          bVar22 = (this->field_3).m_nNoOfLines;
        }
        pCVar18 = CMemoryMgr::Malloc(((long)(char)bVar22 + (long)(char)bVar22 * 8) * 4);
        (this->field_9).m_pLineArray = pCVar18;
        if ((this->field_3).m_nNoOfLines == '\0') goto LAB_004a40ac;
      }
      uVar23 = 0;
      do {
        puVar28 = (undefined8 *)((long)(cCol->field_9).m_pLineArray + (ulong)uVar23 * 0x24);
        puVar31 = (undefined8 *)((long)(this->field_9).m_pLineArray + (ulong)uVar23 * 0x24);
        uVar23 = uVar23 + 1;
        *(undefined4 *)(puVar31 + 4) = *(undefined4 *)(puVar28 + 4);
        uVar34 = puVar28[2];
        puVar31[3] = puVar28[3];
        puVar31[2] = uVar34;
        uVar34 = *puVar28;
        puVar31[1] = puVar28[1];
        *puVar31 = uVar34;
      } while (uVar23 < (uint)(int)(this->field_3).m_nNoOfLines);
    }
  }
LAB_004a40ac:
  puVar33 = &cCol->field_0x7;
  bVar22 = *puVar33;
  bVar4 = this->field_0x7;
  this->field_0x7 = bVar4 & 0xfe | bVar22 & 1;
  this->field_0x7 = bVar4 & 0xfa | bVar22 & 1 | *puVar33 & 4;
  sVar5 = cCol->m_nNoOfBoxes;
  if (sVar5 == 0) {
    this->m_nNoOfBoxes = 0;
    if (this->m_pBoxArray != (CColBox *)0x0) {
      CMemoryMgr::Free(this->m_pBoxArray);
    }
    this->m_pBoxArray = (CColBox *)0x0;
    sVar5 = cCol->m_nNoOfTriangles;
    goto joined_r0x004a43b8;
  }
  if (this->m_nNoOfBoxes == sVar5) {
LAB_004a4118:
    uVar23 = 0;
    do {
      CColBox::operator=(this->m_pBoxArray + uVar23,cCol->m_pBoxArray + uVar23);
      uVar23 = uVar23 + 1;
    } while (uVar23 < (uint)(int)this->m_nNoOfBoxes);
  }
  else {
    this->m_nNoOfBoxes = sVar5;
    if (this->m_pBoxArray != (CColBox *)0x0) {
      CMemoryMgr::Free(this->m_pBoxArray);
      sVar5 = this->m_nNoOfBoxes;
    }
    pCVar19 = CMemoryMgr::Malloc((long)sVar5 * 0x1c);
    this->m_pBoxArray = pCVar19;
    if (this->m_nNoOfBoxes != 0) goto LAB_004a4118;
  }
  sVar5 = cCol->m_nNoOfTriangles;
joined_r0x004a43b8:
  if ((long)sVar5 == 0) {
    this->m_nNoOfTriangles = 0;
    if (this->m_pTriangleArray != (CColTriangle *)0x0) {
      CMemoryMgr::Free(this->m_pTriangleArray);
    }
    this->m_pTriangleArray = (CColTriangle *)0x0;
    if (this->m_pTriCompressedVectorArray != (CollisionVector *)0x0) {
      CMemoryMgr::Free(this->m_pTriCompressedVectorArray);
    }
    this->m_pTriCompressedVectorArray = (CollisionVector *)0x0;
    uVar23 = cCol->m_nNoOfShadTriangles;
  }
  else {
    uVar24 = 0;
    uVar23 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: uint16 nCompressedEntries@[???] */
    piVar29 = &cCol->m_pTriangleArray->m_nIndex3;
    do {
      uVar24 = uVar24 + 1;
      uVar32 = ((CColTriangle *)(piVar29 + -2))->m_nIndex1;
      if (((CColTriangle *)(piVar29 + -2))->m_nIndex1 <= (int)(uVar23 & 0xffff)) {
        uVar32 = uVar23;
      }
      uVar2 = piVar29[-1];
      if (piVar29[-1] <= (int)(uVar32 & 0xffff)) {
        uVar2 = uVar32;
      }
      uVar23 = *piVar29;
      if (*piVar29 <= (int)(uVar2 & 0xffff)) {
        uVar23 = uVar2;
      }
      piVar29 = piVar29 + 4;
    } while (uVar24 < ((long)sVar5 & 0xffffffffU));
    if (this->m_pTriCompressedVectorArray != (CollisionVector *)0x0) {
      CMemoryMgr::Free(this->m_pTriCompressedVectorArray);
    }
    uVar32 = uVar23 + 1 & 0xffff;
    if (uVar32 != 0) {
      pCVar20 = CMemoryMgr::Malloc(((ulong)uVar32 + (ulong)uVar32 * 2) * 4);
      this->m_pTriCompressedVectorArray = pCVar20;
      pCVar25 = cCol->m_pTriCompressedVectorArray;
      (pCVar20->super_RwV3d).z = (pCVar25->super_RwV3d).z;
      RVar10 = (pCVar25->super_RwV3d).y;
      (pCVar20->super_RwV3d).x = (pCVar25->super_RwV3d).x;
      (pCVar20->super_RwV3d).y = RVar10;
      if ((uVar23 & 0xffff) != 0) {
        lVar26 = (ulong)uVar32 - 1;
        lVar27 = 0xc;
        do {
          lVar26 = lVar26 + -1;
          puVar28 = (undefined8 *)
                    ((long)&(cCol->m_pTriCompressedVectorArray->super_RwV3d).x + lVar27);
          puVar31 = (undefined8 *)
                    ((long)&(this->m_pTriCompressedVectorArray->super_RwV3d).x + lVar27);
          lVar27 = lVar27 + 0xc;
          *(undefined4 *)(puVar31 + 1) = *(undefined4 *)(puVar28 + 1);
          *puVar31 = *puVar28;
        } while (lVar26 != 0);
      }
    }
    uVar6 = this->m_nNoOfTriangles;
    uVar7 = cCol->m_nNoOfTriangles;
    if (uVar6 != uVar7) {
      this->m_nNoOfTriangles = uVar7;
      if (this->m_pTriangleArray != (CColTriangle *)0x0) {
        CMemoryMgr::Free(this->m_pTriangleArray);
        uVar7 = this->m_nNoOfTriangles;
      }
      pCVar21 = CMemoryMgr::Malloc(-(ulong)(uVar7 >> 0xf) & 0xfffffffffff00000 | (ulong)uVar7 << 4);
      uVar6 = this->m_nNoOfTriangles;
      this->m_pTriangleArray = pCVar21;
    }
    if (uVar6 != 0) {
      uVar23 = 0;
      do {
        pCVar21 = cCol->m_pTriangleArray + uVar23;
        uVar9 = pCVar21->m_nSurfaceType;
        uVar12 = pCVar21->m_nLighting;
        uVar13 = *(undefined2 *)&pCVar21->field_0xe;
        iVar14 = pCVar21->m_nIndex1;
        iVar15 = pCVar21->m_nIndex2;
        uVar32 = uVar23 + 1;
        pCVar8 = this->m_pTriangleArray + uVar23;
        pCVar8->m_nIndex3 = pCVar21->m_nIndex3;
        pCVar8->m_nSurfaceType = uVar9;
        pCVar8->m_nLighting = uVar12;
        *(undefined2 *)&pCVar8->field_0xe = uVar13;
        pCVar8->m_nIndex1 = iVar14;
        pCVar8->m_nIndex2 = iVar15;
        uVar23 = uVar32;
      } while (uVar32 < (uint)(int)this->m_nNoOfTriangles);
    }
    uVar23 = cCol->m_nNoOfShadTriangles;
  }
  if ((uVar23 == 0) || (((byte)*puVar33 >> 2 & 1) == 0)) {
    this->m_nNoOfShadTriangles = 0;
    this->m_nNoOfShadTriangleVerts = 0;
    if (this->m_pShadTriangleArray != (CColTriangle *)0x0) {
      CMemoryMgr::Free(this->m_pShadTriangleArray);
    }
    this->m_pShadTriangleArray = (CColTriangle *)0x0;
    if (this->m_pTriCompressedShadVectorArray != (CollisionVector *)0x0) {
      CMemoryMgr::Free(this->m_pTriCompressedShadVectorArray);
    }
    this->m_pTriCompressedShadVectorArray = (CollisionVector *)0x0;
  }
  else {
    uVar24 = 0;
    uVar32 = 0;
                    /* Begin: lexical_block_1
                       Unresolved local var: uint16 nCompressedEntries@[???] */
    piVar29 = &cCol->m_pShadTriangleArray->m_nIndex3;
    do {
      uVar24 = uVar24 + 1;
      uVar2 = ((CColTriangle *)(piVar29 + -2))->m_nIndex1;
      if (((CColTriangle *)(piVar29 + -2))->m_nIndex1 <= (int)(uVar32 & 0xffff)) {
        uVar2 = uVar32;
      }
      uVar3 = piVar29[-1];
      if (piVar29[-1] <= (int)(uVar2 & 0xffff)) {
        uVar3 = uVar2;
      }
      uVar32 = *piVar29;
      if (*piVar29 <= (int)(uVar3 & 0xffff)) {
        uVar32 = uVar3;
      }
      piVar29 = piVar29 + 4;
    } while (uVar24 < uVar23);
    if (this->m_pTriCompressedShadVectorArray != (CollisionVector *)0x0) {
      CMemoryMgr::Free(this->m_pTriCompressedShadVectorArray);
    }
    uVar23 = uVar32 + 1 & 0xffff;
    if (uVar23 != 0) {
      pCVar20 = CMemoryMgr::Malloc(((ulong)uVar23 + (ulong)uVar23 * 2) * 4);
      this->m_pTriCompressedShadVectorArray = pCVar20;
      pCVar25 = cCol->m_pTriCompressedShadVectorArray;
      (pCVar20->super_RwV3d).z = (pCVar25->super_RwV3d).z;
      RVar10 = (pCVar25->super_RwV3d).y;
      (pCVar20->super_RwV3d).x = (pCVar25->super_RwV3d).x;
      (pCVar20->super_RwV3d).y = RVar10;
      if ((uVar32 & 0xffff) != 0) {
        lVar26 = (ulong)uVar23 - 1;
        lVar27 = 0xc;
        do {
          lVar26 = lVar26 + -1;
          puVar28 = (undefined8 *)
                    ((long)&(cCol->m_pTriCompressedShadVectorArray->super_RwV3d).x + lVar27);
          puVar31 = (undefined8 *)
                    ((long)&(this->m_pTriCompressedShadVectorArray->super_RwV3d).x + lVar27);
          lVar27 = lVar27 + 0xc;
          *(undefined4 *)(puVar31 + 1) = *(undefined4 *)(puVar28 + 1);
          *puVar31 = *puVar28;
        } while (lVar26 != 0);
      }
    }
    uVar23 = this->m_nNoOfShadTriangles;
    uVar32 = cCol->m_nNoOfShadTriangles;
    if (uVar23 != uVar32) {
      this->m_nNoOfShadTriangles = uVar32;
      if (this->m_pShadTriangleArray != (CColTriangle *)0x0) {
        CMemoryMgr::Free(this->m_pShadTriangleArray);
        uVar32 = this->m_nNoOfShadTriangles;
      }
      pCVar21 = CMemoryMgr::Malloc(-(ulong)(uVar32 >> 0x1f) & 0xfffffff000000000 |
                                   (ulong)uVar32 << 4);
      uVar23 = this->m_nNoOfShadTriangles;
      this->m_pShadTriangleArray = pCVar21;
    }
    if (uVar23 != 0) {
      uVar23 = 0;
      do {
        pCVar21 = cCol->m_pShadTriangleArray + uVar23;
        uVar9 = pCVar21->m_nSurfaceType;
        uVar12 = pCVar21->m_nLighting;
        uVar13 = *(undefined2 *)&pCVar21->field_0xe;
        iVar14 = pCVar21->m_nIndex1;
        iVar15 = pCVar21->m_nIndex2;
        uVar32 = uVar23 + 1;
        pCVar8 = this->m_pShadTriangleArray + uVar23;
        pCVar8->m_nIndex3 = pCVar21->m_nIndex3;
        pCVar8->m_nSurfaceType = uVar9;
        pCVar8->m_nLighting = uVar12;
        *(undefined2 *)&pCVar8->field_0xe = uVar13;
        pCVar8->m_nIndex1 = iVar14;
        pCVar8->m_nIndex2 = iVar15;
        uVar23 = uVar32;
      } while (uVar32 < (uint)this->m_nNoOfShadTriangles);
    }
    this->m_nNoOfShadTriangleVerts = cCol->m_nNoOfShadTriangleVerts;
  }
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a3ed0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000248, 8)` | Load value from memory address |
| 1 | `0x4a3ed0` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a3ed8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x4a3ed8` | **CBRANCH** | `` | `(ram, 0x4a3ff0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4a3edc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000250, 8)` | Load value from memory address |
| 5 | `0x4a3edc` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a3ee0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 7 | `0x4a3ee4` | **CBRANCH** | `` | `(ram, 0x4a3f18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4a3ee8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4a3ee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a3eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000260, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 11 | `0x4a3eec` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a3ef0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x4a3ef0` | **CBRANCH** | `` | `(ram, 0x4a3efc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4a3ef4` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x4a3ef8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000268, 8)` | Load value from memory address |
| 16 | `0x4a3ef8` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a3efc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x4a3efc` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4a3f00` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x4a3f00` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb500, 8), (const, 0x4, 8)` | Integer multiplication |
| 21 | `0x4a3f00` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb900, 8)` | Integer addition |
| 22 | `0x4a3f04` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer multiplication |
| 23 | `0x4a3f08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x4a3f0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000270, 8)` | Load value from memory address |
| 25 | `0x4a3f0c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a3f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 27 | `0x4a3f10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a3f14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 29 | `0x4a3f14` | **CBRANCH** | `` | `(ram, 0x4a3f60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4a3f18` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x4a3f20` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x4a3f20` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4a3f20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a3f24` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x4a3f24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a3f2c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x4a3f2c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x83300, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4a3f30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x4a3f30` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a3f30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000298, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a3f38` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x4a3f38` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x83300, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4a3f3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 44 | `0x4a3f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 45 | `0x4a3f40` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4a3f40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a3f44` | **PTRSUB** | `(unique, 0x10000962, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4a3f44` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(unique, 0x10000962, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4a3f44` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4a3f44` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(unique, 0x10000972, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4a3f44` | **LOAD** | `(unique, 0x10000982, 1)` | `(const, 0x1b1, 4), (unique, 0x1000096a, 8)` | Load value from memory address |
| 52 | `0x4a3f44` | **LOAD** | `(unique, 0x10000983, 1)` | `(const, 0x1b1, 4), (unique, 0x1000097a, 8)` | Load value from memory address |
| 53 | `0x4a3f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000098c, 8), (unique, 0x10000982, 1)` | Store value to memory address |
| 54 | `0x4a3f48` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4a3f48` | **PTRSUB** | `(unique, 0x1000098c, 8)` | `(unique, 0x10000984, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4a3f48` | **PTRSUB** | `(unique, 0x10000994, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a3f48` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(unique, 0x10000994, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4a3f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000099c, 8), (unique, 0x10000983, 1)` | Store value to memory address |
| 59 | `0x4a3f4c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cec, 8)` | Load value from memory address |
| 60 | `0x4a3f4c` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4a3f4c` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a3f4c` | **PTRSUB** | `(unique, 0x1000090a, 8)` | `(unique, 0x1000082a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4a3f4c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x1000090a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4a3f4c` | **PTRSUB** | `(unique, 0x100009a4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4a3f4c` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(unique, 0x100009a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4a3f4c` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(unique, 0x100009ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4a3f4c` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(unique, 0x100009b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4a3f4c` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4a3f4c` | **PTRSUB** | `(unique, 0x100009cc, 8)` | `(unique, 0x100009c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4a3f4c` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(unique, 0x100009cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4a3f4c` | **PTRSUB** | `(unique, 0x100009dc, 8)` | `(unique, 0x100009d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4a3f4c` | **LOAD** | `(unique, 0x100009e4, 4)` | `(const, 0x1b1, 4), (unique, 0x100009bc, 8)` | Load value from memory address |
| 73 | `0x4a3f4c` | **LOAD** | `(unique, 0x100009e8, 4)` | `(const, 0x1b1, 4), (unique, 0x100009dc, 8)` | Load value from memory address |
| 74 | `0x4a3f4c` | **CAST** | `(unique, 0x10000cec, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 75 | `0x4a3f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cf4, 8), (register, 0x5008, 8)` | Store value to memory address |
| 76 | `0x4a3f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a04, 8), (unique, 0x100009e4, 4)` | Store value to memory address |
| 77 | `0x4a3f50` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4a3f50` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4a3f50` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(unique, 0x10000842, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4a3f50` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000922, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4a3f50` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4a3f50` | **PTRSUB** | `(unique, 0x100009f4, 8)` | `(unique, 0x100009ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4a3f50` | **PTRSUB** | `(unique, 0x100009fc, 8)` | `(unique, 0x100009f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4a3f50` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(unique, 0x100009fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4a3f50` | **PTRSUB** | `(unique, 0x10000a0c, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4a3f50` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(unique, 0x10000a0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4a3f50` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(unique, 0x10000a14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4a3f50` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(unique, 0x10000a1c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4a3f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a24, 8), (unique, 0x100009e8, 4)` | Store value to memory address |
| 90 | `0x4a3f50` | **CAST** | `(unique, 0x10000cf4, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 91 | `0x4a3f54` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000300, 8)` | Load value from memory address |
| 92 | `0x4a3f54` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4a3f58` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000cfc, 4)` | Unsigned integer less-than (<) |
| 94 | `0x4a3f58` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x4a3f58` | **CAST** | `(unique, 0x10000cfc, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 96 | `0x4a3f5c` | **CBRANCH** | `` | `(ram, 0x4a3f20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 97 | `0x4a3f60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d00, 8)` | Load value from memory address |
| 98 | `0x4a3f60` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x4a3f60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4a3f60` | **PTRSUB** | `(unique, 0x10000d00, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x4a3f64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 102 | `0x4a3f64` | **CBRANCH** | `` | `(ram, 0x4a400c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x4a3f68` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4a3f6c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 105 | `0x4a3f6c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4a3f70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d08, 8)` | Load value from memory address |
| 107 | `0x4a3f70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4a3f70` | **PTRSUB** | `(unique, 0x10000d08, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x4a3f74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 110 | `0x4a3f78` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 111 | `0x4a3f78` | **CBRANCH** | `` | `(ram, 0x4a4028, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4a3f78` | **INT_AND** | `(unique, 0x100001c8, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 1)` | Bitwise AND |
| 113 | `0x4a3f7c` | **CBRANCH** | `` | `(ram, 0x4a3f88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x4a3f80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x4a3f80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4a3f84` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x4a3f84` | **CBRANCH** | `` | `(ram, 0x4a3fb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4a3f84` | **INT_AND** | `(unique, 0x100001c9, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 119 | `0x4a3f88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d86, 8)` | Load value from memory address |
| 120 | `0x4a3f88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4a3f88` | **PTRSUB** | `(unique, 0x10000d86, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x4a3f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d8e, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 123 | `0x4a3f8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4a3f8c` | **PTRSUB** | `(unique, 0x10000d8e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x4a3f90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x4a3f90` | **CBRANCH** | `` | `(ram, 0x4a3f9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x4a3f94` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x4a3f98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d96, 8)` | Load value from memory address |
| 129 | `0x4a3f98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4a3f98` | **PTRSUB** | `(unique, 0x10000d96, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x4a3f9c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Left bit shift |
| 132 | `0x4a3f9c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000209, 1)` | Zero-extend integer to a larger bit-width |
| 133 | `0x4a3f9c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 134 | `0x4a3f9c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffffffffe000, 8)` | Bitwise AND |
| 135 | `0x4a3f9c` | **INT_OR** | `(register, 0x4000, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 136 | `0x4a3f9c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4a3f9c` | **INT_RIGHT** | `(unique, 0x10000209, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 138 | `0x4a3fa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 139 | `0x4a3fa4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d9e, 8)` | Load value from memory address |
| 140 | `0x4a3fa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4a3fa4` | **PTRSUB** | `(unique, 0x10000d9e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x4a3fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000da6, 8), (register, 0x4000, 8)` | Store value to memory address |
| 143 | `0x4a3fa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4a3fa8` | **PTRSUB** | `(unique, 0x10000da6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x4a3fac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 146 | `0x4a3fac` | **CBRANCH** | `` | `(ram, 0x4a40ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 147 | `0x4a3fb0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 148 | `0x4a3fb0` | **COPY** | `(unique, 0x10000ccc, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 149 | `0x4a3fb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dae, 8)` | Load value from memory address |
| 150 | `0x4a3fb4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000ccc, 4), (unique, 0x10000cd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4a3fb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4a3fb4` | **PTRSUB** | `(unique, 0x10000dae, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x4a3fb8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 154 | `0x4a3fb8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x4a3fc0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000db6, 8)` | Load value from memory address |
| 156 | `0x4a3fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4a3fc0` | **PTRSUB** | `(unique, 0x10000db6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x4a3fc4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x4a3fc8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dbe, 8)` | Load value from memory address |
| 160 | `0x4a3fc8` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4a3fc8` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4a3fc8` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000852, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4a3fc8` | **PTRSUB** | `(unique, 0x10000a2c, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4a3fc8` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(unique, 0x10000a2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4a3fc8` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(unique, 0x10000a34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4a3fc8` | **PTRSUB** | `(unique, 0x10000a44, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4a3fc8` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(unique, 0x10000a44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4a3fc8` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(unique, 0x10000a4c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4a3fc8` | **LOAD** | `(unique, 0x10000a5c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a3c, 8)` | Load value from memory address |
| 170 | `0x4a3fc8` | **LOAD** | `(unique, 0x10000a60, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a54, 8)` | Load value from memory address |
| 171 | `0x4a3fc8` | **CAST** | `(unique, 0x10000dbe, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 172 | `0x4a3fcc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 173 | `0x4a3fd0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x4a3fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dc6, 8), (register, 0x5008, 8)` | Store value to memory address |
| 175 | `0x4a3fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a74, 8), (unique, 0x10000a5c, 4)` | Store value to memory address |
| 176 | `0x4a3fd4` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4a3fd4` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4a3fd4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000862, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4a3fd4` | **PTRSUB** | `(unique, 0x10000a64, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4a3fd4` | **PTRSUB** | `(unique, 0x10000a6c, 8)` | `(unique, 0x10000a64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4a3fd4` | **PTRSUB** | `(unique, 0x10000a74, 8)` | `(unique, 0x10000a6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4a3fd4` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4a3fd4` | **PTRSUB** | `(unique, 0x10000a84, 8)` | `(unique, 0x10000a7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4a3fd4` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(unique, 0x10000a84, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4a3fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a8c, 8), (unique, 0x10000a60, 4)` | Store value to memory address |
| 186 | `0x4a3fd4` | **CAST** | `(unique, 0x10000dc6, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 187 | `0x4a3fd8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dce, 8)` | Load value from memory address |
| 188 | `0x4a3fd8` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4a3fd8` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4a3fd8` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x1000087a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4a3fd8` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4a3fd8` | **PTRSUB** | `(unique, 0x10000a9c, 8)` | `(unique, 0x10000a94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4a3fd8` | **PTRSUB** | `(unique, 0x10000aa4, 8)` | `(unique, 0x10000a9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4a3fd8` | **PTRSUB** | `(unique, 0x10000aac, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4a3fd8` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(unique, 0x10000aac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4a3fd8` | **PTRSUB** | `(unique, 0x10000abc, 8)` | `(unique, 0x10000ab4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4a3fd8` | **LOAD** | `(unique, 0x10000ac4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aa4, 8)` | Load value from memory address |
| 198 | `0x4a3fd8` | **LOAD** | `(unique, 0x10000ac8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000abc, 8)` | Load value from memory address |
| 199 | `0x4a3fd8` | **CAST** | `(unique, 0x10000dce, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 200 | `0x4a3fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dd6, 8), (register, 0x5008, 8)` | Store value to memory address |
| 201 | `0x4a3fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000adc, 8), (unique, 0x10000ac4, 4)` | Store value to memory address |
| 202 | `0x4a3fdc` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4a3fdc` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4a3fdc` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000892, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4a3fdc` | **PTRSUB** | `(unique, 0x10000acc, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4a3fdc` | **PTRSUB** | `(unique, 0x10000ad4, 8)` | `(unique, 0x10000acc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4a3fdc` | **PTRSUB** | `(unique, 0x10000adc, 8)` | `(unique, 0x10000ad4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4a3fdc` | **PTRSUB** | `(unique, 0x10000ae4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4a3fdc` | **PTRSUB** | `(unique, 0x10000aec, 8)` | `(unique, 0x10000ae4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4a3fdc` | **PTRSUB** | `(unique, 0x10000af4, 8)` | `(unique, 0x10000aec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4a3fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af4, 8), (unique, 0x10000ac8, 4)` | Store value to memory address |
| 212 | `0x4a3fdc` | **CAST** | `(unique, 0x10000dd6, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 213 | `0x4a3fe0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000dde, 8)` | Load value from memory address |
| 214 | `0x4a3fe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4a3fe0` | **PTRSUB** | `(unique, 0x10000dde, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x4a3fe4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000de6, 4)` | Unsigned integer less-than (<) |
| 217 | `0x4a3fe4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 218 | `0x4a3fe4` | **CAST** | `(unique, 0x10000de6, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 219 | `0x4a3fe8` | **CBRANCH** | `` | `(ram, 0x4a3fb4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 220 | `0x4a3fe8` | **COPY** | `(unique, 0x10000cd0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 221 | `0x4a3ff0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x4a3ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4a3ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f0, 8), (const, 0x0, 2)` | Store value to memory address |
| 224 | `0x4a3ff4` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4a3ff8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 226 | `0x4a3ff8` | **CBRANCH** | `` | `(ram, 0x4a4000, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 227 | `0x4a3ffc` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 228 | `0x4a4000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 229 | `0x4a4000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4a4004` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ce4, 8)` | Load value from memory address |
| 231 | `0x4a4004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4a4004` | **PTRSUB** | `(unique, 0x10000ce4, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x4a4008` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 234 | `0x4a4008` | **CBRANCH** | `` | `(ram, 0x4a3f68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4a400c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dea, 8)` | Load value from memory address |
| 236 | `0x4a400c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4a400c` | **PTRSUB** | `(unique, 0x10000dea, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 238 | `0x4a4010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000df2, 8), (const, 0x0, 1)` | Store value to memory address |
| 239 | `0x4a4010` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4a4010` | **PTRSUB** | `(unique, 0x10000df2, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x4a4014` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 242 | `0x4a4014` | **CBRANCH** | `` | `(ram, 0x4a401c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 243 | `0x4a4018` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 244 | `0x4a401c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dfa, 8), (const, 0x0, 8)` | Store value to memory address |
| 245 | `0x4a401c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4a401c` | **PTRSUB** | `(unique, 0x10000dfa, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 247 | `0x4a4024` | **BRANCH** | `` | `(ram, 0x4a40ac, 1)` | Unconditional jump to target address |
| 248 | `0x4a4028` | **CBRANCH** | `` | `(ram, 0x4a4034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 249 | `0x4a402c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 250 | `0x4a402c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4a4030` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ca, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 252 | `0x4a4030` | **CBRANCH** | `` | `(ram, 0x4a4064, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 253 | `0x4a4030` | **INT_AND** | `(unique, 0x100001ca, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 254 | `0x4a4034` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d10, 8)` | Load value from memory address |
| 255 | `0x4a4034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x4a4034` | **PTRSUB** | `(unique, 0x10000d10, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x4a4038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d18, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 258 | `0x4a4038` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4a4038` | **PTRSUB** | `(unique, 0x10000d18, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 260 | `0x4a403c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 261 | `0x4a403c` | **CBRANCH** | `` | `(ram, 0x4a4048, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 262 | `0x4a4040` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 263 | `0x4a4044` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d20, 8)` | Load value from memory address |
| 264 | `0x4a4044` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4a4044` | **PTRSUB** | `(unique, 0x10000d20, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 266 | `0x4a4048` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000d28, 1)` | Sign-extend integer to a larger bit-width |
| 267 | `0x4a4048` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x4a4048` | **CAST** | `(unique, 0x10000d28, 1)` | `(register, 0x4040, 1)` | Type cast without changing bit representation |
| 269 | `0x4a404c` | **INT_SEXT** | `(unique, 0xb200, 8)` | `(unique, 0x10000d29, 1)` | Sign-extend integer to a larger bit-width |
| 270 | `0x4a404c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb200, 8), (const, 0x8, 8)` | Integer multiplication |
| 271 | `0x4a404c` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb900, 8)` | Integer addition |
| 272 | `0x4a404c` | **CAST** | `(unique, 0x10000d29, 1)` | `(register, 0x4040, 1)` | Type cast without changing bit representation |
| 273 | `0x4a4050` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer multiplication |
| 274 | `0x4a4054` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 275 | `0x4a4058` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d2a, 8)` | Load value from memory address |
| 276 | `0x4a4058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4a4058` | **PTRSUB** | `(unique, 0x10000d2a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 278 | `0x4a405c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d32, 8), (register, 0x4000, 8)` | Store value to memory address |
| 279 | `0x4a405c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4a405c` | **PTRSUB** | `(unique, 0x10000d32, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 281 | `0x4a4060` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 282 | `0x4a4060` | **CBRANCH** | `` | `(ram, 0x4a40ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 283 | `0x4a4064` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 284 | `0x4a406c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d3a, 8)` | Load value from memory address |
| 285 | `0x4a406c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x4a406c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4a406c` | **PTRSUB** | `(unique, 0x10000d3a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 288 | `0x4a4070` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d42, 8)` | Load value from memory address |
| 289 | `0x4a4070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4a4070` | **PTRSUB** | `(unique, 0x10000d42, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 291 | `0x4a4078` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 292 | `0x4a4078` | **INT_MULT** | `(unique, 0x83700, 8)` | `(unique, 0x83300, 8), (const, 0x24, 8)` | Integer multiplication |
| 293 | `0x4a4078` | **INT_ADD** | `(unique, 0x10000d52, 8)` | `(unique, 0x10000d4a, 8), (unique, 0x83700, 8)` | Integer addition |
| 294 | `0x4a4078` | **CAST** | `(unique, 0x10000d4a, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 295 | `0x4a4078` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000d52, 8)` | Type cast without changing bit representation |
| 296 | `0x4a407c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d5a, 8)` | Load value from memory address |
| 297 | `0x4a407c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x4a407c` | **CAST** | `(unique, 0x10000d5a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 299 | `0x4a4084` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 300 | `0x4a4084` | **INT_MULT** | `(unique, 0x83700, 8)` | `(unique, 0x83300, 8), (const, 0x24, 8)` | Integer multiplication |
| 301 | `0x4a4084` | **INT_ADD** | `(unique, 0x10000d6a, 8)` | `(unique, 0x10000d62, 8), (unique, 0x83700, 8)` | Integer addition |
| 302 | `0x4a4084` | **CAST** | `(unique, 0x10000d62, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 303 | `0x4a4084` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x10000d6a, 8)` | Type cast without changing bit representation |
| 304 | `0x4a4088` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 305 | `0x4a408c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d72, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 306 | `0x4a408c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x4a408c` | **CAST** | `(unique, 0x10000d72, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 308 | `0x4a4090` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 309 | `0x4a4090` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 310 | `0x4a4090` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x4a4090` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x4a4094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (register, 0x5008, 8)` | Store value to memory address |
| 313 | `0x4a4094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 314 | `0x4a4094` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x4a4094` | **PTRADD** | `(unique, 0x10000138, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x4a4098` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 317 | `0x4a4098` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 318 | `0x4a4098` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x4a409c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x5008, 8)` | Store value to memory address |
| 320 | `0x4a409c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5000, 8)` | Store value to memory address |
| 321 | `0x4a409c` | **PTRADD** | `(unique, 0x10000140, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x4a40a0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d7a, 8)` | Load value from memory address |
| 323 | `0x4a40a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x4a40a0` | **PTRSUB** | `(unique, 0x10000d7a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 325 | `0x4a40a4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000d82, 4)` | Unsigned integer less-than (<) |
| 326 | `0x4a40a4` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 327 | `0x4a40a4` | **CAST** | `(unique, 0x10000d82, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 328 | `0x4a40a8` | **CBRANCH** | `` | `(ram, 0x4a406c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 329 | `0x4a40ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 330 | `0x4a40ac` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4a40b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 332 | `0x4a40b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x4a40b8` | **INT_AND** | `(unique, 0x2a400, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 334 | `0x4a40b8` | **INT_OR** | `(unique, 0x2a700, 1)` | `(unique, 0x2a600, 1), (unique, 0x2a400, 1)` | Bitwise OR |
| 335 | `0x4a40b8` | **INT_AND** | `(unique, 0x2a600, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 336 | `0x4a40bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x2a700, 1)` | Store value to memory address |
| 337 | `0x4a40bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4a40c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 339 | `0x4a40c4` | **INT_OR** | `(unique, 0x100001e3, 1)` | `(unique, 0x10000214, 1), (unique, 0x2a400, 1)` | Bitwise OR |
| 340 | `0x4a40c4` | **INT_AND** | `(unique, 0x10000214, 1)` | `(unique, 0x4a100, 1), (const, 0xfa, 1)` | Bitwise AND |
| 341 | `0x4a40c8` | **INT_AND** | `(unique, 0x100001e4, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise AND |
| 342 | `0x4a40cc` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100001e3, 1), (unique, 0x100001e4, 1)` | Bitwise OR |
| 343 | `0x4a40d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 344 | `0x4a40d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4a40d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 346 | `0x4a40d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x4a40d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 348 | `0x4a40d8` | **CBRANCH** | `` | `(ram, 0x4a43a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 349 | `0x4a40dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 350 | `0x4a40dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x4a40e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 352 | `0x4a40e4` | **CBRANCH** | `` | `(ram, 0x4a4118, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 353 | `0x4a40e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 354 | `0x4a40e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x4a40ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 356 | `0x4a40ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x4a40f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 358 | `0x4a40f0` | **CBRANCH** | `` | `(ram, 0x4a40fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 359 | `0x4a40f4` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 360 | `0x4a40f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 361 | `0x4a40f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x4a40fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 363 | `0x4a40fc` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x4a4104` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer multiplication |
| 365 | `0x4a4108` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 366 | `0x4a410c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 367 | `0x4a410c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x4a4110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 369 | `0x4a4110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x4a4114` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 371 | `0x4a4114` | **CBRANCH** | `` | `(ram, 0x4a4148, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 372 | `0x4a4118` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 373 | `0x4a4120` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x4a4120` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x4a4120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4a4124` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 377 | `0x4a4124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4a412c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 379 | `0x4a412c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x4a4130` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 381 | `0x4a4130` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (unique, 0x83300, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x4a4134` | **CALL** | `` | `(ram, 0x32e010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 383 | `0x4a4138` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 384 | `0x4a4138` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x4a413c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 386 | `0x4a4140` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000e02, 4)` | Unsigned integer less-than (<) |
| 387 | `0x4a4140` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 388 | `0x4a4140` | **CAST** | `(unique, 0x10000e02, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 389 | `0x4a4144` | **CBRANCH** | `` | `(ram, 0x4a4120, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 390 | `0x4a4148` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 391 | `0x4a4148` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4a4150` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 393 | `0x4a4150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x4a4154` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 395 | `0x4a4158` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 396 | `0x4a415c` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x1000023d, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 397 | `0x4a4160` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4a4160` | **COPY** | `(unique, 0x10000cbc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 399 | `0x4a4164` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000548, 8)` | Load value from memory address |
| 400 | `0x4a4164` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 401 | `0x4a4164` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x4a4164` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000cbc, 8), (unique, 0x10000cc4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x4a4164` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x4a4164` | **PTRADD** | `(unique, 0x10000e06, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x4a4164` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4a4164` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x4a4164` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000e06, 8)` | Type cast without changing bit representation |
| 408 | `0x4a4168` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 409 | `0x4a4168` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x4a416c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 411 | `0x4a4170` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x40b0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 412 | `0x4a4174` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x47c00, 4), (unique, 0x10000e0e, 4)` | Signed integer less-than-or-equal (<=) |
| 413 | `0x4a4174` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 414 | `0x4a4174` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000ca4, 4), (unique, 0x10000ca8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x4a4174` | **COPY** | `(unique, 0x10000ca4, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 416 | `0x4a4174` | **COPY** | `(unique, 0x10000ca8, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 417 | `0x4a4174` | **CAST** | `(unique, 0x10000e0e, 4)` | `(unique, 0x9700, 4)` | Type cast without changing bit representation |
| 418 | `0x4a4178` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x3b200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 419 | `0x4a417c` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x48000, 4), (unique, 0x10000e12, 4)` | Signed integer less-than-or-equal (<=) |
| 420 | `0x4a417c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 421 | `0x4a417c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000c9c, 4), (unique, 0x10000ca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x4a417c` | **COPY** | `(unique, 0x10000c9c, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 423 | `0x4a417c` | **COPY** | `(unique, 0x10000ca0, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 424 | `0x4a417c` | **CAST** | `(unique, 0x10000e12, 4)` | `(unique, 0x9700, 4)` | Type cast without changing bit representation |
| 425 | `0x4a4180` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x3b200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 426 | `0x4a4184` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x49300, 4), (unique, 0x10000e16, 4)` | Signed integer less-than-or-equal (<=) |
| 427 | `0x4a4184` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 428 | `0x4a4184` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000c8c, 4), (unique, 0x10000c90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x4a4184` | **COPY** | `(unique, 0x10000c8c, 4)` | `(unique, 0x49300, 4)` | Direct copy/assignment of a value |
| 430 | `0x4a4184` | **COPY** | `(unique, 0x10000c90, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 431 | `0x4a4184` | **CAST** | `(unique, 0x10000e16, 4)` | `(unique, 0x9700, 4)` | Type cast without changing bit representation |
| 432 | `0x4a4188` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 433 | `0x4a418c` | **CBRANCH** | `` | `(ram, 0x4a4164, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 434 | `0x4a418c` | **COPY** | `(unique, 0x10000cc4, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 435 | `0x4a4190` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 436 | `0x4a4190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x4a4194` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 438 | `0x4a4198` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 439 | `0x4a4198` | **CBRANCH** | `` | `(ram, 0x4a41a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 440 | `0x4a419c` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 441 | `0x4a41a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 442 | `0x4a41a0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 443 | `0x4a41a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 444 | `0x4a41a4` | **CBRANCH** | `` | `(ram, 0x4a4208, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 445 | `0x4a41a8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 446 | `0x4a41a8` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 447 | `0x4a41a8` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40b8, 8), (unique, 0xb900, 8)` | Integer addition |
| 448 | `0x4a41ac` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer multiplication |
| 449 | `0x4a41b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 450 | `0x4a41b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 451 | `0x4a41b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x4a41b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 453 | `0x4a41b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x4a41bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 455 | `0x4a41bc` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x4a41bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000578, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x4a41c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 458 | `0x4a41c0` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x4a41c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000588, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x4a41c4` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4a41c4` | **PTRSUB** | `(unique, 0x10000b04, 8)` | `(unique, 0x10000afc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x4a41c4` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x4a41c4` | **PTRSUB** | `(unique, 0x10000b14, 8)` | `(unique, 0x10000b0c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x4a41c4` | **LOAD** | `(unique, 0x10000b1c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b04, 8)` | Load value from memory address |
| 465 | `0x4a41c4` | **LOAD** | `(unique, 0x10000b20, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b14, 8)` | Load value from memory address |
| 466 | `0x4a41c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 467 | `0x4a41cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b2c, 8), (unique, 0x10000b1c, 4)` | Store value to memory address |
| 468 | `0x4a41cc` | **PTRSUB** | `(unique, 0x10000b24, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x4a41cc` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(unique, 0x10000b24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x4a41cc` | **PTRSUB** | `(unique, 0x10000b34, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x4a41cc` | **PTRSUB** | `(unique, 0x10000b3c, 8)` | `(unique, 0x10000b34, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x4a41cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b3c, 8), (unique, 0x10000b20, 4)` | Store value to memory address |
| 473 | `0x4a41d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 474 | `0x4a41d0` | **CBRANCH** | `` | `(ram, 0x4a4208, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 475 | `0x4a41d4` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer subtraction |
| 476 | `0x4a41d8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 477 | `0x4a41dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 478 | `0x4a41dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x4a41dc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x4a41dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x4a41e0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 482 | `0x4a41e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x4a41e4` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 484 | `0x4a41e8` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x4a41e8` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0x100005b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x4a41e8` | **INT_ADD** | `(unique, 0x10000e22, 8)` | `(unique, 0x10000e1a, 8), (register, 0x4048, 8)` | Integer addition |
| 487 | `0x4a41e8` | **CAST** | `(unique, 0x10000e1a, 8)` | `(unique, 0x100008b2, 8)` | Type cast without changing bit representation |
| 488 | `0x4a41e8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000e22, 8)` | Type cast without changing bit representation |
| 489 | `0x4a41ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e2a, 8)` | Load value from memory address |
| 490 | `0x4a41ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x4a41ec` | **CAST** | `(unique, 0x10000e2a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 492 | `0x4a41f0` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x4a41f0` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(unique, 0x100005d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x4a41f0` | **INT_ADD** | `(unique, 0x10000e3a, 8)` | `(unique, 0x10000e32, 8), (register, 0x4048, 8)` | Integer addition |
| 495 | `0x4a41f0` | **CAST** | `(unique, 0x10000e32, 8)` | `(unique, 0x100008c2, 8)` | Type cast without changing bit representation |
| 496 | `0x4a41f0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000e3a, 8)` | Type cast without changing bit representation |
| 497 | `0x4a41f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer addition |
| 498 | `0x4a41f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e42, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 499 | `0x4a41f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x4a41f8` | **CAST** | `(unique, 0x10000e42, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 501 | `0x4a41fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 502 | `0x4a4200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 8)` | Store value to memory address |
| 503 | `0x4a4204` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 504 | `0x4a4204` | **CBRANCH** | `` | `(ram, 0x4a41dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 505 | `0x4a4208` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 506 | `0x4a4208` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x4a420c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 508 | `0x4a420c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 509 | `0x4a420c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x4a4210` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 511 | `0x4a4214` | **CBRANCH** | `` | `(ram, 0x4a423c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 512 | `0x4a4218` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 513 | `0x4a4218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x4a421c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 515 | `0x4a421c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x4a4220` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 517 | `0x4a4220` | **CBRANCH** | `` | `(ram, 0x4a422c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 518 | `0x4a4224` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 519 | `0x4a4228` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 520 | `0x4a4228` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x4a422c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Left bit shift |
| 522 | `0x4a422c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100001cb, 2)` | Zero-extend integer to a larger bit-width |
| 523 | `0x4a422c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 524 | `0x4a422c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)` | Bitwise AND |
| 525 | `0x4a422c` | **INT_OR** | `(register, 0x4000, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 526 | `0x4a422c` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x4a422c` | **INT_RIGHT** | `(unique, 0x100001cb, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 528 | `0x4a4230` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 529 | `0x4a4234` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 530 | `0x4a4234` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x4a4238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 532 | `0x4a4238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x4a423c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 534 | `0x4a423c` | **CBRANCH** | `` | `(ram, 0x4a426c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 535 | `0x4a423c` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x4a4240` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 537 | `0x4a4240` | **COPY** | `(unique, 0x10000cd4, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 538 | `0x4a4244` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 539 | `0x4a4244` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000cd4, 4), (unique, 0x10000cd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x4a4244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x4a4248` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 542 | `0x4a4248` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 543 | `0x4a4250` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 544 | `0x4a4250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x4a4254` | **PTRADD** | `(unique, 0x1a6f00, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x4a4254` | **PTRSUB** | `(unique, 0x10000b44, 8)` | `(unique, 0x1a6f00, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x4a4254` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(unique, 0x1a6f00, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x4a4254` | **PTRSUB** | `(unique, 0x10000b54, 8)` | `(unique, 0x1a6f00, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x4a4254` | **PTRSUB** | `(unique, 0x10000b5c, 8)` | `(unique, 0x1a6f00, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x4a4254` | **LOAD** | `(unique, 0x10000b64, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b44, 8)` | Load value from memory address |
| 551 | `0x4a4254` | **LOAD** | `(unique, 0x10000b68, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b4c, 8)` | Load value from memory address |
| 552 | `0x4a4254` | **LOAD** | `(unique, 0x10000b69, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b54, 8)` | Load value from memory address |
| 553 | `0x4a4254` | **LOAD** | `(unique, 0x10000b6a, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e4a, 8)` | Load value from memory address |
| 554 | `0x4a4254` | **PTRSUB** | `(unique, 0x10000b8c, 8)` | `(unique, 0x1a6f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x4a4254` | **PTRSUB** | `(unique, 0x10000b94, 8)` | `(unique, 0x1a6f00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x4a4254` | **LOAD** | `(unique, 0x10000b9c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b8c, 8)` | Load value from memory address |
| 557 | `0x4a4254` | **LOAD** | `(unique, 0x10000ba0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b94, 8)` | Load value from memory address |
| 558 | `0x4a4254` | **CAST** | `(unique, 0x10000e4a, 8)` | `(unique, 0x10000b5c, 8)` | Type cast without changing bit representation |
| 559 | `0x4a4258` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 560 | `0x4a425c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b6c, 8), (unique, 0x10000b64, 4)` | Store value to memory address |
| 561 | `0x4a425c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ba4, 8), (unique, 0x10000b9c, 4)` | Store value to memory address |
| 562 | `0x4a425c` | **PTRADD** | `(unique, 0x285300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x4a425c` | **PTRSUB** | `(unique, 0x10000b6c, 8)` | `(unique, 0x285300, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x4a425c` | **PTRSUB** | `(unique, 0x10000b74, 8)` | `(unique, 0x285300, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x4a425c` | **PTRSUB** | `(unique, 0x10000b7c, 8)` | `(unique, 0x285300, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x4a425c` | **PTRSUB** | `(unique, 0x10000b84, 8)` | `(unique, 0x285300, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x4a425c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b74, 8), (unique, 0x10000b68, 1)` | Store value to memory address |
| 568 | `0x4a425c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b7c, 8), (unique, 0x10000b69, 1)` | Store value to memory address |
| 569 | `0x4a425c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e52, 8), (unique, 0x10000b6a, 2)` | Store value to memory address |
| 570 | `0x4a425c` | **PTRSUB** | `(unique, 0x10000ba4, 8)` | `(unique, 0x285300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x4a425c` | **PTRSUB** | `(unique, 0x10000bac, 8)` | `(unique, 0x285300, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x4a425c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bac, 8), (unique, 0x10000ba0, 4)` | Store value to memory address |
| 573 | `0x4a425c` | **CAST** | `(unique, 0x10000e52, 8)` | `(unique, 0x10000b84, 8)` | Type cast without changing bit representation |
| 574 | `0x4a4260` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 575 | `0x4a4260` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x4a4264` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000e5a, 4)` | Unsigned integer less-than (<) |
| 577 | `0x4a4264` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 578 | `0x4a4264` | **CAST** | `(unique, 0x10000e5a, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 579 | `0x4a4268` | **CBRANCH** | `` | `(ram, 0x4a4244, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 580 | `0x4a4268` | **COPY** | `(unique, 0x10000cd8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 581 | `0x4a426c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 582 | `0x4a426c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000233, 4)` | Zero-extend integer to a larger bit-width |
| 583 | `0x4a426c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x4a4274` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 585 | `0x4a4278` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ce, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 586 | `0x4a4278` | **CBRANCH** | `` | `(ram, 0x4a43e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 587 | `0x4a4278` | **INT_RIGHT** | `(unique, 0x100001cd, 1)` | `(unique, 0x10000e5e, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 588 | `0x4a4278` | **INT_AND** | `(unique, 0x100001ce, 1)` | `(unique, 0x100001cd, 1), (const, 0x1, 1)` | Bitwise AND |
| 589 | `0x4a4278` | **CAST** | `(unique, 0x10000e5e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 590 | `0x4a427c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 591 | `0x4a427c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x4a4280` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 593 | `0x4a4284` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 594 | `0x4a4288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x4a4288` | **COPY** | `(unique, 0x10000cac, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 596 | `0x4a428c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000678, 8)` | Load value from memory address |
| 597 | `0x4a428c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 598 | `0x4a428c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x4a428c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000cac, 8), (unique, 0x10000cb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x4a428c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x4a428c` | **PTRADD** | `(unique, 0x10000e5f, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x4a428c` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x4a428c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 604 | `0x4a428c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000e5f, 8)` | Type cast without changing bit representation |
| 605 | `0x4a4290` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 606 | `0x4a4290` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 607 | `0x4a4294` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 608 | `0x4a4298` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x40a8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 609 | `0x4a429c` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x47c00, 4), (unique, 0x10000e67, 4)` | Signed integer less-than-or-equal (<=) |
| 610 | `0x4a429c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 611 | `0x4a429c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000c94, 4), (unique, 0x10000c98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x4a429c` | **COPY** | `(unique, 0x10000c94, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 613 | `0x4a429c` | **COPY** | `(unique, 0x10000c98, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 614 | `0x4a429c` | **CAST** | `(unique, 0x10000e67, 4)` | `(unique, 0x9700, 4)` | Type cast without changing bit representation |
| 615 | `0x4a42a0` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x3b200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 616 | `0x4a42a4` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x48000, 4), (unique, 0x10000e6b, 4)` | Signed integer less-than-or-equal (<=) |
| 617 | `0x4a42a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 618 | `0x4a42a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000c84, 4), (unique, 0x10000c88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x4a42a4` | **COPY** | `(unique, 0x10000c84, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 620 | `0x4a42a4` | **COPY** | `(unique, 0x10000c88, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 621 | `0x4a42a4` | **CAST** | `(unique, 0x10000e6b, 4)` | `(unique, 0x9700, 4)` | Type cast without changing bit representation |
| 622 | `0x4a42a8` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x3b200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 623 | `0x4a42ac` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x49300, 4), (unique, 0x10000e6f, 4)` | Signed integer less-than-or-equal (<=) |
| 624 | `0x4a42ac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 625 | `0x4a42ac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000c7c, 4), (unique, 0x10000c80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x4a42ac` | **COPY** | `(unique, 0x10000c7c, 4)` | `(unique, 0x49300, 4)` | Direct copy/assignment of a value |
| 627 | `0x4a42ac` | **COPY** | `(unique, 0x10000c80, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 628 | `0x4a42ac` | **CAST** | `(unique, 0x10000e6f, 4)` | `(unique, 0x9700, 4)` | Type cast without changing bit representation |
| 629 | `0x4a42b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 630 | `0x4a42b4` | **CBRANCH** | `` | `(ram, 0x4a428c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 631 | `0x4a42b4` | **COPY** | `(unique, 0x10000cb4, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 632 | `0x4a42b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 633 | `0x4a42b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x4a42bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 635 | `0x4a42c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 636 | `0x4a42c0` | **CBRANCH** | `` | `(ram, 0x4a42c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 637 | `0x4a42c4` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 638 | `0x4a42c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 639 | `0x4a42c8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 640 | `0x4a42cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 641 | `0x4a42cc` | **CBRANCH** | `` | `(ram, 0x4a4330, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 642 | `0x4a42d0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 643 | `0x4a42d0` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 644 | `0x4a42d0` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40b0, 8), (unique, 0xb900, 8)` | Integer addition |
| 645 | `0x4a42d4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer multiplication |
| 646 | `0x4a42d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 647 | `0x4a42dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 648 | `0x4a42dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x4a42e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 650 | `0x4a42e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x4a42e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 652 | `0x4a42e4` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x4a42e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x4a42e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 655 | `0x4a42e8` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x4a42e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x4a42ec` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x4a42ec` | **PTRSUB** | `(unique, 0x10000bbc, 8)` | `(unique, 0x10000bb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x4a42ec` | **PTRSUB** | `(unique, 0x10000bc4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x4a42ec` | **PTRSUB** | `(unique, 0x10000bcc, 8)` | `(unique, 0x10000bc4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x4a42ec` | **LOAD** | `(unique, 0x10000bd4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bbc, 8)` | Load value from memory address |
| 662 | `0x4a42ec` | **LOAD** | `(unique, 0x10000bd8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bcc, 8)` | Load value from memory address |
| 663 | `0x4a42f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 664 | `0x4a42f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000be4, 8), (unique, 0x10000bd4, 4)` | Store value to memory address |
| 665 | `0x4a42f4` | **PTRSUB** | `(unique, 0x10000bdc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x4a42f4` | **PTRSUB** | `(unique, 0x10000be4, 8)` | `(unique, 0x10000bdc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x4a42f4` | **PTRSUB** | `(unique, 0x10000bec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x4a42f4` | **PTRSUB** | `(unique, 0x10000bf4, 8)` | `(unique, 0x10000bec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x4a42f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf4, 8), (unique, 0x10000bd8, 4)` | Store value to memory address |
| 670 | `0x4a42f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 671 | `0x4a42f8` | **CBRANCH** | `` | `(ram, 0x4a4330, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 672 | `0x4a42fc` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer subtraction |
| 673 | `0x4a4300` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 674 | `0x4a4304` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 675 | `0x4a4304` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x4a4304` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x4a4304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x4a4308` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 679 | `0x4a4308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x4a430c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 681 | `0x4a4310` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x4a4310` | **PTRSUB** | `(unique, 0x100008e2, 8)` | `(unique, 0x100006e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x4a4310` | **INT_ADD** | `(unique, 0x10000e7b, 8)` | `(unique, 0x10000e73, 8), (register, 0x4048, 8)` | Integer addition |
| 684 | `0x4a4310` | **CAST** | `(unique, 0x10000e73, 8)` | `(unique, 0x100008e2, 8)` | Type cast without changing bit representation |
| 685 | `0x4a4310` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000e7b, 8)` | Type cast without changing bit representation |
| 686 | `0x4a4314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e83, 8)` | Load value from memory address |
| 687 | `0x4a4314` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x4a4314` | **CAST** | `(unique, 0x10000e83, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 689 | `0x4a4318` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x4a4318` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(unique, 0x10000700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x4a4318` | **INT_ADD** | `(unique, 0x10000e93, 8)` | `(unique, 0x10000e8b, 8), (register, 0x4048, 8)` | Integer addition |
| 692 | `0x4a4318` | **CAST** | `(unique, 0x10000e8b, 8)` | `(unique, 0x100008f2, 8)` | Type cast without changing bit representation |
| 693 | `0x4a4318` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000e93, 8)` | Type cast without changing bit representation |
| 694 | `0x4a431c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer addition |
| 695 | `0x4a4320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e9b, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 696 | `0x4a4320` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x4a4320` | **CAST** | `(unique, 0x10000e9b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 698 | `0x4a4324` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 699 | `0x4a4328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 8)` | Store value to memory address |
| 700 | `0x4a432c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 701 | `0x4a432c` | **CBRANCH** | `` | `(ram, 0x4a4304, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 702 | `0x4a4330` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 703 | `0x4a4330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x4a4334` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 705 | `0x4a4334` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 706 | `0x4a4334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x4a4338` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 708 | `0x4a433c` | **CBRANCH** | `` | `(ram, 0x4a4364, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 709 | `0x4a4340` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 710 | `0x4a4340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x4a4344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 712 | `0x4a4344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x4a4348` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 714 | `0x4a4348` | **CBRANCH** | `` | `(ram, 0x4a4354, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 715 | `0x4a434c` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 716 | `0x4a4350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 717 | `0x4a4350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x4a4354` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Left bit shift |
| 719 | `0x4a4354` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100001cf, 4)` | Zero-extend integer to a larger bit-width |
| 720 | `0x4a4354` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 721 | `0x4a4354` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)` | Bitwise AND |
| 722 | `0x4a4354` | **INT_OR** | `(register, 0x4000, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 723 | `0x4a4354` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x4a4354` | **INT_RIGHT** | `(unique, 0x100001cf, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 725 | `0x4a4358` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 726 | `0x4a435c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 727 | `0x4a435c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x4a4360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 729 | `0x4a4360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x4a4364` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 731 | `0x4a4364` | **CBRANCH** | `` | `(ram, 0x4a4394, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 732 | `0x4a4364` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x4a4368` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 734 | `0x4a4368` | **COPY** | `(unique, 0x10000cdc, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 735 | `0x4a436c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 736 | `0x4a436c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000cdc, 4), (unique, 0x10000ce0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x4a436c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x4a4370` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 739 | `0x4a4370` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 740 | `0x4a4378` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 741 | `0x4a4378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x4a437c` | **PTRADD** | `(unique, 0x1a6f00, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 743 | `0x4a437c` | **PTRSUB** | `(unique, 0x10000bfc, 8)` | `(unique, 0x1a6f00, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x4a437c` | **PTRSUB** | `(unique, 0x10000c04, 8)` | `(unique, 0x1a6f00, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x4a437c` | **PTRSUB** | `(unique, 0x10000c0c, 8)` | `(unique, 0x1a6f00, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x4a437c` | **PTRSUB** | `(unique, 0x10000c14, 8)` | `(unique, 0x1a6f00, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x4a437c` | **LOAD** | `(unique, 0x10000c1c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bfc, 8)` | Load value from memory address |
| 748 | `0x4a437c` | **LOAD** | `(unique, 0x10000c20, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c04, 8)` | Load value from memory address |
| 749 | `0x4a437c` | **LOAD** | `(unique, 0x10000c21, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c0c, 8)` | Load value from memory address |
| 750 | `0x4a437c` | **LOAD** | `(unique, 0x10000c22, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ea3, 8)` | Load value from memory address |
| 751 | `0x4a437c` | **PTRSUB** | `(unique, 0x10000c44, 8)` | `(unique, 0x1a6f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x4a437c` | **PTRSUB** | `(unique, 0x10000c4c, 8)` | `(unique, 0x1a6f00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x4a437c` | **LOAD** | `(unique, 0x10000c54, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c44, 8)` | Load value from memory address |
| 754 | `0x4a437c` | **LOAD** | `(unique, 0x10000c58, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c4c, 8)` | Load value from memory address |
| 755 | `0x4a437c` | **CAST** | `(unique, 0x10000ea3, 8)` | `(unique, 0x10000c14, 8)` | Type cast without changing bit representation |
| 756 | `0x4a4380` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 757 | `0x4a4384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c24, 8), (unique, 0x10000c1c, 4)` | Store value to memory address |
| 758 | `0x4a4384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c5c, 8), (unique, 0x10000c54, 4)` | Store value to memory address |
| 759 | `0x4a4384` | **PTRADD** | `(unique, 0x285300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 760 | `0x4a4384` | **PTRSUB** | `(unique, 0x10000c24, 8)` | `(unique, 0x285300, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x4a4384` | **PTRSUB** | `(unique, 0x10000c2c, 8)` | `(unique, 0x285300, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x4a4384` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(unique, 0x285300, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x4a4384` | **PTRSUB** | `(unique, 0x10000c3c, 8)` | `(unique, 0x285300, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x4a4384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c2c, 8), (unique, 0x10000c20, 1)` | Store value to memory address |
| 765 | `0x4a4384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c34, 8), (unique, 0x10000c21, 1)` | Store value to memory address |
| 766 | `0x4a4384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eab, 8), (unique, 0x10000c22, 2)` | Store value to memory address |
| 767 | `0x4a4384` | **PTRSUB** | `(unique, 0x10000c5c, 8)` | `(unique, 0x285300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x4a4384` | **PTRSUB** | `(unique, 0x10000c64, 8)` | `(unique, 0x285300, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x4a4384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c64, 8), (unique, 0x10000c58, 4)` | Store value to memory address |
| 770 | `0x4a4384` | **CAST** | `(unique, 0x10000eab, 8)` | `(unique, 0x10000c3c, 8)` | Type cast without changing bit representation |
| 771 | `0x4a4388` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 772 | `0x4a4388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x4a438c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000eb3, 4)` | Unsigned integer less-than (<) |
| 774 | `0x4a438c` | **CAST** | `(unique, 0x10000eb3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 775 | `0x4a4390` | **CBRANCH** | `` | `(ram, 0x4a436c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 776 | `0x4a4390` | **COPY** | `(unique, 0x10000ce0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 777 | `0x4a4394` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 778 | `0x4a4394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x4a4398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 780 | `0x4a4398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x4a439c` | **BRANCH** | `` | `(ram, 0x4a440c, 1)` | Unconditional jump to target address |
| 782 | `0x4a43a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 783 | `0x4a43a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x4a43a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 785 | `0x4a43a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x4a43a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 787 | `0x4a43a8` | **CBRANCH** | `` | `(ram, 0x4a43b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 788 | `0x4a43ac` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 789 | `0x4a43b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 790 | `0x4a43b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x4a43b4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 792 | `0x4a43b4` | **INT_SEXT** | `(unique, 0x1000023d, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 793 | `0x4a43b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x4a43b8` | **INT_EQUAL** | `(unique, 0x10000245, 1)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 795 | `0x4a43b8` | **CBRANCH** | `` | `(ram, 0x4a4150, 1), (unique, 0x10000245, 1)` | Conditional branch based on boolean condition |
| 796 | `0x4a43b8` | **MULTIEQUAL** | `(unique, 0x4c100, 2)` | `(unique, 0x4c100, 2), (unique, 0x4c100, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x4a43bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 798 | `0x4a43bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x4a43c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 800 | `0x4a43c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x4a43c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 802 | `0x4a43c4` | **CBRANCH** | `` | `(ram, 0x4a43cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 803 | `0x4a43c8` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 804 | `0x4a43cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 805 | `0x4a43cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x4a43d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 807 | `0x4a43d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x4a43d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 809 | `0x4a43d4` | **CBRANCH** | `` | `(ram, 0x4a43dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 810 | `0x4a43d8` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 811 | `0x4a43dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 812 | `0x4a43dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x4a43e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 814 | `0x4a43e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x4a43e4` | **INT_EQUAL** | `(unique, 0x10000237, 1)` | `(unique, 0x10000233, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 816 | `0x4a43e4` | **CBRANCH** | `` | `(ram, 0x4a4274, 1), (unique, 0x10000237, 1)` | Conditional branch based on boolean condition |
| 817 | `0x4a43e4` | **MULTIEQUAL** | `(unique, 0x10000233, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x4a43e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 819 | `0x4a43e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x4a43ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c6c, 8), (const, 0x0, 4)` | Store value to memory address |
| 821 | `0x4a43ec` | **PTRSUB** | `(unique, 0x10000c6c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x4a43ec` | **PTRSUB** | `(unique, 0x10000c74, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x4a43ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c74, 8), (const, 0x0, 4)` | Store value to memory address |
| 824 | `0x4a43f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 825 | `0x4a43f0` | **CBRANCH** | `` | `(ram, 0x4a43f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 826 | `0x4a43f4` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 827 | `0x4a43f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 828 | `0x4a43f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x4a43fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 830 | `0x4a43fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x4a4400` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 832 | `0x4a4400` | **CBRANCH** | `` | `(ram, 0x4a4408, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 833 | `0x4a4404` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 834 | `0x4a4408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 835 | `0x4a4408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x4a440c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 837 | `0x4a4420` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar34 | (register, 0x5000, 8) | ? | — | 1247 | 1274 | 27 |
| uVar34 | (register, 0x5000, 8) | ? | — | 1250 | 1277 | 27 |
| puVar33 | (register, 0x40a8, 8) | ? | — | 266 | 4342 | 4076 |
| uVar32 | (unique, 0x22f00, 4) | ? | — | 231 | 4647 | 4416 |
| uVar32 | (unique, 0x22f00, 4) | ? | — | 644 | 4649 | 4005 |
| uVar32 | (unique, 0x22f00, 4) | ? | — | 935 | 4651 | 3716 |
| uVar32 | (unique, 0x24300, 4) | ? | — | 501 | 505 | 4 |
| uVar32 | (unique, 0x3b200, 4) | ? | — | 438 | 4639 | 4201 |
| uVar32 | (unique, 0x3b200, 4) | ? | — | 785 | 3733 | 2948 |
| uVar32 | (unique, 0x48f00, 4) | ? | — | 873 | 3774 | 2901 |
| uVar32 | (unique, 0x48f00, 4) | ? | — | 872 | 3756 | 2884 |
| uVar32 | (unique, 0x48f00, 4) | ? | — | 893 | 3756 | 2863 |
| uVar32 | (unique, 0x10000c7c, 4) | ? | — | 1710 | 4630 | 2920 |
| uVar32 | (unique, 0x10000c80, 4) | ? | — | 1710 | 4631 | 2921 |
| uVar32 | (unique, 0x10000ca4, 4) | ? | — | 1720 | 4640 | 2920 |
| uVar32 | (unique, 0x10000ca8, 4) | ? | — | 1720 | 4641 | 2921 |
| uVar32 | (register, 0x40a8, 4) | ? | — | 710 | 4637 | 3927 |
| uVar32 | (register, 0x40a8, 4) | ? | — | 3732 | 3733 | 1 |
| puVar31 | (unique, 0x24100, 8) | ? | — | 573 | 4700 | 4127 |
| puVar31 | (unique, 0x24100, 8) | ? | — | 865 | 4714 | 3849 |
| puVar31 | (register, 0x4058, 8) | ? | — | 1277 | 4671 | 3394 |
| pCVar30 | (register, 0x4058, 8) | ? | — | 4278 | 4520 | 242 |
| piVar29 | (unique, 0x10000cac, 8) | ? | — | 3076 | 4642 | 1566 |
| piVar29 | (unique, 0x10000cb4, 8) | ? | — | 3076 | 4643 | 1567 |
| piVar29 | (unique, 0x10000cbc, 8) | ? | — | 3087 | 4644 | 1557 |
| piVar29 | (unique, 0x10000cc4, 8) | ? | — | 3087 | 4645 | 1558 |
| piVar29 | (register, 0x4050, 8) | ? | — | 408 | 4364 | 3956 |
| piVar29 | (register, 0x4050, 8) | ? | — | 700 | 4402 | 3702 |
| puVar28 | (unique, 0x24100, 8) | ? | — | 571 | 4697 | 4126 |
| puVar28 | (unique, 0x24100, 8) | ? | — | 863 | 4711 | 3848 |
| puVar28 | (register, 0x4050, 8) | ? | — | 1250 | 4668 | 3418 |
| lVar27 | (unique, 0x23700, 8) | ? | — | 564 | 2986 | 2422 |
| lVar27 | (unique, 0x23700, 8) | ? | — | 856 | 2978 | 2122 |
| lVar27 | (register, 0x4048, 8) | ? | — | 564 | 4476 | 3912 |
| lVar27 | (register, 0x4048, 8) | ? | — | 538 | 2986 | 2448 |
| lVar27 | (register, 0x4048, 8) | ? | — | 856 | 4482 | 3626 |
| lVar27 | (register, 0x4048, 8) | ? | — | 830 | 2978 | 2148 |
| lVar26 | (register, 0x4040, 8) | ? | — | 543 | 2877 | 2334 |
| lVar26 | (register, 0x4040, 8) | ? | — | 535 | 2877 | 2342 |
| lVar26 | (register, 0x4040, 8) | ? | — | 543 | 2877 | 2334 |
| lVar26 | (register, 0x4040, 8) | ? | — | 835 | 2869 | 2034 |
| lVar26 | (register, 0x4040, 8) | ? | — | 827 | 2869 | 2042 |
| lVar26 | (register, 0x4040, 8) | ? | — | 835 | 2869 | 2034 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 521 | 4559 | 4038 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 813 | 4594 | 3781 |
| cCol | (register, 0x4008, 8) | ? | — | 4266 | 4445 | 179 |
| pCVar8 | (unique, 0x285300, 8) | ? | — | 4393 | 4590 | 197 |
| pCVar8 | (unique, 0x285300, 8) | ? | — | 4431 | 4625 | 194 |
| uVar7 | (unique, 0x4a500, 2) | ? | — | 581 | 3769 | 3188 |
| uVar7 | (unique, 0x4a500, 2) | ? | — | 580 | 3725 | 3145 |
| uVar7 | (unique, 0x4a500, 2) | ? | — | 602 | 3725 | 3123 |
| uVar6 | (unique, 0x4a500, 2) | ? | — | 626 | 3770 | 3144 |
| uVar6 | (unique, 0x4a500, 2) | ? | — | 577 | 3770 | 3193 |
| uVar6 | (unique, 0x4a500, 2) | ? | — | 622 | 3770 | 3148 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 61 | 3762 | 3701 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 30 | 3762 | 3732 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 58 | 3762 | 3704 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 326 | 3768 | 3442 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 296 | 3768 | 3472 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 323 | 3768 | 3445 |
| sVar5 | (unique, 0x4c100, 2) | ? | — | 1049 | 4263 | 3214 |
| sVar5 | (unique, 0x4c100, 2) | ? | — | 1048 | 4263 | 3215 |
| sVar5 | (unique, 0x4c100, 2) | ? | — | 381 | 4263 | 3882 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 269 | 4219 | 3950 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 750 | 4631 | 3881 |
| uVar3 | (unique, 0x10000c84, 4) | ? | — | 1713 | 4632 | 2919 |
| uVar3 | (unique, 0x10000c88, 4) | ? | — | 1713 | 4633 | 2920 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 458 | 4635 | 4177 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 730 | 4633 | 3903 |
| uVar2 | (unique, 0x10000c94, 4) | ? | — | 1718 | 4636 | 2918 |
| uVar2 | (unique, 0x10000c98, 4) | ? | — | 1718 | 4637 | 2919 |
| uVar2 | (unique, 0x10000c9c, 4) | ? | — | 1719 | 4638 | 2919 |
| uVar2 | (unique, 0x10000ca0, 4) | ? | — | 1719 | 4639 | 2920 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 4306 | 4553 | 247 |
| this | (register, 0x4000, 8) | ? | — | 962 | 4628 | 3666 |
| uVar24 | (unique, 0x23700, 8) | ? | — | 413 | 2898 | 2485 |
| uVar24 | (unique, 0x23700, 8) | ? | — | 705 | 2996 | 2291 |
| uVar24 | (register, 0x4040, 8) | ? | — | 413 | 2898 | 2485 |
| uVar24 | (register, 0x4040, 8) | ? | — | 387 | 2898 | 2511 |
| uVar24 | (register, 0x4048, 8) | ? | — | 705 | 2996 | 2291 |
| uVar24 | (register, 0x4048, 8) | ? | — | 680 | 2996 | 2316 |
| uVar23 | (unique, 0x22f00, 4) | ? | — | 104 | 3669 | 3565 |
| uVar23 | (unique, 0x22f00, 4) | ? | — | 1118 | 3686 | 2568 |
| uVar23 | (unique, 0x22f00, 4) | ? | — | 365 | 3701 | 3336 |
| uVar23 | (unique, 0x24300, 4) | ? | — | 793 | 797 | 4 |
| uVar23 | (unique, 0x3b200, 4) | ? | — | 493 | 3705 | 3212 |
| uVar23 | (unique, 0x48f00, 4) | ? | — | 1030 | 4254 | 3224 |
| uVar23 | (unique, 0x48f00, 4) | ? | — | 666 | 4254 | 3588 |
| uVar23 | (unique, 0x48f00, 4) | ? | — | 869 | 3752 | 2883 |
| uVar23 | (unique, 0x48f00, 4) | ? | — | 913 | 3752 | 2839 |
| uVar23 | (unique, 0x10000233, 4) | ? | — | 667 | 4254 | 3587 |
| uVar23 | (unique, 0x10000c8c, 4) | ? | — | 1714 | 4634 | 2920 |
| uVar23 | (unique, 0x10000c90, 4) | ? | — | 1714 | 4635 | 2921 |
| uVar23 | (unique, 0x10000ccc, 4) | ? | — | 3682 | 4646 | 964 |
| uVar23 | (unique, 0x10000cd0, 4) | ? | — | 3682 | 4647 | 965 |
| uVar23 | (unique, 0x10000cd4, 4) | ? | — | 3730 | 4648 | 918 |
| uVar23 | (unique, 0x10000cd8, 4) | ? | — | 3730 | 4649 | 919 |
| uVar23 | (unique, 0x10000cdc, 4) | ? | — | 3758 | 4650 | 892 |
| uVar23 | (unique, 0x10000ce0, 4) | ? | — | 3758 | 4651 | 893 |
| uVar23 | (register, 0x4040, 4) | ? | — | 90 | 3669 | 3579 |
| uVar23 | (register, 0x4040, 4) | ? | — | 3668 | 3669 | 1 |
| uVar23 | (register, 0x4040, 4) | ? | — | 1104 | 3686 | 2582 |
| uVar23 | (register, 0x4040, 4) | ? | — | 3685 | 3686 | 1 |
| uVar23 | (register, 0x4040, 4) | ? | — | 231 | 4526 | 4295 |
| uVar23 | (register, 0x4040, 4) | ? | — | 644 | 4569 | 3925 |
| uVar23 | (register, 0x4040, 4) | ? | — | 935 | 4604 | 3669 |
| uVar23 | (register, 0x4048, 4) | ? | — | 917 | 3752 | 2835 |
| uVar23 | (register, 0x40b0, 4) | ? | — | 349 | 3701 | 3352 |
| uVar23 | (register, 0x40b0, 4) | ? | — | 3700 | 3701 | 1 |
| uVar23 | (register, 0x40b0, 4) | ? | — | 418 | 4641 | 4223 |
| uVar23 | (register, 0x40b0, 4) | ? | — | 3704 | 3705 | 1 |
| bVar22 | (unique, 0x4a100, 1) | ? | — | 139 | 3798 | 3659 |
| bVar22 | (unique, 0x4a100, 1) | ? | — | 153 | 3796 | 3643 |
| bVar22 | (unique, 0x4a100, 1) | ? | — | 138 | 3763 | 3625 |
| bVar22 | (unique, 0x4a100, 1) | ? | — | 1185 | 3763 | 2578 |
| bVar22 | (unique, 0x4a100, 1) | ? | — | 1072 | 3789 | 2717 |
| bVar22 | (unique, 0x4a100, 1) | ? | — | 183 | 3796 | 3613 |
| bVar22 | (unique, 0x4a100, 1) | ? | — | 266 | 3791 | 3525 |
| bVar22 | (register, 0x4040, 1) | ? | — | 3789 | 4662 | 873 |
| pCVar21 | (unique, 0x1a6f00, 8) | ? | — | 4391 | 4586 | 195 |
| pCVar21 | (unique, 0x1a6f00, 8) | ? | — | 4429 | 4621 | 192 |
| pCVar21 | (register, 0x4000, 8) | ? | — | 620 | 625 | 5 |
| pCVar21 | (register, 0x4000, 8) | ? | — | 911 | 916 | 5 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 517 | 4565 | 4048 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 809 | 4600 | 3791 |
| pCVar19 | (register, 0x4000, 8) | ? | — | 332 | 337 | 5 |
| pCVar18 | (unique, 0x24100, 8) | ? | — | 4301 | 4545 | 244 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 1089 | 1094 | 5 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 201 | 206 | 5 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 75 | 80 | 5 |
| pCVar17 | (register, 0x4050, 8) | ? | — | 4275 | 4510 | 235 |
| bVar16 | (register, 0x108, 1) | ? | — | 153 | 1053 | 900 |
| iVar15 | (unique, 0x10000ba0, 4) | ? | — | 4588 | 4591 | 3 |
| iVar15 | (unique, 0x10000c58, 4) | ? | — | 4623 | 4626 | 3 |
| iVar14 | (unique, 0x10000b9c, 4) | ? | — | 1268 | 4587 | 3319 |
| iVar14 | (unique, 0x10000c54, 4) | ? | — | 1271 | 4622 | 3351 |
| uVar13 | (unique, 0x10000b6a, 2) | ? | — | 4577 | 4584 | 7 |
| uVar13 | (unique, 0x10000c22, 2) | ? | — | 4612 | 4619 | 7 |
| uVar12 | (unique, 0x10000b69, 1) | ? | — | 4576 | 4583 | 7 |
| uVar12 | (unique, 0x10000c21, 1) | ? | — | 4611 | 4618 | 7 |
| RVar11 | (unique, 0x100009e8, 4) | ? | — | 4515 | 4524 | 9 |
| RVar11 | (unique, 0x10000a60, 4) | ? | — | 4534 | 4541 | 7 |
| RVar11 | (unique, 0x10000ac8, 4) | ? | — | 4549 | 4556 | 7 |
| RVar10 | (unique, 0x100009e4, 4) | ? | — | 1259 | 4514 | 3255 |
| RVar10 | (unique, 0x10000a5c, 4) | ? | — | 1262 | 4533 | 3271 |
| RVar10 | (unique, 0x10000ac4, 4) | ? | — | 1265 | 4548 | 3283 |
| RVar10 | (unique, 0x10000b20, 4) | ? | — | 4562 | 4567 | 5 |
| RVar10 | (unique, 0x10000bd8, 4) | ? | — | 4597 | 4602 | 5 |
| uVar9 | (unique, 0x10000983, 1) | ? | — | 4500 | 4505 | 5 |
| uVar9 | (unique, 0x10000b68, 1) | ? | — | 4575 | 4582 | 7 |
| uVar9 | (unique, 0x10000c20, 1) | ? | — | 4610 | 4617 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cCol | CCollisionData * | 1 |
| this | CCollisionData * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CCollisionData * | (register, 0x4000, 8) |
| pCVar21 | CColTriangle * | (register, 0x4000, 8) |
| pCVar21 | CColTriangle * | (register, 0x4000, 8) |
| pCVar20 | CollisionVector * | (register, 0x4000, 8) |
| pCVar20 | CollisionVector * | (register, 0x4000, 8) |
| pCVar19 | CColBox * | (register, 0x4000, 8) |
| pCVar18 | CColLine * | (register, 0x4000, 8) |
| pCVar18 | CColLine * | (register, 0x4000, 8) |
| pCVar17 | CColSphere * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar32 | (unique, 0x3b200, 4) | 0x4a4174 | INT_AND@0x4a4178, COPY@0x4a417c |
| uVar32 | (unique, 0x3b200, 4) | 0x4a42ac | MULTIEQUAL@0x4a428c, INT_ADD@0x4a42bc, INT_AND@0x4a42f0 |
| uVar32 | (unique, 0x48f00, 4) | 0x4a4354 | INT_ZEXT@0x4a4334, INT_RIGHT@0x4a4354 |
| uVar32 | (register, 0x40a8, 4) | 0x4a428c | INT_AND@0x4a4298, COPY@0x4a429c |
| piVar29 | (register, 0x4050, 8) | 0x4a4164 | PTRADD@0x4a4164, PTRADD@0x4a4164, PTRADD@0x4a4168, LOAD@0x4a4168 |
| piVar29 | (register, 0x4050, 8) | 0x4a428c | PTRADD@0x4a428c, PTRADD@0x4a428c, PTRADD@0x4a4290, LOAD@0x4a4290 |
| lVar27 | (register, 0x4048, 8) | 0x4a41dc | INT_ADD@0x4a41e8, INT_ADD@0x4a41f0, INT_ADD@0x4a41f4 |
| lVar27 | (register, 0x4048, 8) | 0x4a4304 | INT_ADD@0x4a4310, INT_ADD@0x4a4318, INT_ADD@0x4a431c |
| lVar26 | (register, 0x4040, 8) | 0x4a41dc | INT_ADD@0x4a41e4 |
| lVar26 | (register, 0x4040, 8) | 0x4a4304 | INT_ADD@0x4a430c |
| uVar7 | (unique, 0x4a500, 2) | 0x4a422c | INT_ZEXT@0x4a420c, INT_RIGHT@0x4a422c |
| uVar6 | (unique, 0x4a500, 2) | 0x4a423c | INT_NOTEQUAL@0x4a423c |
| sVar5 | (unique, 0x4a500, 2) | 0x4a3efc | INT_SEXT@0x4a3efc, INT_SEXT@0x4a3f00 |
| sVar5 | (unique, 0x4a500, 2) | 0x4a40fc | INT_SEXT@0x4a40fc |
| sVar5 | (unique, 0x4c100, 2) | 0x4a43b8 | INT_SEXT@0x4a43b4 |
| uVar3 | (unique, 0x3b200, 4) | 0x4a42a4 | INT_AND@0x4a42a8, COPY@0x4a42ac |
| uVar2 | (unique, 0x3b200, 4) | 0x4a417c | INT_AND@0x4a4180, COPY@0x4a4184 |
| uVar2 | (unique, 0x3b200, 4) | 0x4a429c | INT_AND@0x4a42a0, COPY@0x4a42a4 |
| uVar24 | (register, 0x4040, 8) | 0x4a4164 | INT_ADD@0x4a416c |
| uVar24 | (register, 0x4048, 8) | 0x4a428c | INT_ADD@0x4a4294 |
| uVar23 | (unique, 0x3b200, 4) | 0x4a4184 | MULTIEQUAL@0x4a4164, INT_ADD@0x4a4194, INT_AND@0x4a41c8 |
| uVar23 | (unique, 0x10000233, 4) | 0x4a43e4 | INT_EQUAL@0x4a43e4, INT_ZEXT@0x4a426c |
| uVar23 | (register, 0x4040, 4) | 0x4a3f20 | INT_ZEXT@0x4a3f2c, INT_ZEXT@0x4a3f38, INT_ADD@0x4a3f3c |
| uVar23 | (register, 0x4040, 4) | 0x4a406c | INT_ZEXT@0x4a4078, INT_ZEXT@0x4a4084, INT_ADD@0x4a4088 |
| uVar23 | (register, 0x4040, 4) | 0x4a3fb4 | INT_ZEXT@0x4a3fb8, INT_ADD@0x4a3fcc, INT_ZEXT@0x4a3fb8 |
| uVar23 | (register, 0x4040, 4) | 0x4a4244 | INT_ZEXT@0x4a4248, INT_ADD@0x4a4258, INT_ZEXT@0x4a4248 |
| uVar23 | (register, 0x4040, 4) | 0x4a436c | INT_ZEXT@0x4a4370, INT_ADD@0x4a4380, INT_ZEXT@0x4a4370 |
| uVar23 | (register, 0x4048, 4) | 0x4a4364 | INT_NOTEQUAL@0x4a4364 |
| uVar23 | (register, 0x40b0, 4) | 0x4a4120 | INT_ZEXT@0x4a412c, INT_ZEXT@0x4a4130, INT_ADD@0x4a413c |
| uVar23 | (register, 0x40b0, 4) | 0x4a4164 | INT_AND@0x4a4170, COPY@0x4a4174 |
| bVar22 | (unique, 0x4a100, 1) | 0x4a3f9c | INT_ZEXT@0x4a3f60, INT_RIGHT@0x4a3f9c |
| bVar22 | (unique, 0x4a100, 1) | 0x4a3f68 | INT_NOTEQUAL@0x4a3f74, STORE@0x4a4038, MULTIEQUAL@0x4a4048, STORE@0x4a3f8c, MULTIEQUAL@... |
| bVar22 | (register, 0x4040, 1) | 0x4a4048 | CAST@0x4a4048, CAST@0x4a404c |

### SSA Def-Use Graph

Nodes: 151 | Edges: 539

## Decompiler AST

Nodes: 1775 | Edges: 1774

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a3eb8 | — |
| block_1 | BlockNode | B1 | 0x4a3ff0 | — |
| block_2 | BlockNode | B2 | 0x4a3ffc | — |
| block_3 | BlockNode | B3 | 0x4a4000 | — |
| block_4 | BlockNode | B4 | 0x4a3edc | — |
| block_5 | BlockNode | B5 | 0x4a3ee8 | — |
| block_6 | BlockNode | B6 | 0x4a3ef4 | — |
| block_7 | BlockNode | B7 | 0x4a3efc | — |
| block_8 | BlockNode | B8 | 0x4a3f18 | — |
| block_9 | BlockNode | B9 | 0x4a3f20 | — |
| block_10 | BlockNode | B10 | 0x4a3f60 | — |
| block_11 | BlockNode | B11 | 0x4a3f68 | — |
| block_12 | BlockNode | B12 | 0x4a4028 | — |
| block_13 | BlockNode | B13 | 0x4a402c | — |
| block_14 | BlockNode | B14 | 0x4a4034 | — |
| block_15 | BlockNode | B15 | 0x4a4040 | — |
| block_16 | BlockNode | B16 | 0x4a4048 | — |
| block_17 | BlockNode | B17 | 0x4a4064 | — |
| block_18 | BlockNode | B18 | 0x4a406c | — |
| block_19 | BlockNode | B19 | 0x4a3f7c | — |
| block_20 | BlockNode | B20 | 0x4a3f80 | — |
| block_21 | BlockNode | B21 | 0x4a3f88 | — |
| block_22 | BlockNode | B22 | 0x4a3f94 | — |
| block_23 | BlockNode | B23 | 0x4a3f9c | — |
| block_24 | BlockNode | B24 | 0x4a3fb0 | — |
| block_25 | BlockNode | B25 | 0x4a3fb4 | — |
| block_26 | BlockNode | B26 | 0x4a400c | — |
| block_27 | BlockNode | B27 | 0x4a4018 | — |
| block_28 | BlockNode | B28 | 0x4a401c | — |
| block_29 | BlockNode | B29 | 0x4a40ac | — |
| block_30 | BlockNode | B30 | 0x4a43a0 | — |
| block_31 | BlockNode | B31 | 0x4a43ac | — |
| block_32 | BlockNode | B32 | 0x4a43b0 | — |
| block_33 | BlockNode | B33 | 0x4a40dc | — |
| block_34 | BlockNode | B34 | 0x4a40e8 | — |
| block_35 | BlockNode | B35 | 0x4a40f4 | — |
| block_36 | BlockNode | B36 | 0x4a40fc | — |
| block_37 | BlockNode | B37 | 0x4a4118 | — |
| block_38 | BlockNode | B38 | 0x4a4120 | — |
| block_39 | BlockNode | B39 | 0x4a4148 | — |
| block_40 | BlockNode | B40 | 0x4a43b8 | — |
| block_41 | BlockNode | B41 | 0x4a4150 | — |
| block_42 | BlockNode | B42 | 0x4a4164 | — |
| block_43 | BlockNode | B43 | 0x4a4174 | — |
| block_44 | BlockNode | B44 | 0x4a4174 | — |
| block_45 | BlockNode | B45 | 0x4a417c | — |
| block_46 | BlockNode | B46 | 0x4a417c | — |
| block_47 | BlockNode | B47 | 0x4a4184 | — |
| block_48 | BlockNode | B48 | 0x4a4184 | — |
| block_49 | BlockNode | B49 | 0x4a4190 | — |
| block_50 | BlockNode | B50 | 0x4a419c | — |
| block_51 | BlockNode | B51 | 0x4a41a0 | — |
| block_52 | BlockNode | B52 | 0x4a41a8 | — |
| block_53 | BlockNode | B53 | 0x4a41d4 | — |
| block_54 | BlockNode | B54 | 0x4a41dc | — |
| block_55 | BlockNode | B55 | 0x4a4208 | — |
| block_56 | BlockNode | B56 | 0x4a4218 | — |
| block_57 | BlockNode | B57 | 0x4a4224 | — |
| block_58 | BlockNode | B58 | 0x4a422c | — |
| block_59 | BlockNode | B59 | 0x4a423c | — |
| block_60 | BlockNode | B60 | 0x4a4240 | — |
| block_61 | BlockNode | B61 | 0x4a4244 | — |
| block_62 | BlockNode | B62 | 0x4a426c | — |
| block_63 | BlockNode | B63 | 0x4a43bc | — |
| block_64 | BlockNode | B64 | 0x4a43c8 | — |
| block_65 | BlockNode | B65 | 0x4a43cc | — |
| block_66 | BlockNode | B66 | 0x4a43d8 | — |
| block_67 | BlockNode | B67 | 0x4a43dc | — |
| block_68 | BlockNode | B68 | 0x4a43e4 | — |
| block_69 | BlockNode | B69 | 0x4a4274 | — |
| block_70 | BlockNode | B70 | 0x4a43e8 | — |
| block_71 | BlockNode | B71 | 0x4a43f4 | — |
| block_72 | BlockNode | B72 | 0x4a43f8 | — |
| block_73 | BlockNode | B73 | 0x4a4404 | — |
| block_74 | BlockNode | B74 | 0x4a4408 | — |
| block_75 | BlockNode | B75 | 0x4a427c | — |
| block_76 | BlockNode | B76 | 0x4a428c | — |
| block_77 | BlockNode | B77 | 0x4a429c | — |
| block_78 | BlockNode | B78 | 0x4a429c | — |
| block_79 | BlockNode | B79 | 0x4a42a4 | — |
| block_80 | BlockNode | B80 | 0x4a42a4 | — |
| block_81 | BlockNode | B81 | 0x4a42ac | — |
| block_82 | BlockNode | B82 | 0x4a42ac | — |
| block_83 | BlockNode | B83 | 0x4a42b8 | — |
| block_84 | BlockNode | B84 | 0x4a42c4 | — |
| block_85 | BlockNode | B85 | 0x4a42c8 | — |
| block_86 | BlockNode | B86 | 0x4a42d0 | — |
| block_87 | BlockNode | B87 | 0x4a42fc | — |
| block_88 | BlockNode | B88 | 0x4a4304 | — |
| block_89 | BlockNode | B89 | 0x4a4330 | — |
| block_90 | BlockNode | B90 | 0x4a4340 | — |
| block_91 | BlockNode | B91 | 0x4a434c | — |
| block_92 | BlockNode | B92 | 0x4a4354 | — |
| block_93 | BlockNode | B93 | 0x4a4364 | — |
| block_94 | BlockNode | B94 | 0x4a4368 | — |
| block_95 | BlockNode | B95 | 0x4a436c | — |
| block_96 | BlockNode | B96 | 0x4a4394 | — |
| block_97 | BlockNode | B97 | 0x4a440c | — |
| stmt_0 | StmtNode | load | 0x4a3ed0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000248, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a3ed0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000248, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a3ed8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x4a3ed8 | 3 |
| expr_7 | ExprNode | None (ram, 0x4a3ff0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4a3edc | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000250, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a3edc | 5 |
| expr_11 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a3ee0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x4a3ee4 | 7 |
| expr_15 | ExprNode | None (ram, 0x4a3f18, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x4a3ee8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a3ee8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x4a3eec | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000260, 8), (unique, 0x4a500, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a3eec | 11 |
| expr_23 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a3ef0 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4a3ef0 | 13 |
| expr_27 | ExprNode | None (ram, 0x4a3efc, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x4a3ef4 | 14 |
| expr_29 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4a3ef8 | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000268, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a3ef8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a3efc | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a3efc | 18 |
| expr_37 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a3f00 | 19 |
| expr_39 | ExprNode | (unique, 0xb500, 8) (unique, 0x4a500, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a3f00 | 20 |
| expr_41 | ExprNode | (unique, 0xb900, 8) (unique, 0xb500, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a3f00 | 21 |
| expr_43 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xb900, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a3f04 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | call | 0x4a3f08 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4a3f0c | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000270, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a3f0c | 25 |
| expr_51 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x4a3f10 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a3f10 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a3f14 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x4a3f14 | 29 |
| expr_59 | ExprNode | None (ram, 0x4a3f60, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a3f18 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | load | 0x4a3f20 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a3f20 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a3f20 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4a3f24 | 34 |
| expr_69 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a3f24 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a3f2c | 36 |
| expr_73 | ExprNode | (unique, 0x83300, 8) (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a3f2c | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x83300, 8), (const, 0x... | — | — |
| stmt_76 | StmtNode | load | 0x4a3f30 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a3f30 | 39 |
| expr_79 | ExprNode | (unique, 0x10000298, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a3f30 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000298, 8), (const, 0x2, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a3f38 | 41 |
| expr_83 | ExprNode | (unique, 0x83300, 8) (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a3f38 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x83300, 8), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x4a3f3c | 43 |
| expr_87 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | store | 0x4a3f40 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a3f40 | 45 |
| expr_91 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a3f40 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b0, 8), (const, 0x2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a3f44 | 47 |
| expr_95 | ExprNode | (unique, 0x10000962, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a3f44 | 48 |
| expr_97 | ExprNode | (unique, 0x1000096a, 8) (unique, 0x10000962, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a3f44 | 49 |
| expr_99 | ExprNode | (unique, 0x10000972, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a3f44 | 50 |
| expr_101 | ExprNode | (unique, 0x1000097a, 8) (unique, 0x10000972, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4a3f44 | 51 |
| expr_103 | ExprNode | (unique, 0x10000982, 1) (const, 0x1b1, 4), (unique, 0x1000096a, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4a3f44 | 52 |
| expr_105 | ExprNode | (unique, 0x10000983, 1) (const, 0x1b1, 4), (unique, 0x1000097a, 8) | — | — |
| stmt_106 | StmtNode | store | 0x4a3f48 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000098c, 8), (unique, 0x10000982, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a3f48 | 54 |
| expr_109 | ExprNode | (unique, 0x10000984, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a3f48 | 55 |
| expr_111 | ExprNode | (unique, 0x1000098c, 8) (unique, 0x10000984, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a3f48 | 56 |
| expr_113 | ExprNode | (unique, 0x10000994, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a3f48 | 57 |
| expr_115 | ExprNode | (unique, 0x1000099c, 8) (unique, 0x10000994, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | store | 0x4a3f48 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000099c, 8), (unique, 0x10000983, 1) | — | — |
| stmt_118 | StmtNode | load | 0x4a3f4c | 59 |
| expr_119 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000cec, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a3f4c | 60 |
| expr_121 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a3f4c | 61 |
| expr_123 | ExprNode | (unique, 0x1000082a, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a3f4c | 62 |
| expr_125 | ExprNode | (unique, 0x1000090a, 8) (unique, 0x1000082a, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a3f4c | 63 |
| expr_127 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x1000090a, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a3f4c | 64 |
| expr_129 | ExprNode | (unique, 0x100009a4, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a3f4c | 65 |
| expr_131 | ExprNode | (unique, 0x100009ac, 8) (unique, 0x100009a4, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a3f4c | 66 |
| expr_133 | ExprNode | (unique, 0x100009b4, 8) (unique, 0x100009ac, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a3f4c | 67 |
| expr_135 | ExprNode | (unique, 0x100009bc, 8) (unique, 0x100009b4, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a3f4c | 68 |
| expr_137 | ExprNode | (unique, 0x100009c4, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a3f4c | 69 |
| expr_139 | ExprNode | (unique, 0x100009cc, 8) (unique, 0x100009c4, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a3f4c | 70 |
| expr_141 | ExprNode | (unique, 0x100009d4, 8) (unique, 0x100009cc, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a3f4c | 71 |
| expr_143 | ExprNode | (unique, 0x100009dc, 8) (unique, 0x100009d4, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x4a3f4c | 72 |
| expr_145 | ExprNode | (unique, 0x100009e4, 4) (const, 0x1b1, 4), (unique, 0x100009bc, 8) | — | — |
| stmt_146 | StmtNode | load | 0x4a3f4c | 73 |
| expr_147 | ExprNode | (unique, 0x100009e8, 4) (const, 0x1b1, 4), (unique, 0x100009dc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a3f4c | 74 |
| expr_149 | ExprNode | (unique, 0x10000cec, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_150 | StmtNode | store | 0x4a3f50 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000cf4, 8), (register, 0x5008, 8) | — | — |
| stmt_152 | StmtNode | store | 0x4a3f50 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a04, 8), (unique, 0x100009e4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a3f50 | 77 |
| expr_155 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a3f50 | 78 |
| expr_157 | ExprNode | (unique, 0x10000842, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a3f50 | 79 |
| expr_159 | ExprNode | (unique, 0x10000922, 8) (unique, 0x10000842, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a3f50 | 80 |
| expr_161 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000922, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a3f50 | 81 |
| expr_163 | ExprNode | (unique, 0x100009ec, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a3f50 | 82 |
| expr_165 | ExprNode | (unique, 0x100009f4, 8) (unique, 0x100009ec, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a3f50 | 83 |
| expr_167 | ExprNode | (unique, 0x100009fc, 8) (unique, 0x100009f4, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a3f50 | 84 |
| expr_169 | ExprNode | (unique, 0x10000a04, 8) (unique, 0x100009fc, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a3f50 | 85 |
| expr_171 | ExprNode | (unique, 0x10000a0c, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a3f50 | 86 |
| expr_173 | ExprNode | (unique, 0x10000a14, 8) (unique, 0x10000a0c, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a3f50 | 87 |
| expr_175 | ExprNode | (unique, 0x10000a1c, 8) (unique, 0x10000a14, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a3f50 | 88 |
| expr_177 | ExprNode | (unique, 0x10000a24, 8) (unique, 0x10000a1c, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | store | 0x4a3f50 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a24, 8), (unique, 0x100009e8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a3f50 | 90 |
| expr_181 | ExprNode | (unique, 0x10000cf4, 8) (unique, 0x10000110, 8) | — | — |
| stmt_182 | StmtNode | load | 0x4a3f54 | 91 |
| expr_183 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a3f54 | 92 |
| expr_185 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a3f58 | 93 |
| expr_187 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x10000cfc, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a3f58 | 94 |
| expr_189 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a3f58 | 95 |
| expr_191 | ExprNode | (unique, 0x10000cfc, 4) (register, 0x4050, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x4a3f5c | 96 |
| expr_193 | ExprNode | None (ram, 0x4a3f20, 1), (register, 0x105, 1) | — | — |
| stmt_194 | StmtNode | load | 0x4a3f60 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000d00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a3f60 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a3f60 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x6, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a3f60 | 100 |
| expr_201 | ExprNode | (unique, 0x10000d00, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a3f64 | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x4a3f64 | 102 |
| expr_205 | ExprNode | None (ram, 0x4a400c, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a3f68 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_208 | StmtNode | load | 0x4a3f6c | 104 |
| expr_209 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a3f6c | 105 |
| expr_211 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (const, 0x7, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4a3f70 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000d08, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a3f70 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a3f70 | 108 |
| expr_217 | ExprNode | (unique, 0x10000d08, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a3f74 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a3f78 | 110 |
| expr_221 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001c8, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x4a3f78 | 111 |
| expr_223 | ExprNode | None (ram, 0x4a4028, 1), (unique, 0x30c00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a3f78 | 112 |
| expr_225 | ExprNode | (unique, 0x100001c8, 1) (unique, 0x49f00, 1), (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x4a3f7c | 113 |
| expr_227 | ExprNode | None (ram, 0x4a3f88, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | load | 0x4a3f80 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a3f80 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a3f84 | 116 |
| expr_233 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001c9, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x4a3f84 | 117 |
| expr_235 | ExprNode | None (ram, 0x4a3fb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a3f84 | 118 |
| expr_237 | ExprNode | (unique, 0x100001c9, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_238 | StmtNode | load | 0x4a3f88 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000d86, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a3f88 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a3f88 | 121 |
| expr_243 | ExprNode | (unique, 0x10000d86, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | store | 0x4a3f8c | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d8e, 8), (unique, 0x4a100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a3f8c | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a3f8c | 124 |
| expr_249 | ExprNode | (unique, 0x10000d8e, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a3f90 | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x4a3f90 | 126 |
| expr_253 | ExprNode | None (ram, 0x4a3f9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | call | 0x4a3f94 | 127 |
| expr_255 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | load | 0x4a3f98 | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000d96, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a3f98 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a3f98 | 130 |
| expr_261 | ExprNode | (unique, 0x10000d96, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a3f9c | 131 |
| expr_263 | ExprNode | (unique, 0x67500, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a3f9c | 132 |
| expr_265 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000209, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a3f9c | 133 |
| expr_267 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a3f9c | 134 |
| expr_269 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffffffffffe000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a3f9c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a3f9c | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4a3f9c | 137 |
| expr_275 | ExprNode | (unique, 0x10000209, 1) (unique, 0x4a100, 1), (const, 0x7, 8) | — | — |
| stmt_276 | StmtNode | call | 0x4a3fa0 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | load | 0x4a3fa4 | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000d9e, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a3fa4 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4a3fa4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000d9e, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | store | 0x4a3fa8 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000da6, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a3fa8 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a3fa8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000da6, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a3fac | 145 |
| expr_291 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x4a3fac | 146 |
| expr_293 | ExprNode | None (ram, 0x4a40ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x4a3fb0 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4a3fb0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000ccc, 4) (register, 0x4040, 4) | — | — |
| stmt_298 | StmtNode | load | 0x4a3fb4 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000dae, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4a3fb4 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 4) (unique, 0x10000ccc, 4), (unique, 0x10000cd0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4a3fb4 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4a3fb4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000dae, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4a3fb8 | 153 |
| expr_307 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4a3fb8 | 154 |
| expr_309 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_310 | StmtNode | load | 0x4a3fc0 | 155 |
| expr_311 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000db6, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4a3fc0 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4a3fc0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000db6, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4a3fc4 | 158 |
| expr_317 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_318 | StmtNode | load | 0x4a3fc8 | 159 |
| expr_319 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000dbe, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4a3fc8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000378, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4a3fc8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000852, 8) (unique, 0x10000378, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4a3fc8 | 162 |
| expr_325 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000852, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4a3fc8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000a2c, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4a3fc8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000a34, 8) (unique, 0x10000a2c, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4a3fc8 | 165 |
| expr_331 | ExprNode | (unique, 0x10000a3c, 8) (unique, 0x10000a34, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4a3fc8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000a44, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4a3fc8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000a4c, 8) (unique, 0x10000a44, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4a3fc8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000a54, 8) (unique, 0x10000a4c, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | load | 0x4a3fc8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000a5c, 4) (const, 0x1b1, 4), (unique, 0x10000a3c, 8) | — | — |
| stmt_340 | StmtNode | load | 0x4a3fc8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000a60, 4) (const, 0x1b1, 4), (unique, 0x10000a54, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4a3fc8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000dbe, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4a3fcc | 172 |
| expr_345 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4a3fd0 | 173 |
| expr_347 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_348 | StmtNode | store | 0x4a3fd4 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000dc6, 8), (register, 0x5008, 8) | — | — |
| stmt_350 | StmtNode | store | 0x4a3fd4 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a74, 8), (unique, 0x10000a5c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4a3fd4 | 176 |
| expr_353 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4a3fd4 | 177 |
| expr_355 | ExprNode | (unique, 0x10000862, 8) (unique, 0x100003a0, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4a3fd4 | 178 |
| expr_357 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000862, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4a3fd4 | 179 |
| expr_359 | ExprNode | (unique, 0x10000a64, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4a3fd4 | 180 |
| expr_361 | ExprNode | (unique, 0x10000a6c, 8) (unique, 0x10000a64, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4a3fd4 | 181 |
| expr_363 | ExprNode | (unique, 0x10000a74, 8) (unique, 0x10000a6c, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4a3fd4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000a7c, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4a3fd4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000a84, 8) (unique, 0x10000a7c, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4a3fd4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000a8c, 8) (unique, 0x10000a84, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | store | 0x4a3fd4 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a8c, 8), (unique, 0x10000a60, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4a3fd4 | 186 |
| expr_373 | ExprNode | (unique, 0x10000dc6, 8) (unique, 0x10000118, 8) | — | — |
| stmt_374 | StmtNode | load | 0x4a3fd8 | 187 |
| expr_375 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000dce, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4a3fd8 | 188 |
| expr_377 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4a3fd8 | 189 |
| expr_379 | ExprNode | (unique, 0x1000087a, 8) (unique, 0x100003b8, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4a3fd8 | 190 |
| expr_381 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x1000087a, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4a3fd8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000a94, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4a3fd8 | 192 |
| expr_385 | ExprNode | (unique, 0x10000a9c, 8) (unique, 0x10000a94, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4a3fd8 | 193 |
| expr_387 | ExprNode | (unique, 0x10000aa4, 8) (unique, 0x10000a9c, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4a3fd8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000aac, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4a3fd8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000ab4, 8) (unique, 0x10000aac, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4a3fd8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000abc, 8) (unique, 0x10000ab4, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | load | 0x4a3fd8 | 197 |
| expr_395 | ExprNode | (unique, 0x10000ac4, 4) (const, 0x1b1, 4), (unique, 0x10000aa4, 8) | — | — |
| stmt_396 | StmtNode | load | 0x4a3fd8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000ac8, 4) (const, 0x1b1, 4), (unique, 0x10000abc, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4a3fd8 | 199 |
| expr_399 | ExprNode | (unique, 0x10000dce, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_400 | StmtNode | store | 0x4a3fdc | 200 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a3ed0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000248, 8) | exact |
| 1 | 0x4a3ed0 | (unique, 0x10000248, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4a3ed8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x4a3ed8 | if ((unique, 0x31500, 1)) goto (ram, 0x4a3ff0, 1) |  | (ram, 0x4a3ff0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4a3edc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000250, 8) | exact |
| 5 | 0x4a3edc | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4a3ee0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 7 | 0x4a3ee4 | if ((register, 0x108, 1)) goto (ram, 0x4a3f18, 1) |  | (ram, 0x4a3f18, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4a3ee8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4a3ee8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4a3eec | *((unique, 0x10000260, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000260, 8), (unique, 0x4a500, 2) | exact |
| 11 | 0x4a3eec | (unique, 0x10000260, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4a3ef0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a3ef0 | if ((unique, 0x31600, 1)) goto (ram, 0x4a3efc, 1) |  | (ram, 0x4a3efc, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x4a3ef4 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x4a3ef8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000268, 8) | exact |
| 16 | 0x4a3ef8 | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4a3efc | (register, 0x4048, 8) = int_sext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 18 | 0x4a3efc | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 19 | 0x4a3f00 | (unique, 0xb500, 8) = int_sext((unique, 0x4a500, 2)) | (unique, 0xb500, 8) | (unique, 0x4a500, 2) | inferred |
| 20 | 0x4a3f00 | (unique, 0xb900, 8) = int_mult((unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 21 | 0x4a3f00 | (unique, 0x22800, 8) = (register, 0x4048, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xb900, 8) | exact |
| 22 | 0x4a3f04 | (register, 0x4000, 8) = int_mult((unique, 0x22800, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 23 | 0x4a3f08 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x4a3f0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000270, 8) | exact |
| 25 | 0x4a3f0c | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a3f10 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 27 | 0x4a3f10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x4a3f14 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 29 | 0x4a3f14 | if ((unique, 0x31500, 1)) goto (ram, 0x4a3f60, 1) |  | (ram, 0x4a3f60, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x4a3f18 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x4a3f20 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x4a3f20 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 33 | 0x4a3f20 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 34 | 0x4a3f24 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x4a3f24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x4a3f2c | (unique, 0x83300, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x83300, 8) | (register, 0x4040, 4) | inferred |
| 37 | 0x4a3f2c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (unique, 0x83300, 8), (const, 0x14, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x83300, 8), (const, 0x14, 8) | inferred |
| 38 | 0x4a3f30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x4a3f30 | (unique, 0x10000298, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x10000298, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 40 | 0x4a3f30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000298, 8), (const, 0x2, 8) | inferred |
| 41 | 0x4a3f38 | (unique, 0x83300, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x83300, 8) | (register, 0x4040, 4) | inferred |
| 42 | 0x4a3f38 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (unique, 0x83300, 8), (const, 0x14, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x83300, 8), (const, 0x14, 8) | inferred |
| 43 | 0x4a3f3c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 44 | 0x4a3f40 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 45 | 0x4a3f40 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0x100002b0, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 46 | 0x4a3f40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b0, 8), (const, 0x2, 8) | inferred |
| 47 | 0x4a3f44 | (unique, 0x10000962, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x10000962, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 48 | 0x4a3f44 | (unique, 0x1000096a, 8) = ptrsub((unique, 0x10000962, 8), (const, 0x0, 8)) | (unique, 0x1000096a, 8) | (unique, 0x10000962, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4a3f44 | (unique, 0x10000972, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x10000972, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 50 | 0x4a3f44 | (unique, 0x1000097a, 8) = ptrsub((unique, 0x10000972, 8), (const, 0x1, 8)) | (unique, 0x1000097a, 8) | (unique, 0x10000972, 8), (const, 0x1, 8) | inferred |
| 51 | 0x4a3f44 | (unique, 0x10000982, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000982, 1) | (const, 0x1b1, 4), (unique, 0x1000096a, 8) | exact |
| 52 | 0x4a3f44 | (unique, 0x10000983, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000983, 1) | (const, 0x1b1, 4), (unique, 0x1000097a, 8) | exact |
| 53 | 0x4a3f48 | *((unique, 0x1000098c, 8)) = (unique, 0x10000982, 1) |  | (const, 0x1b1, 4), (unique, 0x1000098c, 8), (unique, 0x10000982, 1) | exact |
| 54 | 0x4a3f48 | (unique, 0x10000984, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0x10000984, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 55 | 0x4a3f48 | (unique, 0x1000098c, 8) = ptrsub((unique, 0x10000984, 8), (const, 0x0, 8)) | (unique, 0x1000098c, 8) | (unique, 0x10000984, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4a3f48 | (unique, 0x10000994, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0x10000994, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 57 | 0x4a3f48 | (unique, 0x1000099c, 8) = ptrsub((unique, 0x10000994, 8), (const, 0x1, 8)) | (unique, 0x1000099c, 8) | (unique, 0x10000994, 8), (const, 0x1, 8) | inferred |
| 58 | 0x4a3f48 | *((unique, 0x1000099c, 8)) = (unique, 0x10000983, 1) |  | (const, 0x1b1, 4), (unique, 0x1000099c, 8), (unique, 0x10000983, 1) | exact |
| 59 | 0x4a3f4c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000cec, 8) | exact |
| 60 | 0x4a3f4c | (unique, 0x100002d8, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4a3f4c | (unique, 0x1000082a, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x1000082a, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4a3f4c | (unique, 0x1000090a, 8) = ptrsub((unique, 0x1000082a, 8), (const, 0x0, 8)) | (unique, 0x1000090a, 8) | (unique, 0x1000082a, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4a3f4c | (unique, 0x100000d8, 8) = ptrsub((unique, 0x1000090a, 8), (const, 0x8, 8)) | (unique, 0x100000d8, 8) | (unique, 0x1000090a, 8), (const, 0x8, 8) | inferred |
| 64 | 0x4a3f4c | (unique, 0x100009a4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100009a4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4a3f4c | (unique, 0x100009ac, 8) = ptrsub((unique, 0x100009a4, 8), (const, 0x0, 8)) | (unique, 0x100009ac, 8) | (unique, 0x100009a4, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4a3f4c | (unique, 0x100009b4, 8) = ptrsub((unique, 0x100009ac, 8), (const, 0x0, 8)) | (unique, 0x100009b4, 8) | (unique, 0x100009ac, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4a3f4c | (unique, 0x100009bc, 8) = ptrsub((unique, 0x100009b4, 8), (const, 0x0, 8)) | (unique, 0x100009bc, 8) | (unique, 0x100009b4, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4a3f4c | (unique, 0x100009c4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100009c4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4a3f4c | (unique, 0x100009cc, 8) = ptrsub((unique, 0x100009c4, 8), (const, 0x0, 8)) | (unique, 0x100009cc, 8) | (unique, 0x100009c4, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4a3f4c | (unique, 0x100009d4, 8) = ptrsub((unique, 0x100009cc, 8), (const, 0x0, 8)) | (unique, 0x100009d4, 8) | (unique, 0x100009cc, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4a3f4c | (unique, 0x100009dc, 8) = ptrsub((unique, 0x100009d4, 8), (const, 0x4, 8)) | (unique, 0x100009dc, 8) | (unique, 0x100009d4, 8), (const, 0x4, 8) | inferred |
| 72 | 0x4a3f4c | (unique, 0x100009e4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100009e4, 4) | (const, 0x1b1, 4), (unique, 0x100009bc, 8) | exact |
| 73 | 0x4a3f4c | (unique, 0x100009e8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100009e8, 4) | (const, 0x1b1, 4), (unique, 0x100009dc, 8) | exact |
| 74 | 0x4a3f4c | (unique, 0x10000cec, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x10000cec, 8) | (unique, 0x100000d8, 8) | inferred |
| 75 | 0x4a3f50 | *((unique, 0x10000cf4, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000cf4, 8), (register, 0x5008, 8) | exact |
| 76 | 0x4a3f50 | *((unique, 0x10000a04, 8)) = (unique, 0x100009e4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a04, 8), (unique, 0x100009e4, 4) | exact |
| 77 | 0x4a3f50 | (unique, 0x100002f0, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4a3f50 | (unique, 0x10000842, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x10000842, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4a3f50 | (unique, 0x10000922, 8) = ptrsub((unique, 0x10000842, 8), (const, 0x0, 8)) | (unique, 0x10000922, 8) | (unique, 0x10000842, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4a3f50 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000922, 8), (const, 0x8, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000922, 8), (const, 0x8, 8) | inferred |
| 81 | 0x4a3f50 | (unique, 0x100009ec, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100009ec, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4a3f50 | (unique, 0x100009f4, 8) = ptrsub((unique, 0x100009ec, 8), (const, 0x0, 8)) | (unique, 0x100009f4, 8) | (unique, 0x100009ec, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4a3f50 | (unique, 0x100009fc, 8) = ptrsub((unique, 0x100009f4, 8), (const, 0x0, 8)) | (unique, 0x100009fc, 8) | (unique, 0x100009f4, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4a3f50 | (unique, 0x10000a04, 8) = ptrsub((unique, 0x100009fc, 8), (const, 0x0, 8)) | (unique, 0x10000a04, 8) | (unique, 0x100009fc, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4a3f50 | (unique, 0x10000a0c, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000a0c, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4a3f50 | (unique, 0x10000a14, 8) = ptrsub((unique, 0x10000a0c, 8), (const, 0x0, 8)) | (unique, 0x10000a14, 8) | (unique, 0x10000a0c, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4a3f50 | (unique, 0x10000a1c, 8) = ptrsub((unique, 0x10000a14, 8), (const, 0x0, 8)) | (unique, 0x10000a1c, 8) | (unique, 0x10000a14, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4a3f50 | (unique, 0x10000a24, 8) = ptrsub((unique, 0x10000a1c, 8), (const, 0x4, 8)) | (unique, 0x10000a24, 8) | (unique, 0x10000a1c, 8), (const, 0x4, 8) | inferred |
| 89 | 0x4a3f50 | *((unique, 0x10000a24, 8)) = (unique, 0x100009e8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a24, 8), (unique, 0x100009e8, 4) | exact |
| 90 | 0x4a3f50 | (unique, 0x10000cf4, 8) = cast((unique, 0x10000110, 8)) | (unique, 0x10000cf4, 8) | (unique, 0x10000110, 8) | inferred |
| 91 | 0x4a3f54 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000300, 8) | exact |
| 92 | 0x4a3f54 | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4a3f58 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x10000cfc, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x10000cfc, 4) | inferred |
| 94 | 0x4a3f58 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 95 | 0x4a3f58 | (unique, 0x10000cfc, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000cfc, 4) | (register, 0x4050, 4) | inferred |
| 96 | 0x4a3f5c | if ((register, 0x105, 1)) goto (ram, 0x4a3f20, 1) |  | (ram, 0x4a3f20, 1), (register, 0x105, 1) | inferred |
| 97 | 0x4a3f60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000d00, 8) | exact |
| 98 | 0x4a3f60 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 99 | 0x4a3f60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x6, 8) | inferred |
| 100 | 0x4a3f60 | (unique, 0x10000d00, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000d00, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 101 | 0x4a3f64 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 102 | 0x4a3f64 | if ((unique, 0x31500, 1)) goto (ram, 0x4a400c, 1) |  | (ram, 0x4a400c, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x4a3f68 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 104 | 0x4a3f6c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 105 | 0x4a3f6c | (register, 0x40a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x7, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (const, 0x7, 8) | inferred |
| 106 | 0x4a3f70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000d08, 8) | exact |
| 107 | 0x4a3f70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 108 | 0x4a3f70 | (unique, 0x10000d08, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000d08, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 109 | 0x4a3f74 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 110 | 0x4a3f78 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001c8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001c8, 1), (const, 0x0, 1) | inferred |
| 111 | 0x4a3f78 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a4028, 1) |  | (ram, 0x4a4028, 1), (unique, 0x30c00, 1) | inferred |
| 112 | 0x4a3f78 | (unique, 0x100001c8, 1) = int_and((unique, 0x49f00, 1), (const, 0x1, 1)) | (unique, 0x100001c8, 1) | (unique, 0x49f00, 1), (const, 0x1, 1) | inferred |
| 113 | 0x4a3f7c | if ((register, 0x108, 1)) goto (ram, 0x4a3f88, 1) |  | (ram, 0x4a3f88, 1), (register, 0x108, 1) | inferred |
| 114 | 0x4a3f80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x4a3f80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8) | inferred |
| 116 | 0x4a3f84 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001c9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001c9, 1), (const, 0x0, 1) | inferred |
| 117 | 0x4a3f84 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a3fb0, 1) |  | (ram, 0x4a3fb0, 1), (unique, 0x30c00, 1) | inferred |
| 118 | 0x4a3f84 | (unique, 0x100001c9, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001c9, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 119 | 0x4a3f88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000d86, 8) | exact |
| 120 | 0x4a3f88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 121 | 0x4a3f88 | (unique, 0x10000d86, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000d86, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 122 | 0x4a3f8c | *((unique, 0x10000d8e, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000d8e, 8), (unique, 0x4a100, 1) | exact |
| 123 | 0x4a3f8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 124 | 0x4a3f8c | (unique, 0x10000d8e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000d8e, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 125 | 0x4a3f90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4a3f90 | if ((unique, 0x31600, 1)) goto (ram, 0x4a3f9c, 1) |  | (ram, 0x4a3f9c, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x4a3f94 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x4a3f98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000d96, 8) | exact |
| 129 | 0x4a3f98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 130 | 0x4a3f98 | (unique, 0x10000d96, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000d96, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 131 | 0x4a3f9c | (unique, 0x67500, 8) = int_left((register, 0x4040, 8), (const, 0x5, 8)) | (unique, 0x67500, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 132 | 0x4a3f9c | (unique, 0x67600, 8) = int_zext((unique, 0x10000209, 1)) | (unique, 0x67600, 8) | (unique, 0x10000209, 1) | inferred |
| 133 | 0x4a3f9c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 134 | 0x4a3f9c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffffffffe000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffffffffe000, 8) | inferred |
| 135 | 0x4a3f9c | (register, 0x4000, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4000, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 136 | 0x4a3f9c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 137 | 0x4a3f9c | (unique, 0x10000209, 1) = int_right((unique, 0x4a100, 1), (const, 0x7, 8)) | (unique, 0x10000209, 1) | (unique, 0x4a100, 1), (const, 0x7, 8) | inferred |
| 138 | 0x4a3fa0 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 139 | 0x4a3fa4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000d9e, 8) | exact |
| 140 | 0x4a3fa4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 141 | 0x4a3fa4 | (unique, 0x10000d9e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000d9e, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 142 | 0x4a3fa8 | *((unique, 0x10000da6, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000da6, 8), (register, 0x4000, 8) | exact |
| 143 | 0x4a3fa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 144 | 0x4a3fa8 | (unique, 0x10000da6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000da6, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 145 | 0x4a3fac | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 146 | 0x4a3fac | if ((unique, 0x31500, 1)) goto (ram, 0x4a40ac, 1) |  | (ram, 0x4a40ac, 1), (unique, 0x31500, 1) | inferred |
| 147 | 0x4a3fb0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 148 | 0x4a3fb0 | (unique, 0x10000ccc, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000ccc, 4) | (register, 0x4040, 4) | inferred |
| 149 | 0x4a3fb4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000dae, 8) | exact |
| 150 | 0x4a3fb4 | (register, 0x4040, 4) = phi((unique, 0x10000ccc, 4), (unique, 0x10000cd0, 4)) | (register, 0x4040, 4) | (unique, 0x10000ccc, 4), (unique, 0x10000cd0, 4) | inferred |
| 151 | 0x4a3fb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 152 | 0x4a3fb4 | (unique, 0x10000dae, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000dae, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 153 | 0x4a3fb8 | (register, 0x4050, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 154 | 0x4a3fb8 | (register, 0x4050, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 155 | 0x4a3fc0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000db6, 8) | exact |
| 156 | 0x4a3fc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 157 | 0x4a3fc0 | (unique, 0x10000db6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000db6, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 158 | 0x4a3fc4 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 159 | 0x4a3fc8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000dbe, 8) | exact |
| 160 | 0x4a3fc8 | (unique, 0x10000378, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x10000378, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 161 | 0x4a3fc8 | (unique, 0x10000852, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x10000852, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 162 | 0x4a3fc8 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x10000852, 8), (const, 0x8, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000852, 8), (const, 0x8, 8) | inferred |
| 163 | 0x4a3fc8 | (unique, 0x10000a2c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x10000a2c, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 164 | 0x4a3fc8 | (unique, 0x10000a34, 8) = ptrsub((unique, 0x10000a2c, 8), (const, 0x0, 8)) | (unique, 0x10000a34, 8) | (unique, 0x10000a2c, 8), (const, 0x0, 8) | inferred |
| 165 | 0x4a3fc8 | (unique, 0x10000a3c, 8) = ptrsub((unique, 0x10000a34, 8), (const, 0x0, 8)) | (unique, 0x10000a3c, 8) | (unique, 0x10000a34, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4a3fc8 | (unique, 0x10000a44, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x10000a44, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 167 | 0x4a3fc8 | (unique, 0x10000a4c, 8) = ptrsub((unique, 0x10000a44, 8), (const, 0x0, 8)) | (unique, 0x10000a4c, 8) | (unique, 0x10000a44, 8), (const, 0x0, 8) | inferred |
| 168 | 0x4a3fc8 | (unique, 0x10000a54, 8) = ptrsub((unique, 0x10000a4c, 8), (const, 0x4, 8)) | (unique, 0x10000a54, 8) | (unique, 0x10000a4c, 8), (const, 0x4, 8) | inferred |
| 169 | 0x4a3fc8 | (unique, 0x10000a5c, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000a5c, 4) | (const, 0x1b1, 4), (unique, 0x10000a3c, 8) | exact |
| 170 | 0x4a3fc8 | (unique, 0x10000a60, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000a60, 4) | (const, 0x1b1, 4), (unique, 0x10000a54, 8) | exact |
| 171 | 0x4a3fc8 | (unique, 0x10000dbe, 8) = cast((unique, 0x100000e0, 8)) | (unique, 0x10000dbe, 8) | (unique, 0x100000e0, 8) | inferred |
| 172 | 0x4a3fcc | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 173 | 0x4a3fd0 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 174 | 0x4a3fd4 | *((unique, 0x10000dc6, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000dc6, 8), (register, 0x5008, 8) | exact |
| 175 | 0x4a3fd4 | *((unique, 0x10000a74, 8)) = (unique, 0x10000a5c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a74, 8), (unique, 0x10000a5c, 4) | exact |
| 176 | 0x4a3fd4 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x100003a0, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 177 | 0x4a3fd4 | (unique, 0x10000862, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x10000862, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4a3fd4 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000862, 8), (const, 0x8, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000862, 8), (const, 0x8, 8) | inferred |
| 179 | 0x4a3fd4 | (unique, 0x10000a64, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x10000a64, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 180 | 0x4a3fd4 | (unique, 0x10000a6c, 8) = ptrsub((unique, 0x10000a64, 8), (const, 0x0, 8)) | (unique, 0x10000a6c, 8) | (unique, 0x10000a64, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4a3fd4 | (unique, 0x10000a74, 8) = ptrsub((unique, 0x10000a6c, 8), (const, 0x0, 8)) | (unique, 0x10000a74, 8) | (unique, 0x10000a6c, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4a3fd4 | (unique, 0x10000a7c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0x10000a7c, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 183 | 0x4a3fd4 | (unique, 0x10000a84, 8) = ptrsub((unique, 0x10000a7c, 8), (const, 0x0, 8)) | (unique, 0x10000a84, 8) | (unique, 0x10000a7c, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4a3fd4 | (unique, 0x10000a8c, 8) = ptrsub((unique, 0x10000a84, 8), (const, 0x4, 8)) | (unique, 0x10000a8c, 8) | (unique, 0x10000a84, 8), (const, 0x4, 8) | inferred |
| 185 | 0x4a3fd4 | *((unique, 0x10000a8c, 8)) = (unique, 0x10000a60, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a8c, 8), (unique, 0x10000a60, 4) | exact |
| 186 | 0x4a3fd4 | (unique, 0x10000dc6, 8) = cast((unique, 0x10000118, 8)) | (unique, 0x10000dc6, 8) | (unique, 0x10000118, 8) | inferred |
| 187 | 0x4a3fd8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000dce, 8) | exact |
| 188 | 0x4a3fd8 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 189 | 0x4a3fd8 | (unique, 0x1000087a, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x1000087a, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 190 | 0x4a3fd8 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x1000087a, 8), (const, 0x8, 8)) | (unique, 0x100000e8, 8) | (unique, 0x1000087a, 8), (const, 0x8, 8) | inferred |
| 191 | 0x4a3fd8 | (unique, 0x10000a94, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000a94, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 192 | 0x4a3fd8 | (unique, 0x10000a9c, 8) = ptrsub((unique, 0x10000a94, 8), (const, 0x0, 8)) | (unique, 0x10000a9c, 8) | (unique, 0x10000a94, 8), (const, 0x0, 8) | inferred |
| 193 | 0x4a3fd8 | (unique, 0x10000aa4, 8) = ptrsub((unique, 0x10000a9c, 8), (const, 0x0, 8)) | (unique, 0x10000aa4, 8) | (unique, 0x10000a9c, 8), (const, 0x0, 8) | inferred |
| 194 | 0x4a3fd8 | (unique, 0x10000aac, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000aac, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4a3fd8 | (unique, 0x10000ab4, 8) = ptrsub((unique, 0x10000aac, 8), (const, 0x0, 8)) | (unique, 0x10000ab4, 8) | (unique, 0x10000aac, 8), (const, 0x0, 8) | inferred |
| 196 | 0x4a3fd8 | (unique, 0x10000abc, 8) = ptrsub((unique, 0x10000ab4, 8), (const, 0x4, 8)) | (unique, 0x10000abc, 8) | (unique, 0x10000ab4, 8), (const, 0x4, 8) | inferred |
| 197 | 0x4a3fd8 | (unique, 0x10000ac4, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000ac4, 4) | (const, 0x1b1, 4), (unique, 0x10000aa4, 8) | exact |
| 198 | 0x4a3fd8 | (unique, 0x10000ac8, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000ac8, 4) | (const, 0x1b1, 4), (unique, 0x10000abc, 8) | exact |
| 199 | 0x4a3fd8 | (unique, 0x10000dce, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0x10000dce, 8) | (unique, 0x100000e8, 8) | inferred |
| 200 | 0x4a3fdc | *((unique, 0x10000dd6, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000dd6, 8), (register, 0x5008, 8) | exact |
| 201 | 0x4a3fdc | *((unique, 0x10000adc, 8)) = (unique, 0x10000ac4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000adc, 8), (unique, 0x10000ac4, 4) | exact |
| 202 | 0x4a3fdc | (unique, 0x100003d0, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 203 | 0x4a3fdc | (unique, 0x10000892, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x10000892, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 204 | 0x4a3fdc | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000892, 8), (const, 0x8, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000892, 8), (const, 0x8, 8) | inferred |
| 205 | 0x4a3fdc | (unique, 0x10000acc, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000acc, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 206 | 0x4a3fdc | (unique, 0x10000ad4, 8) = ptrsub((unique, 0x10000acc, 8), (const, 0x0, 8)) | (unique, 0x10000ad4, 8) | (unique, 0x10000acc, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4a3fdc | (unique, 0x10000adc, 8) = ptrsub((unique, 0x10000ad4, 8), (const, 0x0, 8)) | (unique, 0x10000adc, 8) | (unique, 0x10000ad4, 8), (const, 0x0, 8) | inferred |
| 208 | 0x4a3fdc | (unique, 0x10000ae4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000ae4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 209 | 0x4a3fdc | (unique, 0x10000aec, 8) = ptrsub((unique, 0x10000ae4, 8), (const, 0x0, 8)) | (unique, 0x10000aec, 8) | (unique, 0x10000ae4, 8), (const, 0x0, 8) | inferred |
| 210 | 0x4a3fdc | (unique, 0x10000af4, 8) = ptrsub((unique, 0x10000aec, 8), (const, 0x4, 8)) | (unique, 0x10000af4, 8) | (unique, 0x10000aec, 8), (const, 0x4, 8) | inferred |
| 211 | 0x4a3fdc | *((unique, 0x10000af4, 8)) = (unique, 0x10000ac8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000af4, 8), (unique, 0x10000ac8, 4) | exact |
| 212 | 0x4a3fdc | (unique, 0x10000dd6, 8) = cast((unique, 0x10000120, 8)) | (unique, 0x10000dd6, 8) | (unique, 0x10000120, 8) | inferred |
| 213 | 0x4a3fe0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x10000dde, 8) | exact |
| 214 | 0x4a3fe0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 215 | 0x4a3fe0 | (unique, 0x10000dde, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000dde, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 216 | 0x4a3fe4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x10000de6, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x10000de6, 4) | inferred |
| 217 | 0x4a3fe4 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 218 | 0x4a3fe4 | (unique, 0x10000de6, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000de6, 4) | (register, 0x4048, 4) | inferred |
| 219 | 0x4a3fe8 | if ((register, 0x105, 1)) goto (ram, 0x4a3fb4, 1) |  | (ram, 0x4a3fb4, 1), (register, 0x105, 1) | inferred |
| 220 | 0x4a3fe8 | (unique, 0x10000cd0, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000cd0, 4) | (unique, 0x22f00, 4) | inferred |
| 221 | 0x4a3ff0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x4a3ff0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 223 | 0x4a3ff4 | *((unique, 0x100003f0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100003f0, 8), (const, 0x0, 2) | exact |
| 224 | 0x4a3ff4 | (unique, 0x100003f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x4a3ff8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x4a3ff8 | if ((unique, 0x31600, 1)) goto (ram, 0x4a4000, 1) |  | (ram, 0x4a4000, 1), (unique, 0x31600, 1) | inferred |
| 227 | 0x4a3ffc | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 228 | 0x4a4000 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 229 | 0x4a4000 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 230 | 0x4a4004 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000ce4, 8) | exact |
| 231 | 0x4a4004 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x6, 8) | inferred |
| 232 | 0x4a4004 | (unique, 0x10000ce4, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000ce4, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 233 | 0x4a4008 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 234 | 0x4a4008 | if ((unique, 0x31300, 1)) goto (ram, 0x4a3f68, 1) |  | (ram, 0x4a3f68, 1), (unique, 0x31300, 1) | inferred |
| 235 | 0x4a400c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000dea, 8) | exact |
| 236 | 0x4a400c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 237 | 0x4a400c | (unique, 0x10000dea, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000dea, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 238 | 0x4a4010 | *((unique, 0x10000df2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000df2, 8), (const, 0x0, 1) | exact |
| 239 | 0x4a4010 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 240 | 0x4a4010 | (unique, 0x10000df2, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000df2, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 241 | 0x4a4014 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x4a4014 | if ((unique, 0x31600, 1)) goto (ram, 0x4a401c, 1) |  | (ram, 0x4a401c, 1), (unique, 0x31600, 1) | inferred |
| 243 | 0x4a4018 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 244 | 0x4a401c | *((unique, 0x10000dfa, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000dfa, 8), (const, 0x0, 8) | exact |
| 245 | 0x4a401c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 246 | 0x4a401c | (unique, 0x10000dfa, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000dfa, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 247 | 0x4a4024 | branch((ram, 0x4a40ac, 1)) |  | (ram, 0x4a40ac, 1) | inferred |
| 248 | 0x4a4028 | if ((register, 0x108, 1)) goto (ram, 0x4a4034, 1) |  | (ram, 0x4a4034, 1), (register, 0x108, 1) | inferred |
| 249 | 0x4a402c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 250 | 0x4a402c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8) | inferred |
| 251 | 0x4a4030 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001ca, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001ca, 1), (const, 0x0, 1) | inferred |
| 252 | 0x4a4030 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a4064, 1) |  | (ram, 0x4a4064, 1), (unique, 0x30c00, 1) | inferred |
| 253 | 0x4a4030 | (unique, 0x100001ca, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001ca, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 254 | 0x4a4034 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000d10, 8) | exact |
| 255 | 0x4a4034 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 256 | 0x4a4034 | (unique, 0x10000d10, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000d10, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 257 | 0x4a4038 | *((unique, 0x10000d18, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000d18, 8), (unique, 0x4a100, 1) | exact |
| 258 | 0x4a4038 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 259 | 0x4a4038 | (unique, 0x10000d18, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000d18, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 260 | 0x4a403c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x4a403c | if ((unique, 0x31600, 1)) goto (ram, 0x4a4048, 1) |  | (ram, 0x4a4048, 1), (unique, 0x31600, 1) | inferred |
| 262 | 0x4a4040 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 263 | 0x4a4044 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000d20, 8) | exact |
| 264 | 0x4a4044 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 265 | 0x4a4044 | (unique, 0x10000d20, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000d20, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 266 | 0x4a4048 | (register, 0x4048, 8) = int_sext((unique, 0x10000d28, 1)) | (register, 0x4048, 8) | (unique, 0x10000d28, 1) | inferred |
| 267 | 0x4a4048 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 268 | 0x4a4048 | (unique, 0x10000d28, 1) = cast((register, 0x4040, 1)) | (unique, 0x10000d28, 1) | (register, 0x4040, 1) | inferred |
| 269 | 0x4a404c | (unique, 0xb200, 8) = int_sext((unique, 0x10000d29, 1)) | (unique, 0xb200, 8) | (unique, 0x10000d29, 1) | inferred |
| 270 | 0x4a404c | (unique, 0xb900, 8) = int_mult((unique, 0xb200, 8), (const, 0x8, 8)) | (unique, 0xb900, 8) | (unique, 0xb200, 8), (const, 0x8, 8) | inferred |
| 271 | 0x4a404c | (unique, 0x22800, 8) = (register, 0x4048, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xb900, 8) | exact |
| 272 | 0x4a404c | (unique, 0x10000d29, 1) = cast((register, 0x4040, 1)) | (unique, 0x10000d29, 1) | (register, 0x4040, 1) | inferred |
| 273 | 0x4a4050 | (register, 0x4000, 8) = int_mult((unique, 0x22800, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 274 | 0x4a4054 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 275 | 0x4a4058 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000d2a, 8) | exact |
| 276 | 0x4a4058 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 277 | 0x4a4058 | (unique, 0x10000d2a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000d2a, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 278 | 0x4a405c | *((unique, 0x10000d32, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d32, 8), (register, 0x4000, 8) | exact |
| 279 | 0x4a405c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 280 | 0x4a405c | (unique, 0x10000d32, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000d32, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 281 | 0x4a4060 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 282 | 0x4a4060 | if ((unique, 0x31500, 1)) goto (ram, 0x4a40ac, 1) |  | (ram, 0x4a40ac, 1), (unique, 0x31500, 1) | inferred |
| 283 | 0x4a4064 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 284 | 0x4a406c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000d3a, 8) | exact |
| 285 | 0x4a406c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 286 | 0x4a406c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 287 | 0x4a406c | (unique, 0x10000d3a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000d3a, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 288 | 0x4a4070 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000d42, 8) | exact |
| 289 | 0x4a4070 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 290 | 0x4a4070 | (unique, 0x10000d42, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000d42, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 291 | 0x4a4078 | (unique, 0x83300, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x83300, 8) | (register, 0x4040, 4) | inferred |
| 292 | 0x4a4078 | (unique, 0x83700, 8) = int_mult((unique, 0x83300, 8), (const, 0x24, 8)) | (unique, 0x83700, 8) | (unique, 0x83300, 8), (const, 0x24, 8) | inferred |
| 293 | 0x4a4078 | (unique, 0x10000d52, 8) = (unique, 0x10000d4a, 8) + (unique, 0x83700, 8) | (unique, 0x10000d52, 8) | (unique, 0x10000d4a, 8), (unique, 0x83700, 8) | exact |
| 294 | 0x4a4078 | (unique, 0x10000d4a, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000d4a, 8) | (register, 0x4050, 8) | inferred |
| 295 | 0x4a4078 | (register, 0x4050, 8) = cast((unique, 0x10000d52, 8)) | (register, 0x4050, 8) | (unique, 0x10000d52, 8) | inferred |
| 296 | 0x4a407c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d5a, 8) | exact |
| 297 | 0x4a407c | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 298 | 0x4a407c | (unique, 0x10000d5a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000d5a, 8) | (unique, 0xc000, 8) | inferred |
| 299 | 0x4a4084 | (unique, 0x83300, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x83300, 8) | (register, 0x4040, 4) | inferred |
| 300 | 0x4a4084 | (unique, 0x83700, 8) = int_mult((unique, 0x83300, 8), (const, 0x24, 8)) | (unique, 0x83700, 8) | (unique, 0x83300, 8), (const, 0x24, 8) | inferred |
| 301 | 0x4a4084 | (unique, 0x10000d6a, 8) = (unique, 0x10000d62, 8) + (unique, 0x83700, 8) | (unique, 0x10000d6a, 8) | (unique, 0x10000d62, 8), (unique, 0x83700, 8) | exact |
| 302 | 0x4a4084 | (unique, 0x10000d62, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000d62, 8) | (register, 0x4058, 8) | inferred |
| 303 | 0x4a4084 | (register, 0x4058, 8) = cast((unique, 0x10000d6a, 8)) | (register, 0x4058, 8) | (unique, 0x10000d6a, 8) | inferred |
| 304 | 0x4a4088 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 305 | 0x4a408c | *((unique, 0x10000d72, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d72, 8), (unique, 0x48f00, 4) | exact |
| 306 | 0x4a408c | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 307 | 0x4a408c | (unique, 0x10000d72, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000d72, 8) | (unique, 0xc000, 8) | inferred |
| 308 | 0x4a4090 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 309 | 0x4a4090 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 310 | 0x4a4090 | (unique, 0xc400, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 311 | 0x4a4090 | (unique, 0x100000f0, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100000f0, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 312 | 0x4a4094 | *((unique, 0x10000138, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (register, 0x5008, 8) | exact |
| 313 | 0x4a4094 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 314 | 0x4a4094 | (unique, 0xc400, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 315 | 0x4a4094 | (unique, 0x10000138, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000138, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 316 | 0x4a4098 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 317 | 0x4a4098 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 318 | 0x4a4098 | (unique, 0x100000f8, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000f8, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 319 | 0x4a409c | *((unique, 0x10000140, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x5008, 8) | exact |
| 320 | 0x4a409c | *((register, 0x4058, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5000, 8) | exact |
| 321 | 0x4a409c | (unique, 0x10000140, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000140, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 322 | 0x4a40a0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x10000d7a, 8) | exact |
| 323 | 0x4a40a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 324 | 0x4a40a0 | (unique, 0x10000d7a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x10000d7a, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 325 | 0x4a40a4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x10000d82, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x10000d82, 4) | inferred |
| 326 | 0x4a40a4 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 327 | 0x4a40a4 | (unique, 0x10000d82, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000d82, 4) | (register, 0x4050, 4) | inferred |
| 328 | 0x4a40a8 | if ((register, 0x105, 1)) goto (ram, 0x4a406c, 1) |  | (ram, 0x4a406c, 1), (register, 0x105, 1) | inferred |
| 329 | 0x4a40ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 330 | 0x4a40ac | (register, 0x40a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x7, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (const, 0x7, 8) | inferred |
| 331 | 0x4a40b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 332 | 0x4a40b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8) | inferred |
| 333 | 0x4a40b8 | (unique, 0x2a400, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x2a400, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 334 | 0x4a40b8 | (unique, 0x2a700, 1) = int_or((unique, 0x2a600, 1), (unique, 0x2a400, 1)) | (unique, 0x2a700, 1) | (unique, 0x2a600, 1), (unique, 0x2a400, 1) | inferred |
| 335 | 0x4a40b8 | (unique, 0x2a600, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x2a600, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 336 | 0x4a40bc | *((unique, 0xbc00, 8)) = (unique, 0x2a700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x2a700, 1) | exact |
| 337 | 0x4a40bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8) | inferred |
| 338 | 0x4a40c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 339 | 0x4a40c4 | (unique, 0x100001e3, 1) = int_or((unique, 0x10000214, 1), (unique, 0x2a400, 1)) | (unique, 0x100001e3, 1) | (unique, 0x10000214, 1), (unique, 0x2a400, 1) | inferred |
| 340 | 0x4a40c4 | (unique, 0x10000214, 1) = int_and((unique, 0x4a100, 1), (const, 0xfa, 1)) | (unique, 0x10000214, 1) | (unique, 0x4a100, 1), (const, 0xfa, 1) | inferred |
| 341 | 0x4a40c8 | (unique, 0x100001e4, 1) = int_and((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x100001e4, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 342 | 0x4a40cc | (unique, 0x74700, 1) = int_or((unique, 0x100001e3, 1), (unique, 0x100001e4, 1)) | (unique, 0x74700, 1) | (unique, 0x100001e3, 1), (unique, 0x100001e4, 1) | inferred |
| 343 | 0x4a40d0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 344 | 0x4a40d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8) | inferred |
| 345 | 0x4a40d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 346 | 0x4a40d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 347 | 0x4a40d8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 348 | 0x4a40d8 | if ((unique, 0x31500, 1)) goto (ram, 0x4a43a0, 1) |  | (ram, 0x4a43a0, 1), (unique, 0x31500, 1) | inferred |
| 349 | 0x4a40dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 350 | 0x4a40dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 351 | 0x4a40e0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 352 | 0x4a40e4 | if ((register, 0x108, 1)) goto (ram, 0x4a4118, 1) |  | (ram, 0x4a4118, 1), (register, 0x108, 1) | inferred |
| 353 | 0x4a40e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 354 | 0x4a40e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 355 | 0x4a40ec | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 356 | 0x4a40ec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 357 | 0x4a40f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 358 | 0x4a40f0 | if ((unique, 0x31600, 1)) goto (ram, 0x4a40fc, 1) |  | (ram, 0x4a40fc, 1), (unique, 0x31600, 1) | inferred |
| 359 | 0x4a40f4 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 360 | 0x4a40f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 361 | 0x4a40f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 362 | 0x4a40fc | (register, 0x4040, 8) = int_sext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 363 | 0x4a40fc | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 364 | 0x4a4104 | (register, 0x4000, 8) = int_mult((register, 0x4040, 8), (const, 0x1c, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 365 | 0x4a4108 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 366 | 0x4a410c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 367 | 0x4a410c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 368 | 0x4a4110 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 369 | 0x4a4110 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 370 | 0x4a4114 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 371 | 0x4a4114 | if ((unique, 0x31500, 1)) goto (ram, 0x4a4148, 1) |  | (ram, 0x4a4148, 1), (unique, 0x31500, 1) | inferred |
| 372 | 0x4a4118 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 373 | 0x4a4120 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x4a4120 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 375 | 0x4a4120 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 376 | 0x4a4124 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 377 | 0x4a4124 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 378 | 0x4a412c | (unique, 0x83300, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0x83300, 8) | (register, 0x40b0, 4) | inferred |
| 379 | 0x4a412c | (register, 0x4008, 8) = ptradd((register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x1c, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x1c, 8) | inferred |
| 380 | 0x4a4130 | (unique, 0x83300, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0x83300, 8) | (register, 0x40b0, 4) | inferred |
| 381 | 0x4a4130 | (register, 0x4000, 8) = ptradd((register, 0x4048, 8), (unique, 0x83300, 8), (const, 0x1c, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (unique, 0x83300, 8), (const, 0x1c, 8) | inferred |
| 382 | 0x4a4134 | (ram, 0x32e010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 383 | 0x4a4138 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 384 | 0x4a4138 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 385 | 0x4a413c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 386 | 0x4a4140 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x10000e02, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x10000e02, 4) | inferred |
| 387 | 0x4a4140 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 388 | 0x4a4140 | (unique, 0x10000e02, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000e02, 4) | (register, 0x4040, 4) | inferred |
| 389 | 0x4a4144 | if ((register, 0x105, 1)) goto (ram, 0x4a4120, 1) |  | (ram, 0x4a4120, 1), (register, 0x105, 1) | inferred |
| 390 | 0x4a4148 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 391 | 0x4a4148 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 392 | 0x4a4150 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 393 | 0x4a4150 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 394 | 0x4a4154 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 395 | 0x4a4158 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 396 | 0x4a415c | (register, 0x4048, 8) = int_and((unique, 0x1000023d, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (unique, 0x1000023d, 8), (const, 0xffffffff, 8) | inferred |
| 397 | 0x4a4160 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 398 | 0x4a4160 | (unique, 0x10000cbc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000cbc, 8) | (unique, 0x23700, 8) | inferred |
| 399 | 0x4a4164 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000548, 8) | exact |
| 400 | 0x4a4164 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 401 | 0x4a4164 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 402 | 0x4a4164 | (register, 0x4050, 8) = phi((unique, 0x10000cbc, 8), (unique, 0x10000cc4, 8)) | (register, 0x4050, 8) | (unique, 0x10000cbc, 8), (unique, 0x10000cc4, 8) | inferred |
| 403 | 0x4a4164 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x3b200, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x3b200, 4) | inferred |
| 404 | 0x4a4164 | (unique, 0x10000e06, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000e06, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 405 | 0x4a4164 | (unique, 0x10000548, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 406 | 0x4a4164 | (unique, 0x47f00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 407 | 0x4a4164 | (unique, 0xef00, 8) = cast((unique, 0x10000e06, 8)) | (unique, 0xef00, 8) | (unique, 0x10000e06, 8) | inferred |
| 408 | 0x4a4168 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 409 | 0x4a4168 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 410 | 0x4a416c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 411 | 0x4a4170 | (unique, 0x9700, 4) = int_and((register, 0x40b0, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (register, 0x40b0, 4), (const, 0xffff, 4) | inferred |
| 412 | 0x4a4174 | (unique, 0x4100, 1) = int_slessequal((unique, 0x47c00, 4), (unique, 0x10000e0e, 4)) | (unique, 0x4100, 1) | (unique, 0x47c00, 4), (unique, 0x10000e0e, 4) | inferred |
| 413 | 0x4a4174 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 414 | 0x4a4174 | (unique, 0x3b200, 4) = phi((unique, 0x10000ca4, 4), (unique, 0x10000ca8, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000ca4, 4), (unique, 0x10000ca8, 4) | inferred |
| 415 | 0x4a4174 | (unique, 0x10000ca4, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000ca4, 4) | (unique, 0x47c00, 4) | inferred |
| 416 | 0x4a4174 | (unique, 0x10000ca8, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000ca8, 4) | (register, 0x40b0, 4) | inferred |
| 417 | 0x4a4174 | (unique, 0x10000e0e, 4) = cast((unique, 0x9700, 4)) | (unique, 0x10000e0e, 4) | (unique, 0x9700, 4) | inferred |
| 418 | 0x4a4178 | (unique, 0x9700, 4) = int_and((unique, 0x3b200, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x3b200, 4), (const, 0xffff, 4) | inferred |
| 419 | 0x4a417c | (unique, 0x4100, 1) = int_slessequal((unique, 0x48000, 4), (unique, 0x10000e12, 4)) | (unique, 0x4100, 1) | (unique, 0x48000, 4), (unique, 0x10000e12, 4) | inferred |
| 420 | 0x4a417c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 421 | 0x4a417c | (unique, 0x3b200, 4) = phi((unique, 0x10000c9c, 4), (unique, 0x10000ca0, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000c9c, 4), (unique, 0x10000ca0, 4) | inferred |
| 422 | 0x4a417c | (unique, 0x10000c9c, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000c9c, 4) | (unique, 0x48000, 4) | inferred |
| 423 | 0x4a417c | (unique, 0x10000ca0, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000ca0, 4) | (unique, 0x3b200, 4) | inferred |
| 424 | 0x4a417c | (unique, 0x10000e12, 4) = cast((unique, 0x9700, 4)) | (unique, 0x10000e12, 4) | (unique, 0x9700, 4) | inferred |
| 425 | 0x4a4180 | (unique, 0x9700, 4) = int_and((unique, 0x3b200, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x3b200, 4), (const, 0xffff, 4) | inferred |
| 426 | 0x4a4184 | (unique, 0x4100, 1) = int_slessequal((unique, 0x49300, 4), (unique, 0x10000e16, 4)) | (unique, 0x4100, 1) | (unique, 0x49300, 4), (unique, 0x10000e16, 4) | inferred |
| 427 | 0x4a4184 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 428 | 0x4a4184 | (unique, 0x3b200, 4) = phi((unique, 0x10000c8c, 4), (unique, 0x10000c90, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000c8c, 4), (unique, 0x10000c90, 4) | inferred |
| 429 | 0x4a4184 | (unique, 0x10000c8c, 4) = copy((unique, 0x49300, 4)) | (unique, 0x10000c8c, 4) | (unique, 0x49300, 4) | inferred |
| 430 | 0x4a4184 | (unique, 0x10000c90, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000c90, 4) | (unique, 0x3b200, 4) | inferred |
| 431 | 0x4a4184 | (unique, 0x10000e16, 4) = cast((unique, 0x9700, 4)) | (unique, 0x10000e16, 4) | (unique, 0x9700, 4) | inferred |
| 432 | 0x4a4188 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 433 | 0x4a418c | if ((register, 0x105, 1)) goto (ram, 0x4a4164, 1) |  | (ram, 0x4a4164, 1), (register, 0x105, 1) | inferred |
| 434 | 0x4a418c | (unique, 0x10000cc4, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000cc4, 8) | (register, 0x4050, 8) | inferred |
| 435 | 0x4a4190 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 436 | 0x4a4190 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 437 | 0x4a4194 | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 438 | 0x4a4198 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 439 | 0x4a4198 | if ((unique, 0x31600, 1)) goto (ram, 0x4a41a0, 1) |  | (ram, 0x4a41a0, 1), (unique, 0x31600, 1) | inferred |
| 440 | 0x4a419c | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 441 | 0x4a41a0 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 442 | 0x4a41a0 | (register, 0x40b8, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40b8, 8) | (unique, 0x24300, 4) | inferred |
| 443 | 0x4a41a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 444 | 0x4a41a4 | if ((unique, 0x31500, 1)) goto (ram, 0x4a4208, 1) |  | (ram, 0x4a4208, 1), (unique, 0x31500, 1) | inferred |
| 445 | 0x4a41a8 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 446 | 0x4a41a8 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 447 | 0x4a41a8 | (unique, 0x22800, 8) = (register, 0x40b8, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x40b8, 8), (unique, 0xb900, 8) | exact |
| 448 | 0x4a41ac | (register, 0x4000, 8) = int_mult((unique, 0x22800, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 449 | 0x4a41b0 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 450 | 0x4a41b4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 451 | 0x4a41b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 452 | 0x4a41b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 453 | 0x4a41b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 454 | 0x4a41bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 455 | 0x4a41bc | (unique, 0x10000578, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 456 | 0x4a41bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000578, 8), (const, 0x8, 8) | inferred |
| 457 | 0x4a41c0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 458 | 0x4a41c0 | (unique, 0x10000588, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 459 | 0x4a41c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000588, 8), (const, 0x8, 8) | inferred |
| 460 | 0x4a41c4 | (unique, 0x10000afc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000afc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 461 | 0x4a41c4 | (unique, 0x10000b04, 8) = ptrsub((unique, 0x10000afc, 8), (const, 0x0, 8)) | (unique, 0x10000b04, 8) | (unique, 0x10000afc, 8), (const, 0x0, 8) | inferred |
| 462 | 0x4a41c4 | (unique, 0x10000b0c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000b0c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 463 | 0x4a41c4 | (unique, 0x10000b14, 8) = ptrsub((unique, 0x10000b0c, 8), (const, 0x4, 8)) | (unique, 0x10000b14, 8) | (unique, 0x10000b0c, 8), (const, 0x4, 8) | inferred |
| 464 | 0x4a41c4 | (unique, 0x10000b1c, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000b1c, 4) | (const, 0x1b1, 4), (unique, 0x10000b04, 8) | exact |
| 465 | 0x4a41c4 | (unique, 0x10000b20, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000b20, 4) | (const, 0x1b1, 4), (unique, 0x10000b14, 8) | exact |
| 466 | 0x4a41c8 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xffff, 4) | inferred |
| 467 | 0x4a41cc | *((unique, 0x10000b2c, 8)) = (unique, 0x10000b1c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b2c, 8), (unique, 0x10000b1c, 4) | exact |
| 468 | 0x4a41cc | (unique, 0x10000b24, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b24, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 469 | 0x4a41cc | (unique, 0x10000b2c, 8) = ptrsub((unique, 0x10000b24, 8), (const, 0x0, 8)) | (unique, 0x10000b2c, 8) | (unique, 0x10000b24, 8), (const, 0x0, 8) | inferred |
| 470 | 0x4a41cc | (unique, 0x10000b34, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b34, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 471 | 0x4a41cc | (unique, 0x10000b3c, 8) = ptrsub((unique, 0x10000b34, 8), (const, 0x4, 8)) | (unique, 0x10000b3c, 8) | (unique, 0x10000b34, 8), (const, 0x4, 8) | inferred |
| 472 | 0x4a41cc | *((unique, 0x10000b3c, 8)) = (unique, 0x10000b20, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b3c, 8), (unique, 0x10000b20, 4) | exact |
| 473 | 0x4a41d0 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 474 | 0x4a41d0 | if ((unique, 0x31500, 1)) goto (ram, 0x4a4208, 1) |  | (ram, 0x4a4208, 1), (unique, 0x31500, 1) | inferred |
| 475 | 0x4a41d4 | (register, 0x4040, 8) = (register, 0x40b8, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 476 | 0x4a41d8 | (register, 0x4048, 8) = copy((const, 0xc, 8)) | (register, 0x4048, 8) | (const, 0xc, 8) | inferred |
| 477 | 0x4a41dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 478 | 0x4a41dc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 479 | 0x4a41dc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 480 | 0x4a41dc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 481 | 0x4a41e0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 482 | 0x4a41e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 483 | 0x4a41e4 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 484 | 0x4a41e8 | (unique, 0x100005b8, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 485 | 0x4a41e8 | (unique, 0x100008b2, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x0, 8)) | (unique, 0x100008b2, 8) | (unique, 0x100005b8, 8), (const, 0x0, 8) | inferred |
| 486 | 0x4a41e8 | (unique, 0x10000e22, 8) = (unique, 0x10000e1a, 8) + (register, 0x4048, 8) | (unique, 0x10000e22, 8) | (unique, 0x10000e1a, 8), (register, 0x4048, 8) | exact |
| 487 | 0x4a41e8 | (unique, 0x10000e1a, 8) = cast((unique, 0x100008b2, 8)) | (unique, 0x10000e1a, 8) | (unique, 0x100008b2, 8) | inferred |
| 488 | 0x4a41e8 | (unique, 0x24100, 8) = cast((unique, 0x10000e22, 8)) | (unique, 0x24100, 8) | (unique, 0x10000e22, 8) | inferred |
| 489 | 0x4a41ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e2a, 8) | exact |
| 490 | 0x4a41ec | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 491 | 0x4a41ec | (unique, 0x10000e2a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000e2a, 8) | (unique, 0xc000, 8) | inferred |
| 492 | 0x4a41f0 | (unique, 0x100005d0, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 493 | 0x4a41f0 | (unique, 0x100008c2, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x0, 8)) | (unique, 0x100008c2, 8) | (unique, 0x100005d0, 8), (const, 0x0, 8) | inferred |
| 494 | 0x4a41f0 | (unique, 0x10000e3a, 8) = (unique, 0x10000e32, 8) + (register, 0x4048, 8) | (unique, 0x10000e3a, 8) | (unique, 0x10000e32, 8), (register, 0x4048, 8) | exact |
| 495 | 0x4a41f0 | (unique, 0x10000e32, 8) = cast((unique, 0x100008c2, 8)) | (unique, 0x10000e32, 8) | (unique, 0x100008c2, 8) | inferred |
| 496 | 0x4a41f0 | (unique, 0x24100, 8) = cast((unique, 0x10000e3a, 8)) | (unique, 0x24100, 8) | (unique, 0x10000e3a, 8) | inferred |
| 497 | 0x4a41f4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0xc, 8) | exact |
| 498 | 0x4a41f8 | *((unique, 0x10000e42, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e42, 8), (unique, 0x48f00, 4) | exact |
| 499 | 0x4a41f8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 98 | **Edges:** 154

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3eb8\n0x4a3ed8"]
    BB1["Block 1\n0x4a3ff0\n0x4a3ff8"]
    BB2["Block 2\n0x4a3ffc\n0x4a3ffc"]
    BB3["Block 3\n0x4a4000\n0x4a4008"]
    BB4["Block 4\n0x4a3edc\n0x4a3ee4"]
    BB5["Block 5\n0x4a3ee8\n0x4a3ef0"]
    BB6["Block 6\n0x4a3ef4\n0x4a3ef8"]
    BB7["Block 7\n0x4a3efc\n0x4a3f14"]
    BB8["Block 8\n0x4a3f18\n0x4a3f1c"]
    BB9["Block 9\n0x4a3f20\n0x4a3f5c"]
    BB10["Block 10\n0x4a3f60\n0x4a3f64"]
    BB11["Block 11\n0x4a3f68\n0x4a3f78"]
    BB12["Block 12\n0x4a4028\n0x4a4028"]
    BB13["Block 13\n0x4a402c\n0x4a4030"]
    BB14["Block 14\n0x4a4034\n0x4a403c"]
    BB15["Block 15\n0x4a4040\n0x4a4044"]
    BB16["Block 16\n0x4a4048\n0x4a4060"]
    BB17["Block 17\n0x4a4064\n0x4a4068"]
    BB18["Block 18\n0x4a406c\n0x4a40a8"]
    BB19["Block 19\n0x4a3f7c\n0x4a3f7c"]
    BB20["Block 20\n0x4a3f80\n0x4a3f84"]
    BB21["Block 21\n0x4a3f88\n0x4a3f90"]
    BB22["Block 22\n0x4a3f94\n0x4a3f98"]
    BB23["Block 23\n0x4a3f9c\n0x4a3fac"]
    BB24["Block 24\n0x4a3fb0\n0x4a3fb0"]
    BB25["Block 25\n0x4a3fb4\n0x4a3fe8"]
    BB26["Block 26\n0x4a400c\n0x4a4014"]
    BB27["Block 27\n0x4a4018\n0x4a4018"]
    BB28["Block 28\n0x4a401c\n0x4a4024"]
    BB29["Block 29\n0x4a40ac\n0x4a40d8"]
    BB30["Block 30\n0x4a43a0\n0x4a43a8"]
    BB31["Block 31\n0x4a43ac\n0x4a43ac"]
    BB32["Block 32\n0x4a43b0\n0x4a43b8"]
    BB33["Block 33\n0x4a40dc\n0x4a40e4"]
    BB34["Block 34\n0x4a40e8\n0x4a40f0"]
    BB35["Block 35\n0x4a40f4\n0x4a40f8"]
    BB36["Block 36\n0x4a40fc\n0x4a4114"]
    BB37["Block 37\n0x4a4118\n0x4a411c"]
    BB38["Block 38\n0x4a4120\n0x4a4144"]
    BB39["Block 39\n0x4a4148\n0x4a414c"]
    BB40["Block 40\n0x4a43b8\n0x4a43b8"]
    BB41["Block 41\n0x4a4150\n0x4a4160"]
    BB42["Block 42\n0x4a4164\n0x4a4174"]
    BB43["Block 43\n0x4a4174\n0x4a4174"]
    BB44["Block 44\n0x4a4174\n0x4a417c"]
    BB45["Block 45\n0x4a417c\n0x4a417c"]
    BB46["Block 46\n0x4a417c\n0x4a4184"]
    BB47["Block 47\n0x4a4184\n0x4a4184"]
    BB48["Block 48\n0x4a4184\n0x4a418c"]
    BB49["Block 49\n0x4a4190\n0x4a4198"]
    BB50["Block 50\n0x4a419c\n0x4a419c"]
    BB51["Block 51\n0x4a41a0\n0x4a41a4"]
    BB52["Block 52\n0x4a41a8\n0x4a41d0"]
    BB53["Block 53\n0x4a41d4\n0x4a41d8"]
    BB54["Block 54\n0x4a41dc\n0x4a4204"]
    BB55["Block 55\n0x4a4208\n0x4a4214"]
    BB56["Block 56\n0x4a4218\n0x4a4220"]
    BB57["Block 57\n0x4a4224\n0x4a4228"]
    BB58["Block 58\n0x4a422c\n0x4a4238"]
    BB59["Block 59\n0x4a423c\n0x4a423c"]
    BB60["Block 60\n0x4a4240\n0x4a4240"]
    BB61["Block 61\n0x4a4244\n0x4a4268"]
    BB62["Block 62\n0x4a426c\n0x4a4270"]
    BB63["Block 63\n0x4a43bc\n0x4a43c4"]
    BB64["Block 64\n0x4a43c8\n0x4a43c8"]
    BB65["Block 65\n0x4a43cc\n0x4a43d4"]
    BB66["Block 66\n0x4a43d8\n0x4a43d8"]
    BB67["Block 67\n0x4a43dc\n0x4a43e4"]
    BB68["Block 68\n0x4a43e4\n0x4a43e4"]
    BB69["Block 69\n0x4a4274\n0x4a4278"]
    BB70["Block 70\n0x4a43e8\n0x4a43f0"]
    BB71["Block 71\n0x4a43f4\n0x4a43f4"]
    BB72["Block 72\n0x4a43f8\n0x4a4400"]
    BB73["Block 73\n0x4a4404\n0x4a4404"]
    BB74["Block 74\n0x4a4408\n0x4a4408"]
    BB75["Block 75\n0x4a427c\n0x4a4288"]
    BB76["Block 76\n0x4a428c\n0x4a429c"]
    BB77["Block 77\n0x4a429c\n0x4a429c"]
    BB78["Block 78\n0x4a429c\n0x4a42a4"]
    BB79["Block 79\n0x4a42a4\n0x4a42a4"]
    BB80["Block 80\n0x4a42a4\n0x4a42ac"]
    BB81["Block 81\n0x4a42ac\n0x4a42ac"]
    BB82["Block 82\n0x4a42ac\n0x4a42b4"]
    BB83["Block 83\n0x4a42b8\n0x4a42c0"]
    BB84["Block 84\n0x4a42c4\n0x4a42c4"]
    BB85["Block 85\n0x4a42c8\n0x4a42cc"]
    BB86["Block 86\n0x4a42d0\n0x4a42f8"]
    BB87["Block 87\n0x4a42fc\n0x4a4300"]
    BB88["Block 88\n0x4a4304\n0x4a432c"]
    BB89["Block 89\n0x4a4330\n0x4a433c"]
    BB90["Block 90\n0x4a4340\n0x4a4348"]
    BB91["Block 91\n0x4a434c\n0x4a4350"]
    BB92["Block 92\n0x4a4354\n0x4a4360"]
    BB93["Block 93\n0x4a4364\n0x4a4364"]
    BB94["Block 94\n0x4a4368\n0x4a4368"]
    BB95["Block 95\n0x4a436c\n0x4a4390"]
    BB96["Block 96\n0x4a4394\n0x4a439c"]
    BB97["Block 97\n0x4a440c\n0x4a4420"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB26
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB26
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB29
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB29
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB40
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB63
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB42
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB55
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB54
    BB55 -->|"branch false"| BB59
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB62
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB61
    BB62 -->|"fallthrough"| BB68
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB70
    BB69 -->|"branch false"| BB75
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"fallthrough"| BB97
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB76
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB89
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB89
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB88
    BB89 -->|"branch false"| BB93
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB96
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB95
    BB96 -->|"fallthrough"| BB97
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a3eb8 | 0x4a3ed8 | 0 | 2 |
| 1 | 0x4a3ff0 | 0x4a3ff8 | 1 | 2 |
| 2 | 0x4a3ffc | 0x4a3ffc | 1 | 1 |
| 3 | 0x4a4000 | 0x4a4008 | 2 | 2 |
| 4 | 0x4a3edc | 0x4a3ee4 | 1 | 2 |
| 5 | 0x4a3ee8 | 0x4a3ef0 | 1 | 2 |
| 6 | 0x4a3ef4 | 0x4a3ef8 | 1 | 1 |
| 7 | 0x4a3efc | 0x4a3f14 | 2 | 2 |
| 8 | 0x4a3f18 | 0x4a3f1c | 2 | 1 |
| 9 | 0x4a3f20 | 0x4a3f5c | 2 | 2 |
| 10 | 0x4a3f60 | 0x4a3f64 | 2 | 2 |
| 11 | 0x4a3f68 | 0x4a3f78 | 2 | 2 |
| 12 | 0x4a4028 | 0x4a4028 | 1 | 2 |
| 13 | 0x4a402c | 0x4a4030 | 1 | 2 |
| 14 | 0x4a4034 | 0x4a403c | 2 | 2 |
| 15 | 0x4a4040 | 0x4a4044 | 1 | 1 |
| 16 | 0x4a4048 | 0x4a4060 | 2 | 2 |
| 17 | 0x4a4064 | 0x4a4068 | 2 | 1 |
| 18 | 0x4a406c | 0x4a40a8 | 2 | 2 |
| 19 | 0x4a3f7c | 0x4a3f7c | 1 | 2 |
| 20 | 0x4a3f80 | 0x4a3f84 | 1 | 2 |
| 21 | 0x4a3f88 | 0x4a3f90 | 2 | 2 |
| 22 | 0x4a3f94 | 0x4a3f98 | 1 | 1 |
| 23 | 0x4a3f9c | 0x4a3fac | 2 | 2 |
| 24 | 0x4a3fb0 | 0x4a3fb0 | 2 | 1 |
| 25 | 0x4a3fb4 | 0x4a3fe8 | 2 | 2 |
| 26 | 0x4a400c | 0x4a4014 | 2 | 2 |
| 27 | 0x4a4018 | 0x4a4018 | 1 | 1 |
| 28 | 0x4a401c | 0x4a4024 | 2 | 1 |
| 29 | 0x4a40ac | 0x4a40d8 | 5 | 2 |
| 30 | 0x4a43a0 | 0x4a43a8 | 1 | 2 |
| 31 | 0x4a43ac | 0x4a43ac | 1 | 1 |
| 32 | 0x4a43b0 | 0x4a43b8 | 2 | 1 |
| 33 | 0x4a40dc | 0x4a40e4 | 1 | 2 |
| 34 | 0x4a40e8 | 0x4a40f0 | 1 | 2 |
| 35 | 0x4a40f4 | 0x4a40f8 | 1 | 1 |
| 36 | 0x4a40fc | 0x4a4114 | 2 | 2 |
| 37 | 0x4a4118 | 0x4a411c | 2 | 1 |
| 38 | 0x4a4120 | 0x4a4144 | 2 | 2 |
| 39 | 0x4a4148 | 0x4a414c | 2 | 1 |
| 40 | 0x4a43b8 | 0x4a43b8 | 2 | 2 |
| 41 | 0x4a4150 | 0x4a4160 | 1 | 1 |
| 42 | 0x4a4164 | 0x4a4174 | 2 | 2 |
| 43 | 0x4a4174 | 0x4a4174 | 1 | 1 |
| 44 | 0x4a4174 | 0x4a417c | 2 | 2 |
| 45 | 0x4a417c | 0x4a417c | 1 | 1 |
| 46 | 0x4a417c | 0x4a4184 | 2 | 2 |
| 47 | 0x4a4184 | 0x4a4184 | 1 | 1 |
| 48 | 0x4a4184 | 0x4a418c | 2 | 2 |
| 49 | 0x4a4190 | 0x4a4198 | 1 | 2 |
| 50 | 0x4a419c | 0x4a419c | 1 | 1 |
| 51 | 0x4a41a0 | 0x4a41a4 | 2 | 2 |
| 52 | 0x4a41a8 | 0x4a41d0 | 1 | 2 |
| 53 | 0x4a41d4 | 0x4a41d8 | 1 | 1 |
| 54 | 0x4a41dc | 0x4a4204 | 2 | 2 |
| 55 | 0x4a4208 | 0x4a4214 | 3 | 2 |
| 56 | 0x4a4218 | 0x4a4220 | 1 | 2 |
| 57 | 0x4a4224 | 0x4a4228 | 1 | 1 |
| 58 | 0x4a422c | 0x4a4238 | 2 | 1 |
| 59 | 0x4a423c | 0x4a423c | 2 | 2 |
| 60 | 0x4a4240 | 0x4a4240 | 1 | 1 |
| 61 | 0x4a4244 | 0x4a4268 | 2 | 2 |
| 62 | 0x4a426c | 0x4a4270 | 2 | 1 |
| 63 | 0x4a43bc | 0x4a43c4 | 1 | 2 |
| 64 | 0x4a43c8 | 0x4a43c8 | 1 | 1 |
| 65 | 0x4a43cc | 0x4a43d4 | 2 | 2 |
| 66 | 0x4a43d8 | 0x4a43d8 | 1 | 1 |
| 67 | 0x4a43dc | 0x4a43e4 | 2 | 1 |
| 68 | 0x4a43e4 | 0x4a43e4 | 2 | 2 |
| 69 | 0x4a4274 | 0x4a4278 | 1 | 2 |
| 70 | 0x4a43e8 | 0x4a43f0 | 2 | 2 |
| 71 | 0x4a43f4 | 0x4a43f4 | 1 | 1 |
| 72 | 0x4a43f8 | 0x4a4400 | 2 | 2 |
| 73 | 0x4a4404 | 0x4a4404 | 1 | 1 |
| 74 | 0x4a4408 | 0x4a4408 | 2 | 1 |
| 75 | 0x4a427c | 0x4a4288 | 1 | 1 |
| 76 | 0x4a428c | 0x4a429c | 2 | 2 |
| 77 | 0x4a429c | 0x4a429c | 1 | 1 |
| 78 | 0x4a429c | 0x4a42a4 | 2 | 2 |
| 79 | 0x4a42a4 | 0x4a42a4 | 1 | 1 |
| 80 | 0x4a42a4 | 0x4a42ac | 2 | 2 |
| 81 | 0x4a42ac | 0x4a42ac | 1 | 1 |
| 82 | 0x4a42ac | 0x4a42b4 | 2 | 2 |
| 83 | 0x4a42b8 | 0x4a42c0 | 1 | 2 |
| 84 | 0x4a42c4 | 0x4a42c4 | 1 | 1 |
| 85 | 0x4a42c8 | 0x4a42cc | 2 | 2 |
| 86 | 0x4a42d0 | 0x4a42f8 | 1 | 2 |
| 87 | 0x4a42fc | 0x4a4300 | 1 | 1 |
| 88 | 0x4a4304 | 0x4a432c | 2 | 2 |
| 89 | 0x4a4330 | 0x4a433c | 3 | 2 |
| 90 | 0x4a4340 | 0x4a4348 | 1 | 2 |
| 91 | 0x4a434c | 0x4a4350 | 1 | 1 |
| 92 | 0x4a4354 | 0x4a4360 | 2 | 1 |
| 93 | 0x4a4364 | 0x4a4364 | 2 | 2 |
| 94 | 0x4a4368 | 0x4a4368 | 1 | 1 |
| 95 | 0x4a436c | 0x4a4390 | 2 | 2 |
| 96 | 0x4a4394 | 0x4a439c | 2 | 1 |
| 97 | 0x4a440c | 0x4a4420 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 85 | **Edges:** 137

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3eb8\n0x4a3edb"]
    BB1["Block 1\n0x4a3edc\n0x4a3ee7"]
    BB2["Block 2\n0x4a3ee8\n0x4a3ef3"]
    BB3["Block 3\n0x4a3ef4\n0x4a3efb"]
    BB4["Block 4\n0x4a3efc\n0x4a3f17"]
    BB5["Block 5\n0x4a3f18\n0x4a3f1f"]
    BB6["Block 6\n0x4a3f20\n0x4a3f5f"]
    BB7["Block 7\n0x4a3f60\n0x4a3f67"]
    BB8["Block 8\n0x4a3f68\n0x4a3f7b"]
    BB9["Block 9\n0x4a3f7c\n0x4a3f7f"]
    BB10["Block 10\n0x4a3f80\n0x4a3f87"]
    BB11["Block 11\n0x4a3f88\n0x4a3f93"]
    BB12["Block 12\n0x4a3f94\n0x4a3f9b"]
    BB13["Block 13\n0x4a3f9c\n0x4a3faf"]
    BB14["Block 14\n0x4a3fb0\n0x4a3fb3"]
    BB15["Block 15\n0x4a3fb4\n0x4a3feb"]
    BB16["Block 16\n0x4a3fec\n0x4a3fef"]
    BB17["Block 17\n0x4a3ff0\n0x4a3ffb"]
    BB18["Block 18\n0x4a3ffc\n0x4a3fff"]
    BB19["Block 19\n0x4a4000\n0x4a400b"]
    BB20["Block 20\n0x4a400c\n0x4a4017"]
    BB21["Block 21\n0x4a4018\n0x4a401b"]
    BB22["Block 22\n0x4a401c\n0x4a4027"]
    BB23["Block 23\n0x4a4028\n0x4a402b"]
    BB24["Block 24\n0x4a402c\n0x4a4033"]
    BB25["Block 25\n0x4a4034\n0x4a403f"]
    BB26["Block 26\n0x4a4040\n0x4a4047"]
    BB27["Block 27\n0x4a4048\n0x4a4063"]
    BB28["Block 28\n0x4a4064\n0x4a406b"]
    BB29["Block 29\n0x4a406c\n0x4a40ab"]
    BB30["Block 30\n0x4a40ac\n0x4a40db"]
    BB31["Block 31\n0x4a40dc\n0x4a40e7"]
    BB32["Block 32\n0x4a40e8\n0x4a40f3"]
    BB33["Block 33\n0x4a40f4\n0x4a40fb"]
    BB34["Block 34\n0x4a40fc\n0x4a4117"]
    BB35["Block 35\n0x4a4118\n0x4a411f"]
    BB36["Block 36\n0x4a4120\n0x4a4147"]
    BB37["Block 37\n0x4a4148\n0x4a414f"]
    BB38["Block 38\n0x4a4150\n0x4a4163"]
    BB39["Block 39\n0x4a4164\n0x4a418f"]
    BB40["Block 40\n0x4a4190\n0x4a419b"]
    BB41["Block 41\n0x4a419c\n0x4a419f"]
    BB42["Block 42\n0x4a41a0\n0x4a41a7"]
    BB43["Block 43\n0x4a41a8\n0x4a41d3"]
    BB44["Block 44\n0x4a41d4\n0x4a41db"]
    BB45["Block 45\n0x4a41dc\n0x4a4207"]
    BB46["Block 46\n0x4a4208\n0x4a4217"]
    BB47["Block 47\n0x4a4218\n0x4a4223"]
    BB48["Block 48\n0x4a4224\n0x4a422b"]
    BB49["Block 49\n0x4a422c\n0x4a423b"]
    BB50["Block 50\n0x4a423c\n0x4a423f"]
    BB51["Block 51\n0x4a4240\n0x4a4243"]
    BB52["Block 52\n0x4a4244\n0x4a426b"]
    BB53["Block 53\n0x4a426c\n0x4a4273"]
    BB54["Block 54\n0x4a4274\n0x4a427b"]
    BB55["Block 55\n0x4a427c\n0x4a428b"]
    BB56["Block 56\n0x4a428c\n0x4a42b7"]
    BB57["Block 57\n0x4a42b8\n0x4a42c3"]
    BB58["Block 58\n0x4a42c4\n0x4a42c7"]
    BB59["Block 59\n0x4a42c8\n0x4a42cf"]
    BB60["Block 60\n0x4a42d0\n0x4a42fb"]
    BB61["Block 61\n0x4a42fc\n0x4a4303"]
    BB62["Block 62\n0x4a4304\n0x4a432f"]
    BB63["Block 63\n0x4a4330\n0x4a433f"]
    BB64["Block 64\n0x4a4340\n0x4a434b"]
    BB65["Block 65\n0x4a434c\n0x4a4353"]
    BB66["Block 66\n0x4a4354\n0x4a4363"]
    BB67["Block 67\n0x4a4364\n0x4a4367"]
    BB68["Block 68\n0x4a4368\n0x4a436b"]
    BB69["Block 69\n0x4a436c\n0x4a4393"]
    BB70["Block 70\n0x4a4394\n0x4a439f"]
    BB71["Block 71\n0x4a43a0\n0x4a43ab"]
    BB72["Block 72\n0x4a43ac\n0x4a43af"]
    BB73["Block 73\n0x4a43b0\n0x4a43bb"]
    BB74["Block 74\n0x4a43bc\n0x4a43c7"]
    BB75["Block 75\n0x4a43c8\n0x4a43cb"]
    BB76["Block 76\n0x4a43cc\n0x4a43d7"]
    BB77["Block 77\n0x4a43d8\n0x4a43db"]
    BB78["Block 78\n0x4a43dc\n0x4a43e7"]
    BB79["Block 79\n0x4a43e8\n0x4a43f3"]
    BB80["Block 80\n0x4a43f4\n0x4a43f7"]
    BB81["Block 81\n0x4a43f8\n0x4a4403"]
    BB82["Block 82\n0x4a4404\n0x4a4407"]
    BB83["Block 83\n0x4a4408\n0x4a440b"]
    BB84["Block 84\n0x4a440c\n0x4a4423"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB30
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB8
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB30
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB71
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB74
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB79
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB79
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB63
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB67
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB70
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB84
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB38
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB54
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a3eb8 | 0x4a3edb | 9 |
| 1 | 0x4a3edc | 0x4a3ee7 | 3 |
| 2 | 0x4a3ee8 | 0x4a3ef3 | 3 |
| 3 | 0x4a3ef4 | 0x4a3efb | 2 |
| 4 | 0x4a3efc | 0x4a3f17 | 7 |
| 5 | 0x4a3f18 | 0x4a3f1f | 2 |
| 6 | 0x4a3f20 | 0x4a3f5f | 16 |
| 7 | 0x4a3f60 | 0x4a3f67 | 2 |
| 8 | 0x4a3f68 | 0x4a3f7b | 5 |
| 9 | 0x4a3f7c | 0x4a3f7f | 1 |
| 10 | 0x4a3f80 | 0x4a3f87 | 2 |
| 11 | 0x4a3f88 | 0x4a3f93 | 3 |
| 12 | 0x4a3f94 | 0x4a3f9b | 2 |
| 13 | 0x4a3f9c | 0x4a3faf | 5 |
| 14 | 0x4a3fb0 | 0x4a3fb3 | 1 |
| 15 | 0x4a3fb4 | 0x4a3feb | 14 |
| 16 | 0x4a3fec | 0x4a3fef | 1 |
| 17 | 0x4a3ff0 | 0x4a3ffb | 3 |
| 18 | 0x4a3ffc | 0x4a3fff | 1 |
| 19 | 0x4a4000 | 0x4a400b | 3 |
| 20 | 0x4a400c | 0x4a4017 | 3 |
| 21 | 0x4a4018 | 0x4a401b | 1 |
| 22 | 0x4a401c | 0x4a4027 | 3 |
| 23 | 0x4a4028 | 0x4a402b | 1 |
| 24 | 0x4a402c | 0x4a4033 | 2 |
| 25 | 0x4a4034 | 0x4a403f | 3 |
| 26 | 0x4a4040 | 0x4a4047 | 2 |
| 27 | 0x4a4048 | 0x4a4063 | 7 |
| 28 | 0x4a4064 | 0x4a406b | 2 |
| 29 | 0x4a406c | 0x4a40ab | 16 |
| 30 | 0x4a40ac | 0x4a40db | 12 |
| 31 | 0x4a40dc | 0x4a40e7 | 3 |
| 32 | 0x4a40e8 | 0x4a40f3 | 3 |
| 33 | 0x4a40f4 | 0x4a40fb | 2 |
| 34 | 0x4a40fc | 0x4a4117 | 7 |
| 35 | 0x4a4118 | 0x4a411f | 2 |
| 36 | 0x4a4120 | 0x4a4147 | 10 |
| 37 | 0x4a4148 | 0x4a414f | 2 |
| 38 | 0x4a4150 | 0x4a4163 | 5 |
| 39 | 0x4a4164 | 0x4a418f | 11 |
| 40 | 0x4a4190 | 0x4a419b | 3 |
| 41 | 0x4a419c | 0x4a419f | 1 |
| 42 | 0x4a41a0 | 0x4a41a7 | 2 |
| 43 | 0x4a41a8 | 0x4a41d3 | 11 |
| 44 | 0x4a41d4 | 0x4a41db | 2 |
| 45 | 0x4a41dc | 0x4a4207 | 11 |
| 46 | 0x4a4208 | 0x4a4217 | 4 |
| 47 | 0x4a4218 | 0x4a4223 | 3 |
| 48 | 0x4a4224 | 0x4a422b | 2 |
| 49 | 0x4a422c | 0x4a423b | 4 |
| 50 | 0x4a423c | 0x4a423f | 1 |
| 51 | 0x4a4240 | 0x4a4243 | 1 |
| 52 | 0x4a4244 | 0x4a426b | 10 |
| 53 | 0x4a426c | 0x4a4273 | 2 |
| 54 | 0x4a4274 | 0x4a427b | 2 |
| 55 | 0x4a427c | 0x4a428b | 4 |
| 56 | 0x4a428c | 0x4a42b7 | 11 |
| 57 | 0x4a42b8 | 0x4a42c3 | 3 |
| 58 | 0x4a42c4 | 0x4a42c7 | 1 |
| 59 | 0x4a42c8 | 0x4a42cf | 2 |
| 60 | 0x4a42d0 | 0x4a42fb | 11 |
| 61 | 0x4a42fc | 0x4a4303 | 2 |
| 62 | 0x4a4304 | 0x4a432f | 11 |
| 63 | 0x4a4330 | 0x4a433f | 4 |
| 64 | 0x4a4340 | 0x4a434b | 3 |
| 65 | 0x4a434c | 0x4a4353 | 2 |
| 66 | 0x4a4354 | 0x4a4363 | 4 |
| 67 | 0x4a4364 | 0x4a4367 | 1 |
| 68 | 0x4a4368 | 0x4a436b | 1 |
| 69 | 0x4a436c | 0x4a4393 | 10 |
| 70 | 0x4a4394 | 0x4a439f | 3 |
| 71 | 0x4a43a0 | 0x4a43ab | 3 |
| 72 | 0x4a43ac | 0x4a43af | 1 |
| 73 | 0x4a43b0 | 0x4a43bb | 3 |
| 74 | 0x4a43bc | 0x4a43c7 | 3 |
| 75 | 0x4a43c8 | 0x4a43cb | 1 |
| 76 | 0x4a43cc | 0x4a43d7 | 3 |
| 77 | 0x4a43d8 | 0x4a43db | 1 |
| 78 | 0x4a43dc | 0x4a43e7 | 3 |
| 79 | 0x4a43e8 | 0x4a43f3 | 3 |
| 80 | 0x4a43f4 | 0x4a43f7 | 1 |
| 81 | 0x4a43f8 | 0x4a4403 | 3 |
| 82 | 0x4a4404 | 0x4a4407 | 1 |
| 83 | 0x4a4408 | 0x4a440b | 1 |
| 84 | 0x4a440c | 0x4a4423 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 4 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 12 | 17 |
| 17 | 18 |
| 11 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 19 | 24 |
| 24 | 25 |
| 0 | 26 |
| 26 | 27 |
| 26 | 28 |
| 0 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 29 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 33 | 37 |
| 37 | 38 |
| 33 | 39 |
| 29 | 40 |
| 40 | 41 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 51 | 55 |
| 55 | 56 |
| 56 | 57 |
| 56 | 58 |
| 55 | 59 |
| 59 | 60 |
| 60 | 61 |
| 59 | 62 |
| 40 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 65 | 67 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 72 | 74 |
| 69 | 75 |
| 82 | 83 |
| 83 | 84 |
| 83 | 85 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 85 | 89 |
| 89 | 90 |
| 90 | 91 |
| 90 | 92 |
| 89 | 93 |
| 93 | 94 |
| 94 | 95 |
| 93 | 96 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cCol | CCollisionData * |
| parameter | this | CCollisionData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000260, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000098c, 8) |
| global_write | addr: (unique, 0x1000099c, 8) |
| global_write | addr: (unique, 0x10000cf4, 8) |
| global_write | addr: (unique, 0x10000a04, 8) |
| global_write | addr: (unique, 0x10000a24, 8) |
| global_write | addr: (unique, 0x10000d8e, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0x10000da6, 8) |
| global_write | addr: (unique, 0x10000dc6, 8) |
| global_write | addr: (unique, 0x10000a74, 8) |
| global_write | addr: (unique, 0x10000a8c, 8) |
| global_write | addr: (unique, 0x10000dd6, 8) |
| global_write | addr: (unique, 0x10000adc, 8) |
| global_write | addr: (unique, 0x10000af4, 8) |
| global_write | addr: (unique, 0x100003f0, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000df2, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0x10000dfa, 8) |
| global_write | addr: (unique, 0x10000d18, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0x10000d32, 8) |

## Call Graph

```mermaid
flowchart LR
    Copy["Copy"]
    operator__caller["operator="]
    operator__caller --> Copy
    MakeMultipleAlloc_caller["MakeMultipleAlloc"]
    MakeMultipleAlloc_caller --> Copy
    Free_callee["Free"]
    Copy -->|"call"| Free_callee
    Malloc_callee["Malloc"]
    Copy -->|"call"| Malloc_callee
    Free_callee["Free"]
    Copy -->|"call"| Free_callee
    Malloc_callee["Malloc"]
    Copy -->|"call"| Malloc_callee
    Free_callee["Free"]
    Copy -->|"call"| Free_callee
    Free_callee["Free"]
    Copy -->|"call"| Free_callee
    Free_callee["Free"]
    Copy -->|"call"| Free_callee
    Malloc_callee["Malloc"]
    Copy -->|"call"| Malloc_callee
    Free_callee["Free"]
    Copy -->|"call"| Free_callee
    Malloc_callee["Malloc"]
    Copy -->|"call"| Malloc_callee
    operator__callee["operator="]
    Copy -->|"call"| operator__callee
    Free_callee["Free"]
    Copy -->|"call"| Free_callee
    Malloc_callee["Malloc"]
    Copy -->|"call"| Malloc_callee
    Free_callee["Free"]
    Copy -->|"call"| Free_callee
    Malloc_callee["Malloc"]
    Copy -->|"call"| Malloc_callee
    Free_callee["Free"]
    Copy -->|"call"| Free_callee
    Malloc_callee["Malloc"]
    Copy -->|"call"| Malloc_callee
    Free_callee["Free"]
    Copy -->|"call"| Free_callee
    Malloc_callee["Malloc"]
    Copy -->|"call"| Malloc_callee
    Free_callee["Free"]
    Copy -->|"call"| Free_callee
    Free_callee["Free"]
    Copy -->|"call"| Free_callee
    Free_callee["Free"]
    Copy -->|"call"| Free_callee
    Free_callee["Free"]
    Copy -->|"call"| Free_callee
    Free_callee["Free"]
    Copy -->|"call"| Free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator=` | `CColModel` | `0x4a481c` |
| `MakeMultipleAlloc` | `CColModel` | `0x4a468c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a3ef4` | No | Yes | Free |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4a3f08` | No | Yes | Malloc |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a3f94` | No | Yes | Free |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4a3fa0` | No | Yes | Malloc |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a3ffc` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a4018` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a4040` | No | Yes | Free |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4a4054` | No | Yes | Malloc |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a40f4` | No | Yes | Free |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4a4108` | No | Yes | Malloc |
| `operator=` | `CColBox` | `0x32e010` | `0x4a4134` | No | Yes | operator= |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a419c` | No | Yes | Free |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4a41b0` | No | Yes | Malloc |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a4224` | No | Yes | Free |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4a4230` | No | Yes | Malloc |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a42c4` | No | Yes | Free |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4a42d8` | No | Yes | Malloc |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a434c` | No | Yes | Free |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4a4358` | No | Yes | Malloc |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a43ac` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a43c8` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a43d8` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a43f4` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4a4404` | No | Yes | Free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870f88` | — | — | INDIRECTION | No | Yes |
| `0x8b1710` | — | — | DATA | No | Yes |
| `0x4a46c4` | CColModel::MakeMultipleAlloc | CColModel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4850` | CColModel::operator= | CColModel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CCollisionData::Copy | CCollisionData | WRITE | Yes | Yes |

## Class Context: `CCollisionData`

```mermaid
classDiagram
    class CCollisionData {
        int16 m_nNoOfSpheres
        int16 m_nNoOfBoxes
        int16 m_nNoOfTriangles
        anon_union_1_2_84da6c6a_for_CCollisionData_3 field_3
        uint8:1 m_useDisksNotLines
        CalculateTrianglePlanes()
        GetLinkPtr()
        CCollisionData()
        GetTrianglePoint()
        SetLinkPtr()
    }
    note "No inheritance relations found"
```

