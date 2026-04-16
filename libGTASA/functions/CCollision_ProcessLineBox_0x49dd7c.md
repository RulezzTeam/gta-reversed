# Function: `ProcessLineBox`

> **Qualified Name:** `CCollision::ProcessLineBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49dd7c` |
| **Signature** | `bool ProcessLineBox(CColLine * line, CColBox * box, CColPoint * colPoint, float * fCollisionRatio)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 336 |
| **Body Range** | `0x49dd7c` .. `0x49e2bb` |

## Function Metadata

**Comment:**

Collision.cpp:2564
DWARF DIE: 49faec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49dd7c
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool ProcessLineBox(CColLine * line, CColBox * box, CColPoint * colPoint, float * fCollisionRatio)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalculateColPointInsideBox @ 0x49c7a4 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: RwReal * | RwReal
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CColLine * | CColLine
 * TYPE: CColPoint * | CColPoint
 * TYPE: CColBox * | CColBox
 */

/* WARNING: Type propagation algorithm not settling */
/* Collision.cpp:2564
   DWARF DIE: 49faec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::ProcessLineBox
               (CColLine *line,CColBox *box,CColPoint *colPoint,float *fCollisionRatio)

{
  uint8 uVar1;
  uint8 uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  RwReal *pRVar6;
  RwReal *pRVar7;
  float fVar8;
  float fVar9;
  RwReal RVar10;
  float fVar11;
  RwReal RVar12;
  RwReal RVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  RwReal RVar19;
  RwReal RVar20;
  RwReal RVar21;
  float fVar22;
  float fVar23;
  RwReal RVar24;
  float fVar25;
  float fVar26;
  RwReal RVar27;
  RwReal RVar28;
  RwReal RVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  RwReal RVar34;
  RwReal RVar35;
  float fVar36;
  float fVar37;
  
                    /* Unresolved local var: float fFinalRatio@[???]
                       Unresolved local var: float fDistance1@[???]
                       Unresolved local var: float fDistance2@[???]
                       Unresolved local var: CVector vecFinalPosition@[???]
                       Unresolved local var: CVector vecFinalNormal@[???] */
  fVar15 = (line->m_vecStart).super_RwV3d.x;
  fVar14 = (box->super_CBox).m_vecMin.super_RwV3d.x;
  if (fVar14 < fVar15) {
    fVar17 = (line->m_vecStart).super_RwV3d.y;
    fVar11 = (box->super_CBox).m_vecMin.super_RwV3d.y;
    if (fVar11 < fVar17) {
      fVar22 = (line->m_vecStart).super_RwV3d.z;
      fVar8 = (box->super_CBox).m_vecMin.super_RwV3d.z;
      if ((((fVar8 < fVar22) && (fVar9 = (box->super_CBox).m_vecMax.super_RwV3d.x, fVar15 < fVar9))
          && (fVar16 = (box->super_CBox).m_vecMax.super_RwV3d.y, fVar17 < fVar16)) &&
         (fVar17 = (box->super_CBox).m_vecMax.super_RwV3d.z, fVar22 < fVar17)) {
        fVar15 = (line->m_vecEnd).super_RwV3d.x;
        if ((((fVar15 < fVar14) || (fVar14 = (line->m_vecEnd).super_RwV3d.y, fVar14 < fVar11)) ||
            ((fVar11 = (line->m_vecEnd).super_RwV3d.z, fVar17 < fVar11 ||
             ((fVar16 < fVar14 || (fVar9 < fVar15)))))) || (fVar11 < fVar8)) {
          ms_iProcessLineNumCrossings = ms_iProcessLineNumCrossings + 1;
        }
        CalculateColPointInsideBox(&box->super_CBox,&line->m_vecStart,colPoint);
        (colPoint->m_dataA).m_nSurfaceType = '\0';
        (colPoint->m_dataA).m_nPieceType = '\0';
                    /* Begin: inline void SetDataB(CColPoint * this, ColData * data) */
        (colPoint->m_dataB).m_lighting = (box->m_data).m_lighting;
        uVar1 = (box->m_data).m_nPieceType;
        (colPoint->m_dataB).m_nSurfaceType = (box->m_data).m_nSurfaceType;
        (colPoint->m_dataB).m_nPieceType = uVar1;
        *fCollisionRatio = 0.0;
        return true;
      }
    }
  }
  fVar17 = (line->m_vecEnd).super_RwV3d.x;
  RVar10 = fVar14 - fVar15;
  RVar12 = fVar14 - fVar17;
  fVar11 = 1.0;
  if (RVar10 * RVar12 < 0.0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float z@[???] */
    fVar22 = (line->m_vecStart).super_RwV3d.y;
    RVar12 = RVar10 - RVar12;
    fVar8 = RVar10 / RVar12;
    RVar10 = fVar22 + ((line->m_vecEnd).super_RwV3d.y - fVar22) * fVar8;
    if ((((box->super_CBox).m_vecMin.super_RwV3d.y < RVar10) &&
        (RVar12 = (box->super_CBox).m_vecMax.super_RwV3d.y, RVar10 < RVar12)) &&
       (fVar22 = (line->m_vecStart).super_RwV3d.z,
       RVar12 = fVar22 + ((line->m_vecEnd).super_RwV3d.z - fVar22) * fVar8,
       (box->super_CBox).m_vecMin.super_RwV3d.z < RVar12)) {
      bVar3 = false;
      bVar4 = false;
      if (RVar12 < (box->super_CBox).m_vecMax.super_RwV3d.z) {
        bVar3 = false;
        bVar4 = true;
        if (!NAN(fVar8)) {
          bVar3 = fVar8 < 1.0;
          bVar4 = false;
        }
      }
      fVar11 = fVar8;
      if (bVar3 == bVar4) {
        fVar11 = 1.0;
      }
    }
  }
  fVar23 = (box->super_CBox).m_vecMax.super_RwV3d.x;
  fVar18 = fVar15 - fVar23;
  fVar8 = fVar11;
  fVar22 = RVar10;
  fVar9 = RVar12;
  fVar16 = fVar14;
  if (0.0 <= fVar18 * (fVar17 - fVar23)) {
    fVar25 = (box->super_CBox).m_vecMin.super_RwV3d.y;
    fVar26 = (line->m_vecStart).super_RwV3d.y;
    fVar30 = (line->m_vecEnd).super_RwV3d.y;
    RVar19 = -1.0;
  }
  else {
                    /* Begin: lexical_block_3
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float z@[???] */
    fVar26 = (line->m_vecStart).super_RwV3d.y;
    fVar18 = fVar18 / (fVar18 - (fVar17 - fVar23));
    fVar30 = (line->m_vecEnd).super_RwV3d.y;
    fVar32 = (line->m_vecStart).super_RwV3d.z;
    fVar25 = (box->super_CBox).m_vecMin.super_RwV3d.y;
    fVar31 = fVar26 + (fVar30 - fVar26) * fVar18;
    RVar19 = -1.0;
    if (((fVar25 < fVar31) && (fVar31 < (box->super_CBox).m_vecMax.super_RwV3d.y)) &&
       (fVar32 = fVar32 + ((line->m_vecEnd).super_RwV3d.z - fVar32) * fVar18,
       (box->super_CBox).m_vecMin.super_RwV3d.z < fVar32)) {
      fVar8 = fVar18;
      fVar22 = fVar31;
      fVar9 = fVar32;
      RVar19 = 1.0;
      fVar16 = fVar23;
      if (fVar11 <= fVar18 || (box->super_CBox).m_vecMax.super_RwV3d.z <= fVar32) {
        fVar8 = fVar11;
        fVar22 = RVar10;
        fVar9 = RVar12;
        RVar19 = -1.0;
        fVar16 = fVar14;
      }
    }
  }
  pRVar6 = &(line->m_vecEnd).super_RwV3d.y;
  fVar26 = fVar25 - fVar26;
  RVar27 = 0.0;
  fVar11 = fVar8;
  RVar10 = fVar22;
  RVar12 = fVar9;
  RVar20 = RVar19;
  RVar28 = fVar16;
  if (fVar26 * (fVar25 - fVar30) < 0.0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float z@[???] */
    fVar26 = fVar26 / (fVar26 - (fVar25 - fVar30));
    fVar18 = fVar15 + (fVar17 - fVar15) * fVar26;
    if (((fVar14 < fVar18) && (fVar18 < fVar23)) &&
       (fVar30 = (line->m_vecStart).super_RwV3d.z,
       fVar30 = fVar30 + ((line->m_vecEnd).super_RwV3d.z - fVar30) * fVar26,
       (box->super_CBox).m_vecMin.super_RwV3d.z < fVar30)) {
      bVar3 = (box->super_CBox).m_vecMax.super_RwV3d.z <= fVar30;
      RVar20 = 0.0;
      if (fVar8 <= fVar26 || bVar3) {
        RVar20 = RVar19;
      }
      RVar27 = -1.0;
      fVar11 = fVar26;
      RVar10 = fVar25;
      RVar12 = fVar30;
      RVar28 = fVar18;
      if (fVar8 <= fVar26 || bVar3) {
        RVar27 = 0.0;
        fVar11 = fVar8;
        RVar10 = fVar22;
        RVar12 = fVar9;
        RVar28 = fVar16;
      }
    }
  }
  fVar18 = (line->m_vecStart).super_RwV3d.y;
  fVar26 = (box->super_CBox).m_vecMax.super_RwV3d.y;
  fVar30 = *pRVar6;
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float z@[???] */
  fVar31 = fVar18 - fVar26;
  fVar8 = fVar11;
  fVar22 = RVar10;
  fVar9 = RVar12;
  RVar19 = RVar20;
  RVar13 = RVar27;
  fVar16 = RVar28;
  if (0.0 <= fVar31 * (fVar30 - fVar26)) {
    fVar33 = (line->m_vecEnd).super_RwV3d.z;
    fVar32 = (line->m_vecStart).super_RwV3d.z;
  }
  else {
    fVar33 = (line->m_vecEnd).super_RwV3d.z;
    fVar31 = fVar31 / (fVar31 - (fVar30 - fVar26));
    fVar32 = (line->m_vecStart).super_RwV3d.z;
    fVar36 = fVar15 + (fVar17 - fVar15) * fVar31;
    if (((fVar14 < fVar36) && (fVar36 < fVar23)) &&
       (fVar37 = fVar32 + (fVar33 - fVar32) * fVar31,
       (box->super_CBox).m_vecMin.super_RwV3d.z < fVar37)) {
      bVar3 = (box->super_CBox).m_vecMax.super_RwV3d.z <= fVar37;
      RVar19 = 0.0;
      if (fVar11 <= fVar31 || bVar3) {
        RVar19 = RVar20;
      }
      fVar8 = fVar31;
      fVar22 = fVar26;
      fVar9 = fVar37;
      RVar13 = 1.0;
      fVar16 = fVar36;
      if (fVar11 <= fVar31 || bVar3) {
        fVar8 = fVar11;
        fVar22 = RVar10;
        fVar9 = RVar12;
        RVar13 = RVar27;
        fVar16 = RVar28;
      }
    }
  }
  pRVar7 = &(line->m_vecEnd).super_RwV3d.z;
  fVar31 = (box->super_CBox).m_vecMin.super_RwV3d.z;
  fVar36 = fVar31 - fVar32;
  RVar34 = 0.0;
  fVar11 = fVar8;
  RVar10 = fVar22;
  RVar12 = fVar9;
  RVar20 = RVar19;
  RVar28 = RVar13;
  RVar27 = fVar16;
  if (fVar36 * (fVar31 - fVar33) < 0.0) {
                    /* Begin: lexical_block_6
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float y@[???] */
    fVar36 = fVar36 / (fVar36 - (fVar31 - fVar33));
    fVar33 = fVar15 + (fVar17 - fVar15) * fVar36;
    if (((fVar14 < fVar33) && (fVar33 < fVar23)) &&
       (fVar37 = fVar18 + (fVar30 - fVar18) * fVar36, fVar25 < fVar37)) {
      bVar3 = fVar26 <= fVar37;
      bVar4 = fVar8 <= fVar36;
      RVar20 = 0.0;
      if (bVar4 || bVar3) {
        RVar20 = RVar19;
      }
      RVar28 = 0.0;
      if (bVar4 || bVar3) {
        RVar28 = RVar13;
      }
      RVar34 = -1.0;
      fVar11 = fVar36;
      RVar10 = fVar37;
      RVar12 = fVar31;
      RVar27 = fVar33;
      if (bVar4 || bVar3) {
        RVar34 = 0.0;
        fVar11 = fVar8;
        RVar10 = fVar22;
        RVar12 = fVar9;
        RVar27 = fVar16;
      }
    }
  }
  fVar22 = (box->super_CBox).m_vecMax.super_RwV3d.z;
  fVar32 = fVar32 - fVar22;
  fVar9 = *pRVar7 - fVar22;
  fVar8 = fVar11;
  RVar19 = RVar10;
  RVar13 = RVar12;
  RVar21 = RVar20;
  RVar29 = RVar28;
  RVar35 = RVar34;
  RVar24 = RVar27;
  if (fVar32 * fVar9 < 0.0) {
                    /* Begin: lexical_block_7
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float y@[???] */
    fVar32 = fVar32 / (fVar32 - fVar9);
    fVar15 = fVar15 + (fVar17 - fVar15) * fVar32;
    if (((fVar14 < fVar15) && (fVar15 < fVar23)) &&
       (fVar18 = fVar18 + (fVar30 - fVar18) * fVar32, fVar25 < fVar18)) {
      bVar3 = fVar26 <= fVar18;
      bVar4 = fVar11 <= fVar32;
      RVar21 = 0.0;
      if (bVar4 || bVar3) {
        RVar21 = RVar20;
      }
      RVar29 = 0.0;
      if (bVar4 || bVar3) {
        RVar29 = RVar28;
      }
      fVar8 = fVar32;
      RVar19 = fVar18;
      RVar13 = fVar22;
      RVar35 = 1.0;
      RVar24 = fVar15;
      if (bVar4 || bVar3) {
        fVar8 = fVar11;
        RVar19 = RVar10;
        RVar13 = RVar12;
        RVar35 = RVar34;
        RVar24 = RVar27;
      }
    }
  }
  if (fVar8 < *fCollisionRatio) {
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
    (colPoint->m_vecPosition).super_RwV3d.x = RVar24;
    (colPoint->m_vecPosition).super_RwV3d.y = RVar19;
    (colPoint->m_vecPosition).super_RwV3d.z = RVar13;
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
    (colPoint->m_vecNormal).super_RwV3d.x = RVar21;
    (colPoint->m_vecNormal).super_RwV3d.y = RVar29;
    (colPoint->m_vecNormal).super_RwV3d.z = RVar35;
                    /* Begin: inline void SetDataB(CColPoint * this, ColData * data) */
    (colPoint->m_dataB).m_lighting = (box->m_data).m_lighting;
    uVar1 = (box->m_data).m_nSurfaceType;
    uVar2 = (box->m_data).m_nPieceType;
    (colPoint->m_dataA).m_nSurfaceType = '\0';
    (colPoint->m_dataA).m_nPieceType = '\0';
    (colPoint->m_dataB).m_nSurfaceType = uVar1;
    (colPoint->m_dataB).m_nPieceType = uVar2;
    *fCollisionRatio = fVar8;
    fVar14 = (line->m_vecEnd).super_RwV3d.x;
    if (((((fVar14 < (box->super_CBox).m_vecMin.super_RwV3d.x) ||
          (fVar15 = *pRVar6, fVar15 < (box->super_CBox).m_vecMin.super_RwV3d.y)) ||
         (fVar11 = *pRVar7, fVar11 < (box->super_CBox).m_vecMin.super_RwV3d.z)) ||
        (((box->super_CBox).m_vecMax.super_RwV3d.x < fVar14 ||
         ((box->super_CBox).m_vecMax.super_RwV3d.y < fVar15)))) ||
       ((box->super_CBox).m_vecMax.super_RwV3d.z < fVar11)) {
      iVar5 = 2;
    }
    else {
      iVar5 = 1;
    }
    ms_iProcessLineNumCrossings = ms_iProcessLineNumCrossings + iVar5;
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49dd94` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a8e, 8)` | Load value from memory address |
| 1 | `0x49dd94` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x49dd94` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49dd94` | **PTRSUB** | `(unique, 0x10000a8e, 8)` | `(unique, 0x100006ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49dd98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d06, 8)` | Load value from memory address |
| 5 | `0x49dd98` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49dd98` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x49dd98` | **PTRSUB** | `(unique, 0x10000a96, 8)` | `(unique, 0x100006d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x49dd98` | **PTRSUB** | `(unique, 0x10000d06, 8)` | `(unique, 0x10000a96, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49dda8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 10 | `0x49dda8` | **CBRANCH** | `` | `(ram, 0x49de6c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x49ddac` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x49ddac` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49ddac` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x49ddac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x49ddb0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x49ddb0` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49ddb0` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49ddb0` | **PTRSUB** | `(unique, 0x10000aa6, 8)` | `(unique, 0x100006ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x49ddb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aa6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49ddb8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 21 | `0x49ddb8` | **CBRANCH** | `` | `(ram, 0x49de6c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x49ddbc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x49ddbc` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49ddbc` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0x100002b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x49ddbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x49ddc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x49ddc0` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49ddc0` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49ddc0` | **PTRSUB** | `(unique, 0x10000abe, 8)` | `(unique, 0x1000070e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x49ddc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000abe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x49ddc8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 32 | `0x49ddc8` | **CBRANCH** | `` | `(ram, 0x49de6c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x49ddcc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000071e, 8)` | Load value from memory address |
| 34 | `0x49ddcc` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x49ddcc` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x49ddcc` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x49ddcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x49ddd0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 39 | `0x49ddd4` | **CBRANCH** | `` | `(ram, 0x49de6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 40 | `0x49ddd8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x49ddd8` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x49ddd8` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(unique, 0x100002ee, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x49ddd8` | **PTRSUB** | `(unique, 0x10000ace, 8)` | `(unique, 0x1000072e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x49ddd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ace, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x49dddc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 46 | `0x49dde0` | **CBRANCH** | `` | `(ram, 0x49de6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x49dde4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x49dde4` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x49dde4` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(unique, 0x100002fe, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x49dde4` | **PTRSUB** | `(unique, 0x10000ade, 8)` | `(unique, 0x1000073e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x49dde4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ade, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x49dde8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 53 | `0x49ddec` | **CBRANCH** | `` | `(ram, 0x49de6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 54 | `0x49ddf0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000074e, 8)` | Load value from memory address |
| 55 | `0x49ddf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x49ddf0` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x49ddf0` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x49ddf4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 59 | `0x49ddf8` | **CBRANCH** | `` | `(ram, 0x49de2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 60 | `0x49ddfc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x49ddfc` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x49ddfc` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x49ddfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000756, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x49de00` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 65 | `0x49de04` | **CBRANCH** | `` | `(ram, 0x49de2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 66 | `0x49de08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x49de08` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x49de08` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x49de08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000766, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x49de10` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 71 | `0x49de10` | **CBRANCH** | `` | `(ram, 0x49de2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 72 | `0x49de18` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 73 | `0x49de18` | **CBRANCH** | `` | `(ram, 0x49de2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 74 | `0x49de20` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 75 | `0x49de20` | **CBRANCH** | `` | `(ram, 0x49de2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 76 | `0x49de24` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 77 | `0x49de28` | **CBRANCH** | `` | `(ram, 0x49de40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 78 | `0x49de38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa72f2c, 4), (const, 0x1, 4)` | Integer addition |
| 79 | `0x49de40` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x49de4c` | **CALL** | `` | `(ram, 0x49c7a4, 8), (unique, 0x10001189, 8), (unique, 0x10001191, 8),...` | Direct function call |
| 81 | `0x49de4c` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x49de4c` | **PTRSUB** | `(unique, 0x10001189, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x49de4c` | **PTRSUB** | `(unique, 0x10001191, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x49de50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000de5, 8), (const, 0x0, 1)` | Store value to memory address |
| 85 | `0x49de50` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x49de50` | **PTRSUB** | `(unique, 0x10000ddd, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x49de50` | **PTRSUB** | `(unique, 0x10000de5, 8)` | `(unique, 0x10000ddd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x49de50` | **PTRSUB** | `(unique, 0x10000ded, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x49de50` | **PTRSUB** | `(unique, 0x10000df5, 8)` | `(unique, 0x10000ded, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x49de50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000df5, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x49de54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x49de54` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x49de54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000346, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x49de58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 95 | `0x49de58` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x49de58` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x49de58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000356, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x49de5c` | **PTRSUB** | `(unique, 0x10000dfd, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x49de5c` | **PTRSUB** | `(unique, 0x10000e05, 8)` | `(unique, 0x10000dfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x49de5c` | **PTRSUB** | `(unique, 0x10000e0d, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x49de5c` | **PTRSUB** | `(unique, 0x10000e15, 8)` | `(unique, 0x10000e0d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x49de5c` | **LOAD** | `(unique, 0x10000e1d, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e05, 8)` | Load value from memory address |
| 103 | `0x49de5c` | **LOAD** | `(unique, 0x10000e1e, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e15, 8)` | Load value from memory address |
| 104 | `0x49de60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e27, 8), (unique, 0x10000e1d, 1)` | Store value to memory address |
| 105 | `0x49de60` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x49de60` | **PTRSUB** | `(unique, 0x10000e1f, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x49de60` | **PTRSUB** | `(unique, 0x10000e27, 8)` | `(unique, 0x10000e1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x49de60` | **PTRSUB** | `(unique, 0x10000e2f, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x49de60` | **PTRSUB** | `(unique, 0x10000e37, 8)` | `(unique, 0x10000e2f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x49de60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e37, 8), (unique, 0x10000e1e, 1)` | Store value to memory address |
| 111 | `0x49de64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 112 | `0x49de64` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x49de6c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000786, 8)` | Load value from memory address |
| 114 | `0x49de6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x49de6c` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x49de6c` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x49de70` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 118 | `0x49de74` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 119 | `0x49de78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 120 | `0x49de7c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 121 | `0x49de80` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 122 | `0x49de84` | **CBRANCH** | `` | `(ram, 0x49deec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 123 | `0x49de84` | **COPY** | `(unique, 0x10000f19, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 124 | `0x49de88` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x49de88` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x49de88` | **PTRSUB** | `(unique, 0x1000078e, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x49de88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000078e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x49de8c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x49de8c` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x49de8c` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x49de8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000079e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x49de90` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x49de90` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x49de90` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x49de90` | **PTRSUB** | `(unique, 0x10000b0e, 8)` | `(unique, 0x100007ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x49de90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b0e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x49de94` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 138 | `0x49de98` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 139 | `0x49de9c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 140 | `0x49dea0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 141 | `0x49dea0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 142 | `0x49dea8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5220, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 143 | `0x49dea8` | **CBRANCH** | `` | `(ram, 0x49deec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x49dea8` | **COPY** | `(unique, 0x10000f1d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 145 | `0x49deac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x49deac` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x49deac` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0x100003b6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x49deac` | **PTRSUB** | `(unique, 0x10000b1e, 8)` | `(unique, 0x100007be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x49deac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b1e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x49deb0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 151 | `0x49deb4` | **CBRANCH** | `` | `(ram, 0x49deec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 152 | `0x49deb4` | **COPY** | `(unique, 0x10000f21, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 153 | `0x49deb8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x49deb8` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x49deb8` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x49deb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x49debc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x49debc` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x49debc` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x49debc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x49dec0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x49dec0` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x49dec0` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x49dec0` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(unique, 0x100007ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x49dec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b3e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x49dec4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 167 | `0x49dec8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 168 | `0x49dec8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 169 | `0x49ded0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 170 | `0x49ded0` | **CBRANCH** | `` | `(ram, 0x49deec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 171 | `0x49ded0` | **COPY** | `(unique, 0x10000f25, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 172 | `0x49ded4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x49ded4` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x49ded4` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(unique, 0x100003f6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x49ded4` | **PTRSUB** | `(unique, 0x10000b4e, 8)` | `(unique, 0x100007fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x49ded4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b4e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x49ded8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 178 | `0x49dee0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 179 | `0x49dee0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 180 | `0x49dee0` | **CBRANCH** | `` | `(ram, 0x49dee4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 181 | `0x49dee0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 182 | `0x49dee0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 183 | `0x49dee0` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x50c0, 4)` | Test whether floating-point value is NaN |
| 184 | `0x49dee0` | **CBRANCH** | `` | `(ram, 0x49dee4, 1), (unique, 0x100001eb, 1)` | Conditional branch based on boolean condition |
| 185 | `0x49dee0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 186 | `0x49dee0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 187 | `0x49dee0` | **BOOL_NEGATE** | `(unique, 0x100001eb, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 188 | `0x49dee4` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 189 | `0x49dee4` | **CBRANCH** | `` | `(ram, 0x49dee8, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x49dee4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 191 | `0x49dee4` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x49dee4` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x49dee4` | **COPY** | `(unique, 0x10000f29, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 194 | `0x49deec` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000080e, 8)` | Load value from memory address |
| 195 | `0x49deec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000f19, 4), (unique, 0x10000f1d, 4), (unique, 0x10000f21...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x49deec` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x49deec` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x49deec` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x49deec` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x49deec` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(unique, 0x10000416, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x49deec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000406, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x49def0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 203 | `0x49def4` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 204 | `0x49def8` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 205 | `0x49defc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5220, 4)` | Floating-point less-than-or-equal |
| 206 | `0x49df00` | **CBRANCH** | `` | `(ram, 0x49df98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 207 | `0x49df00` | **COPY** | `(unique, 0x10001165, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 208 | `0x49df00` | **COPY** | `(unique, 0x1000116d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 209 | `0x49df00` | **COPY** | `(unique, 0x10001175, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 210 | `0x49df00` | **COPY** | `(unique, 0x10001181, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 211 | `0x49df08` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 212 | `0x49df08` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x49df08` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(unique, 0x1000041e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x49df08` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x1000081e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x49df10` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 216 | `0x49df14` | **FLOAT_DIV** | `(register, 0x5280, 4)` | `(register, 0x50c0, 4), (register, 0x5280, 4)` | Floating-point division |
| 217 | `0x49df1c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 218 | `0x49df1c` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x49df1c` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x49df1c` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x1000082e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x49df20` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x49df20` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x49df20` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(unique, 0x1000043e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x49df20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000083e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x49df24` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x49df24` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x49df24` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(unique, 0x1000044e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x49df24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000084e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x49df28` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 230 | `0x49df28` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x49df28` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(unique, 0x1000045e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x49df28` | **PTRSUB** | `(unique, 0x10000b7e, 8)` | `(unique, 0x1000085e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x49df28` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x10000b7e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x49df2c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5260, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 235 | `0x49df30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 236 | `0x49df30` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 237 | `0x49df34` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 238 | `0x49df3c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5220, 4), (register, 0x52a0, 4)` | Floating-point less-than |
| 239 | `0x49df3c` | **CBRANCH** | `` | `(ram, 0x49dfbc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 240 | `0x49df40` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 241 | `0x49df40` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x49df40` | **PTRSUB** | `(unique, 0x1000086e, 8)` | `(unique, 0x1000046e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x49df40` | **PTRSUB** | `(unique, 0x10000b8e, 8)` | `(unique, 0x1000086e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x49df40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b8e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x49df44` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x52a0, 4), (register, 0x52e0, 4)` | Floating-point less-than |
| 246 | `0x49df48` | **CBRANCH** | `` | `(ram, 0x49dfbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 247 | `0x49df4c` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x49df4c` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x49df4c` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(unique, 0x1000047e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x49df4c` | **PTRSUB** | `(unique, 0x10000b9e, 8)` | `(unique, 0x1000087e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x49df4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b9e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x49df50` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 253 | `0x49df54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 254 | `0x49df54` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 255 | `0x49df5c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x52e0, 4), (register, 0x52c0, 4)` | Floating-point less-than |
| 256 | `0x49df5c` | **CBRANCH** | `` | `(ram, 0x49dfbc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 257 | `0x49df60` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x49df60` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x49df60` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(unique, 0x1000048e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x49df60` | **PTRSUB** | `(unique, 0x10000bae, 8)` | `(unique, 0x1000088e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x49df60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x49df64` | **COPY** | `(register, 0x5200, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 263 | `0x49df6c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x52c0, 4)` | Floating-point less-than-or-equal |
| 264 | `0x49df74` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5280, 4)` | Floating-point less-than-or-equal |
| 265 | `0x49df80` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 266 | `0x49df80` | **CBRANCH** | `` | `(ram, 0x49df84, 1), (unique, 0x10000200, 1)` | Conditional branch based on boolean condition |
| 267 | `0x49df80` | **BOOL_OR** | `(unique, 0x10000200, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 268 | `0x49df80` | **COPY** | `(unique, 0x10000f05, 4)` | `(register, 0x5280, 4)` | Direct copy/assignment of a value |
| 269 | `0x49df80` | **COPY** | `(unique, 0x10000f91, 4)` | `(register, 0x52a0, 4)` | Direct copy/assignment of a value |
| 270 | `0x49df80` | **COPY** | `(unique, 0x10001009, 4)` | `(register, 0x52c0, 4)` | Direct copy/assignment of a value |
| 271 | `0x49df80` | **COPY** | `(unique, 0x10001081, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 272 | `0x49df80` | **COPY** | `(unique, 0x100010ed, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 273 | `0x49df90` | **COPY** | `(unique, 0x10000f09, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 274 | `0x49df90` | **COPY** | `(unique, 0x10000f95, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 275 | `0x49df90` | **COPY** | `(unique, 0x1000100d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 276 | `0x49df90` | **COPY** | `(unique, 0x10001085, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 277 | `0x49df90` | **COPY** | `(unique, 0x100010f1, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 278 | `0x49dfa0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 279 | `0x49dfa0` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x49dfa0` | **PTRSUB** | `(unique, 0x1000089e, 8)` | `(unique, 0x1000049e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x49dfa0` | **PTRSUB** | `(unique, 0x10000bbe, 8)` | `(unique, 0x1000089e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x49dfa0` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x10000bbe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x49dfa4` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 284 | `0x49dfa4` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x49dfa4` | **PTRSUB** | `(unique, 0x100008ae, 8)` | `(unique, 0x100004ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x49dfa4` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x100008ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x49dfa8` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 288 | `0x49dfb4` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 289 | `0x49dfb4` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x49dfb4` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(unique, 0x100004be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x49dfb4` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x100008be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x49dfb8` | **BRANCH** | `` | `(ram, 0x49dfc0, 1)` | Unconditional jump to target address |
| 293 | `0x49dfb8` | **COPY** | `(unique, 0x1000107d, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 294 | `0x49dfc0` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 295 | `0x49dfc0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001165, 4), (unique, 0x10000f05, 4), (unique, 0x10000f09...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x49dfc0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000116d, 4), (unique, 0x10000f91, 4), (unique, 0x10000f95...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x49dfc0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10001175, 4), (unique, 0x10001009, 4), (unique, 0x1000100d...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x49dfc0` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x1000107d, 4), (unique, 0x10001081, 4), (unique, 0x10001085...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x49dfc0` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x49dfc0` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x49dfc0` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x49dfc0` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x10001181, 4), (unique, 0x100010ed, 4), (unique, 0x100010f1...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x49dfc0` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x49dfc0` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x49dfc0` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x49dfc0` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(unique, 0x100004ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x49dfc0` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(unique, 0x100004de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x49dfc0` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(unique, 0x100004ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x49dfc0` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x100008ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x49dfc0` | **PTRSUB** | `(unique, 0x10000be6, 8)` | `(unique, 0x100008de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x49dfc0` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x100008ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x49dfc0` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x10000be6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x49dfc4` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5220, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 314 | `0x49dfc8` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5280, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 315 | `0x49dfcc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (const, 0x0, 4)` | Floating-point less-than |
| 316 | `0x49dfd0` | **COPY** | `(register, 0x5240, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 317 | `0x49dfd4` | **CBRANCH** | `` | `(ram, 0x49e04c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 318 | `0x49dfd4` | **COPY** | `(unique, 0x10000ee9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 319 | `0x49dfd4` | **COPY** | `(unique, 0x10000f75, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 320 | `0x49dfd4` | **COPY** | `(unique, 0x10000fed, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 321 | `0x49dfd4` | **COPY** | `(unique, 0x1000106d, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 322 | `0x49dfd4` | **COPY** | `(unique, 0x10001101, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 323 | `0x49dfd8` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 324 | `0x49dfdc` | **FLOAT_DIV** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (register, 0x5260, 4)` | Floating-point division |
| 325 | `0x49dfe0` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 326 | `0x49dfe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 327 | `0x49dfe4` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 328 | `0x49dfec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5280, 4)` | Floating-point less-than |
| 329 | `0x49dfec` | **CBRANCH** | `` | `(ram, 0x49e04c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 330 | `0x49dff0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5280, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 331 | `0x49dff4` | **CBRANCH** | `` | `(ram, 0x49e04c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 332 | `0x49dff8` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 333 | `0x49dff8` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x49dff8` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(unique, 0x100004fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x49dff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x49dffc` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 337 | `0x49dffc` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x49dffc` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(unique, 0x1000050e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x49dffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000090e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x49e000` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 341 | `0x49e000` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x49e000` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(unique, 0x1000051e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x49e000` | **PTRSUB** | `(unique, 0x10000c0e, 8)` | `(unique, 0x1000091e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x49e000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c0e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x49e004` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 346 | `0x49e008` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 347 | `0x49e008` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 348 | `0x49e010` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x52e0, 4), (register, 0x52a0, 4)` | Floating-point less-than |
| 349 | `0x49e010` | **CBRANCH** | `` | `(ram, 0x49e04c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 350 | `0x49e014` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 351 | `0x49e014` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x49e014` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(unique, 0x1000052e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x49e014` | **PTRSUB** | `(unique, 0x10000c1e, 8)` | `(unique, 0x1000092e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x49e014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c1e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x49e020` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (register, 0x52a0, 4)` | Floating-point less-than-or-equal |
| 356 | `0x49e028` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5260, 4)` | Floating-point less-than-or-equal |
| 357 | `0x49e034` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 358 | `0x49e034` | **CBRANCH** | `` | `(ram, 0x49e038, 1), (unique, 0x10000217, 1)` | Conditional branch based on boolean condition |
| 359 | `0x49e034` | **BOOL_OR** | `(unique, 0x10000217, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 360 | `0x49e034` | **COPY** | `(unique, 0x10001065, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 361 | `0x49e034` | **COPY** | `(unique, 0x10001069, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 362 | `0x49e038` | **COPY** | `(register, 0x5240, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 363 | `0x49e038` | **CBRANCH** | `` | `(ram, 0x49e03c, 1), (unique, 0x1000021a, 1)` | Conditional branch based on boolean condition |
| 364 | `0x49e038` | **COPY** | `(register, 0x5240, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 365 | `0x49e038` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10001065, 4), (unique, 0x10001069, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x49e038` | **BOOL_OR** | `(unique, 0x1000021a, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 367 | `0x49e038` | **COPY** | `(unique, 0x10000ef9, 4)` | `(register, 0x5260, 4)` | Direct copy/assignment of a value |
| 368 | `0x49e038` | **COPY** | `(unique, 0x10000f85, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 369 | `0x49e038` | **COPY** | `(unique, 0x10000ffd, 4)` | `(register, 0x52a0, 4)` | Direct copy/assignment of a value |
| 370 | `0x49e038` | **COPY** | `(unique, 0x10001111, 4)` | `(register, 0x5280, 4)` | Direct copy/assignment of a value |
| 371 | `0x49e048` | **COPY** | `(unique, 0x10000efd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 372 | `0x49e048` | **COPY** | `(unique, 0x10000f89, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 373 | `0x49e048` | **COPY** | `(unique, 0x10001001, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 374 | `0x49e048` | **COPY** | `(unique, 0x10001115, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 375 | `0x49e04c` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 376 | `0x49e04c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000ee9, 4), (unique, 0x10000ee9, 4), (unique, 0x10000ee9...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x49e04c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000f75, 4), (unique, 0x10000f75, 4), (unique, 0x10000f75...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x49e04c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000fed, 4), (unique, 0x10000fed, 4), (unique, 0x10000fed...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x49e04c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x1000106d, 4), (unique, 0x1000106d, 4), (unique, 0x1000106d...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x49e04c` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x49e04c` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x10001101, 4), (unique, 0x10001101, 4), (unique, 0x10001101...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x49e050` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 383 | `0x49e050` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x49e050` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(unique, 0x1000053e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x49e050` | **PTRSUB** | `(unique, 0x10000c2e, 8)` | `(unique, 0x1000093e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x49e050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c2e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x49e054` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 388 | `0x49e05c` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x5280, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 389 | `0x49e060` | **FLOAT_SUB** | `(register, 0x5300, 4)` | `(register, 0x52a0, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 390 | `0x49e064` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x52c0, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 391 | `0x49e068` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x52e0, 4)` | Floating-point less-than-or-equal |
| 392 | `0x49e06c` | **CBRANCH** | `` | `(ram, 0x49e0e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 393 | `0x49e06c` | **COPY** | `(unique, 0x10001161, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 394 | `0x49e06c` | **COPY** | `(unique, 0x10001169, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 395 | `0x49e06c` | **COPY** | `(unique, 0x10001171, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 396 | `0x49e06c` | **COPY** | `(unique, 0x10001179, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 397 | `0x49e06c` | **COPY** | `(unique, 0x1000117d, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 398 | `0x49e06c` | **COPY** | `(unique, 0x10001185, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 399 | `0x49e070` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 400 | `0x49e070` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x49e070` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(unique, 0x1000054e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x49e070` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x1000094e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x49e074` | **FLOAT_SUB** | `(register, 0x5300, 4)` | `(register, 0x52c0, 4), (register, 0x5300, 4)` | Floating-point subtraction |
| 404 | `0x49e078` | **FLOAT_DIV** | `(register, 0x5300, 4)` | `(register, 0x52c0, 4), (register, 0x5300, 4)` | Floating-point division |
| 405 | `0x49e07c` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 406 | `0x49e080` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 407 | `0x49e080` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x49e080` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(unique, 0x1000055e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x49e080` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000095e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x49e084` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5320, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 411 | `0x49e084` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 412 | `0x49e08c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5320, 4)` | Floating-point less-than |
| 413 | `0x49e08c` | **CBRANCH** | `` | `(ram, 0x49e0f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 414 | `0x49e090` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5320, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 415 | `0x49e094` | **CBRANCH** | `` | `(ram, 0x49e0f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 416 | `0x49e098` | **LOAD** | `(register, 0x5360, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 417 | `0x49e098` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x49e098` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(unique, 0x1000056e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x49e098` | **PTRSUB** | `(unique, 0x10000c4e, 8)` | `(unique, 0x1000096e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x49e098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c4e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x49e09c` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x52e0, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 422 | `0x49e0a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5340, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 423 | `0x49e0a0` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 424 | `0x49e0a8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5360, 4), (register, 0x5340, 4)` | Floating-point less-than |
| 425 | `0x49e0a8` | **CBRANCH** | `` | `(ram, 0x49e0f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 426 | `0x49e0ac` | **LOAD** | `(register, 0x5360, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 427 | `0x49e0ac` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x49e0ac` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(unique, 0x1000057e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x49e0ac` | **PTRSUB** | `(unique, 0x10000c5e, 8)` | `(unique, 0x1000097e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x49e0ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c5e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x49e0b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5360, 4), (register, 0x5340, 4)` | Floating-point less-than-or-equal |
| 432 | `0x49e0c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5300, 4)` | Floating-point less-than-or-equal |
| 433 | `0x49e0cc` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 434 | `0x49e0cc` | **CBRANCH** | `` | `(ram, 0x49e0d0, 1), (unique, 0x10000230, 1)` | Conditional branch based on boolean condition |
| 435 | `0x49e0cc` | **BOOL_OR** | `(unique, 0x10000230, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 436 | `0x49e0cc` | **COPY** | `(unique, 0x1000104d, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 437 | `0x49e0cc` | **COPY** | `(unique, 0x10001051, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 438 | `0x49e0d0` | **COPY** | `(register, 0x5240, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 439 | `0x49e0d0` | **CBRANCH** | `` | `(ram, 0x49e0d4, 1), (unique, 0x10000233, 1)` | Conditional branch based on boolean condition |
| 440 | `0x49e0d0` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x1000104d, 4), (unique, 0x10001051, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x49e0d0` | **BOOL_OR** | `(unique, 0x10000233, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 442 | `0x49e0d0` | **COPY** | `(unique, 0x10000ee1, 4)` | `(register, 0x5300, 4)` | Direct copy/assignment of a value |
| 443 | `0x49e0d0` | **COPY** | `(unique, 0x10000f6d, 4)` | `(register, 0x5260, 4)` | Direct copy/assignment of a value |
| 444 | `0x49e0d0` | **COPY** | `(unique, 0x10000fe5, 4)` | `(register, 0x5340, 4)` | Direct copy/assignment of a value |
| 445 | `0x49e0d0` | **COPY** | `(unique, 0x100010c9, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 446 | `0x49e0d0` | **COPY** | `(unique, 0x10001129, 4)` | `(register, 0x5320, 4)` | Direct copy/assignment of a value |
| 447 | `0x49e0e0` | **COPY** | `(unique, 0x10000ee5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 448 | `0x49e0e0` | **COPY** | `(unique, 0x10000f71, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 449 | `0x49e0e0` | **COPY** | `(unique, 0x10000fe9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 450 | `0x49e0e0` | **COPY** | `(unique, 0x100010cd, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 451 | `0x49e0e0` | **COPY** | `(unique, 0x1000112d, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 452 | `0x49e0e8` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 453 | `0x49e0e8` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x49e0e8` | **PTRSUB** | `(unique, 0x1000098e, 8)` | `(unique, 0x1000058e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x49e0e8` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x1000098e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x49e0ec` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 457 | `0x49e0ec` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x49e0ec` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(unique, 0x1000059e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x49e0ec` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000099e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x49e0f0` | **LOAD** | `(register, 0x5300, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 461 | `0x49e0f0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001161, 4), (unique, 0x10001161, 4), (unique, 0x10001161...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x49e0f0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001169, 4), (unique, 0x10001169, 4), (unique, 0x10001169...` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x49e0f0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10001171, 4), (unique, 0x10001171, 4), (unique, 0x10001171...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x49e0f0` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10001179, 4), (unique, 0x10001179, 4), (unique, 0x10001179...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x49e0f0` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x1000117d, 4), (unique, 0x1000117d, 4), (unique, 0x1000117d...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x49e0f0` | **MULTIEQUAL** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x52c0, 4), (register, 0x52c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x49e0f0` | **MULTIEQUAL** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x52e0, 4), (register, 0x52e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x49e0f0` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x10001185, 4), (unique, 0x10001185, 4), (unique, 0x10001185...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x49e0f0` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x49e0f0` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x49e0f0` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(unique, 0x100005ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x49e0f0` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(unique, 0x100005be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x49e0f0` | **PTRSUB** | `(unique, 0x10000c7e, 8)` | `(unique, 0x100009ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x49e0f0` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x100009be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x49e0f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c7e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x49e0f4` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x5300, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 477 | `0x49e0f8` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x5300, 4), (register, 0x52e0, 4)` | Floating-point subtraction |
| 478 | `0x49e0fc` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x5320, 4), (register, 0x5340, 4)` | Floating-point multiplication |
| 479 | `0x49e100` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x52e0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 480 | `0x49e104` | **COPY** | `(register, 0x52e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 481 | `0x49e108` | **CBRANCH** | `` | `(ram, 0x49e174, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 482 | `0x49e108` | **COPY** | `(unique, 0x10000eb9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 483 | `0x49e108` | **COPY** | `(unique, 0x10000f45, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 484 | `0x49e108` | **COPY** | `(unique, 0x10000fbd, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 485 | `0x49e108` | **COPY** | `(unique, 0x1000103d, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 486 | `0x49e108` | **COPY** | `(unique, 0x100010a9, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 487 | `0x49e108` | **COPY** | `(unique, 0x10001131, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 488 | `0x49e10c` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x5320, 4), (register, 0x5340, 4)` | Floating-point subtraction |
| 489 | `0x49e110` | **FLOAT_DIV** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (register, 0x5340, 4)` | Floating-point division |
| 490 | `0x49e114` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 491 | `0x49e118` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5340, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 492 | `0x49e118` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 493 | `0x49e120` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5340, 4)` | Floating-point less-than |
| 494 | `0x49e120` | **CBRANCH** | `` | `(ram, 0x49e174, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 495 | `0x49e124` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5340, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 496 | `0x49e128` | **CBRANCH** | `` | `(ram, 0x49e174, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 497 | `0x49e12c` | **FLOAT_SUB** | `(register, 0x5360, 4)` | `(register, 0x52a0, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 498 | `0x49e130` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5360, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 499 | `0x49e130` | **FLOAT_ADD** | `(register, 0x5360, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 500 | `0x49e138` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5220, 4), (register, 0x5360, 4)` | Floating-point less-than |
| 501 | `0x49e138` | **CBRANCH** | `` | `(ram, 0x49e174, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 502 | `0x49e13c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5260, 4), (register, 0x5360, 4)` | Floating-point less-than-or-equal |
| 503 | `0x49e144` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5320, 4)` | Floating-point less-than-or-equal |
| 504 | `0x49e158` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 505 | `0x49e158` | **CBRANCH** | `` | `(ram, 0x49e15c, 1), (unique, 0x1000024a, 1)` | Conditional branch based on boolean condition |
| 506 | `0x49e158` | **BOOL_OR** | `(unique, 0x1000024a, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 507 | `0x49e158` | **COPY** | `(unique, 0x10001035, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 508 | `0x49e158` | **COPY** | `(unique, 0x10001039, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 509 | `0x49e15c` | **COPY** | `(register, 0x5240, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 510 | `0x49e15c` | **CBRANCH** | `` | `(ram, 0x49e160, 1), (unique, 0x1000024d, 1)` | Conditional branch based on boolean condition |
| 511 | `0x49e15c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10001035, 4), (unique, 0x10001039, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x49e15c` | **BOOL_OR** | `(unique, 0x1000024d, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 513 | `0x49e15c` | **COPY** | `(unique, 0x100010a1, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 514 | `0x49e15c` | **COPY** | `(unique, 0x100010a5, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 515 | `0x49e160` | **COPY** | `(register, 0x52e0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 516 | `0x49e160` | **CBRANCH** | `` | `(ram, 0x49e164, 1), (unique, 0x10000250, 1)` | Conditional branch based on boolean condition |
| 517 | `0x49e160` | **COPY** | `(register, 0x52e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 518 | `0x49e160` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x100010a1, 4), (unique, 0x100010a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x49e160` | **BOOL_OR** | `(unique, 0x10000250, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 520 | `0x49e160` | **COPY** | `(unique, 0x10000ec9, 4)` | `(register, 0x5320, 4)` | Direct copy/assignment of a value |
| 521 | `0x49e160` | **COPY** | `(unique, 0x10000f55, 4)` | `(register, 0x5360, 4)` | Direct copy/assignment of a value |
| 522 | `0x49e160` | **COPY** | `(unique, 0x10000fcd, 4)` | `(register, 0x5300, 4)` | Direct copy/assignment of a value |
| 523 | `0x49e160` | **COPY** | `(unique, 0x10001141, 4)` | `(register, 0x5340, 4)` | Direct copy/assignment of a value |
| 524 | `0x49e170` | **COPY** | `(unique, 0x10000ecd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 525 | `0x49e170` | **COPY** | `(unique, 0x10000f59, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 526 | `0x49e170` | **COPY** | `(unique, 0x10000fd1, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 527 | `0x49e170` | **COPY** | `(unique, 0x10001145, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 528 | `0x49e174` | **LOAD** | `(register, 0x5300, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 529 | `0x49e174` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000eb9, 4), (unique, 0x10000eb9, 4), (unique, 0x10000eb9...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x49e174` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000f45, 4), (unique, 0x10000f45, 4), (unique, 0x10000f45...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x49e174` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000fbd, 4), (unique, 0x10000fbd, 4), (unique, 0x10000fbd...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x49e174` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x1000103d, 4), (unique, 0x1000103d, 4), (unique, 0x1000103d...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x49e174` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x100010a9, 4), (unique, 0x100010a9, 4), (unique, 0x100010a9...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x49e174` | **MULTIEQUAL** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x52e0, 4), (register, 0x52e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x49e174` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x10001131, 4), (unique, 0x10001131, 4), (unique, 0x10001131...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x49e174` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x49e174` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(unique, 0x100005ce, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x49e174` | **PTRSUB** | `(unique, 0x10000c96, 8)` | `(unique, 0x100009ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x49e174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c96, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x49e178` | **LOAD** | `(register, 0x5320, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 541 | `0x49e17c` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x5300, 4)` | Floating-point subtraction |
| 542 | `0x49e180` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (register, 0x5300, 4)` | Floating-point subtraction |
| 543 | `0x49e184` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x52c0, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 544 | `0x49e188` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5340, 4), (const, 0x0, 4)` | Floating-point less-than |
| 545 | `0x49e18c` | **CBRANCH** | `` | `(ram, 0x49e1f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 546 | `0x49e18c` | **COPY** | `(unique, 0x10000ea1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 547 | `0x49e18c` | **COPY** | `(unique, 0x10000f2d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 548 | `0x49e18c` | **COPY** | `(unique, 0x10000fa5, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 549 | `0x49e18c` | **COPY** | `(unique, 0x10001025, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 550 | `0x49e18c` | **COPY** | `(unique, 0x10001091, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 551 | `0x49e18c` | **COPY** | `(unique, 0x100010d1, 4)` | `(register, 0x52e0, 4)` | Direct copy/assignment of a value |
| 552 | `0x49e18c` | **COPY** | `(unique, 0x10001149, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 553 | `0x49e190` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x52c0, 4), (register, 0x5320, 4)` | Floating-point subtraction |
| 554 | `0x49e194` | **FLOAT_DIV** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x5320, 4)` | Floating-point division |
| 555 | `0x49e198` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 556 | `0x49e19c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 557 | `0x49e19c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 558 | `0x49e1a4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 559 | `0x49e1a4` | **CBRANCH** | `` | `(ram, 0x49e1f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 560 | `0x49e1a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 561 | `0x49e1ac` | **CBRANCH** | `` | `(ram, 0x49e1f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 562 | `0x49e1b0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x52a0, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 563 | `0x49e1b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 564 | `0x49e1b4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 565 | `0x49e1bc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 566 | `0x49e1bc` | **CBRANCH** | `` | `(ram, 0x49e1f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 567 | `0x49e1c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5260, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 568 | `0x49e1c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x52c0, 4)` | Floating-point less-than-or-equal |
| 569 | `0x49e1dc` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 570 | `0x49e1dc` | **CBRANCH** | `` | `(ram, 0x49e1e0, 1), (unique, 0x10000267, 1)` | Conditional branch based on boolean condition |
| 571 | `0x49e1dc` | **BOOL_OR** | `(unique, 0x10000267, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 572 | `0x49e1dc` | **COPY** | `(unique, 0x1000101d, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 573 | `0x49e1dc` | **COPY** | `(unique, 0x10001021, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 574 | `0x49e1e0` | **COPY** | `(register, 0x5240, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 575 | `0x49e1e0` | **CBRANCH** | `` | `(ram, 0x49e1e4, 1), (unique, 0x1000026a, 1)` | Conditional branch based on boolean condition |
| 576 | `0x49e1e0` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x1000101d, 4), (unique, 0x10001021, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x49e1e0` | **BOOL_OR** | `(unique, 0x1000026a, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 578 | `0x49e1e0` | **COPY** | `(unique, 0x10001089, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 579 | `0x49e1e0` | **COPY** | `(unique, 0x1000108d, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 580 | `0x49e1e4` | **COPY** | `(register, 0x52e0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 581 | `0x49e1e4` | **CBRANCH** | `` | `(ram, 0x49e1e8, 1), (unique, 0x1000026d, 1)` | Conditional branch based on boolean condition |
| 582 | `0x49e1e4` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x10001089, 4), (unique, 0x1000108d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x49e1e4` | **BOOL_OR** | `(unique, 0x1000026d, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 584 | `0x49e1e4` | **COPY** | `(unique, 0x10000eb1, 4)` | `(register, 0x52c0, 4)` | Direct copy/assignment of a value |
| 585 | `0x49e1e4` | **COPY** | `(unique, 0x10000f3d, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 586 | `0x49e1e4` | **COPY** | `(unique, 0x10000fb5, 4)` | `(register, 0x5300, 4)` | Direct copy/assignment of a value |
| 587 | `0x49e1e4` | **COPY** | `(unique, 0x100010e1, 4)` | `(register, 0x52e0, 4)` | Direct copy/assignment of a value |
| 588 | `0x49e1e4` | **COPY** | `(unique, 0x10001159, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 589 | `0x49e1f4` | **COPY** | `(unique, 0x10000eb5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 590 | `0x49e1f4` | **COPY** | `(unique, 0x10000f41, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 591 | `0x49e1f4` | **COPY** | `(unique, 0x10000fb9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 592 | `0x49e1f4` | **COPY** | `(unique, 0x100010e5, 4)` | `(register, 0x52e0, 4)` | Direct copy/assignment of a value |
| 593 | `0x49e1f4` | **COPY** | `(unique, 0x1000115d, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 594 | `0x49e1f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 595 | `0x49e1f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000ea1, 4), (unique, 0x10000ea1, 4), (unique, 0x10000ea1...` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x49e1f8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000f2d, 4), (unique, 0x10000f2d, 4), (unique, 0x10000f2d...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x49e1f8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000fa5, 4), (unique, 0x10000fa5, 4), (unique, 0x10000fa5...` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x49e1f8` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10001025, 4), (unique, 0x10001025, 4), (unique, 0x10001025...` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x49e1f8` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x10001091, 4), (unique, 0x10001091, 4), (unique, 0x10001091...` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x49e1f8` | **MULTIEQUAL** | `(register, 0x52e0, 4)` | `(unique, 0x100010d1, 4), (unique, 0x100010d1, 4), (unique, 0x100010d1...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x49e1f8` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x10001149, 4), (unique, 0x10001149, 4), (unique, 0x10001149...` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x49e1fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 603 | `0x49e200` | **CBRANCH** | `` | `(ram, 0x49e2a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 604 | `0x49e204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ca6, 8), (register, 0x5200, 4)` | Store value to memory address |
| 605 | `0x49e204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 606 | `0x49e204` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x49e204` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x49e204` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x49e204` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x49e204` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(unique, 0x100005de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x49e204` | **PTRSUB** | `(unique, 0x100009e6, 8)` | `(unique, 0x100005e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x49e204` | **PTRSUB** | `(unique, 0x10000ca6, 8)` | `(unique, 0x100009de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x49e204` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100009e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x49e208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 615 | `0x49e208` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x73d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x49e208` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x49e208` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x49e208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x49e20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a06, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 620 | `0x49e20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4)` | Store value to memory address |
| 621 | `0x49e20c` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x49e20c` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x49e20c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x49e20c` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x49e20c` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x49e20c` | **PTRSUB** | `(unique, 0x10000a06, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x49e20c` | **PTRSUB** | `(unique, 0x10000a0e, 8)` | `(unique, 0x10000616, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x49e20c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000a0e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x49e210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x52e0, 4)` | Store value to memory address |
| 630 | `0x49e210` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x49e210` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x49e210` | **PTRSUB** | `(unique, 0x10000a1e, 8)` | `(unique, 0x10000626, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x49e210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a1e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x49e214` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 635 | `0x49e214` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x49e214` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000636, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x49e218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 638 | `0x49e218` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x49e218` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x49e218` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000646, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x49e21c` | **PTRSUB** | `(unique, 0x10000e5f, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x49e21c` | **PTRSUB** | `(unique, 0x10000e67, 8)` | `(unique, 0x10000e5f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x49e21c` | **PTRSUB** | `(unique, 0x10000e6f, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x49e21c` | **PTRSUB** | `(unique, 0x10000e77, 8)` | `(unique, 0x10000e6f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x49e21c` | **LOAD** | `(unique, 0x10000e7f, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e67, 8)` | Load value from memory address |
| 646 | `0x49e21c` | **LOAD** | `(unique, 0x10000e80, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e77, 8)` | Load value from memory address |
| 647 | `0x49e220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e47, 8), (const, 0x0, 1)` | Store value to memory address |
| 648 | `0x49e220` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x49e220` | **PTRSUB** | `(unique, 0x10000e3f, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x49e220` | **PTRSUB** | `(unique, 0x10000e47, 8)` | `(unique, 0x10000e3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x49e220` | **PTRSUB** | `(unique, 0x10000e4f, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x49e220` | **PTRSUB** | `(unique, 0x10000e57, 8)` | `(unique, 0x10000e4f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x49e220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e57, 8), (const, 0x0, 1)` | Store value to memory address |
| 654 | `0x49e224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e89, 8), (unique, 0x10000e7f, 1)` | Store value to memory address |
| 655 | `0x49e224` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x49e224` | **PTRSUB** | `(unique, 0x10000e81, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x49e224` | **PTRSUB** | `(unique, 0x10000e89, 8)` | `(unique, 0x10000e81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x49e224` | **PTRSUB** | `(unique, 0x10000e91, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x49e224` | **PTRSUB** | `(unique, 0x10000e99, 8)` | `(unique, 0x10000e91, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x49e224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e99, 8), (unique, 0x10000e80, 1)` | Store value to memory address |
| 661 | `0x49e228` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 662 | `0x49e228` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x49e22c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a3e, 8)` | Load value from memory address |
| 664 | `0x49e22c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x49e22c` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x49e22c` | **PTRSUB** | `(unique, 0x10000a3e, 8)` | `(unique, 0x10000676, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x49e230` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000db6, 8)` | Load value from memory address |
| 668 | `0x49e230` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x49e230` | **PTRSUB** | `(unique, 0x10000a46, 8)` | `(unique, 0x1000067e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x49e230` | **PTRSUB** | `(unique, 0x10000cce, 8)` | `(unique, 0x10000a46, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x49e230` | **PTRSUB** | `(unique, 0x10000db6, 8)` | `(unique, 0x10000cce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x49e234` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 673 | `0x49e238` | **CBRANCH** | `` | `(ram, 0x49e280, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 674 | `0x49e23c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 675 | `0x49e240` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 676 | `0x49e244` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 677 | `0x49e248` | **CBRANCH** | `` | `(ram, 0x49e280, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 678 | `0x49e24c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 679 | `0x49e250` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 680 | `0x49e250` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x49e250` | **PTRSUB** | `(unique, 0x10000a4e, 8)` | `(unique, 0x10000686, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x49e250` | **PTRSUB** | `(unique, 0x10000cd6, 8)` | `(unique, 0x10000a4e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x49e250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cd6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x49e254` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 685 | `0x49e258` | **CBRANCH** | `` | `(ram, 0x49e280, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 686 | `0x49e25c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a5e, 8)` | Load value from memory address |
| 687 | `0x49e25c` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x49e25c` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x49e25c` | **PTRSUB** | `(unique, 0x10000a5e, 8)` | `(unique, 0x100006a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x49e25c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000696, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x49e264` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 692 | `0x49e264` | **CBRANCH** | `` | `(ram, 0x49e280, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 693 | `0x49e268` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 694 | `0x49e268` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x49e268` | **PTRSUB** | `(unique, 0x10000a6e, 8)` | `(unique, 0x100006ae, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x49e268` | **PTRSUB** | `(unique, 0x10000ce6, 8)` | `(unique, 0x10000a6e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x49e268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ce6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x49e270` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 699 | `0x49e270` | **CBRANCH** | `` | `(ram, 0x49e280, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 700 | `0x49e274` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 701 | `0x49e274` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x49e274` | **PTRSUB** | `(unique, 0x10000a7e, 8)` | `(unique, 0x100006be, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x49e274` | **PTRSUB** | `(unique, 0x10000cf6, 8)` | `(unique, 0x10000a7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x49e274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cf6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x49e27c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 706 | `0x49e27c` | **CBRANCH** | `` | `(ram, 0x49e2b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 707 | `0x49e280` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 708 | `0x49e284` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x49e290` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa72f2c, 4), (register, 0x4040, 4)` | Integer addition |
| 710 | `0x49e2a4` | **COPY** | `(ram, 0xa72f2c, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 711 | `0x49e2b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 712 | `0x49e2b0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 713 | `0x49e2b0` | **COPY** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4)` | Direct copy/assignment of a value |
| 714 | `0x49e2b0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 715 | `0x49e2b0` | **COPY** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4)` | Direct copy/assignment of a value |
| 716 | `0x49e2b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 717 | `0x49e2b0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 718 | `0x49e2b0` | **COPY** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4)` | Direct copy/assignment of a value |
| 719 | `0x49e2b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 720 | `0x49e2b4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 721 | `0x49e2b8` | **BRANCH** | `` | `(ram, 0x49e284, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_OR | Boolean OR |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar27 | (unique, 0x10001131, 4) | ? | — | 3847 | 4937 | 1090 |
| RVar27 | (unique, 0x10001141, 4) | ? | — | 3847 | 4941 | 1094 |
| RVar27 | (unique, 0x10001145, 4) | ? | — | 3847 | 4942 | 1095 |
| RVar27 | (register, 0x5200, 4) | ? | — | 3847 | 4948 | 1101 |
| RVar27 | (register, 0x5240, 4) | ? | — | 3324 | 4956 | 1632 |
| RVar27 | (register, 0x5240, 4) | ? | — | 845 | 3324 | 2479 |
| RVar27 | (register, 0x5240, 4) | ? | — | 1005 | 3324 | 2319 |
| RVar27 | (register, 0x5240, 4) | ? | — | 1011 | 3324 | 2313 |
| fVar26 | (register, 0x5240, 4) | ? | — | 816 | 3327 | 2511 |
| fVar26 | (register, 0x5240, 4) | ? | — | 2065 | 3327 | 1262 |
| fVar26 | (register, 0x5240, 4) | ? | — | 583 | 3327 | 2744 |
| fVar26 | (register, 0x5260, 4) | ? | — | 857 | 4795 | 3938 |
| fVar26 | (register, 0x5260, 4) | ? | — | 1075 | 4824 | 3749 |
| fVar26 | (register, 0x5280, 4) | ? | — | 816 | 857 | 41 |
| fVar25 | (register, 0x5220, 4) | ? | — | 816 | 4830 | 4014 |
| fVar25 | (register, 0x5220, 4) | ? | — | 2059 | 3293 | 1234 |
| fVar25 | (register, 0x5220, 4) | ? | — | 619 | 3293 | 2674 |
| RVar24 | (unique, 0x10001149, 4) | ? | — | 3848 | 4943 | 1095 |
| RVar24 | (unique, 0x10001159, 4) | ? | — | 3848 | 4947 | 1099 |
| RVar24 | (unique, 0x1000115d, 4) | ? | — | 3848 | 4948 | 1100 |
| RVar24 | (register, 0x5200, 4) | ? | — | 1849 | 3848 | 1999 |
| fVar23 | (register, 0x50e0, 4) | ? | — | 546 | 4920 | 4374 |
| fVar22 | (unique, 0x10000f6d, 4) | ? | — | 2789 | 4824 | 2035 |
| fVar22 | (unique, 0x10000f71, 4) | ? | — | 2789 | 4825 | 2036 |
| fVar22 | (unique, 0x10000f91, 4) | ? | — | 2796 | 4833 | 2037 |
| fVar22 | (unique, 0x10000f95, 4) | ? | — | 2796 | 4834 | 2038 |
| fVar22 | (unique, 0x10001169, 4) | ? | — | 2789 | 4951 | 2162 |
| fVar22 | (unique, 0x1000116d, 4) | ? | — | 2796 | 4952 | 2156 |
| fVar22 | (register, 0x5020, 4) | ? | — | 2796 | 4831 | 2035 |
| fVar22 | (register, 0x5020, 4) | ? | — | 2789 | 4819 | 2030 |
| fVar22 | (register, 0x50e0, 4) | ? | — | 81 | 3716 | 3635 |
| fVar22 | (register, 0x50e0, 4) | ? | — | 452 | 469 | 17 |
| fVar22 | (register, 0x5200, 4) | ? | — | 382 | 409 | 27 |
| fVar22 | (register, 0x5300, 4) | ? | — | 1582 | 4842 | 3260 |
| RVar21 | (unique, 0x1000101d, 4) | ? | — | 3047 | 4868 | 1821 |
| RVar21 | (unique, 0x10001021, 4) | ? | — | 3047 | 4869 | 1822 |
| RVar21 | (unique, 0x10001025, 4) | ? | — | 3048 | 4870 | 1822 |
| RVar21 | (register, 0x50c0, 4) | ? | — | 1855 | 3048 | 1193 |
| RVar21 | (register, 0x50c0, 4) | ? | — | 3047 | 3048 | 1 |
| RVar20 | (unique, 0x10001035, 4) | ? | — | 3049 | 4874 | 1825 |
| RVar20 | (unique, 0x10001039, 4) | ? | — | 3049 | 4875 | 1826 |
| RVar20 | (unique, 0x1000103d, 4) | ? | — | 3050 | 4876 | 1826 |
| RVar20 | (unique, 0x10001065, 4) | ? | — | 3053 | 4886 | 1833 |
| RVar20 | (unique, 0x10001069, 4) | ? | — | 3053 | 4887 | 1834 |
| RVar20 | (unique, 0x1000106d, 4) | ? | — | 3054 | 4888 | 1834 |
| RVar20 | (register, 0x50c0, 4) | ? | — | 3054 | 4955 | 1901 |
| RVar20 | (register, 0x50c0, 4) | ? | — | 3053 | 3054 | 1 |
| RVar20 | (register, 0x50c0, 4) | ? | — | 3050 | 4870 | 1820 |
| RVar20 | (register, 0x50c0, 4) | ? | — | 3049 | 3050 | 1 |
| RVar19 | (unique, 0x10000f2d, 4) | ? | — | 2785 | 4808 | 2023 |
| RVar19 | (unique, 0x10000f3d, 4) | ? | — | 2785 | 4812 | 2027 |
| RVar19 | (unique, 0x10000f41, 4) | ? | — | 2785 | 4813 | 2028 |
| RVar19 | (unique, 0x1000104d, 4) | ? | — | 3051 | 4880 | 1829 |
| RVar19 | (unique, 0x10001051, 4) | ? | — | 3051 | 4881 | 1830 |
| RVar19 | (unique, 0x1000107d, 4) | ? | — | 3056 | 4892 | 1836 |
| RVar19 | (unique, 0x10001081, 4) | ? | — | 3056 | 4893 | 1837 |
| RVar19 | (unique, 0x10001085, 4) | ? | — | 3056 | 4894 | 1838 |
| RVar19 | (unique, 0x10001179, 4) | ? | — | 3052 | 4955 | 1903 |
| RVar19 | (register, 0x5020, 4) | ? | — | 1851 | 2785 | 934 |
| RVar19 | (register, 0x50c0, 4) | ? | — | 3056 | 4888 | 1832 |
| RVar19 | (register, 0x50c0, 4) | ? | — | 631 | 3056 | 2425 |
| RVar19 | (register, 0x50c0, 4) | ? | — | 3052 | 4876 | 1824 |
| RVar19 | (register, 0x50c0, 4) | ? | — | 3051 | 3052 | 1 |
| fVar18 | (register, 0x5060, 4) | ? | — | 1675 | 4812 | 3137 |
| fVar18 | (register, 0x50c0, 4) | ? | — | 551 | 594 | 43 |
| fVar18 | (register, 0x5280, 4) | ? | — | 594 | 4798 | 4204 |
| fVar18 | (register, 0x5280, 4) | ? | — | 868 | 4929 | 4061 |
| fVar18 | (register, 0x5280, 4) | ? | — | 1069 | 1675 | 606 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 335 | 1633 | 1298 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 54 | 3712 | 3658 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 148 | 3716 | 3568 |
| fVar16 | (unique, 0x100010ed, 4) | ? | — | 3844 | 4920 | 1076 |
| fVar16 | (unique, 0x100010f1, 4) | ? | — | 3844 | 4921 | 1077 |
| fVar16 | (unique, 0x10001129, 4) | ? | — | 3846 | 4935 | 1089 |
| fVar16 | (unique, 0x1000112d, 4) | ? | — | 3846 | 4936 | 1090 |
| fVar16 | (unique, 0x10001181, 4) | ? | — | 3844 | 4957 | 1113 |
| fVar16 | (unique, 0x10001185, 4) | ? | — | 3846 | 4958 | 1112 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 128 | 3712 | 3584 |
| fVar16 | (register, 0x5200, 4) | ? | — | 3844 | 4930 | 1086 |
| fVar16 | (register, 0x5200, 4) | ? | — | 3846 | 4942 | 1096 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1905 | 4042 | 2137 |
| fVar15 | (register, 0x5080, 4) | ? | — | 1639 | 4947 | 3308 |
| fVar15 | (register, 0x5080, 4) | ? | — | 25 | 3708 | 3683 |
| fVar15 | (register, 0x5080, 4) | ? | — | 168 | 3720 | 3552 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1879 | 4038 | 2159 |
| fVar14 | (register, 0x5060, 4) | ? | — | 31 | 4957 | 4926 |
| fVar14 | (register, 0x5060, 4) | ? | — | 188 | 3724 | 3536 |
| RVar13 | (unique, 0x10000fa5, 4) | ? | — | 2870 | 4838 | 1968 |
| RVar13 | (unique, 0x10000fb5, 4) | ? | — | 2870 | 4842 | 1972 |
| RVar13 | (unique, 0x10000fb9, 4) | ? | — | 2870 | 4843 | 1973 |
| RVar13 | (unique, 0x100010c9, 4) | ? | — | 3322 | 4911 | 1589 |
| RVar13 | (unique, 0x100010cd, 4) | ? | — | 3322 | 4912 | 1590 |
| RVar13 | (unique, 0x1000117d, 4) | ? | — | 3322 | 4956 | 1634 |
| RVar13 | (register, 0x5040, 4) | ? | — | 1853 | 2870 | 1017 |
| RVar13 | (register, 0x5240, 4) | ? | — | 3322 | 4903 | 1581 |
| RVar12 | (unique, 0x10000fbd, 4) | ? | — | 2872 | 4844 | 1972 |
| RVar12 | (unique, 0x10000fcd, 4) | ? | — | 2872 | 4848 | 1976 |
| RVar12 | (unique, 0x10000fd1, 4) | ? | — | 2872 | 4849 | 1977 |
| RVar12 | (unique, 0x10000fed, 4) | ? | — | 2876 | 4856 | 1980 |
| RVar12 | (unique, 0x10000ffd, 4) | ? | — | 2876 | 4860 | 1984 |
| RVar12 | (unique, 0x10001001, 4) | ? | — | 2876 | 4861 | 1985 |
| RVar12 | (register, 0x5040, 4) | ? | — | 2885 | 4954 | 2069 |
| RVar12 | (register, 0x5040, 4) | ? | — | 345 | 2885 | 2540 |
| RVar12 | (register, 0x5040, 4) | ? | — | 393 | 2885 | 2492 |
| RVar12 | (register, 0x5040, 4) | ? | — | 426 | 3778 | 3352 |
| RVar12 | (register, 0x5040, 4) | ? | — | 469 | 3792 | 3323 |
| RVar12 | (register, 0x5040, 4) | ? | — | 2876 | 4953 | 2077 |
| RVar12 | (register, 0x5040, 4) | ? | — | 2872 | 4843 | 1971 |
| fVar11 | (unique, 0x10000eb9, 4) | ? | — | 2710 | 4779 | 2069 |
| fVar11 | (unique, 0x10000ec9, 4) | ? | — | 2710 | 4783 | 2073 |
| fVar11 | (unique, 0x10000ecd, 4) | ? | — | 2710 | 4784 | 2074 |
| fVar11 | (unique, 0x10000ee9, 4) | ? | — | 2715 | 4791 | 2076 |
| fVar11 | (unique, 0x10000ef9, 4) | ? | — | 2715 | 4795 | 2080 |
| fVar11 | (unique, 0x10000efd, 4) | ? | — | 2715 | 4796 | 2081 |
| fVar11 | (unique, 0x10000f19, 4) | ? | — | 2721 | 4803 | 2082 |
| fVar11 | (unique, 0x10000f1d, 4) | ? | — | 2721 | 4804 | 2083 |
| fVar11 | (unique, 0x10000f21, 4) | ? | — | 2721 | 4805 | 2084 |
| fVar11 | (unique, 0x10000f25, 4) | ? | — | 2721 | 4806 | 2085 |
| fVar11 | (unique, 0x10000f29, 4) | ? | — | 2721 | 4807 | 2086 |
| fVar11 | (register, 0x5000, 4) | ? | — | 2721 | 4950 | 2229 |
| fVar11 | (register, 0x5000, 4) | ? | — | 539 | 2721 | 2182 |
| fVar11 | (register, 0x5000, 4) | ? | — | 368 | 4806 | 4438 |
| fVar11 | (register, 0x5000, 4) | ? | — | 2715 | 4949 | 2234 |
| fVar11 | (register, 0x5000, 4) | ? | — | 2710 | 4778 | 2068 |
| fVar11 | (register, 0x5040, 4) | ? | — | 60 | 3724 | 3664 |
| fVar11 | (register, 0x5040, 4) | ? | — | 208 | 3752 | 3544 |
| fVar11 | (register, 0x5040, 4) | ? | — | 1931 | 4046 | 2115 |
| RVar10 | (unique, 0x10000f45, 4) | ? | — | 2787 | 4814 | 2027 |
| RVar10 | (unique, 0x10000f55, 4) | ? | — | 2787 | 4818 | 2031 |
| RVar10 | (unique, 0x10000f59, 4) | ? | — | 2787 | 4819 | 2032 |
| RVar10 | (unique, 0x10000f75, 4) | ? | — | 2791 | 4826 | 2035 |
| RVar10 | (unique, 0x10000f85, 4) | ? | — | 2791 | 4830 | 2039 |
| RVar10 | (unique, 0x10000f89, 4) | ? | — | 2791 | 4831 | 2040 |
| RVar10 | (register, 0x5020, 4) | ? | — | 2799 | 4952 | 2153 |
| RVar10 | (register, 0x5020, 4) | ? | — | 340 | 2799 | 2459 |
| RVar10 | (register, 0x5020, 4) | ? | — | 409 | 3778 | 3369 |
| RVar10 | (register, 0x5020, 4) | ? | — | 2791 | 4951 | 2160 |
| RVar10 | (register, 0x5020, 4) | ? | — | 2787 | 4813 | 2026 |
| fVar9 | (unique, 0x10000fe5, 4) | ? | — | 2874 | 4854 | 1980 |
| fVar9 | (unique, 0x10000fe9, 4) | ? | — | 2874 | 4855 | 1981 |
| fVar9 | (unique, 0x10001009, 4) | ? | — | 2881 | 4863 | 1982 |
| fVar9 | (unique, 0x1000100d, 4) | ? | — | 2881 | 4864 | 1983 |
| fVar9 | (unique, 0x10001171, 4) | ? | — | 2874 | 4953 | 2079 |
| fVar9 | (unique, 0x10001175, 4) | ? | — | 2881 | 4954 | 2073 |
| fVar9 | (register, 0x5020, 4) | ? | — | 108 | 3708 | 3600 |
| fVar9 | (register, 0x5040, 4) | ? | — | 2881 | 4861 | 1980 |
| fVar9 | (register, 0x5040, 4) | ? | — | 2874 | 4849 | 1975 |
| fVar9 | (register, 0x5320, 4) | ? | — | 1598 | 1623 | 25 |
| fVar8 | (unique, 0x10000ea1, 4) | ? | — | 2709 | 4773 | 2064 |
| fVar8 | (unique, 0x10000eb1, 4) | ? | — | 2709 | 4777 | 2068 |
| fVar8 | (unique, 0x10000eb5, 4) | ? | — | 2709 | 4778 | 2069 |
| fVar8 | (unique, 0x10000ee1, 4) | ? | — | 2714 | 4789 | 2075 |
| fVar8 | (unique, 0x10000ee5, 4) | ? | — | 2714 | 4790 | 2076 |
| fVar8 | (unique, 0x10000f05, 4) | ? | — | 2717 | 4798 | 2081 |
| fVar8 | (unique, 0x10000f09, 4) | ? | — | 2717 | 4799 | 2082 |
| fVar8 | (unique, 0x10001161, 4) | ? | — | 2714 | 4949 | 2235 |
| fVar8 | (unique, 0x10001165, 4) | ? | — | 2717 | 4950 | 2233 |
| fVar8 | (register, 0x5000, 4) | ? | — | 87 | 3752 | 3665 |
| fVar8 | (register, 0x5000, 4) | ? | — | 2717 | 4796 | 2079 |
| fVar8 | (register, 0x5000, 4) | ? | — | 2714 | 4784 | 2070 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1877 | 4028 | 2151 |
| fVar8 | (register, 0x50c0, 4) | ? | — | 398 | 4807 | 4409 |
| pRVar7 | (register, 0x4058, 8) | ? | — | 1588 | 4683 | 3095 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 1081 | 4661 | 3580 |
| iVar5 | (register, 0x4040, 4) | ? | — | 2031 | 4077 | 2046 |
| iVar5 | (register, 0x4040, 4) | ? | — | 4075 | 4077 | 2 |
| iVar5 | (register, 0x4040, 4) | ? | — | 4076 | 4077 | 1 |
| bVar4 | (register, 0x100, 1) | ? | — | 3976 | 4286 | 310 |
| bVar4 | (register, 0x100, 1) | ? | — | 4016 | 4315 | 299 |
| bVar4 | (register, 0x103, 1) | ? | — | 531 | 2583 | 2052 |
| bVar4 | (register, 0x103, 1) | ? | — | 517 | 2583 | 2066 |
| bVar4 | (register, 0x103, 1) | ? | — | 522 | 2583 | 2061 |
| bVar4 | (register, 0x103, 1) | ? | — | 530 | 2583 | 2053 |
| bVar3 | (register, 0x100, 1) | ? | — | 531 | 2373 | 1842 |
| bVar3 | (register, 0x100, 1) | ? | — | 511 | 2373 | 1862 |
| bVar3 | (register, 0x100, 1) | ? | — | 519 | 2373 | 1854 |
| bVar3 | (register, 0x100, 1) | ? | — | 527 | 2373 | 1846 |
| bVar3 | (register, 0x100, 1) | ? | — | 3892 | 4232 | 340 |
| bVar3 | (register, 0x100, 1) | ? | — | 3932 | 4257 | 325 |
| bVar3 | (register, 0x100, 1) | ? | — | 3972 | 4286 | 314 |
| bVar3 | (register, 0x100, 1) | ? | — | 4012 | 4315 | 303 |
| uVar2 | (unique, 0x10000e80, 1) | ? | — | 4767 | 4772 | 5 |
| uVar1 | (unique, 0x10000e1e, 1) | ? | — | 4751 | 4756 | 5 |
| uVar1 | (unique, 0x10000e7f, 1) | ? | — | 1875 | 4766 | 2891 |
| fVar37 | (register, 0x5340, 4) | ? | — | 1187 | 4854 | 3667 |
| fVar37 | (register, 0x5360, 4) | ? | — | 1428 | 4818 | 3390 |
| line | (register, 0x4000, 8) | ? | — | 4362 | 4960 | 598 |
| fVar36 | (register, 0x5320, 4) | ? | — | 1145 | 4935 | 3790 |
| fVar36 | (register, 0x5320, 4) | ? | — | 1381 | 4783 | 3402 |
| fVar36 | (register, 0x5320, 4) | ? | — | 1340 | 1381 | 41 |
| RVar35 | (unique, 0x100010d1, 4) | ? | — | 3485 | 4913 | 1428 |
| RVar35 | (unique, 0x100010e1, 4) | ? | — | 3485 | 4917 | 1432 |
| RVar35 | (unique, 0x100010e5, 4) | ? | — | 3485 | 4918 | 1433 |
| RVar35 | (register, 0x52e0, 4) | ? | — | 1859 | 3485 | 1626 |
| colPoint | (register, 0x4010, 8) | ? | — | 294 | 4770 | 4476 |
| RVar34 | (register, 0x52e0, 4) | ? | — | 3487 | 4918 | 1431 |
| RVar34 | (register, 0x52e0, 4) | ? | — | 1369 | 3487 | 2118 |
| RVar34 | (register, 0x52e0, 4) | ? | — | 1518 | 3487 | 1969 |
| RVar34 | (register, 0x52e0, 4) | ? | — | 1524 | 3487 | 1963 |
| box | (register, 0x4008, 8) | ? | — | 4363 | 4959 | 596 |
| fVar33 | (register, 0x52e0, 4) | ? | — | 1345 | 3492 | 2147 |
| fVar33 | (register, 0x52e0, 4) | ? | — | 1118 | 3492 | 2374 |
| fVar33 | (register, 0x52e0, 4) | ? | — | 2042 | 3492 | 1450 |
| fVar33 | (register, 0x5340, 4) | ? | — | 1392 | 4941 | 3549 |
| fCollisionRatio | (register, 0x4018, 8) | ? | — | 313 | 1877 | 1564 |
| fVar32 | (register, 0x52c0, 4) | ? | — | 683 | 4863 | 4180 |
| fVar32 | (register, 0x52c0, 4) | ? | — | 613 | 683 | 70 |
| fVar32 | (register, 0x52c0, 4) | ? | — | 1628 | 4777 | 3149 |
| fVar32 | (register, 0x52c0, 4) | ? | — | 1593 | 1628 | 35 |
| fVar32 | (register, 0x52c0, 4) | ? | — | 1340 | 3452 | 2112 |
| fVar32 | (register, 0x52c0, 4) | ? | — | 1139 | 3452 | 2313 |
| fVar32 | (register, 0x52c0, 4) | ? | — | 2048 | 3452 | 1404 |
| fVar31 | (register, 0x52a0, 4) | ? | — | 630 | 4833 | 4203 |
| fVar31 | (register, 0x52c0, 4) | ? | — | 1087 | 1128 | 41 |
| fVar31 | (register, 0x5300, 4) | ? | — | 1128 | 4789 | 3661 |
| fVar31 | (register, 0x5300, 4) | ? | — | 1335 | 4848 | 3513 |
| fVar30 | (register, 0x5260, 4) | ? | — | 821 | 3380 | 2559 |
| fVar30 | (register, 0x5260, 4) | ? | — | 2080 | 3380 | 1300 |
| fVar30 | (register, 0x5260, 4) | ? | — | 601 | 3380 | 2779 |
| fVar30 | (register, 0x52a0, 4) | ? | — | 922 | 4860 | 3938 |
| fVar30 | (register, 0x52a0, 4) | ? | — | 1081 | 1669 | 588 |
| fVar30 | (register, 0x52c0, 4) | ? | — | 905 | 922 | 17 |
| RVar29 | (unique, 0x10001089, 4) | ? | — | 3317 | 4895 | 1578 |
| RVar29 | (unique, 0x1000108d, 4) | ? | — | 3317 | 4896 | 1579 |
| RVar29 | (unique, 0x10001091, 4) | ? | — | 3318 | 4897 | 1579 |
| RVar29 | (register, 0x5240, 4) | ? | — | 1857 | 3318 | 1461 |
| RVar29 | (register, 0x5240, 4) | ? | — | 3317 | 3318 | 1 |
| RVar28 | (unique, 0x100010a1, 4) | ? | — | 3319 | 4901 | 1582 |
| RVar28 | (unique, 0x100010a5, 4) | ? | — | 3319 | 4902 | 1583 |
| RVar28 | (unique, 0x100010a9, 4) | ? | — | 3320 | 4903 | 1583 |
| RVar28 | (unique, 0x10001101, 4) | ? | — | 3845 | 4925 | 1080 |
| RVar28 | (unique, 0x10001111, 4) | ? | — | 3845 | 4929 | 1084 |
| RVar28 | (unique, 0x10001115, 4) | ? | — | 3845 | 4930 | 1085 |
| RVar28 | (register, 0x5200, 4) | ? | — | 3845 | 4958 | 1113 |
| RVar28 | (register, 0x5240, 4) | ? | — | 3320 | 4897 | 1577 |
| RVar28 | (register, 0x5240, 4) | ? | — | 3319 | 3320 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| line | CColLine * | 1 |
| colPoint | CColPoint * | 1 |
| box | CColBox * | 1 |
| fCollisionRatio | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar27 | (register, 0x5200, 4) | 0x49e174 | COPY@0x49e18c, COPY@0x49e1f4 |
| RVar27 | (register, 0x5240, 4) | 0x49e04c | COPY@0x49e06c, COPY@0x49e0e0 |
| fVar26 | (register, 0x5240, 4) | 0x49dfc0 | FLOAT_SUB@0x49dfc0 |
| fVar25 | (register, 0x5220, 4) | 0x49dfc0 | FLOAT_SUB@0x49dfc0, FLOAT_SUB@0x49dfc4, COPY@0x49e038, FLOAT_LESS@0x49e138, FLOAT_LESS@... |
| RVar24 | (register, 0x5200, 4) | 0x49e1f8 | STORE@0x49e204 |
| fVar22 | (register, 0x5020, 4) | 0x49dfc0 | COPY@0x49dfd4, COPY@0x49e048 |
| fVar22 | (register, 0x5020, 4) | 0x49e0f0 | COPY@0x49e108, COPY@0x49e170 |
| RVar21 | (register, 0x50c0, 4) | 0x49e1f8 | STORE@0x49e20c |
| RVar21 | (register, 0x50c0, 4) | 0x49e1e0 | MULTIEQUAL@0x49e1f8, MULTIEQUAL@0x49e1f8 |
| RVar20 | (register, 0x50c0, 4) | 0x49e04c | COPY@0x49e06c, COPY@0x49e0cc |
| RVar20 | (register, 0x50c0, 4) | 0x49e038 | MULTIEQUAL@0x49e04c, MULTIEQUAL@0x49e04c |
| RVar20 | (register, 0x50c0, 4) | 0x49e174 | COPY@0x49e18c, COPY@0x49e1dc |
| RVar20 | (register, 0x50c0, 4) | 0x49e15c | MULTIEQUAL@0x49e174, MULTIEQUAL@0x49e174 |
| RVar19 | (register, 0x5020, 4) | 0x49e1f8 | STORE@0x49e204 |
| RVar19 | (register, 0x50c0, 4) | 0x49dfc0 | COPY@0x49dfd4, COPY@0x49e034 |
| RVar19 | (register, 0x50c0, 4) | 0x49e0f0 | COPY@0x49e108, COPY@0x49e158 |
| RVar19 | (register, 0x50c0, 4) | 0x49e0d0 | MULTIEQUAL@0x49e0f0, MULTIEQUAL@0x49e0f0 |
| fVar16 | (register, 0x5200, 4) | 0x49dfc0 | COPY@0x49dfd4, COPY@0x49e048 |
| fVar16 | (register, 0x5200, 4) | 0x49e0f0 | COPY@0x49e108, COPY@0x49e170 |
| RVar13 | (register, 0x5040, 4) | 0x49e1f8 | STORE@0x49e208 |
| RVar13 | (register, 0x5240, 4) | 0x49e0f0 | COPY@0x49e108, COPY@0x49e15c |
| RVar12 | (register, 0x5040, 4) | 0x49deec | COPY@0x49df00, COPY@0x49df90 |
| RVar12 | (register, 0x5040, 4) | 0x49e04c | COPY@0x49e06c, COPY@0x49e0e0 |
| RVar12 | (register, 0x5040, 4) | 0x49e174 | COPY@0x49e18c, COPY@0x49e1f4 |
| fVar11 | (register, 0x5000, 4) | 0x49deec | COPY@0x49df00, FLOAT_LESSEQUAL@0x49df74, COPY@0x49df90 |
| fVar11 | (register, 0x5000, 4) | 0x49e04c | COPY@0x49e06c, FLOAT_LESSEQUAL@0x49e0c0, COPY@0x49e0e0 |
| fVar11 | (register, 0x5000, 4) | 0x49e174 | COPY@0x49e18c, FLOAT_LESSEQUAL@0x49e1c8, COPY@0x49e1f4 |
| RVar10 | (register, 0x5020, 4) | 0x49deec | COPY@0x49df00, COPY@0x49df90 |
| RVar10 | (register, 0x5020, 4) | 0x49e04c | COPY@0x49e06c, COPY@0x49e0e0 |
| RVar10 | (register, 0x5020, 4) | 0x49e174 | COPY@0x49e18c, COPY@0x49e1f4 |
| fVar9 | (register, 0x5040, 4) | 0x49dfc0 | COPY@0x49dfd4, COPY@0x49e048 |
| fVar9 | (register, 0x5040, 4) | 0x49e0f0 | COPY@0x49e108, COPY@0x49e170 |
| fVar8 | (register, 0x5000, 4) | 0x49dfc0 | COPY@0x49dfd4, FLOAT_LESSEQUAL@0x49e028, COPY@0x49e048 |
| fVar8 | (register, 0x5000, 4) | 0x49e0f0 | COPY@0x49e108, FLOAT_LESSEQUAL@0x49e144, COPY@0x49e170 |
| fVar8 | (register, 0x5000, 4) | 0x49e1f8 | FLOAT_LESS@0x49e1fc, STORE@0x49e228 |
| iVar5 | (register, 0x4040, 4) | 0x49e284 | INT_ADD@0x49e290 |
| bVar4 | (register, 0x103, 1) | 0x49dee4 | INT_EQUAL@0x49dee4 |
| bVar3 | (register, 0x100, 1) | 0x49dee4 | INT_EQUAL@0x49dee4 |
| RVar35 | (register, 0x52e0, 4) | 0x49e1f8 | STORE@0x49e210 |
| RVar34 | (register, 0x52e0, 4) | 0x49e174 | COPY@0x49e18c, COPY@0x49e1f4 |
| fVar33 | (register, 0x52e0, 4) | 0x49e0f0 | FLOAT_SUB@0x49e0f8 |
| fVar32 | (register, 0x52c0, 4) | 0x49e0f0 | FLOAT_SUB@0x49e0f4, FLOAT_SUB@0x49e17c |
| fVar30 | (register, 0x5260, 4) | 0x49dfc0 | FLOAT_SUB@0x49dfc4 |
| RVar29 | (register, 0x5240, 4) | 0x49e1f8 | STORE@0x49e20c |
| RVar29 | (register, 0x5240, 4) | 0x49e1e4 | MULTIEQUAL@0x49e1f8, MULTIEQUAL@0x49e1f8 |
| RVar28 | (register, 0x5200, 4) | 0x49e04c | COPY@0x49e06c, COPY@0x49e0e0 |
| RVar28 | (register, 0x5240, 4) | 0x49e174 | COPY@0x49e18c, COPY@0x49e1e0 |
| RVar28 | (register, 0x5240, 4) | 0x49e160 | MULTIEQUAL@0x49e174, MULTIEQUAL@0x49e174 |

### SSA Def-Use Graph

Nodes: 236 | Edges: 855

## Decompiler AST

Nodes: 1523 | Edges: 1522

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49dd7c | — |
| block_1 | BlockNode | B1 | 0x49ddac | — |
| block_2 | BlockNode | B2 | 0x49ddbc | — |
| block_3 | BlockNode | B3 | 0x49ddcc | — |
| block_4 | BlockNode | B4 | 0x49ddd8 | — |
| block_5 | BlockNode | B5 | 0x49dde4 | — |
| block_6 | BlockNode | B6 | 0x49ddf0 | — |
| block_7 | BlockNode | B7 | 0x49ddfc | — |
| block_8 | BlockNode | B8 | 0x49de08 | — |
| block_9 | BlockNode | B9 | 0x49de14 | — |
| block_10 | BlockNode | B10 | 0x49de1c | — |
| block_11 | BlockNode | B11 | 0x49de24 | — |
| block_12 | BlockNode | B12 | 0x49de2c | — |
| block_13 | BlockNode | B13 | 0x49de40 | — |
| block_14 | BlockNode | B14 | 0x49de6c | — |
| block_15 | BlockNode | B15 | 0x49de88 | — |
| block_16 | BlockNode | B16 | 0x49deac | — |
| block_17 | BlockNode | B17 | 0x49deb8 | — |
| block_18 | BlockNode | B18 | 0x49ded4 | — |
| block_19 | BlockNode | B19 | 0x49dee0 | — |
| block_20 | BlockNode | B20 | 0x49dee0 | — |
| block_21 | BlockNode | B21 | 0x49dee4 | — |
| block_22 | BlockNode | B22 | 0x49dee4 | — |
| block_23 | BlockNode | B23 | 0x49deec | — |
| block_24 | BlockNode | B24 | 0x49df98 | — |
| block_25 | BlockNode | B25 | 0x49df04 | — |
| block_26 | BlockNode | B26 | 0x49df40 | — |
| block_27 | BlockNode | B27 | 0x49df4c | — |
| block_28 | BlockNode | B28 | 0x49df60 | — |
| block_29 | BlockNode | B29 | 0x49df80 | — |
| block_30 | BlockNode | B30 | 0x49dfc0 | — |
| block_31 | BlockNode | B31 | 0x49dfd8 | — |
| block_32 | BlockNode | B32 | 0x49dff0 | — |
| block_33 | BlockNode | B33 | 0x49dff8 | — |
| block_34 | BlockNode | B34 | 0x49e014 | — |
| block_35 | BlockNode | B35 | 0x49e034 | — |
| block_36 | BlockNode | B36 | 0x49e038 | — |
| block_37 | BlockNode | B37 | 0x49e038 | — |
| block_38 | BlockNode | B38 | 0x49e04c | — |
| block_39 | BlockNode | B39 | 0x49e0e8 | — |
| block_40 | BlockNode | B40 | 0x49e070 | — |
| block_41 | BlockNode | B41 | 0x49e090 | — |
| block_42 | BlockNode | B42 | 0x49e098 | — |
| block_43 | BlockNode | B43 | 0x49e0ac | — |
| block_44 | BlockNode | B44 | 0x49e0cc | — |
| block_45 | BlockNode | B45 | 0x49e0d0 | — |
| block_46 | BlockNode | B46 | 0x49e0d0 | — |
| block_47 | BlockNode | B47 | 0x49e0f0 | — |
| block_48 | BlockNode | B48 | 0x49e10c | — |
| block_49 | BlockNode | B49 | 0x49e124 | — |
| block_50 | BlockNode | B50 | 0x49e12c | — |
| block_51 | BlockNode | B51 | 0x49e13c | — |
| block_52 | BlockNode | B52 | 0x49e158 | — |
| block_53 | BlockNode | B53 | 0x49e15c | — |
| block_54 | BlockNode | B54 | 0x49e15c | — |
| block_55 | BlockNode | B55 | 0x49e160 | — |
| block_56 | BlockNode | B56 | 0x49e160 | — |
| block_57 | BlockNode | B57 | 0x49e174 | — |
| block_58 | BlockNode | B58 | 0x49e190 | — |
| block_59 | BlockNode | B59 | 0x49e1a8 | — |
| block_60 | BlockNode | B60 | 0x49e1b0 | — |
| block_61 | BlockNode | B61 | 0x49e1c0 | — |
| block_62 | BlockNode | B62 | 0x49e1dc | — |
| block_63 | BlockNode | B63 | 0x49e1e0 | — |
| block_64 | BlockNode | B64 | 0x49e1e0 | — |
| block_65 | BlockNode | B65 | 0x49e1e4 | — |
| block_66 | BlockNode | B66 | 0x49e1e4 | — |
| block_67 | BlockNode | B67 | 0x49e1f8 | — |
| block_68 | BlockNode | B68 | 0x49e2a0 | — |
| block_69 | BlockNode | B69 | 0x49e204 | — |
| block_70 | BlockNode | B70 | 0x49e23c | — |
| block_71 | BlockNode | B71 | 0x49e24c | — |
| block_72 | BlockNode | B72 | 0x49e25c | — |
| block_73 | BlockNode | B73 | 0x49e268 | — |
| block_74 | BlockNode | B74 | 0x49e274 | — |
| block_75 | BlockNode | B75 | 0x49e280 | — |
| block_76 | BlockNode | B76 | 0x49e2b4 | — |
| block_77 | BlockNode | B77 | 0x49e284 | — |
| stmt_0 | StmtNode | load | 0x49dd94 | 0 |
| expr_1 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000a8e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49dd94 | 1 |
| expr_3 | ExprNode | (unique, 0x10000286, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49dd94 | 2 |
| expr_5 | ExprNode | (unique, 0x100006ce, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49dd94 | 3 |
| expr_7 | ExprNode | (unique, 0x10000a8e, 8) (unique, 0x100006ce, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x49dd98 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000d06, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49dd98 | 5 |
| expr_11 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49dd98 | 6 |
| expr_13 | ExprNode | (unique, 0x100006d6, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49dd98 | 7 |
| expr_15 | ExprNode | (unique, 0x10000a96, 8) (unique, 0x100006d6, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49dd98 | 8 |
| expr_17 | ExprNode | (unique, 0x10000d06, 8) (unique, 0x10000a96, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49dda8 | 9 |
| expr_19 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x49dda8 | 10 |
| expr_21 | ExprNode | None (ram, 0x49de6c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_22 | StmtNode | load | 0x49ddac | 11 |
| expr_23 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49ddac | 12 |
| expr_25 | ExprNode | (unique, 0x10000296, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49ddac | 13 |
| expr_27 | ExprNode | (unique, 0x100006de, 8) (unique, 0x10000296, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49ddac | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006de, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x49ddb0 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49ddb0 | 16 |
| expr_33 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49ddb0 | 17 |
| expr_35 | ExprNode | (unique, 0x100006ee, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49ddb0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000aa6, 8) (unique, 0x100006ee, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49ddb0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000aa6, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49ddb8 | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x49ddb8 | 21 |
| expr_43 | ExprNode | None (ram, 0x49de6c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | load | 0x49ddbc | 22 |
| expr_45 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49ddbc | 23 |
| expr_47 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49ddbc | 24 |
| expr_49 | ExprNode | (unique, 0x100006fe, 8) (unique, 0x100002b6, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49ddbc | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006fe, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x49ddc0 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49ddc0 | 27 |
| expr_55 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49ddc0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000070e, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49ddc0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000abe, 8) (unique, 0x1000070e, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49ddc0 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000abe, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49ddc8 | 31 |
| expr_63 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x49ddc8 | 32 |
| expr_65 | ExprNode | None (ram, 0x49de6c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_66 | StmtNode | load | 0x49ddcc | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000071e, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49ddcc | 34 |
| expr_69 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49ddcc | 35 |
| expr_71 | ExprNode | (unique, 0x100002e6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x49ddcc | 36 |
| expr_73 | ExprNode | (unique, 0x1000071e, 8) (unique, 0x100002e6, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49ddcc | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d6, 8), (const, 0xc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49ddd0 | 38 |
| expr_77 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x49ddd4 | 39 |
| expr_79 | ExprNode | None (ram, 0x49de6c, 1), (register, 0x100, 1) | — | — |
| stmt_80 | StmtNode | load | 0x49ddd8 | 40 |
| expr_81 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x49ddd8 | 41 |
| expr_83 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x49ddd8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000072e, 8) (unique, 0x100002ee, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x49ddd8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000ace, 8) (unique, 0x1000072e, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x49ddd8 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ace, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x49dddc | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x49dde0 | 46 |
| expr_93 | ExprNode | None (ram, 0x49de6c, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | load | 0x49dde4 | 47 |
| expr_95 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x49dde4 | 48 |
| expr_97 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x49dde4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000073e, 8) (unique, 0x100002fe, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x49dde4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000ade, 8) (unique, 0x1000073e, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x49dde4 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ade, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x49dde8 | 52 |
| expr_105 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x49ddec | 53 |
| expr_107 | ExprNode | None (ram, 0x49de6c, 1), (register, 0x100, 1) | — | — |
| stmt_108 | StmtNode | load | 0x49ddf0 | 54 |
| expr_109 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000074e, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x49ddf0 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x49ddf0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000316, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x49ddf0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000074e, 8) (unique, 0x10000316, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x49ddf4 | 58 |
| expr_117 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x49ddf8 | 59 |
| expr_119 | ExprNode | None (ram, 0x49de2c, 1), (register, 0x100, 1) | — | — |
| stmt_120 | StmtNode | load | 0x49ddfc | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x49ddfc | 61 |
| expr_123 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x49ddfc | 62 |
| expr_125 | ExprNode | (unique, 0x10000756, 8) (unique, 0x1000031e, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x49ddfc | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000756, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x49de00 | 64 |
| expr_129 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x49de04 | 65 |
| expr_131 | ExprNode | None (ram, 0x49de2c, 1), (register, 0x100, 1) | — | — |
| stmt_132 | StmtNode | load | 0x49de08 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x49de08 | 67 |
| expr_135 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x49de08 | 68 |
| expr_137 | ExprNode | (unique, 0x10000766, 8) (unique, 0x1000032e, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x49de08 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000766, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x49de10 | 70 |
| expr_141 | ExprNode | (unique, 0x2800, 1) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x49de10 | 71 |
| expr_143 | ExprNode | None (ram, 0x49de2c, 1), (unique, 0x2800, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x49de18 | 72 |
| expr_145 | ExprNode | (unique, 0x2800, 1) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x49de18 | 73 |
| expr_147 | ExprNode | None (ram, 0x49de2c, 1), (unique, 0x2800, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x49de20 | 74 |
| expr_149 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x49de20 | 75 |
| expr_151 | ExprNode | None (ram, 0x49de2c, 1), (unique, 0x2800, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x49de24 | 76 |
| expr_153 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x49de28 | 77 |
| expr_155 | ExprNode | None (ram, 0x49de40, 1), (register, 0x100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x49de38 | 78 |
| expr_157 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa72f2c, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x49de40 | 79 |
| expr_159 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (unique, 0x22f00, 4) | — | — |
| stmt_160 | StmtNode | call | 0x49de4c | 80 |
| expr_161 | ExprNode | None (ram, 0x49c7a4, 8), (unique, 0x10001189, 8), (unique, 0x10001191, 8), (r... | — | — |
| stmt_162 | StmtNode | assignment | 0x49de4c | 81 |
| expr_163 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x126, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49de4c | 82 |
| expr_165 | ExprNode | (unique, 0x10001189, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x49de4c | 83 |
| expr_167 | ExprNode | (unique, 0x10001191, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | store | 0x49de50 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000de5, 8), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x49de50 | 85 |
| expr_171 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x12a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x49de50 | 86 |
| expr_173 | ExprNode | (unique, 0x10000ddd, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x49de50 | 87 |
| expr_175 | ExprNode | (unique, 0x10000de5, 8) (unique, 0x10000ddd, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x49de50 | 88 |
| expr_177 | ExprNode | (unique, 0x10000ded, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x49de50 | 89 |
| expr_179 | ExprNode | (unique, 0x10000df5, 8) (unique, 0x10000ded, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | store | 0x49de50 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000df5, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | load | 0x49de54 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x49de54 | 92 |
| expr_185 | ExprNode | (unique, 0x10000346, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x49de54 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000346, 8), (const, 0x2, 8) | — | — |
| stmt_188 | StmtNode | store | 0x49de58 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x49de58 | 95 |
| expr_191 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x130, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x49de58 | 96 |
| expr_193 | ExprNode | (unique, 0x10000356, 8) (register, 0x4010, 8), (const, 0x23, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x49de58 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000356, 8), (const, 0x2, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x49de5c | 98 |
| expr_197 | ExprNode | (unique, 0x10000dfd, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x49de5c | 99 |
| expr_199 | ExprNode | (unique, 0x10000e05, 8) (unique, 0x10000dfd, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x49de5c | 100 |
| expr_201 | ExprNode | (unique, 0x10000e0d, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x49de5c | 101 |
| expr_203 | ExprNode | (unique, 0x10000e15, 8) (unique, 0x10000e0d, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | load | 0x49de5c | 102 |
| expr_205 | ExprNode | (unique, 0x10000e1d, 1) (const, 0x1b1, 4), (unique, 0x10000e05, 8) | — | — |
| stmt_206 | StmtNode | load | 0x49de5c | 103 |
| expr_207 | ExprNode | (unique, 0x10000e1e, 1) (const, 0x1b1, 4), (unique, 0x10000e15, 8) | — | — |
| stmt_208 | StmtNode | store | 0x49de60 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e27, 8), (unique, 0x10000e1d, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x49de60 | 105 |
| expr_211 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x136, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x49de60 | 106 |
| expr_213 | ExprNode | (unique, 0x10000e1f, 8) (register, 0x4010, 8), (const, 0x23, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x49de60 | 107 |
| expr_215 | ExprNode | (unique, 0x10000e27, 8) (unique, 0x10000e1f, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x49de60 | 108 |
| expr_217 | ExprNode | (unique, 0x10000e2f, 8) (register, 0x4010, 8), (const, 0x23, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x49de60 | 109 |
| expr_219 | ExprNode | (unique, 0x10000e37, 8) (unique, 0x10000e2f, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | store | 0x49de60 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e37, 8), (unique, 0x10000e1e, 1) | — | — |
| stmt_222 | StmtNode | store | 0x49de64 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x49de64 | 112 |
| expr_225 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x139, 4) | — | — |
| stmt_226 | StmtNode | load | 0x49de6c | 113 |
| expr_227 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000786, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x49de6c | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x49de6c | 115 |
| expr_231 | ExprNode | (unique, 0x1000037e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x49de6c | 116 |
| expr_233 | ExprNode | (unique, 0x10000786, 8) (unique, 0x1000037e, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x49de70 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x49de74 | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x49de78 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x49de7c | 120 |
| expr_241 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x49de80 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x49de84 | 122 |
| expr_245 | ExprNode | None (ram, 0x49deec, 1), (register, 0x100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x49de84 | 123 |
| expr_247 | ExprNode | (unique, 0x10000f19, 4) (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | load | 0x49de88 | 124 |
| expr_249 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x49de88 | 125 |
| expr_251 | ExprNode | (unique, 0x10000386, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x49de88 | 126 |
| expr_253 | ExprNode | (unique, 0x1000078e, 8) (unique, 0x10000386, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x49de88 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000078e, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | load | 0x49de8c | 128 |
| expr_257 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x49de8c | 129 |
| expr_259 | ExprNode | (unique, 0x10000396, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x49de8c | 130 |
| expr_261 | ExprNode | (unique, 0x1000079e, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x49de8c | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000079e, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | load | 0x49de90 | 132 |
| expr_265 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x49de90 | 133 |
| expr_267 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x49de90 | 134 |
| expr_269 | ExprNode | (unique, 0x100007ae, 8) (unique, 0x100003a6, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x49de90 | 135 |
| expr_271 | ExprNode | (unique, 0x10000b0e, 8) (unique, 0x100007ae, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x49de90 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b0e, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x49de94 | 137 |
| expr_275 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x49de98 | 138 |
| expr_277 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x49de9c | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x49dea0 | 140 |
| expr_281 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x49dea0 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x49dea8 | 142 |
| expr_285 | ExprNode | (unique, 0x2b00, 1) (register, 0x5220, 4), (register, 0x5020, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x49dea8 | 143 |
| expr_287 | ExprNode | None (ram, 0x49deec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x49dea8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000f1d, 4) (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | load | 0x49deac | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x49deac | 146 |
| expr_293 | ExprNode | (unique, 0x100003b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x49deac | 147 |
| expr_295 | ExprNode | (unique, 0x100007be, 8) (unique, 0x100003b6, 8), (const, 0xc, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x49deac | 148 |
| expr_297 | ExprNode | (unique, 0x10000b1e, 8) (unique, 0x100007be, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x49deac | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b1e, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x49deb0 | 150 |
| expr_301 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x49deb4 | 151 |
| expr_303 | ExprNode | None (ram, 0x49deec, 1), (register, 0x100, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x49deb4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000f21, 4) (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | load | 0x49deb8 | 153 |
| expr_307 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x49deb8 | 154 |
| expr_309 | ExprNode | (unique, 0x100003c6, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x49deb8 | 155 |
| expr_311 | ExprNode | (unique, 0x100007ce, 8) (unique, 0x100003c6, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x49deb8 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007ce, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | load | 0x49debc | 157 |
| expr_315 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x49debc | 158 |
| expr_317 | ExprNode | (unique, 0x100003d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x49debc | 159 |
| expr_319 | ExprNode | (unique, 0x100007de, 8) (unique, 0x100003d6, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x49debc | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007de, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | load | 0x49dec0 | 161 |
| expr_323 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x49dec0 | 162 |
| expr_325 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x49dec0 | 163 |
| expr_327 | ExprNode | (unique, 0x100007ee, 8) (unique, 0x100003e6, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x49dec0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000b3e, 8) (unique, 0x100007ee, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x49dec0 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b3e, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x49dec4 | 166 |
| expr_333 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x49dec8 | 167 |
| expr_335 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x49dec8 | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x49ded0 | 169 |
| expr_339 | ExprNode | (unique, 0x2b00, 1) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x49ded0 | 170 |
| expr_341 | ExprNode | None (ram, 0x49deec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x49ded0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000f25, 4) (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | load | 0x49ded4 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x49ded4 | 173 |
| expr_347 | ExprNode | (unique, 0x100003f6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x49ded4 | 174 |
| expr_349 | ExprNode | (unique, 0x100007fe, 8) (unique, 0x100003f6, 8), (const, 0xc, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x49ded4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000b4e, 8) (unique, 0x100007fe, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x49ded4 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b4e, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x49ded8 | 177 |
| expr_355 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x49dee0 | 178 |
| expr_357 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x49dee0 | 179 |
| expr_359 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x49dee0 | 180 |
| expr_361 | ExprNode | None (ram, 0x49dee4, 1), (register, 0x100, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x49dee0 | 181 |
| expr_363 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x49dee0 | 182 |
| expr_365 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x49dee0 | 183 |
| expr_367 | ExprNode | (unique, 0x1b500, 1) (register, 0x50c0, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x49dee0 | 184 |
| expr_369 | ExprNode | None (ram, 0x49dee4, 1), (unique, 0x100001eb, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x49dee0 | 185 |
| expr_371 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x3f800000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x49dee0 | 186 |
| expr_373 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x49dee0 | 187 |
| expr_375 | ExprNode | (unique, 0x100001eb, 1) (unique, 0x1b500, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x49dee4 | 188 |
| expr_377 | ExprNode | (unique, 0x3d00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x49dee4 | 189 |
| expr_379 | ExprNode | None (ram, 0x49dee8, 1), (unique, 0x3d00, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x49dee4 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x49dee4 | 191 |
| expr_383 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_384 | StmtNode | assignment | 0x49dee4 | 192 |
| expr_385 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_386 | StmtNode | assignment | 0x49dee4 | 193 |
| expr_387 | ExprNode | (unique, 0x10000f29, 4) (register, 0x50c0, 4) | — | — |
| stmt_388 | StmtNode | load | 0x49deec | 194 |
| expr_389 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1000080e, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x49deec | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (unique, 0x10000f19, 4), (unique, 0x10000f1d, 4), (uniq... | — | — |
| stmt_392 | StmtNode | assignment | 0x49deec | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_394 | StmtNode | assignment | 0x49deec | 197 |
| expr_395 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_396 | StmtNode | assignment | 0x49deec | 198 |
| expr_397 | ExprNode | (unique, 0x10000406, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x49deec | 199 |
| expr_399 | ExprNode | (unique, 0x10000416, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x49deec | 200 |
| expr_401 | ExprNode | (unique, 0x1000080e, 8) (unique, 0x10000416, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x49deec | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000406, 8), (const, 0xc, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x49def0 | 202 |
| expr_405 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x49def4 | 203 |
| expr_407 | ExprNode | (register, 0x5200, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x49def8 | 204 |
| expr_409 | ExprNode | (register, 0x5220, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x49defc | 205 |
| expr_411 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5220, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x49df00 | 206 |
| expr_413 | ExprNode | None (ram, 0x49df98, 1), (register, 0x100, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x49df00 | 207 |
| expr_415 | ExprNode | (unique, 0x10001165, 4) (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x49df00 | 208 |
| expr_417 | ExprNode | (unique, 0x1000116d, 4) (register, 0x5020, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x49df00 | 209 |
| expr_419 | ExprNode | (unique, 0x10001175, 4) (register, 0x5040, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x49df00 | 210 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49dd94 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000a8e, 8) | exact |
| 1 | 0x49dd94 | (unique, 0x10000286, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x49dd94 | (unique, 0x100006ce, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x100006ce, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 3 | 0x49dd94 | (unique, 0x10000a8e, 8) = ptrsub((unique, 0x100006ce, 8), (const, 0x0, 8)) | (unique, 0x10000a8e, 8) | (unique, 0x100006ce, 8), (const, 0x0, 8) | inferred |
| 4 | 0x49dd98 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000d06, 8) | exact |
| 5 | 0x49dd98 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x49dd98 | (unique, 0x100006d6, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x100006d6, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 7 | 0x49dd98 | (unique, 0x10000a96, 8) = ptrsub((unique, 0x100006d6, 8), (const, 0x0, 8)) | (unique, 0x10000a96, 8) | (unique, 0x100006d6, 8), (const, 0x0, 8) | inferred |
| 8 | 0x49dd98 | (unique, 0x10000d06, 8) = ptrsub((unique, 0x10000a96, 8), (const, 0x0, 8)) | (unique, 0x10000d06, 8) | (unique, 0x10000a96, 8), (const, 0x0, 8) | inferred |
| 9 | 0x49dda8 | (unique, 0x2b00, 1) = float_less((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 10 | 0x49dda8 | if ((unique, 0x2b00, 1)) goto (ram, 0x49de6c, 1) |  | (ram, 0x49de6c, 1), (unique, 0x2b00, 1) | inferred |
| 11 | 0x49ddac | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x49ddac | (unique, 0x10000296, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x49ddac | (unique, 0x100006de, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x100006de, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 14 | 0x49ddac | (unique, 0xc000, 8) = ptrsub((unique, 0x100006de, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006de, 8), (const, 0x4, 8) | inferred |
| 15 | 0x49ddb0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x49ddb0 | (unique, 0x100002a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x49ddb0 | (unique, 0x100006ee, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x100006ee, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 18 | 0x49ddb0 | (unique, 0x10000aa6, 8) = ptrsub((unique, 0x100006ee, 8), (const, 0x0, 8)) | (unique, 0x10000aa6, 8) | (unique, 0x100006ee, 8), (const, 0x0, 8) | inferred |
| 19 | 0x49ddb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000aa6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000aa6, 8), (const, 0x4, 8) | inferred |
| 20 | 0x49ddb8 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 21 | 0x49ddb8 | if ((unique, 0x2b00, 1)) goto (ram, 0x49de6c, 1) |  | (ram, 0x49de6c, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x49ddbc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x49ddbc | (unique, 0x100002b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x49ddbc | (unique, 0x100006fe, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x0, 8)) | (unique, 0x100006fe, 8) | (unique, 0x100002b6, 8), (const, 0x0, 8) | inferred |
| 25 | 0x49ddbc | (unique, 0xc000, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006fe, 8), (const, 0x8, 8) | inferred |
| 26 | 0x49ddc0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x49ddc0 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x49ddc0 | (unique, 0x1000070e, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x1000070e, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 29 | 0x49ddc0 | (unique, 0x10000abe, 8) = ptrsub((unique, 0x1000070e, 8), (const, 0x0, 8)) | (unique, 0x10000abe, 8) | (unique, 0x1000070e, 8), (const, 0x0, 8) | inferred |
| 30 | 0x49ddc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000abe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000abe, 8), (const, 0x8, 8) | inferred |
| 31 | 0x49ddc8 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 32 | 0x49ddc8 | if ((unique, 0x2b00, 1)) goto (ram, 0x49de6c, 1) |  | (ram, 0x49de6c, 1), (unique, 0x2b00, 1) | inferred |
| 33 | 0x49ddcc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000071e, 8) | exact |
| 34 | 0x49ddcc | (unique, 0x100002d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x49ddcc | (unique, 0x100002e6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x49ddcc | (unique, 0x1000071e, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x1000071e, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 37 | 0x49ddcc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d6, 8), (const, 0xc, 8) | inferred |
| 38 | 0x49ddd0 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x49ddd4 | if ((register, 0x100, 1)) goto (ram, 0x49de6c, 1) |  | (ram, 0x49de6c, 1), (register, 0x100, 1) | inferred |
| 40 | 0x49ddd8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x49ddd8 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x49ddd8 | (unique, 0x1000072e, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0xc, 8)) | (unique, 0x1000072e, 8) | (unique, 0x100002ee, 8), (const, 0xc, 8) | inferred |
| 43 | 0x49ddd8 | (unique, 0x10000ace, 8) = ptrsub((unique, 0x1000072e, 8), (const, 0x0, 8)) | (unique, 0x10000ace, 8) | (unique, 0x1000072e, 8), (const, 0x0, 8) | inferred |
| 44 | 0x49ddd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ace, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ace, 8), (const, 0x4, 8) | inferred |
| 45 | 0x49dddc | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 46 | 0x49dde0 | if ((register, 0x100, 1)) goto (ram, 0x49de6c, 1) |  | (ram, 0x49de6c, 1), (register, 0x100, 1) | inferred |
| 47 | 0x49dde4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x49dde4 | (unique, 0x100002fe, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x49dde4 | (unique, 0x1000073e, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0xc, 8)) | (unique, 0x1000073e, 8) | (unique, 0x100002fe, 8), (const, 0xc, 8) | inferred |
| 50 | 0x49dde4 | (unique, 0x10000ade, 8) = ptrsub((unique, 0x1000073e, 8), (const, 0x0, 8)) | (unique, 0x10000ade, 8) | (unique, 0x1000073e, 8), (const, 0x0, 8) | inferred |
| 51 | 0x49dde4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ade, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ade, 8), (const, 0x8, 8) | inferred |
| 52 | 0x49dde8 | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 53 | 0x49ddec | if ((register, 0x100, 1)) goto (ram, 0x49de6c, 1) |  | (ram, 0x49de6c, 1), (register, 0x100, 1) | inferred |
| 54 | 0x49ddf0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000074e, 8) | exact |
| 55 | 0x49ddf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 56 | 0x49ddf0 | (unique, 0x10000316, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x49ddf0 | (unique, 0x1000074e, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x1000074e, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 58 | 0x49ddf4 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 59 | 0x49ddf8 | if ((register, 0x100, 1)) goto (ram, 0x49de2c, 1) |  | (ram, 0x49de2c, 1), (register, 0x100, 1) | inferred |
| 60 | 0x49ddfc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x49ddfc | (unique, 0x1000031e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000031e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 62 | 0x49ddfc | (unique, 0x10000756, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x0, 8)) | (unique, 0x10000756, 8) | (unique, 0x1000031e, 8), (const, 0x0, 8) | inferred |
| 63 | 0x49ddfc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000756, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000756, 8), (const, 0x4, 8) | inferred |
| 64 | 0x49de00 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x49de04 | if ((register, 0x100, 1)) goto (ram, 0x49de2c, 1) |  | (ram, 0x49de2c, 1), (register, 0x100, 1) | inferred |
| 66 | 0x49de08 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x49de08 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 68 | 0x49de08 | (unique, 0x10000766, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x10000766, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 69 | 0x49de08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000766, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000766, 8), (const, 0x8, 8) | inferred |
| 70 | 0x49de10 | (unique, 0x2800, 1) = float_less((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x49de10 | if ((unique, 0x2800, 1)) goto (ram, 0x49de2c, 1) |  | (ram, 0x49de2c, 1), (unique, 0x2800, 1) | inferred |
| 72 | 0x49de18 | (unique, 0x2800, 1) = float_less((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 73 | 0x49de18 | if ((unique, 0x2800, 1)) goto (ram, 0x49de2c, 1) |  | (ram, 0x49de2c, 1), (unique, 0x2800, 1) | inferred |
| 74 | 0x49de20 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 75 | 0x49de20 | if ((unique, 0x2800, 1)) goto (ram, 0x49de2c, 1) |  | (ram, 0x49de2c, 1), (unique, 0x2800, 1) | inferred |
| 76 | 0x49de24 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x49de28 | if ((register, 0x100, 1)) goto (ram, 0x49de40, 1) |  | (ram, 0x49de40, 1), (register, 0x100, 1) | inferred |
| 78 | 0x49de38 | (unique, 0x22f00, 4) = (ram, 0xa72f2c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa72f2c, 4), (const, 0x1, 4) | exact |
| 79 | 0x49de40 | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (unique, 0x22f00, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (unique, 0x22f00, 4) | inferred |
| 80 | 0x49de4c | (ram, 0x49c7a4, 8)((unique, 0x10001189, 8), (unique, 0x10001191, 8), (register, 0x4010, 8)) |  | (ram, 0x49c7a4, 8), (unique, 0x10001189, 8), (unique, 0x10001191, 8... | inferred |
| 81 | 0x49de4c | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x126, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x126, 4) | inferred |
| 82 | 0x49de4c | (unique, 0x10001189, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10001189, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 83 | 0x49de4c | (unique, 0x10001191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001191, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 84 | 0x49de50 | *((unique, 0x10000de5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000de5, 8), (const, 0x0, 1) | exact |
| 85 | 0x49de50 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x12a, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x12a, 4) | inferred |
| 86 | 0x49de50 | (unique, 0x10000ddd, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x10000ddd, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 87 | 0x49de50 | (unique, 0x10000de5, 8) = ptrsub((unique, 0x10000ddd, 8), (const, 0x0, 8)) | (unique, 0x10000de5, 8) | (unique, 0x10000ddd, 8), (const, 0x0, 8) | inferred |
| 88 | 0x49de50 | (unique, 0x10000ded, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x10000ded, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 89 | 0x49de50 | (unique, 0x10000df5, 8) = ptrsub((unique, 0x10000ded, 8), (const, 0x1, 8)) | (unique, 0x10000df5, 8) | (unique, 0x10000ded, 8), (const, 0x1, 8) | inferred |
| 90 | 0x49de50 | *((unique, 0x10000df5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000df5, 8), (const, 0x0, 1) | exact |
| 91 | 0x49de54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x49de54 | (unique, 0x10000346, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000346, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 93 | 0x49de54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000346, 8), (const, 0x2, 8) | inferred |
| 94 | 0x49de58 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 95 | 0x49de58 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x130, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x130, 4) | inferred |
| 96 | 0x49de58 | (unique, 0x10000356, 8) = ptrsub((register, 0x4010, 8), (const, 0x23, 8)) | (unique, 0x10000356, 8) | (register, 0x4010, 8), (const, 0x23, 8) | inferred |
| 97 | 0x49de58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000356, 8), (const, 0x2, 8) | inferred |
| 98 | 0x49de5c | (unique, 0x10000dfd, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000dfd, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 99 | 0x49de5c | (unique, 0x10000e05, 8) = ptrsub((unique, 0x10000dfd, 8), (const, 0x0, 8)) | (unique, 0x10000e05, 8) | (unique, 0x10000dfd, 8), (const, 0x0, 8) | inferred |
| 100 | 0x49de5c | (unique, 0x10000e0d, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000e0d, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 101 | 0x49de5c | (unique, 0x10000e15, 8) = ptrsub((unique, 0x10000e0d, 8), (const, 0x1, 8)) | (unique, 0x10000e15, 8) | (unique, 0x10000e0d, 8), (const, 0x1, 8) | inferred |
| 102 | 0x49de5c | (unique, 0x10000e1d, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000e1d, 1) | (const, 0x1b1, 4), (unique, 0x10000e05, 8) | exact |
| 103 | 0x49de5c | (unique, 0x10000e1e, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000e1e, 1) | (const, 0x1b1, 4), (unique, 0x10000e15, 8) | exact |
| 104 | 0x49de60 | *((unique, 0x10000e27, 8)) = (unique, 0x10000e1d, 1) |  | (const, 0x1b1, 4), (unique, 0x10000e27, 8), (unique, 0x10000e1d, 1) | exact |
| 105 | 0x49de60 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x136, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x136, 4) | inferred |
| 106 | 0x49de60 | (unique, 0x10000e1f, 8) = ptrsub((register, 0x4010, 8), (const, 0x23, 8)) | (unique, 0x10000e1f, 8) | (register, 0x4010, 8), (const, 0x23, 8) | inferred |
| 107 | 0x49de60 | (unique, 0x10000e27, 8) = ptrsub((unique, 0x10000e1f, 8), (const, 0x0, 8)) | (unique, 0x10000e27, 8) | (unique, 0x10000e1f, 8), (const, 0x0, 8) | inferred |
| 108 | 0x49de60 | (unique, 0x10000e2f, 8) = ptrsub((register, 0x4010, 8), (const, 0x23, 8)) | (unique, 0x10000e2f, 8) | (register, 0x4010, 8), (const, 0x23, 8) | inferred |
| 109 | 0x49de60 | (unique, 0x10000e37, 8) = ptrsub((unique, 0x10000e2f, 8), (const, 0x1, 8)) | (unique, 0x10000e37, 8) | (unique, 0x10000e2f, 8), (const, 0x1, 8) | inferred |
| 110 | 0x49de60 | *((unique, 0x10000e37, 8)) = (unique, 0x10000e1e, 1) |  | (const, 0x1b1, 4), (unique, 0x10000e37, 8), (unique, 0x10000e1e, 1) | exact |
| 111 | 0x49de64 | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 112 | 0x49de64 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x139, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x139, 4) | inferred |
| 113 | 0x49de6c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000786, 8) | exact |
| 114 | 0x49de6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 115 | 0x49de6c | (unique, 0x1000037e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x49de6c | (unique, 0x10000786, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x10000786, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 117 | 0x49de70 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 118 | 0x49de74 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 119 | 0x49de78 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 120 | 0x49de7c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 121 | 0x49de80 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 122 | 0x49de84 | if ((register, 0x100, 1)) goto (ram, 0x49deec, 1) |  | (ram, 0x49deec, 1), (register, 0x100, 1) | inferred |
| 123 | 0x49de84 | (unique, 0x10000f19, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000f19, 4) | (register, 0x5000, 4) | inferred |
| 124 | 0x49de88 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x49de88 | (unique, 0x10000386, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 126 | 0x49de88 | (unique, 0x1000078e, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x1000078e, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 127 | 0x49de88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000078e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000078e, 8), (const, 0x4, 8) | inferred |
| 128 | 0x49de8c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x49de8c | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x49de8c | (unique, 0x1000079e, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x1000079e, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 131 | 0x49de8c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000079e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000079e, 8), (const, 0x4, 8) | inferred |
| 132 | 0x49de90 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x49de90 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 134 | 0x49de90 | (unique, 0x100007ae, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x100007ae, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 135 | 0x49de90 | (unique, 0x10000b0e, 8) = ptrsub((unique, 0x100007ae, 8), (const, 0x0, 8)) | (unique, 0x10000b0e, 8) | (unique, 0x100007ae, 8), (const, 0x0, 8) | inferred |
| 136 | 0x49de90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b0e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b0e, 8), (const, 0x4, 8) | inferred |
| 137 | 0x49de94 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 138 | 0x49de98 | (register, 0x50c0, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 139 | 0x49de9c | (register, 0x5020, 4) = float_sub((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 140 | 0x49dea0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 141 | 0x49dea0 | (register, 0x5020, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 142 | 0x49dea8 | (unique, 0x2b00, 1) = float_less((register, 0x5220, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5220, 4), (register, 0x5020, 4) | inferred |
| 143 | 0x49dea8 | if ((unique, 0x2b00, 1)) goto (ram, 0x49deec, 1) |  | (ram, 0x49deec, 1), (unique, 0x2b00, 1) | inferred |
| 144 | 0x49dea8 | (unique, 0x10000f1d, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000f1d, 4) | (register, 0x5000, 4) | inferred |
| 145 | 0x49deac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x49deac | (unique, 0x100003b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 147 | 0x49deac | (unique, 0x100007be, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0xc, 8)) | (unique, 0x100007be, 8) | (unique, 0x100003b6, 8), (const, 0xc, 8) | inferred |
| 148 | 0x49deac | (unique, 0x10000b1e, 8) = ptrsub((unique, 0x100007be, 8), (const, 0x0, 8)) | (unique, 0x10000b1e, 8) | (unique, 0x100007be, 8), (const, 0x0, 8) | inferred |
| 149 | 0x49deac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b1e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b1e, 8), (const, 0x4, 8) | inferred |
| 150 | 0x49deb0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 151 | 0x49deb4 | if ((register, 0x100, 1)) goto (ram, 0x49deec, 1) |  | (ram, 0x49deec, 1), (register, 0x100, 1) | inferred |
| 152 | 0x49deb4 | (unique, 0x10000f21, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000f21, 4) | (register, 0x5000, 4) | inferred |
| 153 | 0x49deb8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x49deb8 | (unique, 0x100003c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 155 | 0x49deb8 | (unique, 0x100007ce, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x100007ce, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 156 | 0x49deb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ce, 8), (const, 0x8, 8) | inferred |
| 157 | 0x49debc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x49debc | (unique, 0x100003d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x49debc | (unique, 0x100007de, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x100007de, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 160 | 0x49debc | (unique, 0xc000, 8) = ptrsub((unique, 0x100007de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007de, 8), (const, 0x8, 8) | inferred |
| 161 | 0x49dec0 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x49dec0 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 163 | 0x49dec0 | (unique, 0x100007ee, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x100007ee, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 164 | 0x49dec0 | (unique, 0x10000b3e, 8) = ptrsub((unique, 0x100007ee, 8), (const, 0x0, 8)) | (unique, 0x10000b3e, 8) | (unique, 0x100007ee, 8), (const, 0x0, 8) | inferred |
| 165 | 0x49dec0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b3e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b3e, 8), (const, 0x8, 8) | inferred |
| 166 | 0x49dec4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 167 | 0x49dec8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 168 | 0x49dec8 | (register, 0x5040, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 169 | 0x49ded0 | (unique, 0x2b00, 1) = float_less((register, 0x5200, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 170 | 0x49ded0 | if ((unique, 0x2b00, 1)) goto (ram, 0x49deec, 1) |  | (ram, 0x49deec, 1), (unique, 0x2b00, 1) | inferred |
| 171 | 0x49ded0 | (unique, 0x10000f25, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000f25, 4) | (register, 0x5000, 4) | inferred |
| 172 | 0x49ded4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x49ded4 | (unique, 0x100003f6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 174 | 0x49ded4 | (unique, 0x100007fe, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0xc, 8)) | (unique, 0x100007fe, 8) | (unique, 0x100003f6, 8), (const, 0xc, 8) | inferred |
| 175 | 0x49ded4 | (unique, 0x10000b4e, 8) = ptrsub((unique, 0x100007fe, 8), (const, 0x0, 8)) | (unique, 0x10000b4e, 8) | (unique, 0x100007fe, 8), (const, 0x0, 8) | inferred |
| 176 | 0x49ded4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b4e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b4e, 8), (const, 0x8, 8) | inferred |
| 177 | 0x49ded8 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 178 | 0x49dee0 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 179 | 0x49dee0 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 180 | 0x49dee0 | if ((register, 0x100, 1)) goto (ram, 0x49dee4, 1) |  | (ram, 0x49dee4, 1), (register, 0x100, 1) | inferred |
| 181 | 0x49dee0 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 182 | 0x49dee0 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 183 | 0x49dee0 | (unique, 0x1b500, 1) = float_nan((register, 0x50c0, 4)) | (unique, 0x1b500, 1) | (register, 0x50c0, 4) | inferred |
| 184 | 0x49dee0 | if ((unique, 0x100001eb, 1)) goto (ram, 0x49dee4, 1) |  | (ram, 0x49dee4, 1), (unique, 0x100001eb, 1) | inferred |
| 185 | 0x49dee0 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x3f800000, 4) | inferred |
| 186 | 0x49dee0 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 187 | 0x49dee0 | (unique, 0x100001eb, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100001eb, 1) | (unique, 0x1b500, 1) | inferred |
| 188 | 0x49dee4 | (unique, 0x3d00, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3d00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 189 | 0x49dee4 | if ((unique, 0x3d00, 1)) goto (ram, 0x49dee8, 1) |  | (ram, 0x49dee8, 1), (unique, 0x3d00, 1) | inferred |
| 190 | 0x49dee4 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 191 | 0x49dee4 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 192 | 0x49dee4 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 193 | 0x49dee4 | (unique, 0x10000f29, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000f29, 4) | (register, 0x50c0, 4) | inferred |
| 194 | 0x49deec | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1000080e, 8) | exact |
| 195 | 0x49deec | (register, 0x5000, 4) = phi((unique, 0x10000f19, 4), (unique, 0x10000f1d, 4), (unique, 0x10000f21, 4), (unique, 0x10000f25, 4), (unique, 0x10000f29, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000f19, 4), (unique, 0x10000f1d, 4), (unique, 0x10000f... | inferred |
| 196 | 0x49deec | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 197 | 0x49deec | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 198 | 0x49deec | (unique, 0x10000406, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 199 | 0x49deec | (unique, 0x10000416, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x49deec | (unique, 0x1000080e, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x0, 8)) | (unique, 0x1000080e, 8) | (unique, 0x10000416, 8), (const, 0x0, 8) | inferred |
| 201 | 0x49deec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000406, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000406, 8), (const, 0xc, 8) | inferred |
| 202 | 0x49def0 | (register, 0x50c0, 4) = float_sub((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 203 | 0x49def4 | (register, 0x5200, 4) = float_sub((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x5200, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 204 | 0x49def8 | (register, 0x5220, 4) = float_mult((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x5220, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 205 | 0x49defc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5220, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5220, 4) | inferred |
| 206 | 0x49df00 | if ((register, 0x100, 1)) goto (ram, 0x49df98, 1) |  | (ram, 0x49df98, 1), (register, 0x100, 1) | inferred |
| 207 | 0x49df00 | (unique, 0x10001165, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001165, 4) | (register, 0x5000, 4) | inferred |
| 208 | 0x49df00 | (unique, 0x1000116d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000116d, 4) | (register, 0x5020, 4) | inferred |
| 209 | 0x49df00 | (unique, 0x10001175, 4) = copy((register, 0x5040, 4)) | (unique, 0x10001175, 4) | (register, 0x5040, 4) | inferred |
| 210 | 0x49df00 | (unique, 0x10001181, 4) = copy((register, 0x5060, 4)) | (unique, 0x10001181, 4) | (register, 0x5060, 4) | inferred |
| 211 | 0x49df08 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 212 | 0x49df08 | (unique, 0x1000041e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x49df08 | (unique, 0x1000081e, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x0, 8)) | (unique, 0x1000081e, 8) | (unique, 0x1000041e, 8), (const, 0x0, 8) | inferred |
| 214 | 0x49df08 | (register, 0x4058, 8) = ptrsub((unique, 0x1000081e, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (unique, 0x1000081e, 8), (const, 0x4, 8) | inferred |
| 215 | 0x49df10 | (register, 0x5280, 4) = float_sub((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x5280, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 216 | 0x49df14 | (register, 0x5280, 4) = float_div((register, 0x50c0, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x50c0, 4), (register, 0x5280, 4) | inferred |
| 217 | 0x49df1c | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 218 | 0x49df1c | (unique, 0x1000042e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000042e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 219 | 0x49df1c | (unique, 0x1000082e, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x1000082e, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 220 | 0x49df1c | (register, 0x4048, 8) = ptrsub((unique, 0x1000082e, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x1000082e, 8), (const, 0x4, 8) | inferred |
| 221 | 0x49df20 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x49df20 | (unique, 0x1000043e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000043e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 223 | 0x49df20 | (unique, 0x1000083e, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x0, 8)) | (unique, 0x1000083e, 8) | (unique, 0x1000043e, 8), (const, 0x0, 8) | inferred |
| 224 | 0x49df20 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000083e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000083e, 8), (const, 0x8, 8) | inferred |
| 225 | 0x49df24 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x49df24 | (unique, 0x1000044e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x49df24 | (unique, 0x1000084e, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x0, 8)) | (unique, 0x1000084e, 8) | (unique, 0x1000044e, 8), (const, 0x0, 8) | inferred |
| 228 | 0x49df24 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000084e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000084e, 8), (const, 0x8, 8) | inferred |
| 229 | 0x49df28 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 230 | 0x49df28 | (unique, 0x1000045e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 231 | 0x49df28 | (unique, 0x1000085e, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x0, 8)) | (unique, 0x1000085e, 8) | (unique, 0x1000045e, 8), (const, 0x0, 8) | inferred |
| 232 | 0x49df28 | (unique, 0x10000b7e, 8) = ptrsub((unique, 0x1000085e, 8), (const, 0x0, 8)) | (unique, 0x10000b7e, 8) | (unique, 0x1000085e, 8), (const, 0x0, 8) | inferred |
| 233 | 0x49df28 | (register, 0x4050, 8) = ptrsub((unique, 0x10000b7e, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (unique, 0x10000b7e, 8), (const, 0x4, 8) | inferred |
| 234 | 0x49df2c | (register, 0x50c0, 4) = float_sub((register, 0x5260, 4), (register, 0x5240, 4)) | (register, 0x50c0, 4) | (register, 0x5260, 4), (register, 0x5240, 4) | inferred |
| 235 | 0x49df30 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5280, 4) | inferred |
| 236 | 0x49df30 | (register, 0x52a0, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 237 | 0x49df34 | (register, 0x50c0, 4) = copy((const, 0xbf800000, 4)) | (register, 0x50c0, 4) | (const, 0xbf800000, 4) | inferred |
| 238 | 0x49df3c | (unique, 0x2b00, 1) = float_less((register, 0x5220, 4), (register, 0x52a0, 4)) | (unique, 0x2b00, 1) | (register, 0x5220, 4), (register, 0x52a0, 4) | inferred |
| 239 | 0x49df3c | if ((unique, 0x2b00, 1)) goto (ram, 0x49dfbc, 1) |  | (ram, 0x49dfbc, 1), (unique, 0x2b00, 1) | inferred |
| 240 | 0x49df40 | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 241 | 0x49df40 | (unique, 0x1000046e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 242 | 0x49df40 | (unique, 0x1000086e, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0xc, 8)) | (unique, 0x1000086e, 8) | (unique, 0x1000046e, 8), (const, 0xc, 8) | inferred |
| 243 | 0x49df40 | (unique, 0x10000b8e, 8) = ptrsub((unique, 0x1000086e, 8), (const, 0x0, 8)) | (unique, 0x10000b8e, 8) | (unique, 0x1000086e, 8), (const, 0x0, 8) | inferred |
| 244 | 0x49df40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b8e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b8e, 8), (const, 0x4, 8) | inferred |
| 245 | 0x49df44 | (register, 0x100, 1) = float_less((register, 0x52a0, 4), (register, 0x52e0, 4)) | (register, 0x100, 1) | (register, 0x52a0, 4), (register, 0x52e0, 4) | inferred |
| 246 | 0x49df48 | if ((register, 0x100, 1)) goto (ram, 0x49dfbc, 1) |  | (ram, 0x49dfbc, 1), (register, 0x100, 1) | inferred |
| 247 | 0x49df4c | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x49df4c | (unique, 0x1000047e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 249 | 0x49df4c | (unique, 0x1000087e, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x0, 8)) | (unique, 0x1000087e, 8) | (unique, 0x1000047e, 8), (const, 0x0, 8) | inferred |
| 250 | 0x49df4c | (unique, 0x10000b9e, 8) = ptrsub((unique, 0x1000087e, 8), (const, 0x0, 8)) | (unique, 0x10000b9e, 8) | (unique, 0x1000087e, 8), (const, 0x0, 8) | inferred |
| 251 | 0x49df4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b9e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b9e, 8), (const, 0x8, 8) | inferred |
| 252 | 0x49df50 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (register, 0x52c0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x52c0, 4) | inferred |
| 253 | 0x49df54 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5280, 4) | inferred |
| 254 | 0x49df54 | (register, 0x52c0, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 255 | 0x49df5c | (unique, 0x2b00, 1) = float_less((register, 0x52e0, 4), (register, 0x52c0, 4)) | (unique, 0x2b00, 1) | (register, 0x52e0, 4), (register, 0x52c0, 4) | inferred |
| 256 | 0x49df5c | if ((unique, 0x2b00, 1)) goto (ram, 0x49dfbc, 1) |  | (ram, 0x49dfbc, 1), (unique, 0x2b00, 1) | inferred |
| 257 | 0x49df60 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x49df60 | (unique, 0x1000048e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 259 | 0x49df60 | (unique, 0x1000088e, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0xc, 8)) | (unique, 0x1000088e, 8) | (unique, 0x1000048e, 8), (const, 0xc, 8) | inferred |
| 260 | 0x49df60 | (unique, 0x10000bae, 8) = ptrsub((unique, 0x1000088e, 8), (const, 0x0, 8)) | (unique, 0x10000bae, 8) | (unique, 0x1000088e, 8), (const, 0x0, 8) | inferred |
| 261 | 0x49df60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bae, 8), (const, 0x8, 8) | inferred |
| 262 | 0x49df64 | (register, 0x5200, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5200, 4) | (const, 0xbf800000, 4) | inferred |
| 263 | 0x49df6c | (register, 0x100, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x52c0, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (register, 0x52c0, 4) | inferred |
| 264 | 0x49df74 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5280, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5280, 4) | inferred |
| 265 | 0x49df80 | (register, 0x50c0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4) | inferred |
| 266 | 0x49df80 | if ((unique, 0x10000200, 1)) goto (ram, 0x49df84, 1) |  | (ram, 0x49df84, 1), (unique, 0x10000200, 1) | inferred |
| 267 | 0x49df80 | (unique, 0x10000200, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x10000200, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 268 | 0x49df80 | (unique, 0x10000f05, 4) = copy((register, 0x5280, 4)) | (unique, 0x10000f05, 4) | (register, 0x5280, 4) | inferred |
| 269 | 0x49df80 | (unique, 0x10000f91, 4) = copy((register, 0x52a0, 4)) | (unique, 0x10000f91, 4) | (register, 0x52a0, 4) | inferred |
| 270 | 0x49df80 | (unique, 0x10001009, 4) = copy((register, 0x52c0, 4)) | (unique, 0x10001009, 4) | (register, 0x52c0, 4) | inferred |
| 271 | 0x49df80 | (unique, 0x10001081, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10001081, 4) | (register, 0x50c0, 4) | inferred |
| 272 | 0x49df80 | (unique, 0x100010ed, 4) = copy((register, 0x50e0, 4)) | (unique, 0x100010ed, 4) | (register, 0x50e0, 4) | inferred |
| 273 | 0x49df90 | (unique, 0x10000f09, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000f09, 4) | (register, 0x5000, 4) | inferred |
| 274 | 0x49df90 | (unique, 0x10000f95, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000f95, 4) | (register, 0x5020, 4) | inferred |
| 275 | 0x49df90 | (unique, 0x1000100d, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000100d, 4) | (register, 0x5040, 4) | inferred |
| 276 | 0x49df90 | (unique, 0x10001085, 4) = copy((register, 0x5200, 4)) | (unique, 0x10001085, 4) | (register, 0x5200, 4) | inferred |
| 277 | 0x49df90 | (unique, 0x100010f1, 4) = copy((register, 0x5060, 4)) | (unique, 0x100010f1, 4) | (register, 0x5060, 4) | inferred |
| 278 | 0x49dfa0 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 279 | 0x49dfa0 | (unique, 0x1000049e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 280 | 0x49dfa0 | (unique, 0x1000089e, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x0, 8)) | (unique, 0x1000089e, 8) | (unique, 0x1000049e, 8), (const, 0x0, 8) | inferred |
| 281 | 0x49dfa0 | (unique, 0x10000bbe, 8) = ptrsub((unique, 0x1000089e, 8), (const, 0x0, 8)) | (unique, 0x10000bbe, 8) | (unique, 0x1000089e, 8), (const, 0x0, 8) | inferred |
| 282 | 0x49dfa0 | (register, 0x4050, 8) = ptrsub((unique, 0x10000bbe, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (unique, 0x10000bbe, 8), (const, 0x4, 8) | inferred |
| 283 | 0x49dfa4 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 284 | 0x49dfa4 | (unique, 0x100004ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x49dfa4 | (unique, 0x100008ae, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x0, 8)) | (unique, 0x100008ae, 8) | (unique, 0x100004ae, 8), (const, 0x0, 8) | inferred |
| 286 | 0x49dfa4 | (register, 0x4058, 8) = ptrsub((unique, 0x100008ae, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (unique, 0x100008ae, 8), (const, 0x4, 8) | inferred |
| 287 | 0x49dfa8 | (register, 0x50c0, 4) = copy((const, 0xbf800000, 4)) | (register, 0x50c0, 4) | (const, 0xbf800000, 4) | inferred |
| 288 | 0x49dfb4 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 289 | 0x49dfb4 | (unique, 0x100004be, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100004be, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 290 | 0x49dfb4 | (unique, 0x100008be, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x0, 8)) | (unique, 0x100008be, 8) | (unique, 0x100004be, 8), (const, 0x0, 8) | inferred |
| 291 | 0x49dfb4 | (register, 0x4048, 8) = ptrsub((unique, 0x100008be, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x100008be, 8), (const, 0x4, 8) | inferred |
| 292 | 0x49dfb8 | branch((ram, 0x49dfc0, 1)) |  | (ram, 0x49dfc0, 1) | inferred |
| 293 | 0x49dfb8 | (unique, 0x1000107d, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000107d, 4) | (register, 0x50c0, 4) | inferred |
| 294 | 0x49dfc0 | (register, 0x5280, 4) = float_sub((register, 0x5220, 4), (register, 0x5240, 4)) | (register, 0x5280, 4) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 295 | 0x49dfc0 | (register, 0x5000, 4) = phi((unique, 0x10001165, 4), (unique, 0x10000f05, 4), (unique, 0x10000f09, 4), (unique, 0x10001165, 4), (unique, 0x10001165, 4), (unique, 0x10001165, 4)) | (register, 0x5000, 4) | (unique, 0x10001165, 4), (unique, 0x10000f05, 4), (unique, 0x10000f... | inferred |
| 296 | 0x49dfc0 | (register, 0x5020, 4) = phi((unique, 0x1000116d, 4), (unique, 0x10000f91, 4), (unique, 0x10000f95, 4), (unique, 0x1000116d, 4), (unique, 0x1000116d, 4), (unique, 0x1000116d, 4)) | (register, 0x5020, 4) | (unique, 0x1000116d, 4), (unique, 0x10000f91, 4), (unique, 0x10000f... | inferred |
| 297 | 0x49dfc0 | (register, 0x5040, 4) = phi((unique, 0x10001175, 4), (unique, 0x10001009, 4), (unique, 0x1000100d, 4), (unique, 0x10001175, 4), (unique, 0x10001175, 4), (unique, 0x10001175, 4)) | (register, 0x5040, 4) | (unique, 0x10001175, 4), (unique, 0x10001009, 4), (unique, 0x100010... | inferred |
| 298 | 0x49dfc0 | (register, 0x50c0, 4) = phi((unique, 0x1000107d, 4), (unique, 0x10001081, 4), (unique, 0x10001085, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x1000107d, 4), (unique, 0x10001081, 4), (unique, 0x100010... | inferred |
| 299 | 0x49dfc0 | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4)... | inferred |
| 300 | 0x49dfc0 | (register, 0x5240, 4) = phi((register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4)... | inferred |
| 301 | 0x49dfc0 | (register, 0x5260, 4) = phi((register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4)... | inferred |
| 302 | 0x49dfc0 | (register, 0x5200, 4) = phi((unique, 0x10001181, 4), (unique, 0x100010ed, 4), (unique, 0x100010f1, 4), (unique, 0x10001181, 4), (unique, 0x10001181, 4), (unique, 0x10001181, 4)) | (register, 0x5200, 4) | (unique, 0x10001181, 4), (unique, 0x100010ed, 4), (unique, 0x100010... | inferred |
| 303 | 0x49dfc0 | (unique, 0x100004ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100004ce, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 304 | 0x49dfc0 | (unique, 0x100004de, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 305 | 0x49dfc0 | (unique, 0x100004ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x49dfc0 | (unique, 0x100008ce, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x0, 8)) | (unique, 0x100008ce, 8) | (unique, 0x100004ce, 8), (const, 0x0, 8) | inferred |
| 307 | 0x49dfc0 | (unique, 0x100008de, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x0, 8)) | (unique, 0x100008de, 8) | (unique, 0x100004de, 8), (const, 0x0, 8) | inferred |
| 308 | 0x49dfc0 | (unique, 0x100008ee, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x0, 8)) | (unique, 0x100008ee, 8) | (unique, 0x100004ee, 8), (const, 0x0, 8) | inferred |
| 309 | 0x49dfc0 | (register, 0x4048, 8) = ptrsub((unique, 0x100008ce, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x100008ce, 8), (const, 0x4, 8) | inferred |
| 310 | 0x49dfc0 | (unique, 0x10000be6, 8) = ptrsub((unique, 0x100008de, 8), (const, 0x0, 8)) | (unique, 0x10000be6, 8) | (unique, 0x100008de, 8), (const, 0x0, 8) | inferred |
| 311 | 0x49dfc0 | (register, 0x4058, 8) = ptrsub((unique, 0x100008ee, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (unique, 0x100008ee, 8), (const, 0x4, 8) | inferred |
| 312 | 0x49dfc0 | (register, 0x4050, 8) = ptrsub((unique, 0x10000be6, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (unique, 0x10000be6, 8), (const, 0x4, 8) | inferred |
| 313 | 0x49dfc4 | (register, 0x5260, 4) = float_sub((register, 0x5220, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5220, 4), (register, 0x5260, 4) | inferred |
| 314 | 0x49dfc8 | (register, 0x5240, 4) = float_mult((register, 0x5280, 4), (register, 0x5260, 4)) | (register, 0x5240, 4) | (register, 0x5280, 4), (register, 0x5260, 4) | inferred |
| 315 | 0x49dfcc | (register, 0x100, 1) = float_less((register, 0x5240, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5240, 4), (const, 0x0, 4) | inferred |
| 316 | 0x49dfd0 | (register, 0x5240, 4) = copy((const, 0x0, 4)) | (register, 0x5240, 4) | (const, 0x0, 4) | inferred |
| 317 | 0x49dfd4 | if ((register, 0x100, 1)) goto (ram, 0x49e04c, 1) |  | (ram, 0x49e04c, 1), (register, 0x100, 1) | inferred |
| 318 | 0x49dfd4 | (unique, 0x10000ee9, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000ee9, 4) | (register, 0x5000, 4) | inferred |
| 319 | 0x49dfd4 | (unique, 0x10000f75, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000f75, 4) | (register, 0x5020, 4) | inferred |
| 320 | 0x49dfd4 | (unique, 0x10000fed, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000fed, 4) | (register, 0x5040, 4) | inferred |
| 321 | 0x49dfd4 | (unique, 0x1000106d, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000106d, 4) | (register, 0x50c0, 4) | inferred |
| 322 | 0x49dfd4 | (unique, 0x10001101, 4) = copy((register, 0x5200, 4)) | (unique, 0x10001101, 4) | (register, 0x5200, 4) | inferred |
| 323 | 0x49dfd8 | (register, 0x5260, 4) = float_sub((register, 0x5280, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5280, 4), (register, 0x5260, 4) | inferred |
| 324 | 0x49dfdc | (register, 0x5260, 4) = float_div((register, 0x5280, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5280, 4), (register, 0x5260, 4) | inferred |
| 325 | 0x49dfe0 | (register, 0x5280, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5280, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 326 | 0x49dfe4 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5260, 4) | inferred |
| 327 | 0x49dfe4 | (register, 0x5280, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 328 | 0x49dfec | (unique, 0x2b00, 1) = float_less((register, 0x5060, 4), (register, 0x5280, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5280, 4) | inferred |
| 329 | 0x49dfec | if ((unique, 0x2b00, 1)) goto (ram, 0x49e04c, 1) |  | (ram, 0x49e04c, 1), (unique, 0x2b00, 1) | inferred |
| 330 | 0x49dff0 | (register, 0x100, 1) = float_less((register, 0x5280, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (register, 0x5280, 4), (register, 0x50e0, 4) | inferred |
| 331 | 0x49dff4 | if ((register, 0x100, 1)) goto (ram, 0x49e04c, 1) |  | (ram, 0x49e04c, 1), (register, 0x100, 1) | inferred |
| 332 | 0x49dff8 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 333 | 0x49dff8 | (unique, 0x100004fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100004fe, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 334 | 0x49dff8 | (unique, 0x100008fe, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x0, 8)) | (unique, 0x100008fe, 8) | (unique, 0x100004fe, 8), (const, 0x0, 8) | inferred |
| 335 | 0x49dff8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008fe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008fe, 8), (const, 0x8, 8) | inferred |
| 336 | 0x49dffc | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 337 | 0x49dffc | (unique, 0x1000050e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x49dffc | (unique, 0x1000090e, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x0, 8)) | (unique, 0x1000090e, 8) | (unique, 0x1000050e, 8), (const, 0x0, 8) | inferred |
| 339 | 0x49dffc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000090e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000090e, 8), (const, 0x8, 8) | inferred |
| 340 | 0x49e000 | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 341 | 0x49e000 | (unique, 0x1000051e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 342 | 0x49e000 | (unique, 0x1000091e, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x0, 8)) | (unique, 0x1000091e, 8) | (unique, 0x1000051e, 8), (const, 0x0, 8) | inferred |
| 343 | 0x49e000 | (unique, 0x10000c0e, 8) = ptrsub((unique, 0x1000091e, 8), (const, 0x0, 8)) | (unique, 0x10000c0e, 8) | (unique, 0x1000091e, 8), (const, 0x0, 8) | inferred |
| 344 | 0x49e000 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c0e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c0e, 8), (const, 0x8, 8) | inferred |
| 345 | 0x49e004 | (register, 0x52a0, 4) = float_sub((register, 0x52a0, 4), (register, 0x52c0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x52c0, 4) | inferred |
| 346 | 0x49e008 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5260, 4) | inferred |
| 347 | 0x49e008 | (register, 0x52a0, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 348 | 0x49e010 | (unique, 0x2b00, 1) = float_less((register, 0x52e0, 4), (register, 0x52a0, 4)) | (unique, 0x2b00, 1) | (register, 0x52e0, 4), (register, 0x52a0, 4) | inferred |
| 349 | 0x49e010 | if ((unique, 0x2b00, 1)) goto (ram, 0x49e04c, 1) |  | (ram, 0x49e04c, 1), (unique, 0x2b00, 1) | inferred |
| 350 | 0x49e014 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 351 | 0x49e014 | (unique, 0x1000052e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 352 | 0x49e014 | (unique, 0x1000092e, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0xc, 8)) | (unique, 0x1000092e, 8) | (unique, 0x1000052e, 8), (const, 0xc, 8) | inferred |
| 353 | 0x49e014 | (unique, 0x10000c1e, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0x0, 8)) | (unique, 0x10000c1e, 8) | (unique, 0x1000092e, 8), (const, 0x0, 8) | inferred |
| 354 | 0x49e014 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c1e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c1e, 8), (const, 0x8, 8) | inferred |
| 355 | 0x49e020 | (register, 0x100, 1) = float_lessequal((register, 0x5240, 4), (register, 0x52a0, 4)) | (register, 0x100, 1) | (register, 0x5240, 4), (register, 0x52a0, 4) | inferred |
| 356 | 0x49e028 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5260, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5260, 4) | inferred |
| 357 | 0x49e034 | (register, 0x50c0, 4) = copy((const, 0x0, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4) | inferred |
| 358 | 0x49e034 | if ((unique, 0x10000217, 1)) goto (ram, 0x49e038, 1) |  | (ram, 0x49e038, 1), (unique, 0x10000217, 1) | inferred |
| 359 | 0x49e034 | (unique, 0x10000217, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x10000217, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 360 | 0x49e034 | (unique, 0x10001065, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10001065, 4) | (register, 0x50c0, 4) | inferred |
| 361 | 0x49e034 | (unique, 0x10001069, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10001069, 4) | (register, 0x50c0, 4) | inferred |
| 362 | 0x49e038 | (register, 0x5240, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5240, 4) | (const, 0xbf800000, 4) | inferred |
| 363 | 0x49e038 | if ((unique, 0x1000021a, 1)) goto (ram, 0x49e03c, 1) |  | (ram, 0x49e03c, 1), (unique, 0x1000021a, 1) | inferred |
| 364 | 0x49e038 | (register, 0x5240, 4) = copy((const, 0x0, 4)) | (register, 0x5240, 4) | (const, 0x0, 4) | inferred |
| 365 | 0x49e038 | (register, 0x50c0, 4) = phi((unique, 0x10001065, 4), (unique, 0x10001069, 4)) | (register, 0x50c0, 4) | (unique, 0x10001065, 4), (unique, 0x10001069, 4) | inferred |
| 366 | 0x49e038 | (unique, 0x1000021a, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x1000021a, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 367 | 0x49e038 | (unique, 0x10000ef9, 4) = copy((register, 0x5260, 4)) | (unique, 0x10000ef9, 4) | (register, 0x5260, 4) | inferred |
| 368 | 0x49e038 | (unique, 0x10000f85, 4) = copy((register, 0x5220, 4)) | (unique, 0x10000f85, 4) | (register, 0x5220, 4) | inferred |
| 369 | 0x49e038 | (unique, 0x10000ffd, 4) = copy((register, 0x52a0, 4)) | (unique, 0x10000ffd, 4) | (register, 0x52a0, 4) | inferred |
| 370 | 0x49e038 | (unique, 0x10001111, 4) = copy((register, 0x5280, 4)) | (unique, 0x10001111, 4) | (register, 0x5280, 4) | inferred |
| 371 | 0x49e048 | (unique, 0x10000efd, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000efd, 4) | (register, 0x5000, 4) | inferred |
| 372 | 0x49e048 | (unique, 0x10000f89, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000f89, 4) | (register, 0x5020, 4) | inferred |
| 373 | 0x49e048 | (unique, 0x10001001, 4) = copy((register, 0x5040, 4)) | (unique, 0x10001001, 4) | (register, 0x5040, 4) | inferred |
| 374 | 0x49e048 | (unique, 0x10001115, 4) = copy((register, 0x5200, 4)) | (unique, 0x10001115, 4) | (register, 0x5200, 4) | inferred |
| 375 | 0x49e04c | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 376 | 0x49e04c | (register, 0x5000, 4) = phi((unique, 0x10000ee9, 4), (unique, 0x10000ee9, 4), (unique, 0x10000ee9, 4), (unique, 0x10000ee9, 4), (unique, 0x10000ef9, 4), (unique, 0x10000efd, 4)) | (register, 0x5000, 4) | (unique, 0x10000ee9, 4), (unique, 0x10000ee9, 4), (unique, 0x10000e... | inferred |
| 377 | 0x49e04c | (register, 0x5020, 4) = phi((unique, 0x10000f75, 4), (unique, 0x10000f75, 4), (unique, 0x10000f75, 4), (unique, 0x10000f75, 4), (unique, 0x10000f85, 4), (unique, 0x10000f89, 4)) | (register, 0x5020, 4) | (unique, 0x10000f75, 4), (unique, 0x10000f75, 4), (unique, 0x10000f... | inferred |
| 378 | 0x49e04c | (register, 0x5040, 4) = phi((unique, 0x10000fed, 4), (unique, 0x10000fed, 4), (unique, 0x10000fed, 4), (unique, 0x10000fed, 4), (unique, 0x10000ffd, 4), (unique, 0x10001001, 4)) | (register, 0x5040, 4) | (unique, 0x10000fed, 4), (unique, 0x10000fed, 4), (unique, 0x10000f... | inferred |
| 379 | 0x49e04c | (register, 0x50c0, 4) = phi((unique, 0x1000106d, 4), (unique, 0x1000106d, 4), (unique, 0x1000106d, 4), (unique, 0x1000106d, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x1000106d, 4), (unique, 0x1000106d, 4), (unique, 0x100010... | inferred |
| 380 | 0x49e04c | (register, 0x5240, 4) = phi((register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4)... | inferred |
| 381 | 0x49e04c | (register, 0x5200, 4) = phi((unique, 0x10001101, 4), (unique, 0x10001101, 4), (unique, 0x10001101, 4), (unique, 0x10001101, 4), (unique, 0x10001111, 4), (unique, 0x10001115, 4)) | (register, 0x5200, 4) | (unique, 0x10001101, 4), (unique, 0x10001101, 4), (unique, 0x100011... | inferred |
| 382 | 0x49e050 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 383 | 0x49e050 | (unique, 0x1000053e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 384 | 0x49e050 | (unique, 0x1000093e, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0xc, 8)) | (unique, 0x1000093e, 8) | (unique, 0x1000053e, 8), (const, 0xc, 8) | inferred |
| 385 | 0x49e050 | (unique, 0x10000c2e, 8) = ptrsub((unique, 0x1000093e, 8), (const, 0x0, 8)) | (unique, 0x10000c2e, 8) | (unique, 0x1000093e, 8), (const, 0x0, 8) | inferred |
| 386 | 0x49e050 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c2e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c2e, 8), (const, 0x4, 8) | inferred |
| 387 | 0x49e054 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 388 | 0x49e05c | (register, 0x52c0, 4) = float_sub((register, 0x5280, 4), (register, 0x5260, 4)) | (register, 0x52c0, 4) | (register, 0x5280, 4), (register, 0x5260, 4) | inferred |
| 389 | 0x49e060 | (register, 0x5300, 4) = float_sub((register, 0x52a0, 4), (register, 0x5260, 4)) | (register, 0x5300, 4) | (register, 0x52a0, 4), (register, 0x5260, 4) | inferred |
| 390 | 0x49e064 | (register, 0x52e0, 4) = float_mult((register, 0x52c0, 4), (register, 0x5300, 4)) | (register, 0x52e0, 4) | (register, 0x52c0, 4), (register, 0x5300, 4) | inferred |
| 391 | 0x49e068 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x52e0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x52e0, 4) | inferred |
| 392 | 0x49e06c | if ((register, 0x100, 1)) goto (ram, 0x49e0e8, 1) |  | (ram, 0x49e0e8, 1), (register, 0x100, 1) | inferred |
| 393 | 0x49e06c | (unique, 0x10001161, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001161, 4) | (register, 0x5000, 4) | inferred |
| 394 | 0x49e06c | (unique, 0x10001169, 4) = copy((register, 0x5020, 4)) | (unique, 0x10001169, 4) | (register, 0x5020, 4) | inferred |
| 395 | 0x49e06c | (unique, 0x10001171, 4) = copy((register, 0x5040, 4)) | (unique, 0x10001171, 4) | (register, 0x5040, 4) | inferred |
| 396 | 0x49e06c | (unique, 0x10001179, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10001179, 4) | (register, 0x50c0, 4) | inferred |
| 397 | 0x49e06c | (unique, 0x1000117d, 4) = copy((register, 0x5240, 4)) | (unique, 0x1000117d, 4) | (register, 0x5240, 4) | inferred |
| 398 | 0x49e06c | (unique, 0x10001185, 4) = copy((register, 0x5200, 4)) | (unique, 0x10001185, 4) | (register, 0x5200, 4) | inferred |
| 399 | 0x49e070 | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 400 | 0x49e070 | (unique, 0x1000054e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000054e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 401 | 0x49e070 | (unique, 0x1000094e, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x0, 8)) | (unique, 0x1000094e, 8) | (unique, 0x1000054e, 8), (const, 0x0, 8) | inferred |
| 402 | 0x49e070 | (register, 0x4058, 8) = ptrsub((unique, 0x1000094e, 8), (const, 0x8, 8)) | (register, 0x4058, 8) | (unique, 0x1000094e, 8), (const, 0x8, 8) | inferred |
| 403 | 0x49e074 | (register, 0x5300, 4) = float_sub((register, 0x52c0, 4), (register, 0x5300, 4)) | (register, 0x5300, 4) | (register, 0x52c0, 4), (register, 0x5300, 4) | inferred |
| 404 | 0x49e078 | (register, 0x5300, 4) = float_div((register, 0x52c0, 4), (register, 0x5300, 4)) | (register, 0x5300, 4) | (register, 0x52c0, 4), (register, 0x5300, 4) | inferred |
| 405 | 0x49e07c | (register, 0x5320, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5320, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 406 | 0x49e080 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 407 | 0x49e080 | (unique, 0x1000055e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000055e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 408 | 0x49e080 | (unique, 0x1000095e, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x0, 8)) | (unique, 0x1000095e, 8) | (unique, 0x1000055e, 8), (const, 0x0, 8) | inferred |
| 409 | 0x49e080 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000095e, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000095e, 8), (const, 0x8, 8) | inferred |
| 410 | 0x49e084 | (unique, 0x176400, 4) = float_mult((register, 0x5320, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x5320, 4), (register, 0x5300, 4) | inferred |
| 411 | 0x49e084 | (register, 0x5320, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5320, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 412 | 0x49e08c | (unique, 0x2b00, 1) = float_less((register, 0x5060, 4), (register, 0x5320, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5320, 4) | inferred |
| 413 | 0x49e08c | if ((unique, 0x2b00, 1)) goto (ram, 0x49e0f0, 1) |  | (ram, 0x49e0f0, 1), (unique, 0x2b00, 1) | inferred |
| 414 | 0x49e090 | (register, 0x100, 1) = float_less((register, 0x5320, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (register, 0x5320, 4), (register, 0x50e0, 4) | inferred |
| 415 | 0x49e094 | if ((register, 0x100, 1)) goto (ram, 0x49e0f0, 1) |  | (ram, 0x49e0f0, 1), (register, 0x100, 1) | inferred |
| 416 | 0x49e098 | (register, 0x5360, 4) = *((const, 0x1b1, 4)) | (register, 0x5360, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 417 | 0x49e098 | (unique, 0x1000056e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 418 | 0x49e098 | (unique, 0x1000096e, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x0, 8)) | (unique, 0x1000096e, 8) | (unique, 0x1000056e, 8), (const, 0x0, 8) | inferred |
| 419 | 0x49e098 | (unique, 0x10000c4e, 8) = ptrsub((unique, 0x1000096e, 8), (const, 0x0, 8)) | (unique, 0x10000c4e, 8) | (unique, 0x1000096e, 8), (const, 0x0, 8) | inferred |
| 420 | 0x49e098 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c4e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c4e, 8), (const, 0x8, 8) | inferred |
| 421 | 0x49e09c | (register, 0x5340, 4) = float_sub((register, 0x52e0, 4), (register, 0x52c0, 4)) | (register, 0x5340, 4) | (register, 0x52e0, 4), (register, 0x52c0, 4) | inferred |
| 422 | 0x49e0a0 | (unique, 0x176400, 4) = float_mult((register, 0x5340, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x5340, 4), (register, 0x5300, 4) | inferred |
| 423 | 0x49e0a0 | (register, 0x5340, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x5340, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 424 | 0x49e0a8 | (unique, 0x2b00, 1) = float_less((register, 0x5360, 4), (register, 0x5340, 4)) | (unique, 0x2b00, 1) | (register, 0x5360, 4), (register, 0x5340, 4) | inferred |
| 425 | 0x49e0a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x49e0f0, 1) |  | (ram, 0x49e0f0, 1), (unique, 0x2b00, 1) | inferred |
| 426 | 0x49e0ac | (register, 0x5360, 4) = *((const, 0x1b1, 4)) | (register, 0x5360, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 427 | 0x49e0ac | (unique, 0x1000057e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000057e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 428 | 0x49e0ac | (unique, 0x1000097e, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0xc, 8)) | (unique, 0x1000097e, 8) | (unique, 0x1000057e, 8), (const, 0xc, 8) | inferred |
| 429 | 0x49e0ac | (unique, 0x10000c5e, 8) = ptrsub((unique, 0x1000097e, 8), (const, 0x0, 8)) | (unique, 0x10000c5e, 8) | (unique, 0x1000097e, 8), (const, 0x0, 8) | inferred |
| 430 | 0x49e0ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c5e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c5e, 8), (const, 0x8, 8) | inferred |
| 431 | 0x49e0b8 | (register, 0x100, 1) = float_lessequal((register, 0x5360, 4), (register, 0x5340, 4)) | (register, 0x100, 1) | (register, 0x5360, 4), (register, 0x5340, 4) | inferred |
| 432 | 0x49e0c0 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5300, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5300, 4) | inferred |
| 433 | 0x49e0cc | (register, 0x50c0, 4) = copy((const, 0x0, 4)) | (register, 0x50c0, 4) | (const, 0x0, 4) | inferred |
| 434 | 0x49e0cc | if ((unique, 0x10000230, 1)) goto (ram, 0x49e0d0, 1) |  | (ram, 0x49e0d0, 1), (unique, 0x10000230, 1) | inferred |
| 435 | 0x49e0cc | (unique, 0x10000230, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x10000230, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 436 | 0x49e0cc | (unique, 0x1000104d, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000104d, 4) | (register, 0x50c0, 4) | inferred |
| 437 | 0x49e0cc | (unique, 0x10001051, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10001051, 4) | (register, 0x50c0, 4) | inferred |
| 438 | 0x49e0d0 | (register, 0x5240, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5240, 4) | (const, 0x3f800000, 4) | inferred |
| 439 | 0x49e0d0 | if ((unique, 0x10000233, 1)) goto (ram, 0x49e0d4, 1) |  | (ram, 0x49e0d4, 1), (unique, 0x10000233, 1) | inferred |
| 440 | 0x49e0d0 | (register, 0x50c0, 4) = phi((unique, 0x1000104d, 4), (unique, 0x10001051, 4)) | (register, 0x50c0, 4) | (unique, 0x1000104d, 4), (unique, 0x10001051, 4) | inferred |
| 441 | 0x49e0d0 | (unique, 0x10000233, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x10000233, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 442 | 0x49e0d0 | (unique, 0x10000ee1, 4) = copy((register, 0x5300, 4)) | (unique, 0x10000ee1, 4) | (register, 0x5300, 4) | inferred |
| 443 | 0x49e0d0 | (unique, 0x10000f6d, 4) = copy((register, 0x5260, 4)) | (unique, 0x10000f6d, 4) | (register, 0x5260, 4) | inferred |
| 444 | 0x49e0d0 | (unique, 0x10000fe5, 4) = copy((register, 0x5340, 4)) | (unique, 0x10000fe5, 4) | (register, 0x5340, 4) | inferred |
| 445 | 0x49e0d0 | (unique, 0x100010c9, 4) = copy((register, 0x5240, 4)) | (unique, 0x100010c9, 4) | (register, 0x5240, 4) | inferred |
| 446 | 0x49e0d0 | (unique, 0x10001129, 4) = copy((register, 0x5320, 4)) | (unique, 0x10001129, 4) | (register, 0x5320, 4) | inferred |
| 447 | 0x49e0e0 | (unique, 0x10000ee5, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000ee5, 4) | (register, 0x5000, 4) | inferred |
| 448 | 0x49e0e0 | (unique, 0x10000f71, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000f71, 4) | (register, 0x5020, 4) | inferred |
| 449 | 0x49e0e0 | (unique, 0x10000fe9, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000fe9, 4) | (register, 0x5040, 4) | inferred |
| 450 | 0x49e0e0 | (unique, 0x100010cd, 4) = copy((register, 0x5240, 4)) | (unique, 0x100010cd, 4) | (register, 0x5240, 4) | inferred |
| 451 | 0x49e0e0 | (unique, 0x1000112d, 4) = copy((register, 0x5200, 4)) | (unique, 0x1000112d, 4) | (register, 0x5200, 4) | inferred |
| 452 | 0x49e0e8 | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 453 | 0x49e0e8 | (unique, 0x1000058e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000058e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 454 | 0x49e0e8 | (unique, 0x1000098e, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x0, 8)) | (unique, 0x1000098e, 8) | (unique, 0x1000058e, 8), (const, 0x0, 8) | inferred |
| 455 | 0x49e0e8 | (register, 0x4058, 8) = ptrsub((unique, 0x1000098e, 8), (const, 0x8, 8)) | (register, 0x4058, 8) | (unique, 0x1000098e, 8), (const, 0x8, 8) | inferred |
| 456 | 0x49e0ec | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 457 | 0x49e0ec | (unique, 0x1000059e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000059e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 458 | 0x49e0ec | (unique, 0x1000099e, 8) = ptrsub((unique, 0x1000059e, 8), (const, 0x0, 8)) | (unique, 0x1000099e, 8) | (unique, 0x1000059e, 8), (const, 0x0, 8) | inferred |
| 459 | 0x49e0ec | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000099e, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000099e, 8), (const, 0x8, 8) | inferred |
| 460 | 0x49e0f0 | (register, 0x5300, 4) = *((const, 0x1b1, 4)) | (register, 0x5300, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 461 | 0x49e0f0 | (register, 0x5000, 4) = phi((unique, 0x10001161, 4), (unique, 0x10001161, 4), (unique, 0x10001161, 4), (unique, 0x10001161, 4), (unique, 0x10000ee1, 4), (unique, 0x10000ee5, 4)) | (register, 0x5000, 4) | (unique, 0x10001161, 4), (unique, 0x10001161, 4), (unique, 0x100011... | inferred |
| 462 | 0x49e0f0 | (register, 0x5020, 4) = phi((unique, 0x10001169, 4), (unique, 0x10001169, 4), (unique, 0x10001169, 4), (unique, 0x10001169, 4), (unique, 0x10000f6d, 4), (unique, 0x10000f71, 4)) | (register, 0x5020, 4) | (unique, 0x10001169, 4), (unique, 0x10001169, 4), (unique, 0x100011... | inferred |
| 463 | 0x49e0f0 | (register, 0x5040, 4) = phi((unique, 0x10001171, 4), (unique, 0x10001171, 4), (unique, 0x10001171, 4), (unique, 0x10001171, 4), (unique, 0x10000fe5, 4), (unique, 0x10000fe9, 4)) | (register, 0x5040, 4) | (unique, 0x10001171, 4), (unique, 0x10001171, 4), (unique, 0x100011... | inferred |
| 464 | 0x49e0f0 | (register, 0x50c0, 4) = phi((unique, 0x10001179, 4), (unique, 0x10001179, 4), (unique, 0x10001179, 4), (unique, 0x10001179, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x10001179, 4), (unique, 0x10001179, 4), (unique, 0x100011... | inferred |
| 465 | 0x49e0f0 | (register, 0x5240, 4) = phi((unique, 0x1000117d, 4), (unique, 0x1000117d, 4), (unique, 0x1000117d, 4), (unique, 0x1000117d, 4), (unique, 0x100010c9, 4), (unique, 0x100010cd, 4)) | (register, 0x5240, 4) | (unique, 0x1000117d, 4), (unique, 0x1000117d, 4), (unique, 0x100011... | inferred |
| 466 | 0x49e0f0 | (register, 0x52c0, 4) = phi((register, 0x52c0, 4), (register, 0x52c0, 4), (register, 0x52c0, 4), (register, 0x52c0, 4), (register, 0x52c0, 4), (register, 0x52c0, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x52c0, 4), (register, 0x52c0, 4)... | inferred |
| 467 | 0x49e0f0 | (register, 0x52e0, 4) = phi((register, 0x52e0, 4), (register, 0x52e0, 4), (register, 0x52e0, 4), (register, 0x52e0, 4), (register, 0x52e0, 4), (register, 0x52e0, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (register, 0x52e0, 4), (register, 0x52e0, 4)... | inferred |
| 468 | 0x49e0f0 | (register, 0x5200, 4) = phi((unique, 0x10001185, 4), (unique, 0x10001185, 4), (unique, 0x10001185, 4), (unique, 0x10001185, 4), (unique, 0x10001129, 4), (unique, 0x1000112d, 4)) | (register, 0x5200, 4) | (unique, 0x10001185, 4), (unique, 0x10001185, 4), (unique, 0x100011... | inferred |
| 469 | 0x49e0f0 | (unique, 0x100005ae, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005ae, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 470 | 0x49e0f0 | (unique, 0x100005be, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100005be, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 471 | 0x49e0f0 | (unique, 0x100009ae, 8) = ptrsub((unique, 0x100005ae, 8), (const, 0x0, 8)) | (unique, 0x100009ae, 8) | (unique, 0x100005ae, 8), (const, 0x0, 8) | inferred |
| 472 | 0x49e0f0 | (unique, 0x100009be, 8) = ptrsub((unique, 0x100005be, 8), (const, 0x0, 8)) | (unique, 0x100009be, 8) | (unique, 0x100005be, 8), (const, 0x0, 8) | inferred |
| 473 | 0x49e0f0 | (unique, 0x10000c7e, 8) = ptrsub((unique, 0x100009ae, 8), (const, 0x0, 8)) | (unique, 0x10000c7e, 8) | (unique, 0x100009ae, 8), (const, 0x0, 8) | inferred |
| 474 | 0x49e0f0 | (register, 0x4058, 8) = ptrsub((unique, 0x100009be, 8), (const, 0x8, 8)) | (register, 0x4058, 8) | (unique, 0x100009be, 8), (const, 0x8, 8) | inferred |
| 475 | 0x49e0f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c7e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c7e, 8), (const, 0x8, 8) | inferred |
| 476 | 0x49e0f4 | (register, 0x5320, 4) = float_sub((register, 0x5300, 4), (register, 0x52c0, 4)) | (register, 0x5320, 4) | (register, 0x5300, 4), (register, 0x52c0, 4) | inferred |
| 477 | 0x49e0f8 | (register, 0x5340, 4) = float_sub((register, 0x5300, 4), (register, 0x52e0, 4)) | (register, 0x5340, 4) | (register, 0x5300, 4), (register, 0x52e0, 4) | inferred |
| 478 | 0x49e0fc | (register, 0x52e0, 4) = float_mult((register, 0x5320, 4), (register, 0x5340, 4)) | (register, 0x52e0, 4) | (register, 0x5320, 4), (register, 0x5340, 4) | inferred |
| 479 | 0x49e100 | (register, 0x100, 1) = float_less((register, 0x52e0, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x52e0, 4), (const, 0x0, 4) | inferred |
| 480 | 0x49e104 | (register, 0x52e0, 4) = copy((const, 0x0, 4)) | (register, 0x52e0, 4) | (const, 0x0, 4) | inferred |
| 481 | 0x49e108 | if ((register, 0x100, 1)) goto (ram, 0x49e174, 1) |  | (ram, 0x49e174, 1), (register, 0x100, 1) | inferred |
| 482 | 0x49e108 | (unique, 0x10000eb9, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000eb9, 4) | (register, 0x5000, 4) | inferred |
| 483 | 0x49e108 | (unique, 0x10000f45, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000f45, 4) | (register, 0x5020, 4) | inferred |
| 484 | 0x49e108 | (unique, 0x10000fbd, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000fbd, 4) | (register, 0x5040, 4) | inferred |
| 485 | 0x49e108 | (unique, 0x1000103d, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000103d, 4) | (register, 0x50c0, 4) | inferred |
| 486 | 0x49e108 | (unique, 0x100010a9, 4) = copy((register, 0x5240, 4)) | (unique, 0x100010a9, 4) | (register, 0x5240, 4) | inferred |
| 487 | 0x49e108 | (unique, 0x10001131, 4) = copy((register, 0x5200, 4)) | (unique, 0x10001131, 4) | (register, 0x5200, 4) | inferred |
| 488 | 0x49e10c | (register, 0x5340, 4) = float_sub((register, 0x5320, 4), (register, 0x5340, 4)) | (register, 0x5340, 4) | (register, 0x5320, 4), (register, 0x5340, 4) | inferred |
| 489 | 0x49e110 | (register, 0x5320, 4) = float_div((register, 0x5320, 4), (register, 0x5340, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (register, 0x5340, 4) | inferred |
| 490 | 0x49e114 | (register, 0x5340, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5340, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 491 | 0x49e118 | (unique, 0x176400, 4) = float_mult((register, 0x5340, 4), (register, 0x5320, 4)) | (unique, 0x176400, 4) | (register, 0x5340, 4), (register, 0x5320, 4) | inferred |
| 492 | 0x49e118 | (register, 0x5340, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5340, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 493 | 0x49e120 | (unique, 0x2b00, 1) = float_less((register, 0x5060, 4), (register, 0x5340, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5340, 4) | inferred |
| 494 | 0x49e120 | if ((unique, 0x2b00, 1)) goto (ram, 0x49e174, 1) |  | (ram, 0x49e174, 1), (unique, 0x2b00, 1) | inferred |
| 495 | 0x49e124 | (register, 0x100, 1) = float_less((register, 0x5340, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (register, 0x5340, 4), (register, 0x50e0, 4) | inferred |
| 496 | 0x49e128 | if ((register, 0x100, 1)) goto (ram, 0x49e174, 1) |  | (ram, 0x49e174, 1), (register, 0x100, 1) | inferred |
| 497 | 0x49e12c | (register, 0x5360, 4) = float_sub((register, 0x52a0, 4), (register, 0x5280, 4)) | (register, 0x5360, 4) | (register, 0x52a0, 4), (register, 0x5280, 4) | inferred |
| 498 | 0x49e130 | (unique, 0x176400, 4) = float_mult((register, 0x5360, 4), (register, 0x5320, 4)) | (unique, 0x176400, 4) | (register, 0x5360, 4), (register, 0x5320, 4) | inferred |
| 499 | 0x49e130 | (register, 0x5360, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5360, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 78 | **Edges:** 132

```mermaid
flowchart TD
    BB0["Block 0\n0x49dd7c\n0x49dda8"]
    BB1["Block 1\n0x49ddac\n0x49ddb8"]
    BB2["Block 2\n0x49ddbc\n0x49ddc8"]
    BB3["Block 3\n0x49ddcc\n0x49ddd4"]
    BB4["Block 4\n0x49ddd8\n0x49dde0"]
    BB5["Block 5\n0x49dde4\n0x49ddec"]
    BB6["Block 6\n0x49ddf0\n0x49ddf8"]
    BB7["Block 7\n0x49ddfc\n0x49de04"]
    BB8["Block 8\n0x49de08\n0x49de10"]
    BB9["Block 9\n0x49de14\n0x49de18"]
    BB10["Block 10\n0x49de1c\n0x49de20"]
    BB11["Block 11\n0x49de24\n0x49de28"]
    BB12["Block 12\n0x49de2c\n0x49de3c"]
    BB13["Block 13\n0x49de40\n0x49e2b0"]
    BB14["Block 14\n0x49de6c\n0x49de84"]
    BB15["Block 15\n0x49de88\n0x49dea8"]
    BB16["Block 16\n0x49deac\n0x49deb4"]
    BB17["Block 17\n0x49deb8\n0x49ded0"]
    BB18["Block 18\n0x49ded4\n0x49dee0"]
    BB19["Block 19\n0x49dee0\n0x49dee0"]
    BB20["Block 20\n0x49dee0\n0x49dee0"]
    BB21["Block 21\n0x49dee4\n0x49dee4"]
    BB22["Block 22\n0x49dee4\n0x49dee4"]
    BB23["Block 23\n0x49deec\n0x49df00"]
    BB24["Block 24\n0x49df98\n0x49dfb8"]
    BB25["Block 25\n0x49df04\n0x49df3c"]
    BB26["Block 26\n0x49df40\n0x49df48"]
    BB27["Block 27\n0x49df4c\n0x49df5c"]
    BB28["Block 28\n0x49df60\n0x49df80"]
    BB29["Block 29\n0x49df80\n0x49df90"]
    BB30["Block 30\n0x49dfc0\n0x49dfd4"]
    BB31["Block 31\n0x49dfd8\n0x49dfec"]
    BB32["Block 32\n0x49dff0\n0x49dff4"]
    BB33["Block 33\n0x49dff8\n0x49e010"]
    BB34["Block 34\n0x49e014\n0x49e034"]
    BB35["Block 35\n0x49e034\n0x49e034"]
    BB36["Block 36\n0x49e038\n0x49e038"]
    BB37["Block 37\n0x49e038\n0x49e048"]
    BB38["Block 38\n0x49e04c\n0x49e06c"]
    BB39["Block 39\n0x49e0e8\n0x49e0ec"]
    BB40["Block 40\n0x49e070\n0x49e08c"]
    BB41["Block 41\n0x49e090\n0x49e094"]
    BB42["Block 42\n0x49e098\n0x49e0a8"]
    BB43["Block 43\n0x49e0ac\n0x49e0cc"]
    BB44["Block 44\n0x49e0cc\n0x49e0cc"]
    BB45["Block 45\n0x49e0d0\n0x49e0d0"]
    BB46["Block 46\n0x49e0d0\n0x49e0e0"]
    BB47["Block 47\n0x49e0f0\n0x49e108"]
    BB48["Block 48\n0x49e10c\n0x49e120"]
    BB49["Block 49\n0x49e124\n0x49e128"]
    BB50["Block 50\n0x49e12c\n0x49e138"]
    BB51["Block 51\n0x49e13c\n0x49e158"]
    BB52["Block 52\n0x49e158\n0x49e158"]
    BB53["Block 53\n0x49e15c\n0x49e15c"]
    BB54["Block 54\n0x49e15c\n0x49e15c"]
    BB55["Block 55\n0x49e160\n0x49e160"]
    BB56["Block 56\n0x49e160\n0x49e170"]
    BB57["Block 57\n0x49e174\n0x49e18c"]
    BB58["Block 58\n0x49e190\n0x49e1a4"]
    BB59["Block 59\n0x49e1a8\n0x49e1ac"]
    BB60["Block 60\n0x49e1b0\n0x49e1bc"]
    BB61["Block 61\n0x49e1c0\n0x49e1dc"]
    BB62["Block 62\n0x49e1dc\n0x49e1dc"]
    BB63["Block 63\n0x49e1e0\n0x49e1e0"]
    BB64["Block 64\n0x49e1e0\n0x49e1e0"]
    BB65["Block 65\n0x49e1e4\n0x49e1e4"]
    BB66["Block 66\n0x49e1e4\n0x49e1f4"]
    BB67["Block 67\n0x49e1f8\n0x49e200"]
    BB68["Block 68\n0x49e2a0\n0x49e2b0"]
    BB69["Block 69\n0x49e204\n0x49e238"]
    BB70["Block 70\n0x49e23c\n0x49e248"]
    BB71["Block 71\n0x49e24c\n0x49e258"]
    BB72["Block 72\n0x49e25c\n0x49e264"]
    BB73["Block 73\n0x49e268\n0x49e270"]
    BB74["Block 74\n0x49e274\n0x49e27c"]
    BB75["Block 75\n0x49e280\n0x49e280"]
    BB76["Block 76\n0x49e2b4\n0x49e2b8"]
    BB77["Block 77\n0x49e284\n0x49e2b0"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB47
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB57
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB57
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB57
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB57
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB56
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB67
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB67
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB67
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB67
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"branch false"| BB66
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB75
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB75
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB75
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB75
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB75
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB77
    BB76 -->|"fallthrough"| BB77
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49dd7c | 0x49dda8 | 0 | 2 |
| 1 | 0x49ddac | 0x49ddb8 | 1 | 2 |
| 2 | 0x49ddbc | 0x49ddc8 | 1 | 2 |
| 3 | 0x49ddcc | 0x49ddd4 | 1 | 2 |
| 4 | 0x49ddd8 | 0x49dde0 | 1 | 2 |
| 5 | 0x49dde4 | 0x49ddec | 1 | 2 |
| 6 | 0x49ddf0 | 0x49ddf8 | 1 | 2 |
| 7 | 0x49ddfc | 0x49de04 | 1 | 2 |
| 8 | 0x49de08 | 0x49de10 | 1 | 2 |
| 9 | 0x49de14 | 0x49de18 | 1 | 2 |
| 10 | 0x49de1c | 0x49de20 | 1 | 2 |
| 11 | 0x49de24 | 0x49de28 | 1 | 2 |
| 12 | 0x49de2c | 0x49de3c | 6 | 1 |
| 13 | 0x49de40 | 0x49e2b0 | 2 | 0 |
| 14 | 0x49de6c | 0x49de84 | 6 | 2 |
| 15 | 0x49de88 | 0x49dea8 | 1 | 2 |
| 16 | 0x49deac | 0x49deb4 | 1 | 2 |
| 17 | 0x49deb8 | 0x49ded0 | 1 | 2 |
| 18 | 0x49ded4 | 0x49dee0 | 1 | 2 |
| 19 | 0x49dee0 | 0x49dee0 | 1 | 2 |
| 20 | 0x49dee0 | 0x49dee0 | 1 | 1 |
| 21 | 0x49dee4 | 0x49dee4 | 3 | 2 |
| 22 | 0x49dee4 | 0x49dee4 | 1 | 1 |
| 23 | 0x49deec | 0x49df00 | 6 | 2 |
| 24 | 0x49df98 | 0x49dfb8 | 1 | 1 |
| 25 | 0x49df04 | 0x49df3c | 1 | 2 |
| 26 | 0x49df40 | 0x49df48 | 1 | 2 |
| 27 | 0x49df4c | 0x49df5c | 1 | 2 |
| 28 | 0x49df60 | 0x49df80 | 1 | 2 |
| 29 | 0x49df80 | 0x49df90 | 1 | 1 |
| 30 | 0x49dfc0 | 0x49dfd4 | 6 | 2 |
| 31 | 0x49dfd8 | 0x49dfec | 1 | 2 |
| 32 | 0x49dff0 | 0x49dff4 | 1 | 2 |
| 33 | 0x49dff8 | 0x49e010 | 1 | 2 |
| 34 | 0x49e014 | 0x49e034 | 1 | 2 |
| 35 | 0x49e034 | 0x49e034 | 1 | 1 |
| 36 | 0x49e038 | 0x49e038 | 2 | 2 |
| 37 | 0x49e038 | 0x49e048 | 1 | 1 |
| 38 | 0x49e04c | 0x49e06c | 6 | 2 |
| 39 | 0x49e0e8 | 0x49e0ec | 1 | 1 |
| 40 | 0x49e070 | 0x49e08c | 1 | 2 |
| 41 | 0x49e090 | 0x49e094 | 1 | 2 |
| 42 | 0x49e098 | 0x49e0a8 | 1 | 2 |
| 43 | 0x49e0ac | 0x49e0cc | 1 | 2 |
| 44 | 0x49e0cc | 0x49e0cc | 1 | 1 |
| 45 | 0x49e0d0 | 0x49e0d0 | 2 | 2 |
| 46 | 0x49e0d0 | 0x49e0e0 | 1 | 1 |
| 47 | 0x49e0f0 | 0x49e108 | 6 | 2 |
| 48 | 0x49e10c | 0x49e120 | 1 | 2 |
| 49 | 0x49e124 | 0x49e128 | 1 | 2 |
| 50 | 0x49e12c | 0x49e138 | 1 | 2 |
| 51 | 0x49e13c | 0x49e158 | 1 | 2 |
| 52 | 0x49e158 | 0x49e158 | 1 | 1 |
| 53 | 0x49e15c | 0x49e15c | 2 | 2 |
| 54 | 0x49e15c | 0x49e15c | 1 | 1 |
| 55 | 0x49e160 | 0x49e160 | 2 | 2 |
| 56 | 0x49e160 | 0x49e170 | 1 | 1 |
| 57 | 0x49e174 | 0x49e18c | 6 | 2 |
| 58 | 0x49e190 | 0x49e1a4 | 1 | 2 |
| 59 | 0x49e1a8 | 0x49e1ac | 1 | 2 |
| 60 | 0x49e1b0 | 0x49e1bc | 1 | 2 |
| 61 | 0x49e1c0 | 0x49e1dc | 1 | 2 |
| 62 | 0x49e1dc | 0x49e1dc | 1 | 1 |
| 63 | 0x49e1e0 | 0x49e1e0 | 2 | 2 |
| 64 | 0x49e1e0 | 0x49e1e0 | 1 | 1 |
| 65 | 0x49e1e4 | 0x49e1e4 | 2 | 2 |
| 66 | 0x49e1e4 | 0x49e1f4 | 1 | 1 |
| 67 | 0x49e1f8 | 0x49e200 | 6 | 2 |
| 68 | 0x49e2a0 | 0x49e2b0 | 1 | 0 |
| 69 | 0x49e204 | 0x49e238 | 1 | 2 |
| 70 | 0x49e23c | 0x49e248 | 1 | 2 |
| 71 | 0x49e24c | 0x49e258 | 1 | 2 |
| 72 | 0x49e25c | 0x49e264 | 1 | 2 |
| 73 | 0x49e268 | 0x49e270 | 1 | 2 |
| 74 | 0x49e274 | 0x49e27c | 1 | 2 |
| 75 | 0x49e280 | 0x49e280 | 6 | 1 |
| 76 | 0x49e2b4 | 0x49e2b8 | 1 | 1 |
| 77 | 0x49e284 | 0x49e2b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 60 | **Edges:** 102

```mermaid
flowchart TD
    BB0["Block 0\n0x49dd7c\n0x49ddab"]
    BB1["Block 1\n0x49ddac\n0x49ddbb"]
    BB2["Block 2\n0x49ddbc\n0x49ddcb"]
    BB3["Block 3\n0x49ddcc\n0x49ddd7"]
    BB4["Block 4\n0x49ddd8\n0x49dde3"]
    BB5["Block 5\n0x49dde4\n0x49ddef"]
    BB6["Block 6\n0x49ddf0\n0x49ddfb"]
    BB7["Block 7\n0x49ddfc\n0x49de07"]
    BB8["Block 8\n0x49de08\n0x49de13"]
    BB9["Block 9\n0x49de14\n0x49de1b"]
    BB10["Block 10\n0x49de1c\n0x49de23"]
    BB11["Block 11\n0x49de24\n0x49de2b"]
    BB12["Block 12\n0x49de2c\n0x49de3f"]
    BB13["Block 13\n0x49de40\n0x49de6b"]
    BB14["Block 14\n0x49de6c\n0x49de87"]
    BB15["Block 15\n0x49de88\n0x49deab"]
    BB16["Block 16\n0x49deac\n0x49deb7"]
    BB17["Block 17\n0x49deb8\n0x49ded3"]
    BB18["Block 18\n0x49ded4\n0x49deeb"]
    BB19["Block 19\n0x49deec\n0x49df03"]
    BB20["Block 20\n0x49df04\n0x49df3f"]
    BB21["Block 21\n0x49df40\n0x49df4b"]
    BB22["Block 22\n0x49df4c\n0x49df5f"]
    BB23["Block 23\n0x49df60\n0x49df97"]
    BB24["Block 24\n0x49df98\n0x49dfbb"]
    BB25["Block 25\n0x49dfbc\n0x49dfbf"]
    BB26["Block 26\n0x49dfc0\n0x49dfd7"]
    BB27["Block 27\n0x49dfd8\n0x49dfef"]
    BB28["Block 28\n0x49dff0\n0x49dff7"]
    BB29["Block 29\n0x49dff8\n0x49e013"]
    BB30["Block 30\n0x49e014\n0x49e04b"]
    BB31["Block 31\n0x49e04c\n0x49e06f"]
    BB32["Block 32\n0x49e070\n0x49e08f"]
    BB33["Block 33\n0x49e090\n0x49e097"]
    BB34["Block 34\n0x49e098\n0x49e0ab"]
    BB35["Block 35\n0x49e0ac\n0x49e0e7"]
    BB36["Block 36\n0x49e0e8\n0x49e0ef"]
    BB37["Block 37\n0x49e0f0\n0x49e10b"]
    BB38["Block 38\n0x49e10c\n0x49e123"]
    BB39["Block 39\n0x49e124\n0x49e12b"]
    BB40["Block 40\n0x49e12c\n0x49e13b"]
    BB41["Block 41\n0x49e13c\n0x49e173"]
    BB42["Block 42\n0x49e174\n0x49e18f"]
    BB43["Block 43\n0x49e190\n0x49e1a7"]
    BB44["Block 44\n0x49e1a8\n0x49e1af"]
    BB45["Block 45\n0x49e1b0\n0x49e1bf"]
    BB46["Block 46\n0x49e1c0\n0x49e1f7"]
    BB47["Block 47\n0x49e1f8\n0x49e203"]
    BB48["Block 48\n0x49e204\n0x49e23b"]
    BB49["Block 49\n0x49e23c\n0x49e24b"]
    BB50["Block 50\n0x49e24c\n0x49e25b"]
    BB51["Block 51\n0x49e25c\n0x49e267"]
    BB52["Block 52\n0x49e268\n0x49e273"]
    BB53["Block 53\n0x49e274\n0x49e27f"]
    BB54["Block 54\n0x49e280\n0x49e283"]
    BB55["Block 55\n0x49e284\n0x49e297"]
    BB56["Block 56\n0x49e298\n0x49e29f"]
    BB57["Block 57\n0x49e2a0\n0x49e2a3"]
    BB58["Block 58\n0x49e2a4\n0x49e2b3"]
    BB59["Block 59\n0x49e2b4\n0x49e2bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB56
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB42
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB57
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB54
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB54
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB54
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB59
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB58
    BB57 -->|"FALL THROUGH"| BB58
    BB59 -->|"UNCONDITIONAL JUMP"| BB55
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49dd7c | 0x49ddab | 12 |
| 1 | 0x49ddac | 0x49ddbb | 4 |
| 2 | 0x49ddbc | 0x49ddcb | 4 |
| 3 | 0x49ddcc | 0x49ddd7 | 3 |
| 4 | 0x49ddd8 | 0x49dde3 | 3 |
| 5 | 0x49dde4 | 0x49ddef | 3 |
| 6 | 0x49ddf0 | 0x49ddfb | 3 |
| 7 | 0x49ddfc | 0x49de07 | 3 |
| 8 | 0x49de08 | 0x49de13 | 3 |
| 9 | 0x49de14 | 0x49de1b | 2 |
| 10 | 0x49de1c | 0x49de23 | 2 |
| 11 | 0x49de24 | 0x49de2b | 2 |
| 12 | 0x49de2c | 0x49de3f | 5 |
| 13 | 0x49de40 | 0x49de6b | 11 |
| 14 | 0x49de6c | 0x49de87 | 7 |
| 15 | 0x49de88 | 0x49deab | 9 |
| 16 | 0x49deac | 0x49deb7 | 3 |
| 17 | 0x49deb8 | 0x49ded3 | 7 |
| 18 | 0x49ded4 | 0x49deeb | 6 |
| 19 | 0x49deec | 0x49df03 | 6 |
| 20 | 0x49df04 | 0x49df3f | 15 |
| 21 | 0x49df40 | 0x49df4b | 3 |
| 22 | 0x49df4c | 0x49df5f | 5 |
| 23 | 0x49df60 | 0x49df97 | 14 |
| 24 | 0x49df98 | 0x49dfbb | 9 |
| 25 | 0x49dfbc | 0x49dfbf | 1 |
| 26 | 0x49dfc0 | 0x49dfd7 | 6 |
| 27 | 0x49dfd8 | 0x49dfef | 6 |
| 28 | 0x49dff0 | 0x49dff7 | 2 |
| 29 | 0x49dff8 | 0x49e013 | 7 |
| 30 | 0x49e014 | 0x49e04b | 14 |
| 31 | 0x49e04c | 0x49e06f | 9 |
| 32 | 0x49e070 | 0x49e08f | 8 |
| 33 | 0x49e090 | 0x49e097 | 2 |
| 34 | 0x49e098 | 0x49e0ab | 5 |
| 35 | 0x49e0ac | 0x49e0e7 | 15 |
| 36 | 0x49e0e8 | 0x49e0ef | 2 |
| 37 | 0x49e0f0 | 0x49e10b | 7 |
| 38 | 0x49e10c | 0x49e123 | 6 |
| 39 | 0x49e124 | 0x49e12b | 2 |
| 40 | 0x49e12c | 0x49e13b | 4 |
| 41 | 0x49e13c | 0x49e173 | 14 |
| 42 | 0x49e174 | 0x49e18f | 7 |
| 43 | 0x49e190 | 0x49e1a7 | 6 |
| 44 | 0x49e1a8 | 0x49e1af | 2 |
| 45 | 0x49e1b0 | 0x49e1bf | 4 |
| 46 | 0x49e1c0 | 0x49e1f7 | 14 |
| 47 | 0x49e1f8 | 0x49e203 | 3 |
| 48 | 0x49e204 | 0x49e23b | 14 |
| 49 | 0x49e23c | 0x49e24b | 4 |
| 50 | 0x49e24c | 0x49e25b | 4 |
| 51 | 0x49e25c | 0x49e267 | 3 |
| 52 | 0x49e268 | 0x49e273 | 3 |
| 53 | 0x49e274 | 0x49e27f | 3 |
| 54 | 0x49e280 | 0x49e283 | 1 |
| 55 | 0x49e284 | 0x49e297 | 5 |
| 56 | 0x49e298 | 0x49e29f | 2 |
| 57 | 0x49e2a0 | 0x49e2a3 | 1 |
| 58 | 0x49e2a4 | 0x49e2b3 | 4 |
| 59 | 0x49e2b4 | 0x49e2bb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 6 | 12 |
| 6 | 13 |
| 0 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 23 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 69 | 75 |
| 74 | 76 |
| 69 | 77 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | line | CColLine * |
| parameter | colPoint | CColPoint * |
| parameter | box | CColBox * |
| parameter | fCollisionRatio | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49c7a4, 8) |
| global_write | addr: (unique, 0x10000de5, 8) |
| global_write | addr: (unique, 0x10000df5, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000e27, 8) |
| global_write | addr: (unique, 0x10000e37, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0x10000ca6, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000a06, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000e47, 8) |
| global_write | addr: (unique, 0x10000e57, 8) |
| global_write | addr: (unique, 0x10000e89, 8) |
| global_write | addr: (unique, 0x10000e99, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessLineBox["ProcessLineBox"]
    ProcessVerticalLine_caller["ProcessVerticalLine"]
    ProcessVerticalLine_caller --> ProcessLineBox
    ProcessLineOfSight_caller["ProcessLineOfSight"]
    ProcessLineOfSight_caller --> ProcessLineBox
    ProcessColModels_caller["ProcessColModels"]
    ProcessColModels_caller --> ProcessLineBox
    CalculateColPointInsideBox_callee["CalculateColPointInsideBox"]
    ProcessLineBox -->|"call"| CalculateColPointInsideBox_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVerticalLine` | `CCollision` | `0x49f24c` |
| `ProcessLineOfSight` | `CCollision` | `0x49ec3c` |
| `ProcessColModels` | `CCollision` | `0x49f854` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalculateColPointInsideBox` | `—` | `0x49c7a4` | `0x49de4c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870e18` | — | — | INDIRECTION | No | Yes |
| `0x8b1098` | — | — | DATA | No | Yes |
| `0x49ee2c` | CCollision::ProcessLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f438` | CCollision::ProcessVerticalLine | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a07f8` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCollision::ProcessLineBox | CCollision | WRITE | Yes | Yes |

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

