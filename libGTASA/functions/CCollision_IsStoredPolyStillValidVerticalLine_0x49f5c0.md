# Function: `IsStoredPolyStillValidVerticalLine`

> **Qualified Name:** `CCollision::IsStoredPolyStillValidVerticalLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49f5c0` |
| **Signature** | `bool IsStoredPolyStillValidVerticalLine(CVector * vecStart, float zEnd, CColPoint * colPoint, CStoredCollPoly * pStoredPoly)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 165 |
| **Body Range** | `0x49f5c0` .. `0x49f853` |

## Function Metadata

**Comment:**

Collision.cpp:5851
DWARF DIE: 4a0950
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49f5c0
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool IsStoredPolyStillValidVerticalLine(CVector * vecStart, float zEnd, CColPoint * colPoint, CStoredCollPoly * pStoredPoly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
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
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: CVector * | CVector
 * TYPE: CStoredCollPoly * | CStoredCollPoly
 * TYPE: CColPoint * | CColPoint
 */

/* Collision.cpp:5851
   DWARF DIE: 4a0950
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::IsStoredPolyStillValidVerticalLine
               (CVector *vecStart,float zEnd,CColPoint *colPoint,CStoredCollPoly *pStoredPoly)

{
  undefined1 uVar1;
  undefined1 uVar2;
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
  float fVar15;
  float fVar16;
  float extraout_s20;
  CVector CVar17;
  CVector local_70;
  CVector local_60;
  CVector local_50;
  
                    /* Unresolved local var: CVector normal@[???]
                       Unresolved local var: float fNormalOffset@[???]
                       Unresolved local var: float fDistanceToPlane1@[???]
                       Unresolved local var: float fDistanceToPlane2@[???]
                       Unresolved local var: CColLine line@[???]
                       Unresolved local var: UInt8 nPrincipalAxis@[???] */
  if (pStoredPoly->bValidPolyStored != false) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_70.super_RwV3d.x = (pStoredPoly->V1).super_RwV3d.x;
    local_70.super_RwV3d.y = (pStoredPoly->V1).super_RwV3d.y;
    local_70.super_RwV3d.z = (pStoredPoly->V1).super_RwV3d.z;
    fVar9 = (vecStart->super_RwV3d).x;
    fVar10 = (vecStart->super_RwV3d).y;
    local_60.super_RwV3d.x = (pStoredPoly->V3).super_RwV3d.x - local_70.super_RwV3d.x;
    local_60.super_RwV3d.y = (pStoredPoly->V3).super_RwV3d.y - local_70.super_RwV3d.y;
    local_60.super_RwV3d.z = (pStoredPoly->V3).super_RwV3d.z - local_70.super_RwV3d.z;
    fVar11 = (vecStart->super_RwV3d).z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_70.super_RwV3d.x = (pStoredPoly->V2).super_RwV3d.x - local_70.super_RwV3d.x;
    local_70.super_RwV3d.y = (pStoredPoly->V2).super_RwV3d.y - local_70.super_RwV3d.y;
    local_70.super_RwV3d.z = (pStoredPoly->V2).super_RwV3d.z - local_70.super_RwV3d.z;
    CVar17 = CrossProduct(&local_60,&local_70);
    local_50.super_RwV3d.z = CVar17.super_RwV3d.z;
    local_50.super_RwV3d.y = CVar17.super_RwV3d.y;
    local_50.super_RwV3d.x = CVar17.super_RwV3d.x;
    CVector::Normalise(&local_50);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar4 = (pStoredPoly->V1).super_RwV3d.x;
    fVar5 = (pStoredPoly->V1).super_RwV3d.y;
    fVar3 = (pStoredPoly->V1).super_RwV3d.z;
    fVar6 = local_50.super_RwV3d.y * fVar5 + fVar4 * local_50.super_RwV3d.x +
            fVar3 * local_50.super_RwV3d.z;
    if ((ABS(local_50.super_RwV3d.x) <= ABS(local_50.super_RwV3d.y)) ||
       (ABS(local_50.super_RwV3d.x) <= ABS(local_50.super_RwV3d.z))) {
      fVar16 = -local_50.super_RwV3d.z;
      if (0.0 <= local_50.super_RwV3d.z) {
        fVar16 = local_50.super_RwV3d.z;
      }
      if (ABS(local_50.super_RwV3d.y) <= fVar16) {
        uVar1 = 5;
        uVar2 = 4;
        fVar16 = local_50.super_RwV3d.z;
      }
      else {
        uVar1 = 3;
        uVar2 = 2;
        fVar16 = local_50.super_RwV3d.y;
      }
      if (fVar16 <= 0.0) {
        uVar2 = uVar1;
      }
    }
    else {
      uVar2 = local_50.super_RwV3d.x <= 0.0;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar13 = fVar9 * local_50.super_RwV3d.x;
    fVar8 = fVar10 * local_50.super_RwV3d.y;
    fVar12 = fVar11 * local_50.super_RwV3d.z;
    fVar15 = fVar13 + fVar8;
    fVar16 = (fVar15 + fVar12) - fVar6;
    if (fVar16 * ((fVar15 + zEnd * local_50.super_RwV3d.z) - fVar6) <= 0.0) {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: float b@[???]
                       Unresolved local var: float fVertex1B@[???]
                       Unresolved local var: float fVertex1A@[???]
                       Unresolved local var: float a@[???]
                       Unresolved local var: float c@[???]
                       Unresolved local var: float d@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: float fInterB@[???]
                       Unresolved local var: float fInterA@[???]
                       Unresolved local var: float fVertex3A@[???]
                       Unresolved local var: float fVertex3B@[???]
                       Unresolved local var: float fVertex2A@[???]
                       Unresolved local var: float fVertex2B@[???]
                       Unresolved local var: CVector vecDelta@[???]
                       Unresolved local var: CVector vecInter@[???] */
      fVar14 = 0.0;
      fVar15 = zEnd - fVar11;
      fVar7 = ((fVar6 - fVar13) - fVar8) - fVar12;
      fVar6 = fVar7 / (local_50.super_RwV3d.y * 0.0 + local_50.super_RwV3d.x * 0.0 +
                      local_50.super_RwV3d.z * fVar15);
      fVar13 = fVar6 * 0.0;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar9 = fVar9 + fVar13;
      fVar10 = fVar10 + fVar13;
      fVar11 = fVar11 + fVar6 * fVar15;
      fVar6 = fVar3;
      fVar13 = extraout_s20;
      switch(uVar2) {
      case 0:
        fVar8 = (pStoredPoly->V2).super_RwV3d.y;
        fVar14 = (pStoredPoly->V2).super_RwV3d.z;
        fVar7 = (pStoredPoly->V3).super_RwV3d.y;
        fVar12 = (pStoredPoly->V3).super_RwV3d.z;
        fVar16 = fVar11;
        fVar15 = fVar10;
        fVar13 = fVar5;
        break;
      case 1:
        fVar7 = (pStoredPoly->V2).super_RwV3d.y;
        fVar12 = (pStoredPoly->V2).super_RwV3d.z;
        fVar8 = (pStoredPoly->V3).super_RwV3d.y;
        fVar14 = (pStoredPoly->V3).super_RwV3d.z;
        fVar16 = fVar11;
        fVar15 = fVar10;
        fVar13 = fVar5;
        break;
      case 2:
        fVar14 = (pStoredPoly->V2).super_RwV3d.x;
        fVar7 = (pStoredPoly->V3).super_RwV3d.z;
        fVar8 = (pStoredPoly->V2).super_RwV3d.z;
        fVar12 = (pStoredPoly->V3).super_RwV3d.x;
        fVar16 = fVar9;
        fVar15 = fVar11;
        fVar6 = fVar4;
        fVar13 = fVar3;
        break;
      case 3:
        fVar12 = (pStoredPoly->V2).super_RwV3d.x;
        fVar8 = (pStoredPoly->V3).super_RwV3d.z;
        fVar7 = (pStoredPoly->V2).super_RwV3d.z;
        fVar14 = (pStoredPoly->V3).super_RwV3d.x;
        fVar16 = fVar9;
        fVar15 = fVar11;
        fVar6 = fVar4;
        fVar13 = fVar3;
        break;
      case 4:
        fVar8 = (pStoredPoly->V2).super_RwV3d.x;
        fVar14 = (pStoredPoly->V2).super_RwV3d.y;
        fVar7 = (pStoredPoly->V3).super_RwV3d.x;
        fVar12 = (pStoredPoly->V3).super_RwV3d.y;
        fVar16 = fVar10;
        fVar15 = fVar9;
        fVar6 = fVar5;
        fVar13 = fVar4;
        break;
      case 5:
        fVar7 = (pStoredPoly->V2).super_RwV3d.x;
        fVar12 = (pStoredPoly->V2).super_RwV3d.y;
        fVar8 = (pStoredPoly->V3).super_RwV3d.x;
        fVar14 = (pStoredPoly->V3).super_RwV3d.y;
        fVar16 = fVar10;
        fVar15 = fVar9;
        fVar6 = fVar5;
        fVar13 = fVar4;
      }
      if (((0.0 <= (fVar16 - fVar6) * (fVar7 - fVar13) - (fVar15 - fVar13) * (fVar12 - fVar6)) &&
          ((fVar16 - fVar6) * (fVar8 - fVar13) - (fVar15 - fVar13) * (fVar14 - fVar6) <= 0.0)) &&
         (0.0 <= (fVar16 - fVar12) * (fVar8 - fVar7) - (fVar15 - fVar7) * (fVar14 - fVar12))) {
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
        (colPoint->m_vecPosition).super_RwV3d.x = fVar9;
        (colPoint->m_vecPosition).super_RwV3d.y = fVar10;
        (colPoint->m_vecPosition).super_RwV3d.z = fVar11;
        return true;
      }
    }
    pStoredPoly->bValidPolyStored = false;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49f5c0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x49f5dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x49f5dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49f5e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x49f5e8` | **CBRANCH** | `` | `(ram, 0x49f6b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x49f5ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000389, 8)` | Load value from memory address |
| 6 | `0x49f5ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 7 | `0x49f5ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x49f5ec` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49f5ec` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x49f5ec` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49f5ec` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49f5ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000391, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49f5f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b1, 8)` | Load value from memory address |
| 14 | `0x49f5f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 15 | `0x49f5f0` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49f5f0` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49f5f0` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49f5f0` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x49f5f0` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49f5f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49f5f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x49f5f4` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49f5f4` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49f5f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x49f5f8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x49f5f8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49f5f8` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49f5f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49f5fc` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d9, 8)` | Load value from memory address |
| 30 | `0x49f5fc` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 31 | `0x49f5fc` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x49f5fc` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x49f5fc` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49f5fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000150, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x49f600` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 36 | `0x49f604` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 37 | `0x49f608` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 38 | `0x49f60c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x49f60c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x49f60c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000160, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x49f618` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f1, 8)` | Load value from memory address |
| 42 | `0x49f618` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 43 | `0x49f618` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x49f618` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x49f618` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x49f618` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x49f618` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x49f618` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x49f61c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x49f61c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x49f61c` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x49f61c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000409, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x49f620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x49f628` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 55 | `0x49f62c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 56 | `0x49f630` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 57 | `0x49f63c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 58 | `0x49f63c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x49f63c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x49f63c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x49f63c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x49f63c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x49f63c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x49f63c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x49f63c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x49f63c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5080, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x49f640` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x49f64c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 69 | `0x49f64c` | **INDIRECT** | `(register, 0x5280, 4)` | `(const, 0x0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x49f64c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x49f64c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x49f64c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x49f64c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x49f64c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x49f64c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x49f64c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x49f64c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x49f64c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x49f654` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e1, 8)` | Load value from memory address |
| 80 | `0x49f654` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 81 | `0x49f654` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x49f654` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x49f654` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x49f654` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x49f654` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x10000419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x49f654` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000421, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x49f65c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x49f65c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x49f65c` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x49f65c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000431, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x49f660` | **FLOAT_ABS** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Floating-point absolute value |
| 92 | `0x49f664` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 93 | `0x49f668` | **FLOAT_ABS** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Floating-point absolute value |
| 94 | `0x49f66c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| 95 | `0x49f66c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x49f674` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| 97 | `0x49f674` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x49f678` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 99 | `0x49f678` | **CBRANCH** | `` | `(ram, 0x49f694, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x49f67c` | **FLOAT_ABS** | `(register, 0x5220, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Floating-point absolute value |
| 101 | `0x49f684` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point less-than-or-equal |
| 102 | `0x49f684` | **CBRANCH** | `` | `(ram, 0x49f694, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x49f68c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 104 | `0x49f690` | **BRANCH** | `` | `(ram, 0x49f6d0, 1)` | Unconditional jump to target address |
| 105 | `0x49f690` | **COPY** | `(unique, 0x10000716, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |
| 106 | `0x49f694` | **FLOAT_NEG** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Floating-point negation (unary minus) |
| 107 | `0x49f698` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point less-than-or-equal |
| 108 | `0x49f69c` | **CBRANCH** | `` | `(ram, 0x49f6a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 109 | `0x49f69c` | **COPY** | `(unique, 0x10000692, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 110 | `0x49f69c` | **COPY** | `(unique, 0x10000696, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 111 | `0x49f6a0` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x10000692, 4), (unique, 0x10000696, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x49f6a4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 113 | `0x49f6a4` | **CBRANCH** | `` | `(ram, 0x49f6c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x49f6ac` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 115 | `0x49f6b0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 116 | `0x49f6b4` | **BRANCH** | `` | `(ram, 0x49f6cc, 1)` | Unconditional jump to target address |
| 117 | `0x49f6b4` | **COPY** | `(unique, 0x10000712, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 118 | `0x49f6c4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 119 | `0x49f6c8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 120 | `0x49f6c8` | **COPY** | `(unique, 0x1000070e, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 121 | `0x49f6cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000d7, 1)` | Conditional branch based on boolean condition |
| 122 | `0x49f6cc` | **MULTIEQUAL** | `(unique, 0x100000b7, 4)` | `(unique, 0x10000712, 4), (unique, 0x1000070e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x49f6cc` | **FLOAT_LESSEQUAL** | `(unique, 0x100000d7, 1)` | `(unique, 0x100000b7, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 124 | `0x49f6cc` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x49f6cc` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x49f6cc` | **COPY** | `(unique, 0x10000717, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 127 | `0x49f6cc` | **COPY** | `(unique, 0x10000718, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 128 | `0x49f6d0` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| 129 | `0x49f6d0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x10000716, 1), (unique, 0x10000717, 1), (unique, 0x10000718...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x49f6d4` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 131 | `0x49f6d8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| 132 | `0x49f6dc` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 133 | `0x49f6e0` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5240, 4), (register, 0x5200, 4)` | Floating-point addition |
| 134 | `0x49f6e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| 135 | `0x49f6e4` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 136 | `0x49f6e8` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 137 | `0x49f6ec` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 138 | `0x49f6f0` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5260, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 139 | `0x49f6f8` | **CBRANCH** | `` | `(ram, 0x49f824, 1), (unique, 0x100000c7, 1)` | Conditional branch based on boolean condition |
| 140 | `0x49f6f8` | **FLOAT_LESSEQUAL** | `(unique, 0x100000c7, 1)` | `(register, 0x5240, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 141 | `0x49f6fc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 142 | `0x49f700` | **COPY** | `(register, 0x5220, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 143 | `0x49f704` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 144 | `0x49f708` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 145 | `0x49f70c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 146 | `0x49f710` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 147 | `0x49f710` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 148 | `0x49f714` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 149 | `0x49f718` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 150 | `0x49f718` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 151 | `0x49f71c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point division |
| 152 | `0x49f724` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 153 | `0x49f72c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point addition |
| 154 | `0x49f730` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 155 | `0x49f734` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 156 | `0x49f734` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x49f74c` | **BRANCHIND** | `` | `(register, 0x4040, 1)` | Indirect (computed) branch; target from register/memory |
| 158 | `0x49f74c` | **COPY** | `(unique, 0x1000069a, 4)` | `(register, 0x5260, 4)` | Direct copy/assignment of a value |
| 159 | `0x49f74c` | **COPY** | `(unique, 0x100006b6, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 160 | `0x49f74c` | **COPY** | `(unique, 0x100006d2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 161 | `0x49f74c` | **COPY** | `(unique, 0x100006ee, 4)` | `(register, 0x5280, 4)` | Direct copy/assignment of a value |
| 162 | `0x49f74c` | **COPY** | `(unique, 0x100006f2, 4)` | `(unique, 0x100006ee, 4)` | Direct copy/assignment of a value |
| 163 | `0x49f750` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 164 | `0x49f750` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 165 | `0x49f750` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x49f750` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x49f750` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x49f750` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x49f750` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000441, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x49f750` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000451, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x49f754` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 172 | `0x49f754` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 173 | `0x49f754` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x49f754` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x49f754` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x49f754` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x49f754` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000461, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x49f754` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000471, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x49f758` | **BRANCH** | `` | `(ram, 0x49f768, 1)` | Unconditional jump to target address |
| 180 | `0x49f758` | **COPY** | `(unique, 0x100006b2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 181 | `0x49f758` | **COPY** | `(unique, 0x100006ce, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 182 | `0x49f758` | **COPY** | `(unique, 0x1000070a, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 183 | `0x49f760` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 184 | `0x49f760` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 185 | `0x49f760` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x49f760` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x49f760` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x49f760` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x49f760` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000481, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x49f760` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000491, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x49f764` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 192 | `0x49f764` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 193 | `0x49f764` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x49f764` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x49f764` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x49f764` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x49f764` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x49f764` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x49f764` | **COPY** | `(unique, 0x100006ae, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 200 | `0x49f764` | **COPY** | `(unique, 0x100006ca, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 201 | `0x49f764` | **COPY** | `(unique, 0x10000706, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 202 | `0x49f778` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c1, 8)` | Load value from memory address |
| 203 | `0x49f778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x49f778` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x49f778` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x49f77c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 207 | `0x49f77c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x49f77c` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x49f77c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x49f780` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 211 | `0x49f780` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d9, 8)` | Load value from memory address |
| 212 | `0x49f780` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x49f780` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x49f780` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x49f780` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x49f780` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x49f780` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x49f784` | **BRANCH** | `` | `(ram, 0x49f794, 1)` | Unconditional jump to target address |
| 219 | `0x49f784` | **COPY** | `(unique, 0x100006aa, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 220 | `0x49f784` | **COPY** | `(unique, 0x100006c6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 221 | `0x49f784` | **COPY** | `(unique, 0x100006e2, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 222 | `0x49f784` | **COPY** | `(unique, 0x10000702, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 223 | `0x49f788` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f1, 8)` | Load value from memory address |
| 224 | `0x49f788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x49f788` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x49f788` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x49f78c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x49f78c` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x49f78c` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x49f78c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x49f790` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 232 | `0x49f790` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000509, 8)` | Load value from memory address |
| 233 | `0x49f790` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x49f790` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x49f790` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x49f790` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x49f790` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x49f790` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000511, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x49f790` | **COPY** | `(unique, 0x100006a6, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 240 | `0x49f790` | **COPY** | `(unique, 0x100006c2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 241 | `0x49f790` | **COPY** | `(unique, 0x100006de, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 242 | `0x49f790` | **COPY** | `(unique, 0x100006fe, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 243 | `0x49f7a8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000521, 8)` | Load value from memory address |
| 244 | `0x49f7a8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 245 | `0x49f7a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x49f7a8` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x49f7a8` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x49f7a8` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x49f7a8` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x49f7a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000529, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x49f7ac` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000539, 8)` | Load value from memory address |
| 252 | `0x49f7ac` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 253 | `0x49f7ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x49f7ac` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x49f7ac` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x49f7ac` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x49f7ac` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x49f7ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000541, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x49f7b0` | **BRANCH** | `` | `(ram, 0x49f7bc, 1)` | Unconditional jump to target address |
| 260 | `0x49f7b0` | **COPY** | `(unique, 0x100006a2, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 261 | `0x49f7b0` | **COPY** | `(unique, 0x100006be, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 262 | `0x49f7b0` | **COPY** | `(unique, 0x100006da, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 263 | `0x49f7b0` | **COPY** | `(unique, 0x100006fa, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 264 | `0x49f7b4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000551, 8)` | Load value from memory address |
| 265 | `0x49f7b4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 266 | `0x49f7b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x49f7b4` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x49f7b4` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x49f7b4` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x49f7b4` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x49f7b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000559, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x49f7b8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000569, 8)` | Load value from memory address |
| 273 | `0x49f7b8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 274 | `0x49f7b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x49f7b8` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x49f7b8` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x49f7b8` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x49f7b8` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x49f7b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000571, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x49f7b8` | **COPY** | `(unique, 0x1000069e, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 281 | `0x49f7b8` | **COPY** | `(unique, 0x100006ba, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 282 | `0x49f7b8` | **COPY** | `(unique, 0x100006d6, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 283 | `0x49f7b8` | **COPY** | `(unique, 0x100006f6, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 284 | `0x49f7cc` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 285 | `0x49f7cc` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x49f7cc` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x49f7cc` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x49f7cc` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x49f7cc` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(unique, 0x1000069a, 4), (unique, 0x1000069e, 4), (unique, 0x100006a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x49f7cc` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x100006b6, 4), (unique, 0x100006ba, 4), (unique, 0x100006be...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x49f7cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100006d2, 4), (unique, 0x100006d6, 4), (unique, 0x100006da...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x49f7cc` | **MULTIEQUAL** | `(register, 0x5280, 4)` | `(unique, 0x100006f2, 4), (unique, 0x100006f6, 4), (unique, 0x100006fa...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x49f7d0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5240, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 294 | `0x49f7d4` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x50c0, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 295 | `0x49f7d8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5260, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 296 | `0x49f7dc` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x50a0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 297 | `0x49f7e0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 298 | `0x49f7e0` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(unique, 0x199c00, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 299 | `0x49f7e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x52a0, 4)` | Floating-point less-than-or-equal |
| 300 | `0x49f7e8` | **CBRANCH** | `` | `(ram, 0x49f824, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 301 | `0x49f7ec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 302 | `0x49f7f0` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x50e0, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 303 | `0x49f7f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 304 | `0x49f7f8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 305 | `0x49f7f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 306 | `0x49f800` | **CBRANCH** | `` | `(ram, 0x49f824, 1), (unique, 0x100000c8, 1)` | Conditional branch based on boolean condition |
| 307 | `0x49f800` | **FLOAT_LESSEQUAL** | `(unique, 0x100000c8, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 308 | `0x49f804` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 309 | `0x49f808` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5220, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 310 | `0x49f80c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5240, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 311 | `0x49f810` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 312 | `0x49f814` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 313 | `0x49f818` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 314 | `0x49f818` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 315 | `0x49f81c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 316 | `0x49f820` | **CBRANCH** | `` | `(ram, 0x49f844, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 317 | `0x49f828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 318 | `0x49f828` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x49f840` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 320 | `0x49f840` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 321 | `0x49f840` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 322 | `0x49f840` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 323 | `0x49f844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000679, 8), (register, 0x5060, 4)` | Store value to memory address |
| 324 | `0x49f844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 325 | `0x49f844` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x49f844` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x49f844` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x49f844` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x49f844` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0x10000581, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x49f844` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000589, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x49f848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 332 | `0x49f848` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x49f848` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x49f848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000599, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (register, 0x5000, 4) | ? | — | 902 | 1961 | 1059 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 213 | 1961 | 1748 |
| local_60 | (register, 0x5000, 4) | ? | — | 86 | 1951 | 1865 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1951 | 1952 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1952 | 1952 | 0 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 161 | 902 | 741 |
| extraout_s20 | (register, 0x5280, 4) | ? | — | 1926 | 2238 | 312 |
| fVar16 | (unique, 0x100000b7, 4) | ? | — | 1927 | 2007 | 80 |
| fVar16 | (unique, 0x10000692, 4) | ? | — | 1517 | 2215 | 698 |
| fVar16 | (unique, 0x10000696, 4) | ? | — | 1517 | 2216 | 699 |
| fVar16 | (unique, 0x1000069a, 4) | ? | — | 1848 | 2217 | 369 |
| fVar16 | (unique, 0x1000069e, 4) | ? | — | 1848 | 2218 | 370 |
| fVar16 | (unique, 0x100006a2, 4) | ? | — | 1848 | 2219 | 371 |
| fVar16 | (unique, 0x100006a6, 4) | ? | — | 1848 | 2220 | 372 |
| fVar16 | (unique, 0x100006aa, 4) | ? | — | 1848 | 2221 | 373 |
| fVar16 | (unique, 0x100006ae, 4) | ? | — | 1848 | 2222 | 374 |
| fVar16 | (unique, 0x100006b2, 4) | ? | — | 1848 | 2223 | 375 |
| fVar16 | (unique, 0x1000070e, 4) | ? | — | 1927 | 2246 | 319 |
| fVar16 | (unique, 0x10000712, 4) | ? | — | 1927 | 2247 | 320 |
| fVar16 | (register, 0x5200, 4) | ? | — | 668 | 1517 | 849 |
| fVar16 | (register, 0x5260, 4) | ? | — | 454 | 1848 | 1394 |
| fVar16 | (register, 0x5260, 4) | ? | — | 311 | 2217 | 1906 |
| fVar15 | (unique, 0x100006b6, 4) | ? | — | 1869 | 2224 | 355 |
| fVar15 | (unique, 0x100006ba, 4) | ? | — | 1869 | 2225 | 356 |
| fVar15 | (unique, 0x100006be, 4) | ? | — | 1869 | 2226 | 357 |
| fVar15 | (unique, 0x100006c2, 4) | ? | — | 1869 | 2227 | 358 |
| fVar15 | (unique, 0x100006c6, 4) | ? | — | 1869 | 2228 | 359 |
| fVar15 | (unique, 0x100006ca, 4) | ? | — | 1869 | 2229 | 360 |
| fVar15 | (unique, 0x100006ce, 4) | ? | — | 1869 | 2230 | 361 |
| fVar15 | (register, 0x5240, 4) | ? | — | 299 | 310 | 11 |
| fVar15 | (register, 0x5240, 4) | ? | — | 444 | 1869 | 1425 |
| fVar15 | (register, 0x5240, 4) | ? | — | 359 | 2224 | 1865 |
| fVar14 | (register, 0x5220, 4) | ? | — | 485 | 1562 | 1077 |
| fVar14 | (register, 0x5220, 4) | ? | — | 349 | 1562 | 1213 |
| fVar14 | (register, 0x5220, 4) | ? | — | 732 | 1562 | 830 |
| fVar14 | (register, 0x5220, 4) | ? | — | 756 | 1562 | 806 |
| fVar14 | (register, 0x5220, 4) | ? | — | 793 | 1562 | 769 |
| fVar14 | (register, 0x5220, 4) | ? | — | 812 | 1562 | 750 |
| fVar14 | (register, 0x5220, 4) | ? | — | 855 | 1562 | 707 |
| fVar14 | (register, 0x5220, 4) | ? | — | 877 | 1562 | 685 |
| fVar13 | (unique, 0x100006f2, 4) | ? | — | 1885 | 2239 | 354 |
| fVar13 | (unique, 0x100006f6, 4) | ? | — | 1885 | 2240 | 355 |
| fVar13 | (unique, 0x100006fa, 4) | ? | — | 1885 | 2241 | 356 |
| fVar13 | (unique, 0x100006fe, 4) | ? | — | 1885 | 2242 | 357 |
| fVar13 | (unique, 0x10000702, 4) | ? | — | 1885 | 2243 | 358 |
| fVar13 | (unique, 0x10000706, 4) | ? | — | 1885 | 2244 | 359 |
| fVar13 | (unique, 0x1000070a, 4) | ? | — | 1885 | 2245 | 360 |
| fVar13 | (register, 0x5040, 4) | ? | — | 385 | 405 | 20 |
| fVar13 | (register, 0x5220, 4) | ? | — | 284 | 343 | 59 |
| fVar13 | (register, 0x5280, 4) | ? | — | 444 | 1885 | 1441 |
| fVar12 | (register, 0x5200, 4) | ? | — | 439 | 1512 | 1073 |
| fVar12 | (register, 0x5200, 4) | ? | — | 294 | 1512 | 1218 |
| fVar12 | (register, 0x5200, 4) | ? | — | 720 | 1512 | 792 |
| fVar12 | (register, 0x5200, 4) | ? | — | 768 | 1512 | 744 |
| fVar12 | (register, 0x5200, 4) | ? | — | 775 | 1512 | 737 |
| fVar12 | (register, 0x5200, 4) | ? | — | 830 | 1512 | 682 |
| fVar12 | (register, 0x5200, 4) | ? | — | 843 | 1512 | 669 |
| fVar12 | (register, 0x5200, 4) | ? | — | 889 | 1512 | 623 |
| fVar11 | (register, 0x5020, 4) | ? | — | 411 | 2228 | 1817 |
| fVar11 | (register, 0x5160, 4) | ? | — | 102 | 411 | 309 |
| fVar10 | (register, 0x5040, 4) | ? | — | 405 | 2230 | 1825 |
| fVar10 | (register, 0x5140, 4) | ? | — | 81 | 405 | 324 |
| fVar9 | (register, 0x5060, 4) | ? | — | 400 | 2226 | 1826 |
| fVar9 | (register, 0x5120, 4) | ? | — | 75 | 400 | 325 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 490 | 1412 | 922 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 289 | 1412 | 1123 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 726 | 1412 | 686 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 750 | 1412 | 662 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 781 | 1412 | 631 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 824 | 1412 | 588 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 849 | 1412 | 563 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 871 | 1412 | 541 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 449 | 1374 | 925 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 371 | 1374 | 1003 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 714 | 1374 | 660 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 762 | 1374 | 612 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 787 | 1374 | 587 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 818 | 1374 | 556 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 837 | 1374 | 537 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 883 | 1374 | 491 |
| fVar6 | (unique, 0x100006d2, 4) | ? | — | 1880 | 2231 | 351 |
| fVar6 | (unique, 0x100006d6, 4) | ? | — | 1880 | 2232 | 352 |
| fVar6 | (unique, 0x100006da, 4) | ? | — | 1880 | 2233 | 353 |
| fVar6 | (unique, 0x100006de, 4) | ? | — | 1880 | 2234 | 354 |
| fVar6 | (unique, 0x100006e2, 4) | ? | — | 1880 | 2235 | 355 |
| fVar6 | (register, 0x5000, 4) | ? | — | 439 | 1880 | 1441 |
| fVar6 | (register, 0x5020, 4) | ? | — | 378 | 410 | 32 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 243 | 343 | 100 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 196 | 2245 | 2049 |
| fVar4 | (register, 0x5080, 4) | ? | — | 190 | 2241 | 2051 |
| fVar3 | (register, 0x5000, 4) | ? | — | 208 | 2243 | 2035 |
| uVar2 | (unique, 0x10000716, 1) | ? | — | 2021 | 2248 | 227 |
| uVar2 | (unique, 0x10000717, 1) | ? | — | 2021 | 2249 | 228 |
| uVar2 | (unique, 0x10000718, 1) | ? | — | 2021 | 2250 | 229 |
| uVar2 | (register, 0x4040, 1) | ? | — | 437 | 2021 | 1584 |
| uVar2 | (register, 0x4048, 1) | ? | — | 2025 | 2249 | 224 |
| uVar2 | (register, 0x4048, 1) | ? | — | 2025 | 2027 | 2 |
| uVar2 | (register, 0x4048, 1) | ? | — | 2025 | 2026 | 1 |
| uVar1 | (register, 0x4040, 1) | ? | — | 2022 | 2250 | 228 |
| uVar1 | (register, 0x4040, 1) | ? | — | 2022 | 2024 | 2 |
| uVar1 | (register, 0x4040, 1) | ? | — | 2022 | 2023 | 1 |
| zEnd | (register, 0x5000, 4) | ? | — | 309 | 359 | 50 |
| vecStart | (register, 0x4000, 8) | ? | — | 2041 | 2044 | 3 |
| pStoredPoly | (register, 0x4010, 8) | ? | — | 2029 | 2107 | 78 |
| colPoint | (register, 0x4008, 8) | ? | — | 2108 | 2111 | 3 |
| local_70 | (register, 0x5000, 4) | ? | — | 139 | 1942 | 1803 |
| local_70 | (register, 0x5040, 4) | ? | — | 51 | 139 | 88 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1942 | 1943 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1943 | 1943 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| zEnd | float | 1 |
| vecStart | CVector * | 1 |
| pStoredPoly | CStoredCollPoly * | 1 |
| colPoint | CColPoint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar16 | (unique, 0x100000b7, 4) | 0x49f6cc | FLOAT_LESSEQUAL@0x49f6cc |
| fVar16 | (register, 0x5200, 4) | 0x49f6a0 | FLOAT_LESSEQUAL@0x49f6a4 |
| fVar16 | (register, 0x5260, 4) | 0x49f7cc | FLOAT_SUB@0x49f7d8, FLOAT_SUB@0x49f810 |
| fVar15 | (register, 0x5240, 4) | 0x49f7cc | FLOAT_SUB@0x49f7d0, FLOAT_SUB@0x49f80c |
| fVar14 | (register, 0x5220, 4) | 0x49f7cc | FLOAT_SUB@0x49f7ec, FLOAT_SUB@0x49f808 |
| fVar13 | (register, 0x5280, 4) | 0x49f7cc | FLOAT_SUB@0x49f7d0, FLOAT_SUB@0x49f7d4, FLOAT_SUB@0x49f7f0 |
| fVar12 | (register, 0x5200, 4) | 0x49f7cc | FLOAT_SUB@0x49f7cc, FLOAT_SUB@0x49f808, FLOAT_SUB@0x49f810 |
| fVar8 | (register, 0x50e0, 4) | 0x49f7cc | FLOAT_SUB@0x49f7f0, FLOAT_SUB@0x49f804 |
| fVar7 | (register, 0x50c0, 4) | 0x49f7cc | FLOAT_SUB@0x49f7d4, FLOAT_SUB@0x49f804, FLOAT_SUB@0x49f80c |
| fVar6 | (register, 0x5000, 4) | 0x49f7cc | FLOAT_SUB@0x49f7cc, FLOAT_SUB@0x49f7d8, FLOAT_SUB@0x49f7ec |
| uVar2 | (register, 0x4040, 1) | 0x49f6d0 | BRANCHIND@0x49f74c |
| uVar2 | (register, 0x4048, 1) | 0x49f6cc | COPY@0x49f6cc |
| uVar1 | (register, 0x4040, 1) | 0x49f6cc | COPY@0x49f6cc |

### SSA Def-Use Graph

Nodes: 109 | Edges: 316

## Decompiler AST

Nodes: 696 | Edges: 695

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49f5c0 | — |
| block_1 | BlockNode | B1 | 0x49f5ec | — |
| block_2 | BlockNode | B2 | 0x49f67c | — |
| block_3 | BlockNode | B3 | 0x49f694 | — |
| block_4 | BlockNode | B4 | 0x49f69c | — |
| block_5 | BlockNode | B5 | 0x49f6a0 | — |
| block_6 | BlockNode | B6 | 0x49f6c0 | — |
| block_7 | BlockNode | B7 | 0x49f6a8 | — |
| block_8 | BlockNode | B8 | 0x49f6cc | — |
| block_9 | BlockNode | B9 | 0x49f6cc | — |
| block_10 | BlockNode | B10 | 0x49f688 | — |
| block_11 | BlockNode | B11 | 0x49f6d0 | — |
| block_12 | BlockNode | B12 | 0x49f6fc | — |
| block_13 | BlockNode | B13 | 0x49f7b4 | — |
| block_14 | BlockNode | B14 | 0x49f7a8 | — |
| block_15 | BlockNode | B15 | 0x49f788 | — |
| block_16 | BlockNode | B16 | 0x49f778 | — |
| block_17 | BlockNode | B17 | 0x49f760 | — |
| block_18 | BlockNode | B18 | 0x49f750 | — |
| block_19 | BlockNode | B19 | 0x49f7cc | — |
| block_20 | BlockNode | B20 | 0x49f7ec | — |
| block_21 | BlockNode | B21 | 0x49f804 | — |
| block_22 | BlockNode | B22 | 0x49f82c | — |
| block_23 | BlockNode | B23 | 0x49f824 | — |
| block_24 | BlockNode | B24 | 0x49f82c | — |
| stmt_0 | StmtNode | assignment | 0x49f5c0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x49f5dc | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49f5dc | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x24, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49f5e8 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x49f5e8 | 4 |
| expr_9 | ExprNode | None (ram, 0x49f6b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x49f5ec | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000389, 8) | — | — |
| stmt_12 | StmtNode | load | 0x49f5ec | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49f5ec | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49f5ec | 8 |
| expr_17 | ExprNode | (unique, 0x100000f8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49f5ec | 9 |
| expr_19 | ExprNode | (unique, 0x10000100, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49f5ec | 10 |
| expr_21 | ExprNode | (unique, 0x10000389, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49f5ec | 11 |
| expr_23 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49f5ec | 12 |
| expr_25 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000391, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x49f5f0 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100005b1, 8) | — | — |
| stmt_28 | StmtNode | load | 0x49f5f0 | 14 |
| expr_29 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49f5f0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000110, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49f5f0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000118, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49f5f0 | 17 |
| expr_35 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49f5f0 | 18 |
| expr_37 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49f5f0 | 19 |
| expr_39 | ExprNode | (unique, 0x100005b1, 8) (unique, 0x100003a1, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49f5f0 | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003a9, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | load | 0x49f5f4 | 21 |
| expr_43 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49f5f4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000128, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49f5f4 | 23 |
| expr_47 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49f5f4 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b9, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x49f5f8 | 25 |
| expr_51 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49f5f8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000138, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49f5f8 | 27 |
| expr_55 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49f5f8 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c9, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x49f5fc | 29 |
| expr_59 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x100003d9, 8) | — | — |
| stmt_60 | StmtNode | load | 0x49f5fc | 30 |
| expr_61 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49f5fc | 31 |
| expr_63 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49f5fc | 32 |
| expr_65 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49f5fc | 33 |
| expr_67 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49f5fc | 34 |
| expr_69 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000150, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49f600 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49f604 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x49f608 | 37 |
| expr_75 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_76 | StmtNode | load | 0x49f60c | 38 |
| expr_77 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x49f60c | 39 |
| expr_79 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x49f60c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000160, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x49f618 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003f1, 8) | — | — |
| stmt_84 | StmtNode | load | 0x49f618 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x49f618 | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x49f618 | 44 |
| expr_89 | ExprNode | (unique, 0x10000178, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x49f618 | 45 |
| expr_91 | ExprNode | (unique, 0x10000180, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x49f618 | 46 |
| expr_93 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x49f618 | 47 |
| expr_95 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x49f618 | 48 |
| expr_97 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003f9, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | load | 0x49f61c | 49 |
| expr_99 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x49f61c | 50 |
| expr_101 | ExprNode | (unique, 0x10000190, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x49f61c | 51 |
| expr_103 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x49f61c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000409, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x49f620 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x49f628 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x49f62c | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x49f630 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_114 | StmtNode | call | 0x49f63c | 57 |
| expr_115 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x49f63c | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x49f63c | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49f63c | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49f63c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0xa1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49f63c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0xa1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x49f63c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5040, 4), (const, 0xa1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x49f63c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0xa1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x49f63c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0xa1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49f63c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5080, 4), (const, 0xa1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49f640 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_136 | StmtNode | call | 0x49f64c | 68 |
| expr_137 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x49f64c | 69 |
| expr_139 | ExprNode | (register, 0x5280, 4) (const, 0x0, 4), (const, 0xb0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49f64c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xb0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x49f64c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xb0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49f64c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49f64c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xb0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49f64c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xb0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49f64c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x49f64c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0xb0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x49f64c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0xb0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x49f64c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0xb0, 4) | — | — |
| stmt_158 | StmtNode | load | 0x49f654 | 79 |
| expr_159 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100005e1, 8) | — | — |
| stmt_160 | StmtNode | load | 0x49f654 | 80 |
| expr_161 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x49f654 | 81 |
| expr_163 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x49f654 | 82 |
| expr_165 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x49f654 | 83 |
| expr_167 | ExprNode | (unique, 0x10000419, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x49f654 | 84 |
| expr_169 | ExprNode | (unique, 0x10000421, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x49f654 | 85 |
| expr_171 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x10000419, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x49f654 | 86 |
| expr_173 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000421, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | load | 0x49f65c | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x49f65c | 88 |
| expr_177 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x49f65c | 89 |
| expr_179 | ExprNode | (unique, 0x10000431, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x49f65c | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000431, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x49f660 | 91 |
| expr_183 | ExprNode | (register, 0x5200, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x49f664 | 92 |
| expr_185 | ExprNode | (register, 0x50c0, 4) (stack, 0xffffffffffffffb4, 4), (register, 0x50a0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x49f668 | 93 |
| expr_187 | ExprNode | (register, 0x50e0, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x49f66c | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x49f66c | 95 |
| expr_191 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x49f674 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x49f674 | 97 |
| expr_195 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x49f678 | 98 |
| expr_197 | ExprNode | (unique, 0x2b00, 1) (register, 0x5200, 4), (register, 0x50e0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x49f678 | 99 |
| expr_199 | ExprNode | None (ram, 0x49f694, 1), (unique, 0x2b00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x49f67c | 100 |
| expr_201 | ExprNode | (register, 0x5220, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x49f684 | 101 |
| expr_203 | ExprNode | (unique, 0x2b00, 1) (register, 0x5200, 4), (register, 0x5220, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x49f684 | 102 |
| expr_205 | ExprNode | None (ram, 0x49f694, 1), (unique, 0x2b00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x49f68c | 103 |
| expr_207 | ExprNode | (unique, 0x5d00, 1) (stack, 0xffffffffffffffb0, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x49f690 | 104 |
| expr_209 | ExprNode | None (ram, 0x49f6d0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x49f690 | 105 |
| expr_211 | ExprNode | (unique, 0x10000716, 1) (unique, 0x5d00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x49f694 | 106 |
| expr_213 | ExprNode | (register, 0x5200, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x49f698 | 107 |
| expr_215 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x49f69c | 108 |
| expr_217 | ExprNode | None (ram, 0x49f6a0, 1), (register, 0x100, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x49f69c | 109 |
| expr_219 | ExprNode | (unique, 0x10000692, 4) (register, 0x5200, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x49f69c | 110 |
| expr_221 | ExprNode | (unique, 0x10000696, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x49f6a0 | 111 |
| expr_223 | ExprNode | (register, 0x5200, 4) (unique, 0x10000692, 4), (unique, 0x10000696, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x49f6a4 | 112 |
| expr_225 | ExprNode | (unique, 0x2b00, 1) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x49f6a4 | 113 |
| expr_227 | ExprNode | None (ram, 0x49f6c0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x49f6ac | 114 |
| expr_229 | ExprNode | (register, 0x4040, 1) (const, 0x3, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x49f6b0 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 1) (const, 0x2, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x49f6b4 | 116 |
| expr_233 | ExprNode | None (ram, 0x49f6cc, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x49f6b4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000712, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x49f6c4 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 1) (const, 0x5, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x49f6c8 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 1) (const, 0x4, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x49f6c8 | 120 |
| expr_241 | ExprNode | (unique, 0x1000070e, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x49f6cc | 121 |
| expr_243 | ExprNode | None (const, 0x2, 1), (unique, 0x100000d7, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x49f6cc | 122 |
| expr_245 | ExprNode | (unique, 0x100000b7, 4) (unique, 0x10000712, 4), (unique, 0x1000070e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x49f6cc | 123 |
| expr_247 | ExprNode | (unique, 0x100000d7, 1) (unique, 0x100000b7, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x49f6cc | 124 |
| expr_249 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x49f6cc | 125 |
| expr_251 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x49f6cc | 126 |
| expr_253 | ExprNode | (unique, 0x10000717, 1) (register, 0x4048, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x49f6cc | 127 |
| expr_255 | ExprNode | (unique, 0x10000718, 1) (register, 0x4040, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x49f6d0 | 128 |
| expr_257 | ExprNode | (register, 0x5220, 4) (register, 0x5120, 4), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x49f6d0 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 1) (unique, 0x10000716, 1), (unique, 0x10000717, 1), (uniq... | — | — |
| stmt_260 | StmtNode | assignment | 0x49f6d4 | 130 |
| expr_261 | ExprNode | (register, 0x50e0, 4) (register, 0x5140, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x49f6d8 | 131 |
| expr_263 | ExprNode | (register, 0x5200, 4) (register, 0x5160, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x49f6dc | 132 |
| expr_265 | ExprNode | (register, 0x5240, 4) (register, 0x5220, 4), (register, 0x50e0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x49f6e0 | 133 |
| expr_267 | ExprNode | (register, 0x5260, 4) (register, 0x5240, 4), (register, 0x5200, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x49f6e4 | 134 |
| expr_269 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x49f6e4 | 135 |
| expr_271 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x49f6e8 | 136 |
| expr_273 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x50c0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x49f6ec | 137 |
| expr_275 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x50c0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x49f6f0 | 138 |
| expr_277 | ExprNode | (register, 0x5240, 4) (register, 0x5260, 4), (register, 0x5240, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x49f6f8 | 139 |
| expr_279 | ExprNode | None (ram, 0x49f824, 1), (unique, 0x100000c7, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x49f6f8 | 140 |
| expr_281 | ExprNode | (unique, 0x100000c7, 1) (register, 0x5240, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x49f6fc | 141 |
| expr_283 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5220, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x49f700 | 142 |
| expr_285 | ExprNode | (register, 0x5220, 4) (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x49f704 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x49f708 | 144 |
| expr_289 | ExprNode | (register, 0x5240, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x49f70c | 145 |
| expr_291 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x49f710 | 146 |
| expr_293 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x49f710 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x49f714 | 148 |
| expr_297 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x49f718 | 149 |
| expr_299 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffb8, 4), (register, 0x5240, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x49f718 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x49f71c | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x49f724 | 152 |
| expr_305 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x49f72c | 153 |
| expr_307 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4), (register, 0x5040, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x49f730 | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x49f734 | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5240, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x49f734 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x49f74c | 157 |
| expr_315 | ExprNode | None (register, 0x4040, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x49f74c | 158 |
| expr_317 | ExprNode | (unique, 0x1000069a, 4) (register, 0x5260, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x49f74c | 159 |
| expr_319 | ExprNode | (unique, 0x100006b6, 4) (register, 0x5240, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x49f74c | 160 |
| expr_321 | ExprNode | (unique, 0x100006d2, 4) (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x49f74c | 161 |
| expr_323 | ExprNode | (unique, 0x100006ee, 4) (register, 0x5280, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x49f74c | 162 |
| expr_325 | ExprNode | (unique, 0x100006f2, 4) (unique, 0x100006ee, 4) | — | — |
| stmt_326 | StmtNode | load | 0x49f750 | 163 |
| expr_327 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_328 | StmtNode | load | 0x49f750 | 164 |
| expr_329 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x49f750 | 165 |
| expr_331 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x49f750 | 166 |
| expr_333 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x49f750 | 167 |
| expr_335 | ExprNode | (unique, 0x10000441, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x49f750 | 168 |
| expr_337 | ExprNode | (unique, 0x10000451, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x49f750 | 169 |
| expr_339 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000441, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x49f750 | 170 |
| expr_341 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000451, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | load | 0x49f754 | 171 |
| expr_343 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_344 | StmtNode | load | 0x49f754 | 172 |
| expr_345 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x49f754 | 173 |
| expr_347 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x49f754 | 174 |
| expr_349 | ExprNode | (unique, 0x10000208, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x49f754 | 175 |
| expr_351 | ExprNode | (unique, 0x10000461, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x49f754 | 176 |
| expr_353 | ExprNode | (unique, 0x10000471, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x49f754 | 177 |
| expr_355 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000461, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x49f754 | 178 |
| expr_357 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000471, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x49f758 | 179 |
| expr_359 | ExprNode | None (ram, 0x49f768, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x49f758 | 180 |
| expr_361 | ExprNode | (unique, 0x100006b2, 4) (register, 0x5020, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x49f758 | 181 |
| expr_363 | ExprNode | (unique, 0x100006ce, 4) (register, 0x5040, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x49f758 | 182 |
| expr_365 | ExprNode | (unique, 0x1000070a, 4) (register, 0x50a0, 4) | — | — |
| stmt_366 | StmtNode | load | 0x49f760 | 183 |
| expr_367 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_368 | StmtNode | load | 0x49f760 | 184 |
| expr_369 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x49f760 | 185 |
| expr_371 | ExprNode | (unique, 0x10000218, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x49f760 | 186 |
| expr_373 | ExprNode | (unique, 0x10000228, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x49f760 | 187 |
| expr_375 | ExprNode | (unique, 0x10000481, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x49f760 | 188 |
| expr_377 | ExprNode | (unique, 0x10000491, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x49f760 | 189 |
| expr_379 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000481, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x49f760 | 190 |
| expr_381 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000491, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | load | 0x49f764 | 191 |
| expr_383 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_384 | StmtNode | load | 0x49f764 | 192 |
| expr_385 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x49f764 | 193 |
| expr_387 | ExprNode | (unique, 0x10000238, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x49f764 | 194 |
| expr_389 | ExprNode | (unique, 0x10000248, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x49f764 | 195 |
| expr_391 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x49f764 | 196 |
| expr_393 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x49f764 | 197 |
| expr_395 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004a1, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x49f764 | 198 |
| expr_397 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004b1, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x49f764 | 199 |
| expr_399 | ExprNode | (unique, 0x100006ae, 4) (register, 0x5020, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x49f764 | 200 |
| expr_401 | ExprNode | (unique, 0x100006ca, 4) (register, 0x5040, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x49f764 | 201 |
| expr_403 | ExprNode | (unique, 0x10000706, 4) (register, 0x50a0, 4) | — | — |
| stmt_404 | StmtNode | load | 0x49f778 | 202 |
| expr_405 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x100004c1, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x49f778 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x49f778 | 204 |
| expr_409 | ExprNode | (unique, 0x10000260, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x49f778 | 205 |
| expr_411 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | load | 0x49f77c | 206 |
| expr_413 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x49f77c | 207 |
| expr_415 | ExprNode | (unique, 0x10000268, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x49f77c | 208 |
| expr_417 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x49f77c | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c9, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | load | 0x49f780 | 210 |
| expr_421 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_422 | StmtNode | load | 0x49f780 | 211 |
| expr_423 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100004d9, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x49f780 | 212 |
| expr_425 | ExprNode | (unique, 0x10000278, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x49f780 | 213 |
| expr_427 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x49f780 | 214 |
| expr_429 | ExprNode | (unique, 0x10000290, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x49f780 | 215 |
| expr_431 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x49f780 | 216 |
| expr_433 | ExprNode | (unique, 0x100004e1, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x49f780 | 217 |
| expr_435 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004e1, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x49f784 | 218 |
| expr_437 | ExprNode | None (ram, 0x49f794, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x49f784 | 219 |
| expr_439 | ExprNode | (unique, 0x100006aa, 4) (register, 0x5060, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x49f784 | 220 |
| expr_441 | ExprNode | (unique, 0x100006c6, 4) (register, 0x5020, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x49f784 | 221 |
| expr_443 | ExprNode | (unique, 0x100006e2, 4) (register, 0x5080, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x49f784 | 222 |
| expr_445 | ExprNode | (unique, 0x10000702, 4) (register, 0x5000, 4) | — | — |
| stmt_446 | StmtNode | load | 0x49f788 | 223 |
| expr_447 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100004f1, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x49f788 | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x49f788 | 225 |
| expr_451 | ExprNode | (unique, 0x100002a0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x49f788 | 226 |
| expr_453 | ExprNode | (unique, 0x100004f1, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | load | 0x49f78c | 227 |
| expr_455 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x49f78c | 228 |
| expr_457 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x49f78c | 229 |
| expr_459 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x49f78c | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004f9, 8), (const, 0x8, 8) | — | — |
| stmt_462 | StmtNode | load | 0x49f790 | 231 |
| expr_463 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_464 | StmtNode | load | 0x49f790 | 232 |
| expr_465 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x10000509, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x49f790 | 233 |
| expr_467 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x49f790 | 234 |
| expr_469 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x49f790 | 235 |
| expr_471 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x49f790 | 236 |
| expr_473 | ExprNode | (unique, 0x10000509, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49f5c0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x49f5dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x49f5dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x24, 8) | inferred |
| 3 | 0x49f5e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x49f5e8 | if ((unique, 0x31500, 1)) goto (ram, 0x49f6b8, 1) |  | (ram, 0x49f6b8, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x49f5ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000389, 8) | exact |
| 6 | 0x49f5ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 7 | 0x49f5ec | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 8 | 0x49f5ec | (unique, 0x100000f8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 9 | 0x49f5ec | (unique, 0x10000100, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x10000100, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 10 | 0x49f5ec | (unique, 0x10000389, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x49f5ec | (unique, 0x10000391, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 12 | 0x49f5ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000391, 8), (const, 0x4, 8) | inferred |
| 13 | 0x49f5f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005b1, 8) | exact |
| 14 | 0x49f5f0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 15 | 0x49f5f0 | (unique, 0x10000110, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x49f5f0 | (unique, 0x10000118, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 17 | 0x49f5f0 | (unique, 0x100003a1, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 18 | 0x49f5f0 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 19 | 0x49f5f0 | (unique, 0x100005b1, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x0, 8)) | (unique, 0x100005b1, 8) | (unique, 0x100003a1, 8), (const, 0x0, 8) | inferred |
| 20 | 0x49f5f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003a9, 8), (const, 0x4, 8) | inferred |
| 21 | 0x49f5f4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x49f5f4 | (unique, 0x10000128, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x10000128, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 23 | 0x49f5f4 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 24 | 0x49f5f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b9, 8), (const, 0x8, 8) | inferred |
| 25 | 0x49f5f8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x49f5f8 | (unique, 0x10000138, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 27 | 0x49f5f8 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 28 | 0x49f5f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c9, 8), (const, 0x8, 8) | inferred |
| 29 | 0x49f5fc | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x100003d9, 8) | exact |
| 30 | 0x49f5fc | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 31 | 0x49f5fc | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x49f5fc | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x49f5fc | (unique, 0x100003d9, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 34 | 0x49f5fc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000150, 8), (const, 0x4, 8) | inferred |
| 35 | 0x49f600 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x49f604 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 37 | 0x49f608 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 38 | 0x49f60c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x49f60c | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x49f60c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000160, 8), (const, 0x8, 8) | inferred |
| 41 | 0x49f618 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003f1, 8) | exact |
| 42 | 0x49f618 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 43 | 0x49f618 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 44 | 0x49f618 | (unique, 0x10000178, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 45 | 0x49f618 | (unique, 0x10000180, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x10000180, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 46 | 0x49f618 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 47 | 0x49f618 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 48 | 0x49f618 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003f9, 8), (const, 0x4, 8) | inferred |
| 49 | 0x49f61c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x49f61c | (unique, 0x10000190, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x10000190, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 51 | 0x49f61c | (unique, 0x10000409, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 52 | 0x49f61c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000409, 8), (const, 0x8, 8) | inferred |
| 53 | 0x49f620 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 54 | 0x49f628 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 55 | 0x49f62c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 56 | 0x49f630 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 57 | 0x49f63c | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 58 | 0x49f63c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 59 | 0x49f63c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 60 | 0x49f63c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 61 | 0x49f63c | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0xa1, 4) | inferred |
| 62 | 0x49f63c | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0xa1, 4) | inferred |
| 63 | 0x49f63c | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0xa1, 4) | inferred |
| 64 | 0x49f63c | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0xa1, 4) | inferred |
| 65 | 0x49f63c | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0xa1, 4) | inferred |
| 66 | 0x49f63c | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5080, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5080, 4), (const, 0xa1, 4) | inferred |
| 67 | 0x49f640 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 68 | 0x49f64c | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x49f64c | (register, 0x5280, 4) = indirect((const, 0x0, 4), (const, 0xb0, 4)) | (register, 0x5280, 4) | (const, 0x0, 4), (const, 0xb0, 4) | inferred |
| 70 | 0x49f64c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb0, 4) | inferred |
| 71 | 0x49f64c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb0, 4) | inferred |
| 72 | 0x49f64c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb0, 4) | inferred |
| 73 | 0x49f64c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xb0, 4) | inferred |
| 74 | 0x49f64c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xb0, 4) | inferred |
| 75 | 0x49f64c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb0, 4) | inferred |
| 76 | 0x49f64c | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0xb0, 4) | inferred |
| 77 | 0x49f64c | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0xb0, 4) | inferred |
| 78 | 0x49f64c | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0xb0, 4) | inferred |
| 79 | 0x49f654 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100005e1, 8) | exact |
| 80 | 0x49f654 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 81 | 0x49f654 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 82 | 0x49f654 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 83 | 0x49f654 | (unique, 0x10000419, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 84 | 0x49f654 | (unique, 0x10000421, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 85 | 0x49f654 | (unique, 0x100005e1, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (unique, 0x10000419, 8), (const, 0x0, 8) | inferred |
| 86 | 0x49f654 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000421, 8), (const, 0x4, 8) | inferred |
| 87 | 0x49f65c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x49f65c | (unique, 0x100001c8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 89 | 0x49f65c | (unique, 0x10000431, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 90 | 0x49f65c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000431, 8), (const, 0x8, 8) | inferred |
| 91 | 0x49f660 | (register, 0x5200, 4) = float_abs((stack, 0xffffffffffffffb0, 4)) | (register, 0x5200, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 92 | 0x49f664 | (register, 0x50c0, 4) = float_mult((stack, 0xffffffffffffffb4, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (stack, 0xffffffffffffffb4, 4), (register, 0x50a0, 4) | inferred |
| 93 | 0x49f668 | (register, 0x50e0, 4) = float_abs((stack, 0xffffffffffffffb4, 4)) | (register, 0x50e0, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 94 | 0x49f66c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (stack, 0xffffffffffffffb0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 95 | 0x49f66c | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x49f674 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 97 | 0x49f674 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x49f678 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5200, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 99 | 0x49f678 | if ((unique, 0x2b00, 1)) goto (ram, 0x49f694, 1) |  | (ram, 0x49f694, 1), (unique, 0x2b00, 1) | inferred |
| 100 | 0x49f67c | (register, 0x5220, 4) = float_abs((stack, 0xffffffffffffffb8, 4)) | (register, 0x5220, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 101 | 0x49f684 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5200, 4), (register, 0x5220, 4)) | (unique, 0x2b00, 1) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 102 | 0x49f684 | if ((unique, 0x2b00, 1)) goto (ram, 0x49f694, 1) |  | (ram, 0x49f694, 1), (unique, 0x2b00, 1) | inferred |
| 103 | 0x49f68c | (unique, 0x5d00, 1) = float_lessequal((stack, 0xffffffffffffffb0, 4), (const, 0x0, 4)) | (unique, 0x5d00, 1) | (stack, 0xffffffffffffffb0, 4), (const, 0x0, 4) | inferred |
| 104 | 0x49f690 | branch((ram, 0x49f6d0, 1)) |  | (ram, 0x49f6d0, 1) | inferred |
| 105 | 0x49f690 | (unique, 0x10000716, 1) = copy((unique, 0x5d00, 1)) | (unique, 0x10000716, 1) | (unique, 0x5d00, 1) | inferred |
| 106 | 0x49f694 | (register, 0x5200, 4) = float_neg((stack, 0xffffffffffffffb8, 4)) | (register, 0x5200, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 107 | 0x49f698 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 108 | 0x49f69c | if ((register, 0x100, 1)) goto (ram, 0x49f6a0, 1) |  | (ram, 0x49f6a0, 1), (register, 0x100, 1) | inferred |
| 109 | 0x49f69c | (unique, 0x10000692, 4) = copy((register, 0x5200, 4)) | (unique, 0x10000692, 4) | (register, 0x5200, 4) | inferred |
| 110 | 0x49f69c | (unique, 0x10000696, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (unique, 0x10000696, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 111 | 0x49f6a0 | (register, 0x5200, 4) = phi((unique, 0x10000692, 4), (unique, 0x10000696, 4)) | (register, 0x5200, 4) | (unique, 0x10000692, 4), (unique, 0x10000696, 4) | inferred |
| 112 | 0x49f6a4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 113 | 0x49f6a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x49f6c0, 1) |  | (ram, 0x49f6c0, 1), (unique, 0x2b00, 1) | inferred |
| 114 | 0x49f6ac | (register, 0x4040, 1) = copy((const, 0x3, 1)) | (register, 0x4040, 1) | (const, 0x3, 1) | inferred |
| 115 | 0x49f6b0 | (register, 0x4048, 1) = copy((const, 0x2, 1)) | (register, 0x4048, 1) | (const, 0x2, 1) | inferred |
| 116 | 0x49f6b4 | branch((ram, 0x49f6cc, 1)) |  | (ram, 0x49f6cc, 1) | inferred |
| 117 | 0x49f6b4 | (unique, 0x10000712, 4) = copy((stack, 0xffffffffffffffb4, 4)) | (unique, 0x10000712, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 118 | 0x49f6c4 | (register, 0x4040, 1) = copy((const, 0x5, 1)) | (register, 0x4040, 1) | (const, 0x5, 1) | inferred |
| 119 | 0x49f6c8 | (register, 0x4048, 1) = copy((const, 0x4, 1)) | (register, 0x4048, 1) | (const, 0x4, 1) | inferred |
| 120 | 0x49f6c8 | (unique, 0x1000070e, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (unique, 0x1000070e, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 121 | 0x49f6cc | if ((unique, 0x100000d7, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000d7, 1) | inferred |
| 122 | 0x49f6cc | (unique, 0x100000b7, 4) = phi((unique, 0x10000712, 4), (unique, 0x1000070e, 4)) | (unique, 0x100000b7, 4) | (unique, 0x10000712, 4), (unique, 0x1000070e, 4) | inferred |
| 123 | 0x49f6cc | (unique, 0x100000d7, 1) = float_lessequal((unique, 0x100000b7, 4), (const, 0x0, 4)) | (unique, 0x100000d7, 1) | (unique, 0x100000b7, 4), (const, 0x0, 4) | inferred |
| 124 | 0x49f6cc | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 125 | 0x49f6cc | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 126 | 0x49f6cc | (unique, 0x10000717, 1) = copy((register, 0x4048, 1)) | (unique, 0x10000717, 1) | (register, 0x4048, 1) | inferred |
| 127 | 0x49f6cc | (unique, 0x10000718, 1) = copy((register, 0x4040, 1)) | (unique, 0x10000718, 1) | (register, 0x4040, 1) | inferred |
| 128 | 0x49f6d0 | (register, 0x5220, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5220, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 129 | 0x49f6d0 | (register, 0x4040, 1) = phi((unique, 0x10000716, 1), (unique, 0x10000717, 1), (unique, 0x10000718, 1)) | (register, 0x4040, 1) | (unique, 0x10000716, 1), (unique, 0x10000717, 1), (unique, 0x100007... | inferred |
| 130 | 0x49f6d4 | (register, 0x50e0, 4) = float_mult((register, 0x5140, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x50e0, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 131 | 0x49f6d8 | (register, 0x5200, 4) = float_mult((register, 0x5160, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5200, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 132 | 0x49f6dc | (register, 0x5240, 4) = float_add((register, 0x5220, 4), (register, 0x50e0, 4)) | (register, 0x5240, 4) | (register, 0x5220, 4), (register, 0x50e0, 4) | inferred |
| 133 | 0x49f6e0 | (register, 0x5260, 4) = float_add((register, 0x5240, 4), (register, 0x5200, 4)) | (register, 0x5260, 4) | (register, 0x5240, 4), (register, 0x5200, 4) | inferred |
| 134 | 0x49f6e4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 135 | 0x49f6e4 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 136 | 0x49f6e8 | (register, 0x5260, 4) = float_sub((register, 0x5260, 4), (register, 0x50c0, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x50c0, 4) | inferred |
| 137 | 0x49f6ec | (register, 0x5240, 4) = float_sub((register, 0x5240, 4), (register, 0x50c0, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x50c0, 4) | inferred |
| 138 | 0x49f6f0 | (register, 0x5240, 4) = float_mult((register, 0x5260, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5260, 4), (register, 0x5240, 4) | inferred |
| 139 | 0x49f6f8 | if ((unique, 0x100000c7, 1)) goto (ram, 0x49f824, 1) |  | (ram, 0x49f824, 1), (unique, 0x100000c7, 1) | inferred |
| 140 | 0x49f6f8 | (unique, 0x100000c7, 1) = float_lessequal((register, 0x5240, 4), (const, 0x0, 4)) | (unique, 0x100000c7, 1) | (register, 0x5240, 4), (const, 0x0, 4) | inferred |
| 141 | 0x49f6fc | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5220, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 142 | 0x49f700 | (register, 0x5220, 4) = copy((const, 0x0, 4)) | (register, 0x5220, 4) | (const, 0x0, 4) | inferred |
| 143 | 0x49f704 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x0, 4) | inferred |
| 144 | 0x49f708 | (register, 0x5240, 4) = float_sub((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5240, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 145 | 0x49f70c | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 146 | 0x49f710 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb0, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x0, 4) | inferred |
| 147 | 0x49f710 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 148 | 0x49f714 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 149 | 0x49f718 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb8, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x5240, 4) | inferred |
| 150 | 0x49f718 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 151 | 0x49f71c | (register, 0x5020, 4) = float_div((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 152 | 0x49f724 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 153 | 0x49f72c | (register, 0x5060, 4) = float_add((register, 0x5120, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 154 | 0x49f730 | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 155 | 0x49f734 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5240, 4) | inferred |
| 156 | 0x49f734 | (register, 0x5020, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x49f74c | goto *((register, 0x4040, 1)) |  | (register, 0x4040, 1) | inferred |
| 158 | 0x49f74c | (unique, 0x1000069a, 4) = copy((register, 0x5260, 4)) | (unique, 0x1000069a, 4) | (register, 0x5260, 4) | inferred |
| 159 | 0x49f74c | (unique, 0x100006b6, 4) = copy((register, 0x5240, 4)) | (unique, 0x100006b6, 4) | (register, 0x5240, 4) | inferred |
| 160 | 0x49f74c | (unique, 0x100006d2, 4) = copy((register, 0x5000, 4)) | (unique, 0x100006d2, 4) | (register, 0x5000, 4) | inferred |
| 161 | 0x49f74c | (unique, 0x100006ee, 4) = copy((register, 0x5280, 4)) | (unique, 0x100006ee, 4) | (register, 0x5280, 4) | inferred |
| 162 | 0x49f74c | (unique, 0x100006f2, 4) = copy((unique, 0x100006ee, 4)) | (unique, 0x100006f2, 4) | (unique, 0x100006ee, 4) | inferred |
| 163 | 0x49f750 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 164 | 0x49f750 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 165 | 0x49f750 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x100001d8, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 166 | 0x49f750 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x100001e8, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 167 | 0x49f750 | (unique, 0x10000441, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 168 | 0x49f750 | (unique, 0x10000451, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 169 | 0x49f750 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000441, 8), (const, 0x4, 8) | inferred |
| 170 | 0x49f750 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000451, 8), (const, 0x8, 8) | inferred |
| 171 | 0x49f754 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 172 | 0x49f754 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 173 | 0x49f754 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x100001f8, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 174 | 0x49f754 | (unique, 0x10000208, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x10000208, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 175 | 0x49f754 | (unique, 0x10000461, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 176 | 0x49f754 | (unique, 0x10000471, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 177 | 0x49f754 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000461, 8), (const, 0x4, 8) | inferred |
| 178 | 0x49f754 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000471, 8), (const, 0x8, 8) | inferred |
| 179 | 0x49f758 | branch((ram, 0x49f768, 1)) |  | (ram, 0x49f768, 1) | inferred |
| 180 | 0x49f758 | (unique, 0x100006b2, 4) = copy((register, 0x5020, 4)) | (unique, 0x100006b2, 4) | (register, 0x5020, 4) | inferred |
| 181 | 0x49f758 | (unique, 0x100006ce, 4) = copy((register, 0x5040, 4)) | (unique, 0x100006ce, 4) | (register, 0x5040, 4) | inferred |
| 182 | 0x49f758 | (unique, 0x1000070a, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000070a, 4) | (register, 0x50a0, 4) | inferred |
| 183 | 0x49f760 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 184 | 0x49f760 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 185 | 0x49f760 | (unique, 0x10000218, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x10000218, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 186 | 0x49f760 | (unique, 0x10000228, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x10000228, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 187 | 0x49f760 | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 188 | 0x49f760 | (unique, 0x10000491, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 189 | 0x49f760 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000481, 8), (const, 0x4, 8) | inferred |
| 190 | 0x49f760 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000491, 8), (const, 0x8, 8) | inferred |
| 191 | 0x49f764 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 192 | 0x49f764 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 193 | 0x49f764 | (unique, 0x10000238, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x10000238, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 194 | 0x49f764 | (unique, 0x10000248, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x10000248, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 195 | 0x49f764 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 196 | 0x49f764 | (unique, 0x100004b1, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x100004b1, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 197 | 0x49f764 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100004a1, 8), (const, 0x4, 8) | inferred |
| 198 | 0x49f764 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004b1, 8), (const, 0x8, 8) | inferred |
| 199 | 0x49f764 | (unique, 0x100006ae, 4) = copy((register, 0x5020, 4)) | (unique, 0x100006ae, 4) | (register, 0x5020, 4) | inferred |
| 200 | 0x49f764 | (unique, 0x100006ca, 4) = copy((register, 0x5040, 4)) | (unique, 0x100006ca, 4) | (register, 0x5040, 4) | inferred |
| 201 | 0x49f764 | (unique, 0x10000706, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000706, 4) | (register, 0x50a0, 4) | inferred |
| 202 | 0x49f778 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x100004c1, 8) | exact |
| 203 | 0x49f778 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 204 | 0x49f778 | (unique, 0x10000260, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x49f778 | (unique, 0x100004c1, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 206 | 0x49f77c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 207 | 0x49f77c | (unique, 0x10000268, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x10000268, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 208 | 0x49f77c | (unique, 0x100004c9, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 209 | 0x49f77c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c9, 8), (const, 0x8, 8) | inferred |
| 210 | 0x49f780 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 211 | 0x49f780 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100004d9, 8) | exact |
| 212 | 0x49f780 | (unique, 0x10000278, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x10000278, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 213 | 0x49f780 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 214 | 0x49f780 | (unique, 0x10000290, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 215 | 0x49f780 | (unique, 0x100004d9, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 216 | 0x49f780 | (unique, 0x100004e1, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 217 | 0x49f780 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100004e1, 8), (const, 0x8, 8) | inferred |
| 218 | 0x49f784 | branch((ram, 0x49f794, 1)) |  | (ram, 0x49f794, 1) | inferred |
| 219 | 0x49f784 | (unique, 0x100006aa, 4) = copy((register, 0x5060, 4)) | (unique, 0x100006aa, 4) | (register, 0x5060, 4) | inferred |
| 220 | 0x49f784 | (unique, 0x100006c6, 4) = copy((register, 0x5020, 4)) | (unique, 0x100006c6, 4) | (register, 0x5020, 4) | inferred |
| 221 | 0x49f784 | (unique, 0x100006e2, 4) = copy((register, 0x5080, 4)) | (unique, 0x100006e2, 4) | (register, 0x5080, 4) | inferred |
| 222 | 0x49f784 | (unique, 0x10000702, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000702, 4) | (register, 0x5000, 4) | inferred |
| 223 | 0x49f788 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100004f1, 8) | exact |
| 224 | 0x49f788 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 225 | 0x49f788 | (unique, 0x100002a0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x49f788 | (unique, 0x100004f1, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 227 | 0x49f78c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x49f78c | (unique, 0x100002a8, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x100002a8, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 229 | 0x49f78c | (unique, 0x100004f9, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 230 | 0x49f78c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f9, 8), (const, 0x8, 8) | inferred |
| 231 | 0x49f790 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 232 | 0x49f790 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10000509, 8) | exact |
| 233 | 0x49f790 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x100002b8, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 234 | 0x49f790 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 235 | 0x49f790 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 236 | 0x49f790 | (unique, 0x10000509, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 237 | 0x49f790 | (unique, 0x10000511, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x10000511, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 238 | 0x49f790 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000511, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000511, 8), (const, 0x8, 8) | inferred |
| 239 | 0x49f790 | (unique, 0x100006a6, 4) = copy((register, 0x5060, 4)) | (unique, 0x100006a6, 4) | (register, 0x5060, 4) | inferred |
| 240 | 0x49f790 | (unique, 0x100006c2, 4) = copy((register, 0x5020, 4)) | (unique, 0x100006c2, 4) | (register, 0x5020, 4) | inferred |
| 241 | 0x49f790 | (unique, 0x100006de, 4) = copy((register, 0x5080, 4)) | (unique, 0x100006de, 4) | (register, 0x5080, 4) | inferred |
| 242 | 0x49f790 | (unique, 0x100006fe, 4) = copy((register, 0x5000, 4)) | (unique, 0x100006fe, 4) | (register, 0x5000, 4) | inferred |
| 243 | 0x49f7a8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000521, 8) | exact |
| 244 | 0x49f7a8 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 245 | 0x49f7a8 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 246 | 0x49f7a8 | (unique, 0x100002e0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 247 | 0x49f7a8 | (unique, 0x100002e8, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x100002e8, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 248 | 0x49f7a8 | (unique, 0x10000521, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 249 | 0x49f7a8 | (unique, 0x10000529, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 250 | 0x49f7a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000529, 8), (const, 0x4, 8) | inferred |
| 251 | 0x49f7ac | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000539, 8) | exact |
| 252 | 0x49f7ac | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 253 | 0x49f7ac | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 254 | 0x49f7ac | (unique, 0x10000300, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 255 | 0x49f7ac | (unique, 0x10000308, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x10000308, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 256 | 0x49f7ac | (unique, 0x10000539, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 257 | 0x49f7ac | (unique, 0x10000541, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 258 | 0x49f7ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000541, 8), (const, 0x4, 8) | inferred |
| 259 | 0x49f7b0 | branch((ram, 0x49f7bc, 1)) |  | (ram, 0x49f7bc, 1) | inferred |
| 260 | 0x49f7b0 | (unique, 0x100006a2, 4) = copy((register, 0x5040, 4)) | (unique, 0x100006a2, 4) | (register, 0x5040, 4) | inferred |
| 261 | 0x49f7b0 | (unique, 0x100006be, 4) = copy((register, 0x5060, 4)) | (unique, 0x100006be, 4) | (register, 0x5060, 4) | inferred |
| 262 | 0x49f7b0 | (unique, 0x100006da, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100006da, 4) | (register, 0x50a0, 4) | inferred |
| 263 | 0x49f7b0 | (unique, 0x100006fa, 4) = copy((register, 0x5080, 4)) | (unique, 0x100006fa, 4) | (register, 0x5080, 4) | inferred |
| 264 | 0x49f7b4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000551, 8) | exact |
| 265 | 0x49f7b4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 266 | 0x49f7b4 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 267 | 0x49f7b4 | (unique, 0x10000320, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 268 | 0x49f7b4 | (unique, 0x10000328, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x10000328, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 269 | 0x49f7b4 | (unique, 0x10000551, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 270 | 0x49f7b4 | (unique, 0x10000559, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (unique, 0x10000328, 8), (const, 0x0, 8) | inferred |
| 271 | 0x49f7b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000559, 8), (const, 0x4, 8) | inferred |
| 272 | 0x49f7b8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000569, 8) | exact |
| 273 | 0x49f7b8 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 274 | 0x49f7b8 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 275 | 0x49f7b8 | (unique, 0x10000340, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 276 | 0x49f7b8 | (unique, 0x10000348, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x10000348, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 277 | 0x49f7b8 | (unique, 0x10000569, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 278 | 0x49f7b8 | (unique, 0x10000571, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x10000571, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 279 | 0x49f7b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000571, 8), (const, 0x4, 8) | inferred |
| 280 | 0x49f7b8 | (unique, 0x1000069e, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000069e, 4) | (register, 0x5040, 4) | inferred |
| 281 | 0x49f7b8 | (unique, 0x100006ba, 4) = copy((register, 0x5060, 4)) | (unique, 0x100006ba, 4) | (register, 0x5060, 4) | inferred |
| 282 | 0x49f7b8 | (unique, 0x100006d6, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100006d6, 4) | (register, 0x50a0, 4) | inferred |
| 283 | 0x49f7b8 | (unique, 0x100006f6, 4) = copy((register, 0x5080, 4)) | (unique, 0x100006f6, 4) | (register, 0x5080, 4) | inferred |
| 284 | 0x49f7cc | (register, 0x52c0, 4) = float_sub((register, 0x5200, 4), (register, 0x5000, 4)) | (register, 0x52c0, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 285 | 0x49f7cc | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)... | inferred |
| 286 | 0x49f7cc | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)... | inferred |
| 287 | 0x49f7cc | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)... | inferred |
| 288 | 0x49f7cc | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4), (register, 0x5220, 4)... | inferred |
| 289 | 0x49f7cc | (register, 0x5260, 4) = phi((unique, 0x1000069a, 4), (unique, 0x1000069e, 4), (unique, 0x100006a2, 4), (unique, 0x100006a6, 4), (unique, 0x100006aa, 4), (unique, 0x100006ae, 4), (unique, 0x100006b2, 4)) | (register, 0x5260, 4) | (unique, 0x1000069a, 4), (unique, 0x1000069e, 4), (unique, 0x100006... | inferred |
| 290 | 0x49f7cc | (register, 0x5240, 4) = phi((unique, 0x100006b6, 4), (unique, 0x100006ba, 4), (unique, 0x100006be, 4), (unique, 0x100006c2, 4), (unique, 0x100006c6, 4), (unique, 0x100006ca, 4), (unique, 0x100006ce, 4)) | (register, 0x5240, 4) | (unique, 0x100006b6, 4), (unique, 0x100006ba, 4), (unique, 0x100006... | inferred |
| 291 | 0x49f7cc | (register, 0x5000, 4) = phi((unique, 0x100006d2, 4), (unique, 0x100006d6, 4), (unique, 0x100006da, 4), (unique, 0x100006de, 4), (unique, 0x100006e2, 4), (unique, 0x100006d2, 4), (unique, 0x100006d2, 4)) | (register, 0x5000, 4) | (unique, 0x100006d2, 4), (unique, 0x100006d6, 4), (unique, 0x100006... | inferred |
| 292 | 0x49f7cc | (register, 0x5280, 4) = phi((unique, 0x100006f2, 4), (unique, 0x100006f6, 4), (unique, 0x100006fa, 4), (unique, 0x100006fe, 4), (unique, 0x10000702, 4), (unique, 0x10000706, 4), (unique, 0x1000070a, 4)) | (register, 0x5280, 4) | (unique, 0x100006f2, 4), (unique, 0x100006f6, 4), (unique, 0x100006... | inferred |
| 293 | 0x49f7d0 | (register, 0x50a0, 4) = float_sub((register, 0x5240, 4), (register, 0x5280, 4)) | (register, 0x50a0, 4) | (register, 0x5240, 4), (register, 0x5280, 4) | inferred |
| 294 | 0x49f7d4 | (register, 0x52a0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5280, 4)) | (register, 0x52a0, 4) | (register, 0x50c0, 4), (register, 0x5280, 4) | inferred |
| 295 | 0x49f7d8 | (register, 0x5080, 4) = float_sub((register, 0x5260, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5260, 4), (register, 0x5000, 4) | inferred |
| 296 | 0x49f7dc | (register, 0x52c0, 4) = float_mult((register, 0x50a0, 4), (register, 0x52c0, 4)) | (register, 0x52c0, 4) | (register, 0x50a0, 4), (register, 0x52c0, 4) | inferred |
| 297 | 0x49f7e0 | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (register, 0x52a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (register, 0x52a0, 4) | inferred |
| 298 | 0x49f7e0 | (register, 0x52a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x52c0, 4)) | (register, 0x52a0, 4) | (unique, 0x199c00, 4), (register, 0x52c0, 4) | inferred |
| 299 | 0x49f7e4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x52a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x52a0, 4) | inferred |
| 300 | 0x49f7e8 | if ((register, 0x100, 1)) goto (ram, 0x49f824, 1) |  | (ram, 0x49f824, 1), (register, 0x100, 1) | inferred |
| 301 | 0x49f7ec | (register, 0x5000, 4) = float_sub((register, 0x5220, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 302 | 0x49f7f0 | (register, 0x5280, 4) = float_sub((register, 0x50e0, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x50e0, 4), (register, 0x5280, 4) | inferred |
| 303 | 0x49f7f4 | (register, 0x5000, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 304 | 0x49f7f8 | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (register, 0x5280, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (register, 0x5280, 4) | inferred |
| 305 | 0x49f7f8 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 306 | 0x49f800 | if ((unique, 0x100000c8, 1)) goto (ram, 0x49f824, 1) |  | (ram, 0x49f824, 1), (unique, 0x100000c8, 1) | inferred |
| 307 | 0x49f800 | (unique, 0x100000c8, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x100000c8, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 308 | 0x49f804 | (register, 0x5000, 4) = float_sub((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 309 | 0x49f808 | (register, 0x50a0, 4) = float_sub((register, 0x5220, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (register, 0x5220, 4), (register, 0x5200, 4) | inferred |
| 310 | 0x49f80c | (register, 0x50c0, 4) = float_sub((register, 0x5240, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5240, 4), (register, 0x50c0, 4) | inferred |
| 311 | 0x49f810 | (register, 0x5080, 4) = float_sub((register, 0x5260, 4), (register, 0x5200, 4)) | (register, 0x5080, 4) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 312 | 0x49f814 | (register, 0x50a0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 313 | 0x49f818 | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 314 | 0x49f818 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 315 | 0x49f81c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 316 | 0x49f820 | if ((register, 0x100, 1)) goto (ram, 0x49f844, 1) |  | (ram, 0x49f844, 1), (register, 0x100, 1) | inferred |
| 317 | 0x49f828 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 318 | 0x49f828 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x24, 8) | inferred |
| 319 | 0x49f840 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 320 | 0x49f840 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 321 | 0x49f840 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 322 | 0x49f840 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 323 | 0x49f844 | *((unique, 0x10000679, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000679, 8), (register, 0x5060, 4) | exact |
| 324 | 0x49f844 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 325 | 0x49f844 | (unique, 0x10000360, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 326 | 0x49f844 | (unique, 0x10000368, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 327 | 0x49f844 | (unique, 0x10000581, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 328 | 0x49f844 | (unique, 0x10000589, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (unique, 0x10000368, 8), (const, 0x0, 8) | inferred |
| 329 | 0x49f844 | (unique, 0x10000679, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x0, 8)) | (unique, 0x10000679, 8) | (unique, 0x10000581, 8), (const, 0x0, 8) | inferred |
| 330 | 0x49f844 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000589, 8), (const, 0x4, 8) | inferred |
| 331 | 0x49f848 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 332 | 0x49f848 | (unique, 0x10000378, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 333 | 0x49f848 | (unique, 0x10000599, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x10000599, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 334 | 0x49f848 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000599, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x49f5c0\n0x49f5e8"]
    BB1["Block 1\n0x49f5ec\n0x49f678"]
    BB2["Block 2\n0x49f67c\n0x49f684"]
    BB3["Block 3\n0x49f694\n0x49f69c"]
    BB4["Block 4\n0x49f69c\n0x49f69c"]
    BB5["Block 5\n0x49f6a0\n0x49f6a4"]
    BB6["Block 6\n0x49f6c0\n0x49f6c8"]
    BB7["Block 7\n0x49f6a8\n0x49f6b4"]
    BB8["Block 8\n0x49f6cc\n0x49f6cc"]
    BB9["Block 9\n0x49f6cc\n0x49f6cc"]
    BB10["Block 10\n0x49f688\n0x49f690"]
    BB11["Block 11\n0x49f6d0\n0x49f6f8"]
    BB12["Block 12\n0x49f6fc\n0x49f74c"]
    BB13["Block 13\n0x49f7b4\n0x49f7b8"]
    BB14["Block 14\n0x49f7a8\n0x49f7b0"]
    BB15["Block 15\n0x49f788\n0x49f790"]
    BB16["Block 16\n0x49f778\n0x49f784"]
    BB17["Block 17\n0x49f760\n0x49f764"]
    BB18["Block 18\n0x49f750\n0x49f758"]
    BB19["Block 19\n0x49f7cc\n0x49f7e8"]
    BB20["Block 20\n0x49f7ec\n0x49f800"]
    BB21["Block 21\n0x49f804\n0x49f820"]
    BB22["Block 22\n0x49f82c\n0x49f850"]
    BB23["Block 23\n0x49f824\n0x49f828"]
    BB24["Block 24\n0x49f82c\n0x49f840"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"switch case"| BB18
    BB12 -->|"switch case"| BB17
    BB12 -->|"switch case"| BB16
    BB12 -->|"switch case"| BB15
    BB12 -->|"switch case"| BB14
    BB12 -->|"switch case"| BB13
    BB12 -->|"switch case"| BB19
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49f5c0 | 0x49f5e8 | 0 | 2 |
| 1 | 0x49f5ec | 0x49f678 | 1 | 2 |
| 2 | 0x49f67c | 0x49f684 | 1 | 2 |
| 3 | 0x49f694 | 0x49f69c | 2 | 2 |
| 4 | 0x49f69c | 0x49f69c | 1 | 1 |
| 5 | 0x49f6a0 | 0x49f6a4 | 2 | 2 |
| 6 | 0x49f6c0 | 0x49f6c8 | 1 | 1 |
| 7 | 0x49f6a8 | 0x49f6b4 | 1 | 1 |
| 8 | 0x49f6cc | 0x49f6cc | 2 | 2 |
| 9 | 0x49f6cc | 0x49f6cc | 1 | 1 |
| 10 | 0x49f688 | 0x49f690 | 1 | 1 |
| 11 | 0x49f6d0 | 0x49f6f8 | 3 | 2 |
| 12 | 0x49f6fc | 0x49f74c | 1 | 7 |
| 13 | 0x49f7b4 | 0x49f7b8 | 1 | 1 |
| 14 | 0x49f7a8 | 0x49f7b0 | 1 | 1 |
| 15 | 0x49f788 | 0x49f790 | 1 | 1 |
| 16 | 0x49f778 | 0x49f784 | 1 | 1 |
| 17 | 0x49f760 | 0x49f764 | 1 | 1 |
| 18 | 0x49f750 | 0x49f758 | 1 | 1 |
| 19 | 0x49f7cc | 0x49f7e8 | 7 | 2 |
| 20 | 0x49f7ec | 0x49f800 | 1 | 2 |
| 21 | 0x49f804 | 0x49f820 | 1 | 2 |
| 22 | 0x49f82c | 0x49f850 | 1 | 0 |
| 23 | 0x49f824 | 0x49f828 | 4 | 1 |
| 24 | 0x49f82c | 0x49f840 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x49f5c0\n0x49f5eb"]
    BB1["Block 1\n0x49f5ec\n0x49f67b"]
    BB2["Block 2\n0x49f67c\n0x49f687"]
    BB3["Block 3\n0x49f688\n0x49f693"]
    BB4["Block 4\n0x49f694\n0x49f6a7"]
    BB5["Block 5\n0x49f6a8\n0x49f6b7"]
    BB6["Block 6\n0x49f6b8\n0x49f6bf"]
    BB7["Block 7\n0x49f6c0\n0x49f6cb"]
    BB8["Block 8\n0x49f6cc\n0x49f6cf"]
    BB9["Block 9\n0x49f6d0\n0x49f6fb"]
    BB10["Block 10\n0x49f6fc\n0x49f73b"]
    BB11["Block 11\n0x49f73c\n0x49f74b"]
    BB12["Block 12\n0x49f74c\n0x49f74f"]
    BB13["Block 13\n0x49f750\n0x49f75b"]
    BB14["Block 14\n0x49f75c\n0x49f75f"]
    BB15["Block 15\n0x49f760\n0x49f767"]
    BB16["Block 16\n0x49f768\n0x49f777"]
    BB17["Block 17\n0x49f778\n0x49f787"]
    BB18["Block 18\n0x49f788\n0x49f793"]
    BB19["Block 19\n0x49f794\n0x49f7a7"]
    BB20["Block 20\n0x49f7a8\n0x49f7b3"]
    BB21["Block 21\n0x49f7b4\n0x49f7bb"]
    BB22["Block 22\n0x49f7bc\n0x49f7cb"]
    BB23["Block 23\n0x49f7cc\n0x49f7eb"]
    BB24["Block 24\n0x49f7ec\n0x49f803"]
    BB25["Block 25\n0x49f804\n0x49f823"]
    BB26["Block 26\n0x49f824\n0x49f82b"]
    BB27["Block 27\n0x49f82c\n0x49f843"]
    BB28["Block 28\n0x49f844\n0x49f853"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB26
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"COMPUTED JUMP"| BB13
    BB12 -->|"COMPUTED JUMP"| BB15
    BB12 -->|"COMPUTED JUMP"| BB17
    BB12 -->|"COMPUTED JUMP"| BB18
    BB12 -->|"COMPUTED JUMP"| BB20
    BB12 -->|"COMPUTED JUMP"| BB21
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB23
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"UNCONDITIONAL JUMP"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49f5c0 | 0x49f5eb | 11 |
| 1 | 0x49f5ec | 0x49f67b | 36 |
| 2 | 0x49f67c | 0x49f687 | 3 |
| 3 | 0x49f688 | 0x49f693 | 3 |
| 4 | 0x49f694 | 0x49f6a7 | 5 |
| 5 | 0x49f6a8 | 0x49f6b7 | 4 |
| 6 | 0x49f6b8 | 0x49f6bf | 2 |
| 7 | 0x49f6c0 | 0x49f6cb | 3 |
| 8 | 0x49f6cc | 0x49f6cf | 1 |
| 9 | 0x49f6d0 | 0x49f6fb | 11 |
| 10 | 0x49f6fc | 0x49f73b | 16 |
| 11 | 0x49f73c | 0x49f74b | 4 |
| 12 | 0x49f74c | 0x49f74f | 1 |
| 13 | 0x49f750 | 0x49f75b | 3 |
| 14 | 0x49f75c | 0x49f75f | 1 |
| 15 | 0x49f760 | 0x49f767 | 2 |
| 16 | 0x49f768 | 0x49f777 | 4 |
| 17 | 0x49f778 | 0x49f787 | 4 |
| 18 | 0x49f788 | 0x49f793 | 3 |
| 19 | 0x49f794 | 0x49f7a7 | 5 |
| 20 | 0x49f7a8 | 0x49f7b3 | 3 |
| 21 | 0x49f7b4 | 0x49f7bb | 2 |
| 22 | 0x49f7bc | 0x49f7cb | 4 |
| 23 | 0x49f7cc | 0x49f7eb | 8 |
| 24 | 0x49f7ec | 0x49f803 | 6 |
| 25 | 0x49f804 | 0x49f823 | 8 |
| 26 | 0x49f824 | 0x49f82b | 2 |
| 27 | 0x49f82c | 0x49f843 | 6 |
| 28 | 0x49f844 | 0x49f853 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 10 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 12 | 16 |
| 12 | 17 |
| 12 | 18 |
| 12 | 19 |
| 19 | 20 |
| 20 | 21 |
| 11 | 23 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 12 | — | 7 | 0..6 | 18, 17, 16, 15, 14, 13, 19 | out_edges=7 |
| indirect_branch | 12 | 0x49f74c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | zEnd | float |
| parameter | vecStart | CVector * |
| parameter | pStoredPoly | CStoredCollPoly * |
| parameter | colPoint | CColPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x10000679, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    IsStoredPolyStillValidVerticalLine["IsStoredPolyStillValidVerticalLine"]
    IsStoredPolyStillValidVerticalLine_caller["IsStoredPolyStillValidVerticalLine"]
    IsStoredPolyStillValidVerticalLine_caller --> IsStoredPolyStillValidVerticalLine
    CrossProduct_callee["CrossProduct"]
    IsStoredPolyStillValidVerticalLine -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    IsStoredPolyStillValidVerticalLine -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsStoredPolyStillValidVerticalLine` | `CCollision` | `0x31e200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CrossProduct` | `—` | `0x31aad0` | `0x49f63c` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x49f64c` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9401b0` | — | — | DATA | No | Yes |
| `0x31e20c` | CCollision::IsStoredPolyStillValidVerticalLine | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870e60` | — | — | INDIRECTION | No | Yes |
| `0x8b11e0` | — | — | DATA | No | Yes |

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

