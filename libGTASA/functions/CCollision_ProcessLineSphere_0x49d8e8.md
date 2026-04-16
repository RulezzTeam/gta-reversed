# Function: `ProcessLineSphere`

> **Qualified Name:** `CCollision::ProcessLineSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49d8e8` |
| **Signature** | `bool ProcessLineSphere(CColLine * line, CColSphere * sphere, CColPoint * colPoint, float * fCollisionRatio)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x49d8e8` .. `0x49da3b` |

## Function Metadata

**Comment:**

Collision.cpp:2133
DWARF DIE: 49f6ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49d8e8
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool ProcessLineSphere(CColLine * line, CColSphere * sphere, CColPoint * colPoint, float * fCollisionRatio)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: float | float
 * TYPE: CColLine * | CColLine
 * TYPE: CColPoint * | CColPoint
 * TYPE: CColSphere * | CColSphere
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
 * TYPE: bool | bool
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* Collision.cpp:2133
   DWARF DIE: 49f6ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::ProcessLineSphere
               (CColLine *line,CColSphere *sphere,CColPoint *colPoint,float *fCollisionRatio)

{
  uint8 uVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  CVector local_60;
  
                    /* Unresolved local var: float fDistance@[???]
                       Unresolved local var: float fMagnitudeSqr@[???]
                       Unresolved local var: float c@[???]
                       Unresolved local var: float d@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: CVector vecDirection@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: float b@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar4 = (line->m_vecStart).super_RwV3d.x;
  fVar3 = (line->m_vecStart).super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_60.super_RwV3d.x = (sphere->super_CSphere).m_vecCentre.super_RwV3d.x;
  local_60.super_RwV3d.y = (sphere->super_CSphere).m_vecCentre.super_RwV3d.y;
  fVar5 = (line->m_vecStart).super_RwV3d.z;
  local_60.super_RwV3d.z = (sphere->super_CSphere).m_vecCentre.super_RwV3d.z;
  fVar13 = (sphere->super_CSphere).m_fRadius;
  fVar7 = (line->m_vecEnd).super_RwV3d.y - fVar3;
  fVar11 = local_60.super_RwV3d.y - fVar3;
  fVar8 = (line->m_vecEnd).super_RwV3d.x - fVar4;
  fVar6 = (line->m_vecEnd).super_RwV3d.z - fVar5;
  fVar9 = local_60.super_RwV3d.x - fVar4;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar14 = local_60.super_RwV3d.z - fVar5;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar12 = fVar7 * fVar11 + fVar9 * fVar8 + fVar14 * fVar6;
  fVar10 = fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6;
  fVar9 = fVar12 * fVar12 -
          fVar10 * ((fVar11 * fVar11 + fVar9 * fVar9 + fVar14 * fVar14) - fVar13 * fVar13);
  if (0.0 <= fVar9) {
    fVar10 = (fVar12 - SQRT(fVar9)) / fVar10;
    bVar2 = false;
    if (((fVar10 <= 1.0) && (0.0 <= fVar10)) && (fVar10 < *fCollisionRatio)) {
                    /* Begin: lexical_block_6
                       Unresolved local var: CVector vecNormal@[???]
                       Unresolved local var: CVector vecPosition@[???]
                       Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar4 = fVar4 + fVar10 * fVar8;
      fVar3 = fVar3 + fVar10 * fVar7;
      fVar5 = fVar5 + fVar10 * fVar6;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_60.super_RwV3d.x = fVar4 - local_60.super_RwV3d.x;
      local_60.super_RwV3d.y = fVar3 - local_60.super_RwV3d.y;
      local_60.super_RwV3d.z = fVar5 - local_60.super_RwV3d.z;
      CVector::Normalise(&local_60);
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
      (colPoint->m_vecPosition).super_RwV3d.x = fVar4;
      (colPoint->m_vecPosition).super_RwV3d.y = fVar3;
      (colPoint->m_vecPosition).super_RwV3d.z = fVar5;
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
      bVar2 = true;
      (colPoint->m_vecNormal).super_RwV3d.z = local_60.super_RwV3d.z;
      (colPoint->m_vecNormal).super_RwV3d.x = local_60.super_RwV3d.x;
      (colPoint->m_vecNormal).super_RwV3d.y = local_60.super_RwV3d.y;
                    /* Begin: inline void SetDataB(CColPoint * this, ColData * data) */
      uVar1 = (sphere->m_data).m_nPieceType;
      (colPoint->m_dataB).m_nSurfaceType = (sphere->m_data).m_nSurfaceType;
      (colPoint->m_dataB).m_nPieceType = uVar1;
      uVar1 = (sphere->m_data).m_lighting;
      (colPoint->m_dataA).m_nSurfaceType = '\0';
      (colPoint->m_dataA).m_nPieceType = '\0';
      (colPoint->m_dataB).m_lighting = uVar1;
      *fCollisionRatio = fVar10;
      ms_iProcessLineNumCrossings = ms_iProcessLineNumCrossings + 2;
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49d8e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x49d908` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 2 | `0x49d908` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3 | `0x49d908` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49d908` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49d908` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49d908` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x49d908` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x49d908` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000159, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49d90c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000221, 8)` | Load value from memory address |
| 10 | `0x49d90c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x49d90c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49d90c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49d90c` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x49d90c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x49d90c` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49d90c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000171, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49d910` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000289, 8)` | Load value from memory address |
| 18 | `0x49d910` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x49d910` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49d910` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49d910` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49d910` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49d910` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49d910` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x49d910` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x49d910` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000239, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49d914` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x49d914` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49d914` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x49d914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000199, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x49d918` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x49d918` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x49d918` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49d918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x49d91c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 36 | `0x49d91c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 37 | `0x49d91c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x49d91c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x49d91c` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x49d91c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x49d91c` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x49d91c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000259, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x49d920` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 44 | `0x49d924` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 45 | `0x49d928` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 46 | `0x49d92c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 47 | `0x49d930` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 48 | `0x49d934` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 49 | `0x49d938` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 50 | `0x49d93c` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 51 | `0x49d940` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 52 | `0x49d940` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x49d944` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 54 | `0x49d944` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x49d948` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 56 | `0x49d94c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 57 | `0x49d94c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x49d950` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 59 | `0x49d950` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x49d954` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 61 | `0x49d954` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x49d958` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 63 | `0x49d958` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x49d95c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 65 | `0x49d95c` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 66 | `0x49d960` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5220, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 67 | `0x49d964` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 68 | `0x49d964` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(unique, 0x199c00, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 69 | `0x49d96c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5260, 4)` | Floating-point less-than-or-equal |
| 70 | `0x49d974` | **CBRANCH** | `` | `(ram, 0x49d980, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 71 | `0x49d978` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x49d97c` | **BRANCH** | `` | `(ram, 0x49da20, 1)` | Unconditional jump to target address |
| 73 | `0x49d980` | **FLOAT_SQRT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4)` | Floating-point square root |
| 74 | `0x49d984` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 75 | `0x49d988` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point division |
| 76 | `0x49d994` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x49d998` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5100, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 78 | `0x49d998` | **CBRANCH** | `` | `(ram, 0x49da20, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 79 | `0x49d99c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 80 | `0x49d9a0` | **CBRANCH** | `` | `(ram, 0x49da20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 81 | `0x49d9a4` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 82 | `0x49d9a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5220, 4)` | Floating-point less-than |
| 83 | `0x49d9ac` | **CBRANCH** | `` | `(ram, 0x49da20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 84 | `0x49d9b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 85 | `0x49d9b0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 86 | `0x49d9b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 87 | `0x49d9b4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 88 | `0x49d9b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 89 | `0x49d9b8` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 90 | `0x49d9bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 91 | `0x49d9c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 92 | `0x49d9c4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 93 | `0x49d9d4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 94 | `0x49d9d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x49d9d4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x49d9d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x49d9d4` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x49d9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000269, 8), (register, 0x5120, 4)` | Store value to memory address |
| 99 | `0x49d9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4)` | Store value to memory address |
| 100 | `0x49d9d8` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x49d9d8` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x49d9d8` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x49d9d8` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x49d9d8` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x49d9d8` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x49d9d8` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x49d9d8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x49d9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 109 | `0x49d9dc` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x49d9dc` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x49d9dc` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x49d9dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x49d9e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 114 | `0x49d9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 115 | `0x49d9ec` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x49d9ec` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x49d9ec` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x49d9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x49d9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 120 | `0x49d9f4` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x49d9f4` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x49d9f4` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x49d9f4` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x49d9f4` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x49d9f4` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x49d9f4` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x100002c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x49d9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 128 | `0x49d9f8` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x49d9f8` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x49d9f8` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x49d9f8` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002e1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x49d9f8` | **LOAD** | `(unique, 0x100002f1, 1)` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8)` | Load value from memory address |
| 133 | `0x49d9f8` | **LOAD** | `(unique, 0x100002f2, 1)` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8)` | Load value from memory address |
| 134 | `0x49d9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fb, 8), (unique, 0x100002f1, 1)` | Store value to memory address |
| 135 | `0x49d9fc` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x49d9fc` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x49d9fc` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x49d9fc` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x49d9fc` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000303, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x49d9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030b, 8), (unique, 0x100002f2, 1)` | Store value to memory address |
| 141 | `0x49da00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 142 | `0x49da00` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x49da00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000129, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x49da08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0x0, 1)` | Store value to memory address |
| 145 | `0x49da08` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x49da08` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x49da08` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000313, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x49da08` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x49da08` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000323, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x49da08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032b, 8), (const, 0x0, 1)` | Store value to memory address |
| 151 | `0x49da0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 152 | `0x49da0c` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x49da0c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x49da0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000141, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x49da10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5100, 4)` | Store value to memory address |
| 156 | `0x49da10` | **INDIRECT** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x49da18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa72f2c, 4), (const, 0x2, 4)` | Integer addition |
| 158 | `0x49da20` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x49da20` | **MULTIEQUAL** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x49da38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 161 | `0x49da38` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 162 | `0x49da38` | **COPY** | `(ram, 0xa72f2c, 4)` | `(ram, 0xa72f2c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5100, 4) | ? | — | 234 | 695 | 461 |
| fVar10 | (register, 0x5220, 4) | ? | — | 147 | 234 | 87 |
| fVar11 | (register, 0x5240, 4) | ? | — | 96 | 121 | 25 |
| fVar8 | (register, 0x5200, 4) | ? | — | 101 | 297 | 196 |
| fVar9 | (register, 0x5220, 4) | ? | — | 111 | 133 | 22 |
| fVar9 | (register, 0x5260, 4) | ? | — | 156 | 669 | 513 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 106 | 301 | 195 |
| line | (register, 0x4000, 8) | ? | — | 765 | 777 | 12 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 91 | 299 | 208 |
| colPoint | (register, 0x4010, 8) | ? | — | 783 | 863 | 80 |
| fVar4 | (register, 0x5020, 4) | ? | — | 44 | 298 | 254 |
| fVar4 | (register, 0x5120, 4) | ? | — | 298 | 328 | 30 |
| fVar5 | (register, 0x5040, 4) | ? | — | 74 | 302 | 228 |
| fVar5 | (register, 0x5160, 4) | ? | — | 302 | 332 | 30 |
| sphere | (register, 0x4008, 8) | ? | — | 772 | 852 | 80 |
| fCollisionRatio | (register, 0x4018, 8) | ? | — | 278 | 363 | 85 |
| fVar14 | (register, 0x5280, 4) | ? | — | 126 | 144 | 18 |
| local_60 | (register, 0x5000, 4) | ? | — | 303 | 715 | 412 |
| local_60 | (register, 0x5060, 4) | ? | — | 56 | 303 | 247 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 343 | 715 | 372 |
| fVar12 | (register, 0x5240, 4) | ? | — | 143 | 229 | 86 |
| fVar13 | (register, 0x5260, 4) | ? | — | 86 | 148 | 62 |
| bVar2 | (register, 0x4000, 1) | ? | — | 444 | 751 | 307 |
| bVar2 | (register, 0x4000, 1) | ? | — | 748 | 751 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 749 | 751 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 750 | 751 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 50 | 300 | 250 |
| fVar3 | (register, 0x5140, 4) | ? | — | 300 | 330 | 30 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 351 | 361 | 10 |
| uVar1 | (unique, 0x100002f2, 1) | ? | — | 855 | 860 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| line | CColLine * | 1 |
| colPoint | CColPoint * | 1 |
| sphere | CColSphere * | 1 |
| fCollisionRatio | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x49da20 | COPY@0x49da38 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 116

## Decompiler AST

Nodes: 334 | Edges: 333

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49d8e8 | — |
| block_1 | BlockNode | B1 | 0x49d980 | — |
| block_2 | BlockNode | B2 | 0x49d99c | — |
| block_3 | BlockNode | B3 | 0x49d9a4 | — |
| block_4 | BlockNode | B4 | 0x49d9b0 | — |
| block_5 | BlockNode | B5 | 0x49d978 | — |
| block_6 | BlockNode | B6 | 0x49da20 | — |
| stmt_0 | StmtNode | assignment | 0x49d8e8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x49d908 | 1 |
| expr_3 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_4 | StmtNode | load | 0x49d908 | 2 |
| expr_5 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49d908 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49d908 | 4 |
| expr_9 | ExprNode | (unique, 0x10000049, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49d908 | 5 |
| expr_11 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49d908 | 6 |
| expr_13 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49d908 | 7 |
| expr_15 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49d908 | 8 |
| expr_17 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000159, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | load | 0x49d90c | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000221, 8) | — | — |
| stmt_20 | StmtNode | load | 0x49d90c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49d90c | 11 |
| expr_23 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49d90c | 12 |
| expr_25 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49d90c | 13 |
| expr_27 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49d90c | 14 |
| expr_29 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49d90c | 15 |
| expr_31 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49d90c | 16 |
| expr_33 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000171, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | load | 0x49d910 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000289, 8) | — | — |
| stmt_36 | StmtNode | load | 0x49d910 | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49d910 | 19 |
| expr_39 | ExprNode | (unique, 0x10000079, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49d910 | 20 |
| expr_41 | ExprNode | (unique, 0x10000081, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49d910 | 21 |
| expr_43 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49d910 | 22 |
| expr_45 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49d910 | 23 |
| expr_47 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49d910 | 24 |
| expr_49 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49d910 | 25 |
| expr_51 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49d910 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000239, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x49d914 | 27 |
| expr_55 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49d914 | 28 |
| expr_57 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49d914 | 29 |
| expr_59 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49d914 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000199, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x49d918 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49d918 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49d918 | 33 |
| expr_67 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49d918 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a9, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x49d91c | 35 |
| expr_71 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_72 | StmtNode | load | 0x49d91c | 36 |
| expr_73 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49d91c | 37 |
| expr_75 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49d91c | 38 |
| expr_77 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x49d91c | 39 |
| expr_79 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x49d91c | 40 |
| expr_81 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c1, 8), (const, 0xc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x49d91c | 41 |
| expr_83 | ExprNode | (unique, 0x10000259, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x49d91c | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000259, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x49d920 | 43 |
| expr_87 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x49d924 | 44 |
| expr_89 | ExprNode | (register, 0x5240, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x49d928 | 45 |
| expr_91 | ExprNode | (register, 0x5200, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49d92c | 46 |
| expr_93 | ExprNode | (register, 0x50c0, 4) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x49d930 | 47 |
| expr_95 | ExprNode | (register, 0x5220, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x49d934 | 48 |
| expr_97 | ExprNode | (register, 0x52a0, 4) (register, 0x50e0, 4), (register, 0x5240, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x49d938 | 49 |
| expr_99 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x49d93c | 50 |
| expr_101 | ExprNode | (register, 0x5280, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x49d940 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5200, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x49d940 | 52 |
| expr_105 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x49d944 | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x49d944 | 54 |
| expr_109 | ExprNode | (register, 0x52c0, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x49d948 | 55 |
| expr_111 | ExprNode | (register, 0x5220, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x49d94c | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x49d94c | 57 |
| expr_115 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x49d950 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x50c0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x49d950 | 59 |
| expr_119 | ExprNode | (register, 0x5240, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49d954 | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x5280, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49d954 | 61 |
| expr_123 | ExprNode | (register, 0x5280, 4) (register, 0x52c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49d958 | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x49d958 | 63 |
| expr_127 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x49d95c | 64 |
| expr_129 | ExprNode | (unique, 0x190f00, 4) (register, 0x5260, 4), (register, 0x5260, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x49d95c | 65 |
| expr_131 | ExprNode | (register, 0x5260, 4) (register, 0x5280, 4), (unique, 0x190f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49d960 | 66 |
| expr_133 | ExprNode | (register, 0x5260, 4) (register, 0x5220, 4), (register, 0x5260, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49d964 | 67 |
| expr_135 | ExprNode | (unique, 0x199c00, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49d964 | 68 |
| expr_137 | ExprNode | (register, 0x5260, 4) (unique, 0x199c00, 4), (register, 0x5260, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49d96c | 69 |
| expr_139 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5260, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x49d974 | 70 |
| expr_141 | ExprNode | None (ram, 0x49d980, 1), (register, 0x100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x49d978 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x49d97c | 72 |
| expr_145 | ExprNode | None (ram, 0x49da20, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x49d980 | 73 |
| expr_147 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49d984 | 74 |
| expr_149 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5260, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49d988 | 75 |
| expr_151 | ExprNode | (register, 0x5100, 4) (register, 0x5240, 4), (register, 0x5220, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x49d994 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x49d998 | 77 |
| expr_155 | ExprNode | (unique, 0x2800, 1) (register, 0x5100, 4), (const, 0x3f800000, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x49d998 | 78 |
| expr_157 | ExprNode | None (ram, 0x49da20, 1), (unique, 0x2800, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x49d99c | 79 |
| expr_159 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5100, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x49d9a0 | 80 |
| expr_161 | ExprNode | None (ram, 0x49da20, 1), (register, 0x100, 1) | — | — |
| stmt_162 | StmtNode | load | 0x49d9a4 | 81 |
| expr_163 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x49d9a8 | 82 |
| expr_165 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5220, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x49d9ac | 83 |
| expr_167 | ExprNode | None (ram, 0x49da20, 1), (register, 0x100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x49d9b0 | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5200, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x49d9b0 | 85 |
| expr_171 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x49d9b4 | 86 |
| expr_173 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x50e0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x49d9b4 | 87 |
| expr_175 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x49d9b8 | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x50c0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x49d9b8 | 89 |
| expr_179 | ExprNode | (register, 0x5160, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x49d9bc | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5060, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x49d9c0 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (register, 0x5080, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x49d9c4 | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x50a0, 4) | — | — |
| stmt_186 | StmtNode | call | 0x49d9d4 | 93 |
| expr_187 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x49d9d4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x146, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x49d9d4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x146, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x49d9d4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0x146, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x49d9d4 | 97 |
| expr_195 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x146, 4) | — | — |
| stmt_196 | StmtNode | store | 0x49d9d8 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000269, 8), (register, 0x5120, 4) | — | — |
| stmt_198 | StmtNode | store | 0x49d9d8 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x49d9d8 | 100 |
| expr_201 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x148, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x49d9d8 | 101 |
| expr_203 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x14a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x49d9d8 | 102 |
| expr_205 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x49d9d8 | 103 |
| expr_207 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x49d9d8 | 104 |
| expr_209 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x49d9d8 | 105 |
| expr_211 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x49d9d8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000269, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x49d9d8 | 107 |
| expr_215 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001d9, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | store | 0x49d9dc | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x49d9dc | 109 |
| expr_219 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x14c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x49d9dc | 110 |
| expr_221 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x49d9dc | 111 |
| expr_223 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x49d9dc | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e9, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x49d9e8 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_228 | StmtNode | store | 0x49d9ec | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x49d9ec | 115 |
| expr_231 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x153, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x49d9ec | 116 |
| expr_233 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x49d9ec | 117 |
| expr_235 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x49d9ec | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f9, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | store | 0x49d9f4 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b1, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x49d9f4 | 120 |
| expr_241 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x157, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x49d9f4 | 121 |
| expr_243 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x49d9f4 | 122 |
| expr_245 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100002a1, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x49d9f4 | 123 |
| expr_247 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x100002a9, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x49d9f4 | 124 |
| expr_249 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x49d9f4 | 125 |
| expr_251 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x49d9f4 | 126 |
| expr_253 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100002c1, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | store | 0x49d9f4 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c9, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x49d9f8 | 128 |
| expr_257 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x49d9f8 | 129 |
| expr_259 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100002d1, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x49d9f8 | 130 |
| expr_261 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x49d9f8 | 131 |
| expr_263 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100002e1, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | load | 0x49d9f8 | 132 |
| expr_265 | ExprNode | (unique, 0x100002f1, 1) (const, 0x1b1, 4), (unique, 0x100002d9, 8) | — | — |
| stmt_266 | StmtNode | load | 0x49d9f8 | 133 |
| expr_267 | ExprNode | (unique, 0x100002f2, 1) (const, 0x1b1, 4), (unique, 0x100002e9, 8) | — | — |
| stmt_268 | StmtNode | store | 0x49d9fc | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fb, 8), (unique, 0x100002f1, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x49d9fc | 135 |
| expr_271 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x15d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x49d9fc | 136 |
| expr_273 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4010, 8), (const, 0x23, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x49d9fc | 137 |
| expr_275 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100002f3, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x49d9fc | 138 |
| expr_277 | ExprNode | (unique, 0x10000303, 8) (register, 0x4010, 8), (const, 0x23, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x49d9fc | 139 |
| expr_279 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000303, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | store | 0x49d9fc | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030b, 8), (unique, 0x100002f2, 1) | — | — |
| stmt_282 | StmtNode | load | 0x49da00 | 141 |
| expr_283 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x49da00 | 142 |
| expr_285 | ExprNode | (unique, 0x10000129, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x49da00 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000129, 8), (const, 0x2, 8) | — | — |
| stmt_288 | StmtNode | store | 0x49da08 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x49da08 | 145 |
| expr_291 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x166, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x49da08 | 146 |
| expr_293 | ExprNode | (unique, 0x10000313, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x49da08 | 147 |
| expr_295 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x10000313, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x49da08 | 148 |
| expr_297 | ExprNode | (unique, 0x10000323, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x49da08 | 149 |
| expr_299 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x10000323, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | store | 0x49da08 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032b, 8), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | store | 0x49da0c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x49da0c | 152 |
| expr_305 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x169, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x49da0c | 153 |
| expr_307 | ExprNode | (unique, 0x10000141, 8) (register, 0x4010, 8), (const, 0x23, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x49da0c | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000141, 8), (const, 0x2, 8) | — | — |
| stmt_310 | StmtNode | store | 0x49da10 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5100, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x49da10 | 156 |
| expr_313 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (const, 0x16b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x49da18 | 157 |
| expr_315 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa72f2c, 4), (const, 0x2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x49da20 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_318 | StmtNode | assignment | 0x49da20 | 159 |
| expr_319 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4)... | — | — |
| stmt_320 | StmtNode | return | 0x49da38 | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x49da38 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x49da38 | 162 |
| expr_325 | ExprNode | (ram, 0xa72f2c, 4) (ram, 0xa72f2c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49d8e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x49d908 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 2 | 0x49d908 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 3 | 0x49d908 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x49d908 | (unique, 0x10000049, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x49d908 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x49d908 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 7 | 0x49d908 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 8 | 0x49d908 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000159, 8), (const, 0x4, 8) | inferred |
| 9 | 0x49d90c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000221, 8) | exact |
| 10 | 0x49d90c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x49d90c | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x49d90c | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x49d90c | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 14 | 0x49d90c | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 15 | 0x49d90c | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 16 | 0x49d90c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000171, 8), (const, 0x4, 8) | inferred |
| 17 | 0x49d910 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000289, 8) | exact |
| 18 | 0x49d910 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x49d910 | (unique, 0x10000079, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x49d910 | (unique, 0x10000081, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x49d910 | (unique, 0x10000181, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 22 | 0x49d910 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 23 | 0x49d910 | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 24 | 0x49d910 | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 25 | 0x49d910 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 26 | 0x49d910 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000239, 8), (const, 0x4, 8) | inferred |
| 27 | 0x49d914 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x49d914 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 29 | 0x49d914 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 30 | 0x49d914 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000199, 8), (const, 0x8, 8) | inferred |
| 31 | 0x49d918 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x49d918 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x49d918 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 34 | 0x49d918 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a9, 8), (const, 0x8, 8) | inferred |
| 35 | 0x49d91c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 36 | 0x49d91c | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 37 | 0x49d91c | (unique, 0x100000b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x49d91c | (unique, 0x100000c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x49d91c | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 40 | 0x49d91c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c1, 8), (const, 0xc, 8) | inferred |
| 41 | 0x49d91c | (unique, 0x10000259, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 42 | 0x49d91c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000259, 8), (const, 0x8, 8) | inferred |
| 43 | 0x49d920 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x49d924 | (register, 0x5240, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5240, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x49d928 | (register, 0x5200, 4) = float_sub((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5200, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x49d92c | (register, 0x50c0, 4) = float_sub((register, 0x5220, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x49d930 | (register, 0x5220, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5220, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x49d934 | (register, 0x52a0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5240, 4)) | (register, 0x52a0, 4) | (register, 0x50e0, 4), (register, 0x5240, 4) | inferred |
| 49 | 0x49d938 | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 50 | 0x49d93c | (register, 0x5280, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5280, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 51 | 0x49d940 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5200, 4) | inferred |
| 52 | 0x49d940 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x49d944 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 54 | 0x49d944 | (register, 0x52c0, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x49d948 | (register, 0x5220, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x5220, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 56 | 0x49d94c | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 57 | 0x49d94c | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x49d950 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x50c0, 4) | inferred |
| 59 | 0x49d950 | (register, 0x5240, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x49d954 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5280, 4) | inferred |
| 61 | 0x49d954 | (register, 0x5280, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x49d958 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 63 | 0x49d958 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x49d95c | (unique, 0x190f00, 4) = float_mult((register, 0x5260, 4), (register, 0x5260, 4)) | (unique, 0x190f00, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 65 | 0x49d95c | (register, 0x5260, 4) = float_sub((register, 0x5280, 4), (unique, 0x190f00, 4)) | (register, 0x5260, 4) | (register, 0x5280, 4), (unique, 0x190f00, 4) | inferred |
| 66 | 0x49d960 | (register, 0x5260, 4) = float_mult((register, 0x5220, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5220, 4), (register, 0x5260, 4) | inferred |
| 67 | 0x49d964 | (unique, 0x199c00, 4) = float_mult((register, 0x5240, 4), (register, 0x5240, 4)) | (unique, 0x199c00, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 68 | 0x49d964 | (register, 0x5260, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (unique, 0x199c00, 4), (register, 0x5260, 4) | inferred |
| 69 | 0x49d96c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5260, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5260, 4) | inferred |
| 70 | 0x49d974 | if ((register, 0x100, 1)) goto (ram, 0x49d980, 1) |  | (ram, 0x49d980, 1), (register, 0x100, 1) | inferred |
| 71 | 0x49d978 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x49d97c | branch((ram, 0x49da20, 1)) |  | (ram, 0x49da20, 1) | inferred |
| 73 | 0x49d980 | (register, 0x5260, 4) = float_sqrt((register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4) | inferred |
| 74 | 0x49d984 | (register, 0x5240, 4) = float_sub((register, 0x5240, 4), (register, 0x5260, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 75 | 0x49d988 | (register, 0x5100, 4) = float_div((register, 0x5240, 4), (register, 0x5220, 4)) | (register, 0x5100, 4) | (register, 0x5240, 4), (register, 0x5220, 4) | inferred |
| 76 | 0x49d994 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x49d998 | (unique, 0x2800, 1) = float_lessequal((register, 0x5100, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5100, 4), (const, 0x3f800000, 4) | inferred |
| 78 | 0x49d998 | if ((unique, 0x2800, 1)) goto (ram, 0x49da20, 1) |  | (ram, 0x49da20, 1), (unique, 0x2800, 1) | inferred |
| 79 | 0x49d99c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 80 | 0x49d9a0 | if ((register, 0x100, 1)) goto (ram, 0x49da20, 1) |  | (ram, 0x49da20, 1), (register, 0x100, 1) | inferred |
| 81 | 0x49d9a4 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 82 | 0x49d9a8 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (register, 0x5220, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5220, 4) | inferred |
| 83 | 0x49d9ac | if ((register, 0x100, 1)) goto (ram, 0x49da20, 1) |  | (ram, 0x49da20, 1), (register, 0x100, 1) | inferred |
| 84 | 0x49d9b0 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5200, 4) | inferred |
| 85 | 0x49d9b0 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 86 | 0x49d9b4 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x50e0, 4) | inferred |
| 87 | 0x49d9b4 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 88 | 0x49d9b8 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x50c0, 4) | inferred |
| 89 | 0x49d9b8 | (register, 0x5160, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 90 | 0x49d9bc | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5060, 4) | inferred |
| 91 | 0x49d9c0 | (register, 0x5020, 4) = float_sub((register, 0x5140, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5080, 4) | inferred |
| 92 | 0x49d9c4 | (register, 0x5040, 4) = float_sub((register, 0x5160, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x50a0, 4) | inferred |
| 93 | 0x49d9d4 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 94 | 0x49d9d4 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x146, 4) | inferred |
| 95 | 0x49d9d4 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x146, 4) | inferred |
| 96 | 0x49d9d4 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0x146, 4) | inferred |
| 97 | 0x49d9d4 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x146, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x146, 4) | inferred |
| 98 | 0x49d9d8 | *((unique, 0x10000269, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x10000269, 8), (register, 0x5120, 4) | exact |
| 99 | 0x49d9d8 | *((unique, 0x282500, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | exact |
| 100 | 0x49d9d8 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x148, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x148, 4) | inferred |
| 101 | 0x49d9d8 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x14a, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x14a, 4) | inferred |
| 102 | 0x49d9d8 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 103 | 0x49d9d8 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 104 | 0x49d9d8 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 105 | 0x49d9d8 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 106 | 0x49d9d8 | (unique, 0x10000269, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 107 | 0x49d9d8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001d9, 8), (const, 0x4, 8) | inferred |
| 108 | 0x49d9dc | *((unique, 0xc000, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | exact |
| 109 | 0x49d9dc | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x14c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x14c, 4) | inferred |
| 110 | 0x49d9dc | (unique, 0x100000e9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 111 | 0x49d9dc | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 112 | 0x49d9dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e9, 8), (const, 0x8, 8) | inferred |
| 113 | 0x49d9e8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 114 | 0x49d9ec | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 115 | 0x49d9ec | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x153, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x153, 4) | inferred |
| 116 | 0x49d9ec | (unique, 0x100000f9, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100000f9, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 117 | 0x49d9ec | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 118 | 0x49d9ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f9, 8), (const, 0x8, 8) | inferred |
| 119 | 0x49d9f4 | *((unique, 0x100002b1, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b1, 8), (stack, 0xfffffffffffff... | exact |
| 120 | 0x49d9f4 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x157, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x157, 4) | inferred |
| 121 | 0x49d9f4 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100002a1, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 122 | 0x49d9f4 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 123 | 0x49d9f4 | (unique, 0x100002b1, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 124 | 0x49d9f4 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100002b9, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 125 | 0x49d9f4 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 126 | 0x49d9f4 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x4, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100002c1, 8), (const, 0x4, 8) | inferred |
| 127 | 0x49d9f4 | *((unique, 0x100002c9, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c9, 8), (stack, 0xfffffffffffff... | exact |
| 128 | 0x49d9f8 | (unique, 0x100002d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002d1, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 129 | 0x49d9f8 | (unique, 0x100002d9, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 130 | 0x49d9f8 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002e1, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 131 | 0x49d9f8 | (unique, 0x100002e9, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x1, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100002e1, 8), (const, 0x1, 8) | inferred |
| 132 | 0x49d9f8 | (unique, 0x100002f1, 1) = *((const, 0x1b1, 4)) | (unique, 0x100002f1, 1) | (const, 0x1b1, 4), (unique, 0x100002d9, 8) | exact |
| 133 | 0x49d9f8 | (unique, 0x100002f2, 1) = *((const, 0x1b1, 4)) | (unique, 0x100002f2, 1) | (const, 0x1b1, 4), (unique, 0x100002e9, 8) | exact |
| 134 | 0x49d9fc | *((unique, 0x100002fb, 8)) = (unique, 0x100002f1, 1) |  | (const, 0x1b1, 4), (unique, 0x100002fb, 8), (unique, 0x100002f1, 1) | exact |
| 135 | 0x49d9fc | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x15d, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x15d, 4) | inferred |
| 136 | 0x49d9fc | (unique, 0x100002f3, 8) = ptrsub((register, 0x4010, 8), (const, 0x23, 8)) | (unique, 0x100002f3, 8) | (register, 0x4010, 8), (const, 0x23, 8) | inferred |
| 137 | 0x49d9fc | (unique, 0x100002fb, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 138 | 0x49d9fc | (unique, 0x10000303, 8) = ptrsub((register, 0x4010, 8), (const, 0x23, 8)) | (unique, 0x10000303, 8) | (register, 0x4010, 8), (const, 0x23, 8) | inferred |
| 139 | 0x49d9fc | (unique, 0x1000030b, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x1, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000303, 8), (const, 0x1, 8) | inferred |
| 140 | 0x49d9fc | *((unique, 0x1000030b, 8)) = (unique, 0x100002f2, 1) |  | (const, 0x1b1, 4), (unique, 0x1000030b, 8), (unique, 0x100002f2, 1) | exact |
| 141 | 0x49da00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 142 | 0x49da00 | (unique, 0x10000129, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000129, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 143 | 0x49da00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000129, 8), (const, 0x2, 8) | inferred |
| 144 | 0x49da08 | *((unique, 0x1000031b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0x0, 1) | exact |
| 145 | 0x49da08 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x166, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x166, 4) | inferred |
| 146 | 0x49da08 | (unique, 0x10000313, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x10000313, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 147 | 0x49da08 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x10000313, 8), (const, 0x0, 8) | inferred |
| 148 | 0x49da08 | (unique, 0x10000323, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x10000323, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 149 | 0x49da08 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x1, 8)) | (unique, 0x1000032b, 8) | (unique, 0x10000323, 8), (const, 0x1, 8) | inferred |
| 150 | 0x49da08 | *((unique, 0x1000032b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000032b, 8), (const, 0x0, 1) | exact |
| 151 | 0x49da0c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 152 | 0x49da0c | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x169, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x169, 4) | inferred |
| 153 | 0x49da0c | (unique, 0x10000141, 8) = ptrsub((register, 0x4010, 8), (const, 0x23, 8)) | (unique, 0x10000141, 8) | (register, 0x4010, 8), (const, 0x23, 8) | inferred |
| 154 | 0x49da0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000141, 8), (const, 0x2, 8) | inferred |
| 155 | 0x49da10 | *((register, 0x4018, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5100, 4) | exact |
| 156 | 0x49da10 | (ram, 0xa72f2c, 4) = indirect((ram, 0xa72f2c, 4), (const, 0x16b, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (const, 0x16b, 4) | inferred |
| 157 | 0x49da18 | (unique, 0x22f00, 4) = (ram, 0xa72f2c, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0xa72f2c, 4), (const, 0x2, 4) | exact |
| 158 | 0x49da20 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 159 | 0x49da20 | (ram, 0xa72f2c, 4) = phi((ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (unique, 0x22f00, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0xa72f2c, 4), (ram, 0... | inferred |
| 160 | 0x49da38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 161 | 0x49da38 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 162 | 0x49da38 | (ram, 0xa72f2c, 4) = copy((ram, 0xa72f2c, 4)) | (ram, 0xa72f2c, 4) | (ram, 0xa72f2c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x49d8e8\n0x49d974"]
    BB1["Block 1\n0x49d980\n0x49d998"]
    BB2["Block 2\n0x49d99c\n0x49d9a0"]
    BB3["Block 3\n0x49d9a4\n0x49d9ac"]
    BB4["Block 4\n0x49d9b0\n0x49da1c"]
    BB5["Block 5\n0x49d978\n0x49d97c"]
    BB6["Block 6\n0x49da20\n0x49da38"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49d8e8 | 0x49d974 | 0 | 2 |
| 1 | 0x49d980 | 0x49d998 | 1 | 2 |
| 2 | 0x49d99c | 0x49d9a0 | 1 | 2 |
| 3 | 0x49d9a4 | 0x49d9ac | 1 | 2 |
| 4 | 0x49d9b0 | 0x49da1c | 1 | 1 |
| 5 | 0x49d978 | 0x49d97c | 1 | 1 |
| 6 | 0x49da20 | 0x49da38 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x49d8e8\n0x49d977"]
    BB1["Block 1\n0x49d978\n0x49d97f"]
    BB2["Block 2\n0x49d980\n0x49d99b"]
    BB3["Block 3\n0x49d99c\n0x49d9a3"]
    BB4["Block 4\n0x49d9a4\n0x49d9af"]
    BB5["Block 5\n0x49d9b0\n0x49da1f"]
    BB6["Block 6\n0x49da20\n0x49da3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49d8e8 | 0x49d977 | 36 |
| 1 | 0x49d978 | 0x49d97f | 2 |
| 2 | 0x49d980 | 0x49d99b | 7 |
| 3 | 0x49d99c | 0x49d9a3 | 2 |
| 4 | 0x49d9a4 | 0x49d9af | 3 |
| 5 | 0x49d9b0 | 0x49da1f | 28 |
| 6 | 0x49da20 | 0x49da3b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | line | CColLine * |
| parameter | colPoint | CColPoint * |
| parameter | sphere | CColSphere * |
| parameter | fCollisionRatio | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x10000269, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002b1, 8) |
| global_write | addr: (unique, 0x100002c9, 8) |
| global_write | addr: (unique, 0x100002fb, 8) |
| global_write | addr: (unique, 0x1000030b, 8) |
| global_write | addr: (unique, 0x1000031b, 8) |
| global_write | addr: (unique, 0x1000032b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessLineSphere["ProcessLineSphere"]
    ProcessVerticalLine_caller["ProcessVerticalLine"]
    ProcessVerticalLine_caller --> ProcessLineSphere
    ProcessLineSphere_caller["ProcessLineSphere"]
    ProcessLineSphere_caller --> ProcessLineSphere
    ProcessLineOfSight_caller["ProcessLineOfSight"]
    ProcessLineOfSight_caller --> ProcessLineSphere
    ProcessColModels_caller["ProcessColModels"]
    ProcessColModels_caller --> ProcessLineSphere
    Normalise_callee["Normalise"]
    ProcessLineSphere -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVerticalLine` | `CCollision` | `0x49f24c` |
| `ProcessLineSphere` | `CCollision` | `0x31a070` |
| `ProcessLineOfSight` | `CCollision` | `0x49ec3c` |
| `ProcessColModels` | `CCollision` | `0x49f854` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x49d9d4` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e0e8` | — | — | DATA | No | Yes |
| `0x31a07c` | CCollision::ProcessLineSphere | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870df8` | — | — | INDIRECTION | No | Yes |
| `0x8b1020` | — | — | DATA | No | Yes |
| `0x49eda8` | CCollision::ProcessLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f3d0` | CCollision::ProcessVerticalLine | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0798` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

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

