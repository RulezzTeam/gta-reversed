# Function: `ProcessSphereBox`

> **Qualified Name:** `CCollision::ProcessSphereBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c960` |
| **Signature** | `bool ProcessSphereBox(CColSphere * sphere, CColBox * box, CColPoint * colPoint, float * fDistanceSqr)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 266 |
| **Body Range** | `0x49c960` .. `0x49cd87` |

## Function Metadata

**Comment:**

Collision.cpp:1220
DWARF DIE: 49df9d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49c960
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool ProcessSphereBox(CColSphere * sphere, CColBox * box, CColPoint * colPoint, float * fDistanceSqr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalculateColPointInsideBox @ 0x49c7a4 | (global)
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: float | float
 * TYPE: CColBox * | CColBox
 * TYPE: CColSphere * | CColSphere
 * TYPE: CColPoint * | CColPoint
 */

/* WARNING: Type propagation algorithm not settling */
/* Collision.cpp:1220
   DWARF DIE: 49df9d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::ProcessSphereBox
               (CColSphere *sphere,CColBox *box,CColPoint *colPoint,float *fDistanceSqr)

{
  uint8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
                    /* Unresolved local var: float fMagnitudeSqr@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CVector vecDistance@[???] */
  fVar3 = (sphere->super_CSphere).m_vecCentre.super_RwV3d.x;
  fVar2 = (sphere->super_CSphere).m_fRadius;
  fVar7 = (box->super_CBox).m_vecMin.super_RwV3d.x;
  if (fVar3 + fVar2 < fVar7) {
    return false;
  }
  fVar10 = (box->super_CBox).m_vecMax.super_RwV3d.x;
  if (fVar10 < fVar3 - fVar2) {
    return false;
  }
  if (fVar7 <= fVar3) {
    fVar4 = (sphere->super_CSphere).m_vecCentre.super_RwV3d.y;
    fVar5 = (box->super_CBox).m_vecMin.super_RwV3d.y;
    if (fVar3 <= fVar10) {
      if (fVar2 + fVar4 < fVar5) {
        return false;
      }
      fVar8 = (box->super_CBox).m_vecMax.super_RwV3d.y;
      if (fVar8 < fVar4 - fVar2) {
        return false;
      }
      fVar7 = fVar3;
      if (fVar4 < fVar5) {
        fVar6 = (sphere->super_CSphere).m_vecCentre.super_RwV3d.z;
        fVar9 = (box->super_CBox).m_vecMin.super_RwV3d.z;
        if (fVar2 + fVar6 < fVar9) {
          return false;
        }
        fVar11 = (box->super_CBox).m_vecMax.super_RwV3d.z;
        if (fVar11 < fVar6 - fVar2) {
          return false;
        }
        fVar8 = fVar5;
        if (fVar6 < fVar9) goto LAB_0049cc60;
        goto LAB_0049cac8;
      }
      fVar6 = (sphere->super_CSphere).m_vecCentre.super_RwV3d.z;
      fVar9 = (box->super_CBox).m_vecMin.super_RwV3d.z;
      if (fVar4 <= fVar8) {
        if (fVar2 + fVar6 < fVar9) {
          return false;
        }
        fVar10 = (box->super_CBox).m_vecMax.super_RwV3d.z;
        if (fVar10 < fVar6 - fVar2) {
          return false;
        }
        fVar8 = fVar4;
        if ((fVar9 <= fVar6) && (fVar9 = fVar10, fVar6 <= fVar10)) {
          CalculateColPointInsideBox(&box->super_CBox,(CVector *)sphere,colPoint);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          fVar2 = (colPoint->m_vecNormal).super_RwV3d.x;
          fVar3 = (colPoint->m_vecNormal).super_RwV3d.y;
          fVar10 = (colPoint->m_vecNormal).super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar5 = (colPoint->m_vecPosition).super_RwV3d.z;
          colPoint->m_fDepth = colPoint->m_fDepth + (sphere->super_CSphere).m_fRadius;
          fVar7 = (sphere->super_CSphere).m_fRadius;
          fVar4 = (colPoint->m_vecPosition).super_RwV3d.y;
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
          (colPoint->m_vecPosition).super_RwV3d.x =
               (colPoint->m_vecPosition).super_RwV3d.x - fVar2 * fVar7;
          (colPoint->m_vecPosition).super_RwV3d.y = fVar4 - fVar3 * fVar7;
          (colPoint->m_vecPosition).super_RwV3d.z = fVar5 - fVar10 * fVar7;
                    /* Begin: inline void SetDataA(CColPoint * this, ColData * data) */
          (colPoint->m_dataA).m_lighting = (sphere->m_data).m_lighting;
          uVar1 = (sphere->m_data).m_nPieceType;
          (colPoint->m_dataA).m_nSurfaceType = (sphere->m_data).m_nSurfaceType;
          (colPoint->m_dataA).m_nPieceType = uVar1;
                    /* Begin: inline void SetDataB(CColPoint * this, ColData * data) */
          (colPoint->m_dataB).m_lighting = (box->m_data).m_lighting;
          uVar1 = (box->m_data).m_nPieceType;
          (colPoint->m_dataB).m_nSurfaceType = (box->m_data).m_nSurfaceType;
          (colPoint->m_dataB).m_nPieceType = uVar1;
          *fDistanceSqr = 0.0;
          return true;
        }
        goto LAB_0049cc60;
      }
      if (fVar2 + fVar6 < fVar9) {
        return false;
      }
      fVar5 = (box->super_CBox).m_vecMax.super_RwV3d.z;
      if (fVar5 < fVar6 - fVar2) {
        return false;
      }
      if ((fVar6 < fVar9) || (fVar10 = fVar3, fVar9 = fVar5, fVar5 < fVar6)) goto LAB_0049cc60;
    }
    else {
      if (fVar2 + fVar4 < fVar5) {
        return false;
      }
      fVar8 = (box->super_CBox).m_vecMax.super_RwV3d.y;
      if (fVar8 < fVar4 - fVar2) {
        return false;
      }
      fVar7 = fVar10;
      if (fVar5 <= fVar4) {
        fVar6 = (sphere->super_CSphere).m_vecCentre.super_RwV3d.z;
        fVar9 = (box->super_CBox).m_vecMin.super_RwV3d.z;
        if (fVar4 <= fVar8) {
          if (fVar2 + fVar6 < fVar9) {
            return false;
          }
          fVar5 = (box->super_CBox).m_vecMax.super_RwV3d.z;
          fVar8 = fVar4;
          if (fVar5 < fVar6 - fVar2) {
            return false;
          }
        }
        else {
          if (fVar2 + fVar6 < fVar9) {
            return false;
          }
          fVar5 = (box->super_CBox).m_vecMax.super_RwV3d.z;
          if (fVar5 < fVar6 - fVar2) {
            return false;
          }
        }
        if ((fVar6 < fVar9) || (fVar9 = fVar5, fVar5 < fVar6)) goto LAB_0049cc60;
      }
      else {
        fVar6 = (sphere->super_CSphere).m_vecCentre.super_RwV3d.z;
        fVar9 = (box->super_CBox).m_vecMin.super_RwV3d.z;
        if (fVar2 + fVar6 < fVar9) {
          return false;
        }
        fVar11 = (box->super_CBox).m_vecMax.super_RwV3d.z;
        if (fVar11 < fVar6 - fVar2) {
          return false;
        }
        fVar8 = fVar5;
        if ((fVar6 < fVar9) || (fVar9 = fVar11, fVar11 < fVar6)) goto LAB_0049cc60;
      }
    }
  }
  else {
    fVar4 = (sphere->super_CSphere).m_vecCentre.super_RwV3d.y;
    fVar8 = (box->super_CBox).m_vecMin.super_RwV3d.y;
    if (fVar2 + fVar4 < fVar8) {
      return false;
    }
    fVar10 = (box->super_CBox).m_vecMax.super_RwV3d.y;
    if (fVar10 < fVar4 - fVar2) {
      return false;
    }
    if (fVar8 <= fVar4) {
      fVar6 = (sphere->super_CSphere).m_vecCentre.super_RwV3d.z;
      fVar9 = (box->super_CBox).m_vecMin.super_RwV3d.z;
      if (fVar4 <= fVar10) {
        if (fVar2 + fVar6 < fVar9) {
          return false;
        }
        fVar5 = (box->super_CBox).m_vecMax.super_RwV3d.z;
        fVar8 = fVar4;
        if (fVar5 < fVar6 - fVar2) {
          return false;
        }
      }
      else {
        if (fVar2 + fVar6 < fVar9) {
          return false;
        }
        fVar5 = (box->super_CBox).m_vecMax.super_RwV3d.z;
        fVar8 = fVar10;
        if (fVar5 < fVar6 - fVar2) {
          return false;
        }
      }
      if ((fVar6 < fVar9) || (fVar10 = fVar7, fVar9 = fVar5, fVar5 < fVar6)) goto LAB_0049cc60;
    }
    else {
      fVar6 = (sphere->super_CSphere).m_vecCentre.super_RwV3d.z;
      fVar9 = (box->super_CBox).m_vecMin.super_RwV3d.z;
      if (fVar2 + fVar6 < fVar9) {
        return false;
      }
      fVar11 = (box->super_CBox).m_vecMax.super_RwV3d.z;
      if (fVar11 < fVar6 - fVar2) {
        return false;
      }
      if (fVar6 < fVar9) goto LAB_0049cc60;
LAB_0049cac8:
      fVar10 = fVar7;
      fVar9 = fVar11;
      if (fVar11 < fVar6) goto LAB_0049cc60;
    }
  }
  fVar7 = fVar10;
  fVar9 = fVar6;
LAB_0049cc60:
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar4 = fVar4 - fVar8;
  fVar3 = fVar3 - fVar7;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar6 = fVar6 - fVar9;
  fVar10 = fVar4 * fVar4 + fVar3 * fVar3 + fVar6 * fVar6;
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: float fMagnitude@[???] */
  if ((fVar10 < *fDistanceSqr) && (fVar5 = SQRT(fVar10), fVar5 <= fVar2)) {
                    /* Begin: inline CVector operator/(CVector * v, float f) */
    fVar2 = 1.0 / fVar5;
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
    (colPoint->m_vecPosition).super_RwV3d.x = fVar7;
    (colPoint->m_vecPosition).super_RwV3d.y = fVar8;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    (colPoint->m_vecPosition).super_RwV3d.z = fVar9;
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
    (colPoint->m_vecNormal).super_RwV3d.x = fVar3 * fVar2;
    (colPoint->m_vecNormal).super_RwV3d.y = fVar4 * fVar2;
    (colPoint->m_vecNormal).super_RwV3d.z = fVar6 * fVar2;
                    /* Begin: inline void SetDataA(CColPoint * this, ColData * data) */
    (colPoint->m_dataA).m_lighting = (sphere->m_data).m_lighting;
    uVar1 = (sphere->m_data).m_nPieceType;
    (colPoint->m_dataA).m_nSurfaceType = (sphere->m_data).m_nSurfaceType;
    (colPoint->m_dataA).m_nPieceType = uVar1;
                    /* Begin: inline void SetDataB(CColPoint * this, ColData * data) */
    (colPoint->m_dataB).m_lighting = (box->m_data).m_lighting;
    uVar1 = (box->m_data).m_nPieceType;
    (colPoint->m_dataB).m_nSurfaceType = (box->m_data).m_nSurfaceType;
    (colPoint->m_dataB).m_nPieceType = uVar1;
    colPoint->m_fDepth = (sphere->super_CSphere).m_fRadius - fVar5;
    *fDistanceSqr = fVar10;
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c974` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ba5, 8)` | Load value from memory address |
| 1 | `0x49c974` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x49c974` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49c974` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(unique, 0x1000065b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49c974` | **PTRSUB** | `(unique, 0x10000ba5, 8)` | `(unique, 0x1000096d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49c978` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x49c978` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x49c978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x49c97c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bad, 8)` | Load value from memory address |
| 9 | `0x49c97c` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x49c97c` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49c97c` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(unique, 0x1000066b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49c97c` | **PTRSUB** | `(unique, 0x10000bad, 8)` | `(unique, 0x10000975, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49c984` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 14 | `0x49c988` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 15 | `0x49c98c` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 16 | `0x49c990` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000673, 8)` | Load value from memory address |
| 17 | `0x49c990` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49c990` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x49c990` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49c990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000294, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49c994` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 22 | `0x49c99c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 23 | `0x49c99c` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 24 | `0x49c9a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 25 | `0x49c9a4` | **CBRANCH** | `` | `(ram, 0x49ca04, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x49c9a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x49c9a8` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49c9a8` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49c9a8` | **PTRSUB** | `(unique, 0x1000097d, 8)` | `(unique, 0x10000683, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x49c9a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000097d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x49c9ac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x49c9ac` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x49c9ac` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49c9ac` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(unique, 0x10000693, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x49c9ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000098d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x49c9b0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 37 | `0x49c9b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 38 | `0x49c9b8` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x49c9bc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x49c9bc` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x49c9bc` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(unique, 0x100002cc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x49c9bc` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(unique, 0x100006a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x49c9bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000099d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x49c9c0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 45 | `0x49c9c8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 46 | `0x49c9c8` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 47 | `0x49c9cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 48 | `0x49c9d0` | **CBRANCH** | `` | `(ram, 0x49cad4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x49c9d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x49c9d4` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x49c9d4` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x49c9d4` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(unique, 0x100006b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x49c9d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x49c9d8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x49c9d8` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x49c9d8` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x49c9d8` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(unique, 0x100006c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x49c9d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x49c9dc` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 60 | `0x49c9e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 61 | `0x49c9e4` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 62 | `0x49c9e8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x49c9e8` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x49c9e8` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(unique, 0x100002fc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x49c9e8` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(unique, 0x100006d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x49c9e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x49c9ec` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 68 | `0x49c9f4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 69 | `0x49c9f4` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 70 | `0x49c9f8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 71 | `0x49c9fc` | **CBRANCH** | `` | `(ram, 0x49cc60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 72 | `0x49c9fc` | **COPY** | `(unique, 0x10000dd7, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 73 | `0x49c9fc` | **COPY** | `(unique, 0x10000e1f, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 74 | `0x49c9fc` | **COPY** | `(unique, 0x10000e4f, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 75 | `0x49ca04` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x49ca04` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x49ca04` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x49ca04` | **PTRSUB** | `(unique, 0x100009dd, 8)` | `(unique, 0x100006e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x49ca04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x49ca08` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x49ca08` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x49ca08` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x49ca08` | **PTRSUB** | `(unique, 0x100009ed, 8)` | `(unique, 0x100006f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x49ca08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x49ca10` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 86 | `0x49ca14` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 87 | `0x49ca14` | **CBRANCH** | `` | `(ram, 0x49ca78, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x49ca18` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 89 | `0x49ca1c` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 90 | `0x49ca20` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x49ca20` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x49ca20` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(unique, 0x1000032c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x49ca20` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(unique, 0x10000703, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x49ca20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x49ca24` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 96 | `0x49ca2c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 97 | `0x49ca2c` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 98 | `0x49ca30` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 99 | `0x49ca34` | **CBRANCH** | `` | `(ram, 0x49cb14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 100 | `0x49ca34` | **COPY** | `(unique, 0x10000e97, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 101 | `0x49ca38` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x49ca38` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x49ca38` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x49ca38` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(unique, 0x10000713, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x49ca38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a0d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x49ca3c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x49ca3c` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x49ca3c` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x49ca3c` | **PTRSUB** | `(unique, 0x10000a1d, 8)` | `(unique, 0x10000723, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x49ca3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a1d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x49ca40` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 112 | `0x49ca44` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 113 | `0x49ca48` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 114 | `0x49ca4c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x49ca4c` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x49ca4c` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(unique, 0x1000035c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x49ca4c` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(unique, 0x10000733, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x49ca4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a2d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x49ca50` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 120 | `0x49ca58` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 121 | `0x49ca58` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 122 | `0x49ca60` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 123 | `0x49ca64` | **CBRANCH** | `` | `(ram, 0x49cc60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 124 | `0x49ca64` | **COPY** | `(unique, 0x10000e27, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 125 | `0x49ca64` | **COPY** | `(unique, 0x10000e57, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 126 | `0x49ca6c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 127 | `0x49ca6c` | **CBRANCH** | `` | `(ram, 0x49cc5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x49ca6c` | **COPY** | `(unique, 0x10000e0f, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 129 | `0x49ca6c` | **COPY** | `(unique, 0x10000e3f, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 130 | `0x49ca6c` | **COPY** | `(unique, 0x10000e4b, 4)` | `(unique, 0x10000e3f, 4)` | Direct copy/assignment of a value |
| 131 | `0x49ca6c` | **COPY** | `(unique, 0x10000e6f, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 132 | `0x49ca78` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 133 | `0x49ca7c` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 134 | `0x49ca80` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x49ca80` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x49ca80` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(unique, 0x1000036c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x49ca80` | **PTRSUB** | `(unique, 0x10000a3d, 8)` | `(unique, 0x10000743, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x49ca80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a3d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x49ca84` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 140 | `0x49ca8c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 141 | `0x49ca8c` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 142 | `0x49ca90` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 143 | `0x49ca94` | **CBRANCH** | `` | `(ram, 0x49cb60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 144 | `0x49ca94` | **COPY** | `(unique, 0x10000e93, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 145 | `0x49ca98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x49ca98` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x49ca98` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(unique, 0x1000037c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x49ca98` | **PTRSUB** | `(unique, 0x10000a4d, 8)` | `(unique, 0x10000753, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x49ca98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a4d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x49ca9c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x49ca9c` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x49ca9c` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x49ca9c` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(unique, 0x10000763, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x49ca9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a5d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x49caa0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 156 | `0x49caa4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 157 | `0x49caa8` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 158 | `0x49caac` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x49caac` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x49caac` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0x1000039c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x49caac` | **PTRSUB** | `(unique, 0x10000a6d, 8)` | `(unique, 0x10000773, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x49caac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a6d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x49cab0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 164 | `0x49cab8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 165 | `0x49cab8` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 166 | `0x49cac0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 167 | `0x49cac4` | **CBRANCH** | `` | `(ram, 0x49cc60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 168 | `0x49cac4` | **COPY** | `(unique, 0x10000e2f, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 169 | `0x49cac4` | **COPY** | `(unique, 0x10000e43, 4)` | `(unique, 0x10000e2f, 4)` | Direct copy/assignment of a value |
| 170 | `0x49cac4` | **COPY** | `(unique, 0x10000e5f, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 171 | `0x49cac8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x49cac8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x49cac8` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x49cac8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000e93, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x49cac8` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000e43, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x49cacc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 177 | `0x49cacc` | **CBRANCH** | `` | `(ram, 0x49cc5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 178 | `0x49cacc` | **COPY** | `(unique, 0x10000e0b, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 179 | `0x49cacc` | **COPY** | `(unique, 0x10000e47, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 180 | `0x49cacc` | **COPY** | `(unique, 0x10000e83, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 181 | `0x49cad4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x49cad4` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x49cad4` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(unique, 0x100003ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x49cad4` | **PTRSUB** | `(unique, 0x10000a7d, 8)` | `(unique, 0x10000783, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x49cad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a7d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x49cad8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x49cad8` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x49cad8` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x49cad8` | **PTRSUB** | `(unique, 0x10000a8d, 8)` | `(unique, 0x10000793, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x49cad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a8d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x49cae0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 192 | `0x49cae4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 193 | `0x49cae4` | **CBRANCH** | `` | `(ram, 0x49cba4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 194 | `0x49cae8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 195 | `0x49caec` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 196 | `0x49caf0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x49caf0` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x49caf0` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(unique, 0x100003cc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x49caf0` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(unique, 0x100007a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x49caf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a9d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x49caf4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 202 | `0x49cafc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 203 | `0x49cafc` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 204 | `0x49cafc` | **COPY** | `(unique, 0x10000e8f, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 205 | `0x49cb14` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x49cb14` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x49cb14` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x49cb14` | **PTRSUB** | `(unique, 0x10000aad, 8)` | `(unique, 0x100007b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x49cb14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x49cb18` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x49cb18` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x49cb18` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x49cb18` | **PTRSUB** | `(unique, 0x10000abd, 8)` | `(unique, 0x100007c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x49cb18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000abd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x49cb20` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 216 | `0x49cb24` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 217 | `0x49cb24` | **CBRANCH** | `` | `(ram, 0x49cbd8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 218 | `0x49cb28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 219 | `0x49cb2c` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 220 | `0x49cb30` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x49cb30` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x49cb30` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(unique, 0x100003fc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x49cb30` | **PTRSUB** | `(unique, 0x10000acd, 8)` | `(unique, 0x100007d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x49cb30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000acd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x49cb34` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 226 | `0x49cb3c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5220, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 227 | `0x49cb3c` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 228 | `0x49cb60` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x49cb60` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x49cb60` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(unique, 0x1000040c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x49cb60` | **PTRSUB** | `(unique, 0x10000add, 8)` | `(unique, 0x100007e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x49cb60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000add, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x49cb64` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x49cb64` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x49cb64` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x49cb64` | **PTRSUB** | `(unique, 0x10000aed, 8)` | `(unique, 0x100007f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x49cb64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x49cb6c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 239 | `0x49cb70` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 240 | `0x49cb70` | **CBRANCH** | `` | `(ram, 0x49cc04, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 241 | `0x49cb74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 242 | `0x49cb78` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 243 | `0x49cb7c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 244 | `0x49cb7c` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x49cb7c` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x1000042c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x49cb7c` | **PTRSUB** | `(unique, 0x10000afd, 8)` | `(unique, 0x10000803, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x49cb7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000afd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x49cb80` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 249 | `0x49cb88` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 250 | `0x49cb88` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 251 | `0x49cb90` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 252 | `0x49cb94` | **CBRANCH** | `` | `(ram, 0x49cc2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 253 | `0x49cb94` | **COPY** | `(unique, 0x10000e7b, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 254 | `0x49cba4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 255 | `0x49cba8` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 256 | `0x49cbac` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x49cbac` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x49cbac` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(unique, 0x1000043c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x49cbac` | **PTRSUB** | `(unique, 0x10000b0d, 8)` | `(unique, 0x10000813, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x49cbac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b0d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x49cbb0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 262 | `0x49cbb8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 263 | `0x49cbb8` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 264 | `0x49cbb8` | **COPY** | `(unique, 0x10000e8b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 265 | `0x49cbbc` | **FLOAT_LESS** | `(unique, 0x10000ca6, 1)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 266 | `0x49cbc0` | **CBRANCH** | `` | `(ram, 0x49cbfc, 1), (unique, 0x10000ca6, 1)` | Conditional branch based on boolean condition |
| 267 | `0x49cbc0` | **MULTIEQUAL** | `(unique, 0x10000c9e, 4)` | `(unique, 0x10000e8b, 4), (unique, 0x10000e8f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x49cbc0` | **MULTIEQUAL** | `(unique, 0x10000ca2, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x49cbc0` | **COPY** | `(unique, 0x10000dfb, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 270 | `0x49cbc0` | **COPY** | `(unique, 0x10000e73, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 271 | `0x49cbc8` | **FLOAT_LESS** | `(unique, 0x1000096b, 1)` | `(unique, 0x10000ca2, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 272 | `0x49cbc8` | **CBRANCH** | `` | `(ram, 0x49cc58, 1), (unique, 0x1000096b, 1)` | Conditional branch based on boolean condition |
| 273 | `0x49cbc8` | **COPY** | `(unique, 0x10000e17, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 274 | `0x49cbc8` | **COPY** | `(unique, 0x10000e7f, 4)` | `(unique, 0x10000ca2, 4)` | Direct copy/assignment of a value |
| 275 | `0x49cbd8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 276 | `0x49cbdc` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 277 | `0x49cbe0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 278 | `0x49cbe0` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x49cbe0` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(unique, 0x1000044c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x49cbe0` | **PTRSUB** | `(unique, 0x10000b1d, 8)` | `(unique, 0x10000823, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x49cbe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b1d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x49cbe4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 283 | `0x49cbec` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 284 | `0x49cbec` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 285 | `0x49cbec` | **COPY** | `(unique, 0x10000e87, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 286 | `0x49cbf4` | **FLOAT_LESS** | `(unique, 0x10000c9d, 1)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 287 | `0x49cbf8` | **CBRANCH** | `` | `(ram, 0x49cc44, 1), (unique, 0x10000c9d, 1)` | Conditional branch based on boolean condition |
| 288 | `0x49cbf8` | **MULTIEQUAL** | `(unique, 0x10000c95, 4)` | `(unique, 0x10000e87, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x49cbf8` | **MULTIEQUAL** | `(unique, 0x10000c99, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x49cbf8` | **COPY** | `(unique, 0x10000e2b, 4)` | `(unique, 0x10000c95, 4)` | Direct copy/assignment of a value |
| 291 | `0x49cbf8` | **COPY** | `(unique, 0x10000e5b, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 292 | `0x49cc04` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 293 | `0x49cc08` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 294 | `0x49cc0c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 295 | `0x49cc0c` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x49cc0c` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(unique, 0x1000045c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x49cc0c` | **PTRSUB** | `(unique, 0x10000b2d, 8)` | `(unique, 0x10000833, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x49cc0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b2d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x49cc10` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 300 | `0x49cc18` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 301 | `0x49cc18` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 302 | `0x49cc1c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 303 | `0x49cc20` | **CBRANCH** | `` | `(ram, 0x49cd00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 304 | `0x49cc20` | **COPY** | `(unique, 0x10000e3b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 305 | `0x49cc20` | **COPY** | `(unique, 0x10000e6b, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 306 | `0x49cc30` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 307 | `0x49cc30` | **CBRANCH** | `` | `(ram, 0x49cc3c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 308 | `0x49cc30` | **COPY** | `(unique, 0x10000e1b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 309 | `0x49cc30` | **COPY** | `(unique, 0x10000e77, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 310 | `0x49cc48` | **FLOAT_LESS** | `(unique, 0x10000654, 1)` | `(unique, 0x10000c99, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 311 | `0x49cc48` | **CBRANCH** | `` | `(ram, 0x49cc58, 1), (unique, 0x10000654, 1)` | Conditional branch based on boolean condition |
| 312 | `0x49cc48` | **COPY** | `(unique, 0x10000e13, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 313 | `0x49cc48` | **COPY** | `(unique, 0x10000e37, 4)` | `(unique, 0x10000c95, 4)` | Direct copy/assignment of a value |
| 314 | `0x49cc48` | **COPY** | `(unique, 0x10000e67, 4)` | `(unique, 0x10000c99, 4)` | Direct copy/assignment of a value |
| 315 | `0x49cc5c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x49cc5c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x49cc5c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000e0b, 4), (unique, 0x10000e0f, 4), (unique, 0x10000e13...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x49cc5c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000e47, 4), (unique, 0x10000e4b, 4), (unique, 0x10000c95...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x49cc5c` | **COPY** | `(unique, 0x10000ddb, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 320 | `0x49cc5c` | **COPY** | `(unique, 0x10000e23, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 321 | `0x49cc5c` | **COPY** | `(unique, 0x10000e53, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 322 | `0x49cc60` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 323 | `0x49cc60` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x49cc60` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x49cc60` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000dd7, 4), (unique, 0x10000ddb, 4), (unique, 0x10000e97...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x49cc60` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000e1f, 4), (unique, 0x10000e23, 4), (unique, 0x10000e27...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x49cc60` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10000e4f, 4), (unique, 0x10000e53, 4), (unique, 0x10000e57...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x49cc64` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 329 | `0x49cc68` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 330 | `0x49cc6c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 331 | `0x49cc70` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 332 | `0x49cc74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 333 | `0x49cc74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 334 | `0x49cc78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 335 | `0x49cc78` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 336 | `0x49cc7c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 337 | `0x49cc80` | **CBRANCH** | `` | `(ram, 0x49cc90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 338 | `0x49cc84` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 339 | `0x49cc8c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 340 | `0x49cc8c` | **CBRANCH** | `` | `(ram, 0x49cca4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 341 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 342 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 343 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 344 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 345 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 346 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 347 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 348 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 349 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 350 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 351 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 352 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 353 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 354 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 355 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 356 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 357 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 358 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 359 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 360 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 361 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 362 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 363 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 364 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 365 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 366 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 367 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 368 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 369 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 370 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 371 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 372 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 373 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 374 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 375 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 376 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 377 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 378 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 379 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 380 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 381 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 382 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 383 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 384 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 385 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 386 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 387 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 388 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 389 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 390 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 391 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 392 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 393 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 394 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 395 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 396 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 397 | `0x49cca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 398 | `0x49cca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 399 | `0x49cca8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 400 | `0x49ccac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b3d, 8), (register, 0x5080, 4)` | Store value to memory address |
| 401 | `0x49ccac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 402 | `0x49ccac` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x49ccac` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x49ccac` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(unique, 0x1000046c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x49ccac` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(unique, 0x10000474, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x49ccac` | **PTRSUB** | `(unique, 0x10000b3d, 8)` | `(unique, 0x10000843, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x49ccac` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000084b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x49ccb0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 409 | `0x49ccb4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 410 | `0x49ccb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 411 | `0x49ccbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 412 | `0x49ccbc` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x49ccbc` | **PTRSUB** | `(unique, 0x1000085b, 8)` | `(unique, 0x10000484, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x49ccbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000085b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x49ccc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000086b, 8), (register, 0x5080, 4)` | Store value to memory address |
| 416 | `0x49ccc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 417 | `0x49ccc0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x49ccc0` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x49ccc0` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x49ccc0` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(unique, 0x1000049c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x49ccc0` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(unique, 0x100004a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x49ccc0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000873, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x49ccc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 424 | `0x49ccc4` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x49ccc4` | **PTRSUB** | `(unique, 0x10000883, 8)` | `(unique, 0x100004b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x49ccc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000883, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x49ccc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 428 | `0x49ccc8` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x49ccc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x49cccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 431 | `0x49cccc` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x49cccc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x49ccd0` | **PTRSUB** | `(unique, 0x10000ccf, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x49ccd0` | **PTRSUB** | `(unique, 0x10000cd7, 8)` | `(unique, 0x10000ccf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x49ccd0` | **PTRSUB** | `(unique, 0x10000cdf, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x49ccd0` | **PTRSUB** | `(unique, 0x10000ce7, 8)` | `(unique, 0x10000cdf, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x49ccd0` | **LOAD** | `(unique, 0x10000cef, 1)` | `(const, 0x1b1, 4), (unique, 0x10000cd7, 8)` | Load value from memory address |
| 438 | `0x49ccd0` | **LOAD** | `(unique, 0x10000cf0, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ce7, 8)` | Load value from memory address |
| 439 | `0x49ccd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cf9, 8), (unique, 0x10000cef, 1)` | Store value to memory address |
| 440 | `0x49ccd4` | **PTRSUB** | `(unique, 0x10000cf1, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x49ccd4` | **PTRSUB** | `(unique, 0x10000cf9, 8)` | `(unique, 0x10000cf1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x49ccd4` | **PTRSUB** | `(unique, 0x10000d01, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x49ccd4` | **PTRSUB** | `(unique, 0x10000d09, 8)` | `(unique, 0x10000d01, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x49ccd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d09, 8), (unique, 0x10000cf0, 1)` | Store value to memory address |
| 445 | `0x49ccd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 446 | `0x49ccd8` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x49ccd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004f4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x49ccdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 449 | `0x49ccdc` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x49ccdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000504, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x49cce0` | **PTRSUB** | `(unique, 0x10000d11, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x49cce0` | **PTRSUB** | `(unique, 0x10000d19, 8)` | `(unique, 0x10000d11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x49cce0` | **PTRSUB** | `(unique, 0x10000d21, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x49cce0` | **PTRSUB** | `(unique, 0x10000d29, 8)` | `(unique, 0x10000d21, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x49cce0` | **LOAD** | `(unique, 0x10000d31, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d19, 8)` | Load value from memory address |
| 456 | `0x49cce0` | **LOAD** | `(unique, 0x10000d32, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d29, 8)` | Load value from memory address |
| 457 | `0x49cce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d3b, 8), (unique, 0x10000d31, 1)` | Store value to memory address |
| 458 | `0x49cce4` | **PTRSUB** | `(unique, 0x10000d33, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x49cce4` | **PTRSUB** | `(unique, 0x10000d3b, 8)` | `(unique, 0x10000d33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x49cce4` | **PTRSUB** | `(unique, 0x10000d43, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x49cce4` | **PTRSUB** | `(unique, 0x10000d4b, 8)` | `(unique, 0x10000d43, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x49cce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d4b, 8), (unique, 0x10000d32, 1)` | Store value to memory address |
| 463 | `0x49cce8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 464 | `0x49cce8` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x49cce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000524, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x49ccec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 467 | `0x49ccf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 468 | `0x49ccf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x49ccf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4)` | Store value to memory address |
| 470 | `0x49cd0c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 471 | `0x49cd0c` | **CBRANCH** | `` | `(ram, 0x49cc60, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 472 | `0x49cd0c` | **COPY** | `(unique, 0x10000e33, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 473 | `0x49cd0c` | **COPY** | `(unique, 0x10000e63, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 474 | `0x49cd24` | **CALL** | `` | `(ram, 0x49c7a4, 8), (unique, 0x10000ea3, 8), (unique, 0x10000eab, 8),...` | Direct function call |
| 475 | `0x49cd24` | **PTRSUB** | `(unique, 0x10000ea3, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 476 | `0x49cd24` | **CAST** | `(unique, 0x10000eab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 477 | `0x49cd28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 478 | `0x49cd28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x49cd2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 480 | `0x49cd2c` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x49cd2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000544, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x49cd30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c3, 8)` | Load value from memory address |
| 483 | `0x49cd30` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 484 | `0x49cd30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x49cd30` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x49cd30` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x49cd30` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(unique, 0x1000055c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x49cd30` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(unique, 0x10000564, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x49cd30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x49cd34` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 491 | `0x49cd34` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x49cd34` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(unique, 0x10000574, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x49cd34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x49cd38` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 495 | `0x49cd38` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x49cd38` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(unique, 0x10000584, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x49cd38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x49cd3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 499 | `0x49cd40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 500 | `0x49cd40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x49cd44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 502 | `0x49cd44` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x49cd44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000059c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x49cd48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b7d, 8)` | Load value from memory address |
| 505 | `0x49cd48` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 506 | `0x49cd48` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x49cd48` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x49cd48` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(unique, 0x100005ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x49cd48` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(unique, 0x100005b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x49cd48` | **PTRSUB** | `(unique, 0x10000b7d, 8)` | `(unique, 0x10000903, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x49cd48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000090b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x49cd4c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 513 | `0x49cd4c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 514 | `0x49cd50` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 515 | `0x49cd50` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 516 | `0x49cd54` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 517 | `0x49cd54` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 518 | `0x49cd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b8d, 8), (register, 0x5020, 4)` | Store value to memory address |
| 519 | `0x49cd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 520 | `0x49cd58` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x49cd58` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x49cd58` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(unique, 0x100005c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x49cd58` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0x100005cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x49cd58` | **PTRSUB** | `(unique, 0x10000b8d, 8)` | `(unique, 0x1000091b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x49cd58` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000923, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x49cd5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 527 | `0x49cd5c` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x49cd5c` | **PTRSUB** | `(unique, 0x10000933, 8)` | `(unique, 0x100005dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x49cd5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000933, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x49cd60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 531 | `0x49cd60` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x49cd60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ec, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x49cd64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 534 | `0x49cd64` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x49cd64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005fc, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x49cd68` | **PTRSUB** | `(unique, 0x10000d53, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x49cd68` | **PTRSUB** | `(unique, 0x10000d5b, 8)` | `(unique, 0x10000d53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x49cd68` | **PTRSUB** | `(unique, 0x10000d63, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x49cd68` | **PTRSUB** | `(unique, 0x10000d6b, 8)` | `(unique, 0x10000d63, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x49cd68` | **LOAD** | `(unique, 0x10000d73, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d5b, 8)` | Load value from memory address |
| 541 | `0x49cd68` | **LOAD** | `(unique, 0x10000d74, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d6b, 8)` | Load value from memory address |
| 542 | `0x49cd6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d7d, 8), (unique, 0x10000d73, 1)` | Store value to memory address |
| 543 | `0x49cd6c` | **PTRSUB** | `(unique, 0x10000d75, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x49cd6c` | **PTRSUB** | `(unique, 0x10000d7d, 8)` | `(unique, 0x10000d75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x49cd6c` | **PTRSUB** | `(unique, 0x10000d85, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x49cd6c` | **PTRSUB** | `(unique, 0x10000d8d, 8)` | `(unique, 0x10000d85, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x49cd6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d8d, 8), (unique, 0x10000d74, 1)` | Store value to memory address |
| 548 | `0x49cd70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 549 | `0x49cd70` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x49cd70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000061c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x49cd74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 552 | `0x49cd74` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x49cd74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000062c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x49cd78` | **PTRSUB** | `(unique, 0x10000d95, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x49cd78` | **PTRSUB** | `(unique, 0x10000d9d, 8)` | `(unique, 0x10000d95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x49cd78` | **PTRSUB** | `(unique, 0x10000da5, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x49cd78` | **PTRSUB** | `(unique, 0x10000dad, 8)` | `(unique, 0x10000da5, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x49cd78` | **LOAD** | `(unique, 0x10000db5, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d9d, 8)` | Load value from memory address |
| 559 | `0x49cd78` | **LOAD** | `(unique, 0x10000db6, 1)` | `(const, 0x1b1, 4), (unique, 0x10000dad, 8)` | Load value from memory address |
| 560 | `0x49cd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dbf, 8), (unique, 0x10000db5, 1)` | Store value to memory address |
| 561 | `0x49cd7c` | **PTRSUB** | `(unique, 0x10000db7, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x49cd7c` | **PTRSUB** | `(unique, 0x10000dbf, 8)` | `(unique, 0x10000db7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x49cd7c` | **PTRSUB** | `(unique, 0x10000dc7, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x49cd7c` | **PTRSUB** | `(unique, 0x10000dcf, 8)` | `(unique, 0x10000dc7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x49cd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dcf, 8), (unique, 0x10000db6, 1)` | Store value to memory address |
| 566 | `0x49cd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x10000cf0, 1) | ? | — | 3939 | 3944 | 5 |
| uVar1 | (unique, 0x10000d32, 1) | ? | — | 3950 | 3955 | 5 |
| uVar1 | (unique, 0x10000d74, 1) | ? | — | 3961 | 3966 | 5 |
| uVar1 | (unique, 0x10000db6, 1) | ? | — | 3972 | 3977 | 5 |
| fVar2 | (register, 0x5000, 4) | ? | — | 33 | 1264 | 1231 |
| fVar2 | (register, 0x5000, 4) | ? | — | 362 | 381 | 19 |
| fVar2 | (register, 0x5040, 4) | ? | — | 1345 | 1393 | 48 |
| fVar9 | (unique, 0x10000e4f, 4) | ? | — | 2885 | 4008 | 1123 |
| fVar9 | (unique, 0x10000e53, 4) | ? | — | 2885 | 4009 | 1124 |
| fVar9 | (unique, 0x10000e57, 4) | ? | — | 2885 | 4010 | 1125 |
| fVar9 | (unique, 0x10000e5b, 4) | ? | — | 2885 | 4011 | 1126 |
| fVar9 | (unique, 0x10000e5f, 4) | ? | — | 2885 | 4012 | 1127 |
| fVar9 | (unique, 0x10000e63, 4) | ? | — | 2885 | 4013 | 1128 |
| fVar9 | (unique, 0x10000e67, 4) | ? | — | 2885 | 4014 | 1129 |
| fVar9 | (unique, 0x10000e6b, 4) | ? | — | 2885 | 4015 | 1130 |
| fVar9 | (unique, 0x10000e6f, 4) | ? | — | 2885 | 4016 | 1131 |
| fVar9 | (unique, 0x10000e73, 4) | ? | — | 2885 | 4017 | 1132 |
| fVar9 | (unique, 0x10000e77, 4) | ? | — | 2885 | 4018 | 1133 |
| fVar9 | (unique, 0x10000e7b, 4) | ? | — | 2885 | 4019 | 1134 |
| fVar9 | (unique, 0x10000e7f, 4) | ? | — | 2885 | 4020 | 1135 |
| fVar9 | (unique, 0x10000e83, 4) | ? | — | 2885 | 4021 | 1136 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 291 | 2885 | 2594 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 1071 | 4012 | 2941 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 824 | 4011 | 3187 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 730 | 4010 | 3280 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 445 | 4017 | 3572 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 184 | 4008 | 3824 |
| fVar9 | (register, 0x5200, 4) | ? | — | 1146 | 4019 | 2873 |
| fVar10 | (unique, 0x10000e0b, 4) | ? | — | 2810 | 3991 | 1181 |
| fVar10 | (unique, 0x10000e0f, 4) | ? | — | 2810 | 3992 | 1182 |
| fVar10 | (unique, 0x10000e13, 4) | ? | — | 2810 | 3993 | 1183 |
| fVar10 | (unique, 0x10000e17, 4) | ? | — | 2810 | 3994 | 1184 |
| fVar10 | (unique, 0x10000e1b, 4) | ? | — | 2810 | 3995 | 1185 |
| fVar10 | (register, 0x5020, 4) | ? | — | 299 | 3214 | 2915 |
| fVar10 | (register, 0x5080, 4) | ? | — | 2810 | 3979 | 1169 |
| fVar10 | (register, 0x5080, 4) | ? | — | 1357 | 1397 | 40 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 1259 | 4013 | 2754 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 65 | 4026 | 3961 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 137 | 4024 | 3887 |
| box | (register, 0x4008, 8) | ? | — | 3500 | 4029 | 529 |
| fVar7 | (unique, 0x10000dd7, 4) | ? | — | 2808 | 3978 | 1170 |
| fVar7 | (unique, 0x10000ddb, 4) | ? | — | 2808 | 3979 | 1171 |
| fVar7 | (unique, 0x10000dfb, 4) | ? | — | 2808 | 3987 | 1179 |
| fVar7 | (unique, 0x10000e93, 4) | ? | — | 2808 | 4025 | 1217 |
| fVar7 | (unique, 0x10000e97, 4) | ? | — | 2808 | 4026 | 1218 |
| fVar7 | (register, 0x5000, 4) | ? | — | 1376 | 1397 | 21 |
| fVar7 | (register, 0x5080, 4) | ? | — | 281 | 2808 | 2527 |
| fVar7 | (register, 0x5080, 4) | ? | — | 39 | 3994 | 3955 |
| fVar7 | (register, 0x5080, 4) | ? | — | 2808 | 3991 | 1183 |
| fVar8 | (unique, 0x10000c95, 4) | ? | — | 2846 | 4002 | 1156 |
| fVar8 | (unique, 0x10000c9e, 4) | ? | — | 2844 | 3834 | 990 |
| fVar8 | (unique, 0x10000e1f, 4) | ? | — | 2844 | 3996 | 1152 |
| fVar8 | (unique, 0x10000e23, 4) | ? | — | 2844 | 3997 | 1153 |
| fVar8 | (unique, 0x10000e27, 4) | ? | — | 2844 | 3998 | 1154 |
| fVar8 | (unique, 0x10000e2b, 4) | ? | — | 2844 | 3999 | 1155 |
| fVar8 | (unique, 0x10000e2f, 4) | ? | — | 2844 | 4005 | 1161 |
| fVar8 | (unique, 0x10000e33, 4) | ? | — | 2844 | 4001 | 1157 |
| fVar8 | (unique, 0x10000e37, 4) | ? | — | 2844 | 4002 | 1158 |
| fVar8 | (unique, 0x10000e3b, 4) | ? | — | 2844 | 4003 | 1159 |
| fVar8 | (unique, 0x10000e3f, 4) | ? | — | 2844 | 4007 | 1163 |
| fVar8 | (unique, 0x10000e43, 4) | ? | — | 2845 | 4005 | 1160 |
| fVar8 | (unique, 0x10000e47, 4) | ? | — | 2846 | 4006 | 1160 |
| fVar8 | (unique, 0x10000e4b, 4) | ? | — | 2846 | 4007 | 1161 |
| fVar8 | (unique, 0x10000e87, 4) | ? | — | 3831 | 4022 | 191 |
| fVar8 | (unique, 0x10000e8b, 4) | ? | — | 3834 | 4023 | 189 |
| fVar8 | (unique, 0x10000e8f, 4) | ? | — | 3834 | 4024 | 190 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 2846 | 3997 | 1151 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 270 | 2844 | 2574 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 2844 | 4006 | 1162 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 112 | 3996 | 3884 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 1024 | 2846 | 1822 |
| fVar8 | (register, 0x5200, 4) | ? | — | 683 | 3831 | 3148 |
| sphere | (register, 0x4000, 8) | ? | — | 3497 | 4030 | 533 |
| fDistanceSqr | (register, 0x4018, 8) | ? | — | 276 | 1431 | 1155 |
| fVar5 | (unique, 0x10000c99, 4) | ? | — | 1000 | 4014 | 3014 |
| fVar5 | (unique, 0x10000ca2, 4) | ? | — | 624 | 4020 | 3396 |
| fVar5 | (register, 0x5040, 4) | ? | — | 314 | 424 | 110 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 643 | 4004 | 3361 |
| fVar5 | (register, 0x50c0, 4) | ? | — | 1363 | 1398 | 35 |
| fVar5 | (register, 0x50c0, 4) | ? | — | 1186 | 4018 | 2832 |
| fVar5 | (register, 0x50e0, 4) | ? | — | 571 | 3835 | 3264 |
| fVar5 | (register, 0x5200, 4) | ? | — | 944 | 3832 | 2888 |
| fVar5 | (register, 0x5200, 4) | ? | — | 485 | 3835 | 3350 |
| fVar5 | (register, 0x5220, 4) | ? | — | 864 | 3832 | 2968 |
| colPoint | (register, 0x4010, 8) | ? | — | 1331 | 3975 | 2644 |
| fVar6 | (register, 0x5060, 4) | ? | — | 291 | 381 | 90 |
| fVar6 | (register, 0x5060, 4) | ? | — | 291 | 2096 | 1805 |
| fVar6 | (register, 0x5060, 4) | ? | — | 178 | 2919 | 2741 |
| fVar6 | (register, 0x5060, 4) | ? | — | 2096 | 4009 | 1913 |
| fVar6 | (register, 0x5060, 4) | ? | — | 724 | 2966 | 2242 |
| fVar6 | (register, 0x5060, 4) | ? | — | 818 | 3173 | 2355 |
| fVar6 | (register, 0x5060, 4) | ? | — | 1065 | 3012 | 1947 |
| fVar6 | (register, 0x5060, 4) | ? | — | 1140 | 3194 | 2054 |
| fVar6 | (register, 0x5060, 4) | ? | — | 439 | 3146 | 2707 |
| fVar6 | (register, 0x5060, 4) | ? | — | 263 | 2104 | 1841 |
| fVar3 | (register, 0x5020, 4) | ? | — | 27 | 4025 | 3998 |
| fVar3 | (register, 0x5060, 4) | ? | — | 1351 | 1395 | 44 |
| fVar3 | (register, 0x50e0, 4) | ? | — | 281 | 371 | 90 |
| fVar4 | (register, 0x5040, 4) | ? | — | 270 | 2035 | 1765 |
| fVar4 | (register, 0x5040, 4) | ? | — | 2034 | 2038 | 4 |
| fVar4 | (register, 0x5040, 4) | ? | — | 637 | 4022 | 3385 |
| fVar4 | (register, 0x5040, 4) | ? | — | 106 | 4023 | 3917 |
| fVar4 | (register, 0x5040, 4) | ? | — | 2035 | 2038 | 3 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 1388 | 1396 | 8 |
| fVar4 | (register, 0x5200, 4) | ? | — | 270 | 376 | 106 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 263 | 4021 | 3758 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 1096 | 2631 | 1535 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 209 | 2631 | 2422 |
| fVar11 | (register, 0x5200, 4) | ? | — | 755 | 4016 | 3261 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| box | CColBox * | 1 |
| sphere | CColSphere * | 1 |
| fDistanceSqr | float * | 1 |
| colPoint | CColPoint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x50c0, 4) | 0x49cc60 | FLOAT_SUB@0x49cc70, STORE@0x49ccbc |
| fVar10 | (register, 0x5080, 4) | 0x49cc5c | COPY@0x49cc5c |
| fVar7 | (register, 0x5080, 4) | 0x49cc60 | FLOAT_SUB@0x49cc68, STORE@0x49ccac |
| fVar7 | (register, 0x5080, 4) | 0x49cac8 | COPY@0x49cacc, MULTIEQUAL@0x49cc60 |
| fVar8 | (unique, 0x10000c95, 4) | 0x49cbf8 | COPY@0x49cbf8, COPY@0x49cc48, MULTIEQUAL@0x49cc5c |
| fVar8 | (unique, 0x10000c9e, 4) | 0x49cbc0 | MULTIEQUAL@0x49cc5c, MULTIEQUAL@0x49cc60, MULTIEQUAL@0x49cc60 |
| fVar8 | (register, 0x50a0, 4) | 0x49cc5c | COPY@0x49cc5c |
| fVar8 | (register, 0x50a0, 4) | 0x49cc60 | FLOAT_SUB@0x49cc60, STORE@0x49ccac |
| fVar8 | (register, 0x50a0, 4) | 0x49cac8 | COPY@0x49cacc, MULTIEQUAL@0x49cc60 |
| fVar5 | (unique, 0x10000c99, 4) | 0x49cbf8 | FLOAT_LESS@0x49cc48, COPY@0x49cc48 |
| fVar5 | (unique, 0x10000ca2, 4) | 0x49cbc0 | FLOAT_LESS@0x49cbc8, COPY@0x49cbc8 |
| fVar6 | (register, 0x5060, 4) | 0x49cc60 | FLOAT_SUB@0x49cc70 |
| fVar6 | (register, 0x5060, 4) | 0x49cc5c | COPY@0x49cc5c, MULTIEQUAL@0x49cc60 |
| fVar6 | (register, 0x5060, 4) | 0x49cac8 | FLOAT_LESS@0x49cacc, MULTIEQUAL@0x49cc5c, MULTIEQUAL@0x49cc60 |
| fVar4 | (register, 0x5040, 4) | 0x49cc60 | FLOAT_SUB@0x49cc60 |
| fVar4 | (register, 0x5040, 4) | 0x49cac8 | MULTIEQUAL@0x49cc5c, MULTIEQUAL@0x49cc60 |
| fVar4 | (register, 0x5040, 4) | 0x49cc5c | MULTIEQUAL@0x49cc60 |
| fVar11 | (register, 0x50e0, 4) | 0x49cac8 | FLOAT_LESS@0x49cacc, COPY@0x49cacc |

### SSA Def-Use Graph

Nodes: 109 | Edges: 487

## Decompiler AST

Nodes: 1214 | Edges: 1213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49c960 | — |
| block_1 | BlockNode | B1 | 0x49cc90 | — |
| block_2 | BlockNode | B2 | 0x49c990 | — |
| block_3 | BlockNode | B3 | 0x49cc90 | — |
| block_4 | BlockNode | B4 | 0x49c9a0 | — |
| block_5 | BlockNode | B5 | 0x49ca04 | — |
| block_6 | BlockNode | B6 | 0x49ca78 | — |
| block_7 | BlockNode | B7 | 0x49cc90 | — |
| block_8 | BlockNode | B8 | 0x49ca80 | — |
| block_9 | BlockNode | B9 | 0x49cc90 | — |
| block_10 | BlockNode | B10 | 0x49ca90 | — |
| block_11 | BlockNode | B11 | 0x49cb60 | — |
| block_12 | BlockNode | B12 | 0x49cc04 | — |
| block_13 | BlockNode | B13 | 0x49cc90 | — |
| block_14 | BlockNode | B14 | 0x49cc0c | — |
| block_15 | BlockNode | B15 | 0x49cc90 | — |
| block_16 | BlockNode | B16 | 0x49cc1c | — |
| block_17 | BlockNode | B17 | 0x49cd00 | — |
| block_18 | BlockNode | B18 | 0x49cc94 | — |
| block_19 | BlockNode | B19 | 0x49cb74 | — |
| block_20 | BlockNode | B20 | 0x49cc90 | — |
| block_21 | BlockNode | B21 | 0x49cb7c | — |
| block_22 | BlockNode | B22 | 0x49cc90 | — |
| block_23 | BlockNode | B23 | 0x49cb8c | — |
| block_24 | BlockNode | B24 | 0x49cc2c | — |
| block_25 | BlockNode | B25 | 0x49ca98 | — |
| block_26 | BlockNode | B26 | 0x49cc90 | — |
| block_27 | BlockNode | B27 | 0x49caac | — |
| block_28 | BlockNode | B28 | 0x49cc90 | — |
| block_29 | BlockNode | B29 | 0x49cabc | — |
| block_30 | BlockNode | B30 | 0x49ca18 | — |
| block_31 | BlockNode | B31 | 0x49cc90 | — |
| block_32 | BlockNode | B32 | 0x49ca20 | — |
| block_33 | BlockNode | B33 | 0x49cc90 | — |
| block_34 | BlockNode | B34 | 0x49ca30 | — |
| block_35 | BlockNode | B35 | 0x49cb14 | — |
| block_36 | BlockNode | B36 | 0x49cbd8 | — |
| block_37 | BlockNode | B37 | 0x49cc90 | — |
| block_38 | BlockNode | B38 | 0x49cbe0 | — |
| block_39 | BlockNode | B39 | 0x49cc90 | — |
| block_40 | BlockNode | B40 | 0x49cb28 | — |
| block_41 | BlockNode | B41 | 0x49cc90 | — |
| block_42 | BlockNode | B42 | 0x49cb30 | — |
| block_43 | BlockNode | B43 | 0x49cc90 | — |
| block_44 | BlockNode | B44 | 0x49cbf8 | — |
| block_45 | BlockNode | B45 | 0x49cc48 | — |
| block_46 | BlockNode | B46 | 0x49ca38 | — |
| block_47 | BlockNode | B47 | 0x49cc90 | — |
| block_48 | BlockNode | B48 | 0x49ca4c | — |
| block_49 | BlockNode | B49 | 0x49cc90 | — |
| block_50 | BlockNode | B50 | 0x49ca5c | — |
| block_51 | BlockNode | B51 | 0x49ca68 | — |
| block_52 | BlockNode | B52 | 0x49c9a8 | — |
| block_53 | BlockNode | B53 | 0x49cc90 | — |
| block_54 | BlockNode | B54 | 0x49c9bc | — |
| block_55 | BlockNode | B55 | 0x49cc90 | — |
| block_56 | BlockNode | B56 | 0x49c9cc | — |
| block_57 | BlockNode | B57 | 0x49cad4 | — |
| block_58 | BlockNode | B58 | 0x49cba4 | — |
| block_59 | BlockNode | B59 | 0x49cc90 | — |
| block_60 | BlockNode | B60 | 0x49cbac | — |
| block_61 | BlockNode | B61 | 0x49cc90 | — |
| block_62 | BlockNode | B62 | 0x49cae8 | — |
| block_63 | BlockNode | B63 | 0x49cc90 | — |
| block_64 | BlockNode | B64 | 0x49caf0 | — |
| block_65 | BlockNode | B65 | 0x49cc90 | — |
| block_66 | BlockNode | B66 | 0x49cbc0 | — |
| block_67 | BlockNode | B67 | 0x49cbc8 | — |
| block_68 | BlockNode | B68 | 0x49c9d4 | — |
| block_69 | BlockNode | B69 | 0x49cc90 | — |
| block_70 | BlockNode | B70 | 0x49c9e8 | — |
| block_71 | BlockNode | B71 | 0x49cc90 | — |
| block_72 | BlockNode | B72 | 0x49c9f8 | — |
| block_73 | BlockNode | B73 | 0x49cac8 | — |
| block_74 | BlockNode | B74 | 0x49cc5c | — |
| block_75 | BlockNode | B75 | 0x49cc60 | — |
| block_76 | BlockNode | B76 | 0x49cc84 | — |
| block_77 | BlockNode | B77 | 0x49cc94 | — |
| block_78 | BlockNode | B78 | 0x49cc90 | — |
| stmt_0 | StmtNode | load | 0x49c974 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000ba5, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49c974 | 1 |
| expr_3 | ExprNode | (unique, 0x10000274, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49c974 | 2 |
| expr_5 | ExprNode | (unique, 0x1000065b, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49c974 | 3 |
| expr_7 | ExprNode | (unique, 0x1000096d, 8) (unique, 0x1000065b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49c974 | 4 |
| expr_9 | ExprNode | (unique, 0x10000ba5, 8) (unique, 0x1000096d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x49c978 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49c978 | 6 |
| expr_13 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49c978 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027c, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | load | 0x49c97c | 8 |
| expr_17 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000bad, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49c97c | 9 |
| expr_19 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49c97c | 10 |
| expr_21 | ExprNode | (unique, 0x1000066b, 8) (unique, 0x1000028c, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49c97c | 11 |
| expr_23 | ExprNode | (unique, 0x10000975, 8) (unique, 0x1000066b, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49c97c | 12 |
| expr_25 | ExprNode | (unique, 0x10000bad, 8) (unique, 0x10000975, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49c984 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x49c988 | 14 |
| expr_29 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x49c98c | 15 |
| expr_31 | ExprNode | None (ram, 0x49cc90, 1), (register, 0x100, 1) | — | — |
| stmt_32 | StmtNode | load | 0x49c990 | 16 |
| expr_33 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000673, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49c990 | 17 |
| expr_35 | ExprNode | (unique, 0x10000294, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49c990 | 18 |
| expr_37 | ExprNode | (unique, 0x100002a4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49c990 | 19 |
| expr_39 | ExprNode | (unique, 0x10000673, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49c990 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000294, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49c994 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x49c99c | 22 |
| expr_45 | ExprNode | (unique, 0x2800, 1) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x49c99c | 23 |
| expr_47 | ExprNode | None (ram, 0x49cc90, 1), (unique, 0x2800, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x49c9a0 | 24 |
| expr_49 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x49c9a4 | 25 |
| expr_51 | ExprNode | None (ram, 0x49ca04, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | load | 0x49c9a8 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49c9a8 | 27 |
| expr_55 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49c9a8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000683, 8) (unique, 0x100002ac, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49c9a8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000097d, 8) (unique, 0x10000683, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49c9a8 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000097d, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x49c9ac | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49c9ac | 32 |
| expr_65 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49c9ac | 33 |
| expr_67 | ExprNode | (unique, 0x10000693, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49c9ac | 34 |
| expr_69 | ExprNode | (unique, 0x1000098d, 8) (unique, 0x10000693, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49c9ac | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000098d, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x49c9b0 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x49c9b4 | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x49c9b8 | 38 |
| expr_77 | ExprNode | None (ram, 0x49cc90, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | load | 0x49c9bc | 39 |
| expr_79 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x49c9bc | 40 |
| expr_81 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x49c9bc | 41 |
| expr_83 | ExprNode | (unique, 0x100006a3, 8) (unique, 0x100002cc, 8), (const, 0xc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x49c9bc | 42 |
| expr_85 | ExprNode | (unique, 0x1000099d, 8) (unique, 0x100006a3, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x49c9bc | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000099d, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x49c9c0 | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x49c9c8 | 45 |
| expr_91 | ExprNode | (unique, 0x2800, 1) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x49c9c8 | 46 |
| expr_93 | ExprNode | None (ram, 0x49cc90, 1), (unique, 0x2800, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x49c9cc | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x49c9d0 | 48 |
| expr_97 | ExprNode | None (ram, 0x49cad4, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | load | 0x49c9d4 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x49c9d4 | 50 |
| expr_101 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x49c9d4 | 51 |
| expr_103 | ExprNode | (unique, 0x100006b3, 8) (unique, 0x100002dc, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x49c9d4 | 52 |
| expr_105 | ExprNode | (unique, 0x100009ad, 8) (unique, 0x100006b3, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x49c9d4 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009ad, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x49c9d8 | 54 |
| expr_109 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x49c9d8 | 55 |
| expr_111 | ExprNode | (unique, 0x100002ec, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x49c9d8 | 56 |
| expr_113 | ExprNode | (unique, 0x100006c3, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x49c9d8 | 57 |
| expr_115 | ExprNode | (unique, 0x100009bd, 8) (unique, 0x100006c3, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x49c9d8 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009bd, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x49c9dc | 59 |
| expr_119 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49c9e0 | 60 |
| expr_121 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x49c9e4 | 61 |
| expr_123 | ExprNode | None (ram, 0x49cc90, 1), (register, 0x100, 1) | — | — |
| stmt_124 | StmtNode | load | 0x49c9e8 | 62 |
| expr_125 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x49c9e8 | 63 |
| expr_127 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x49c9e8 | 64 |
| expr_129 | ExprNode | (unique, 0x100006d3, 8) (unique, 0x100002fc, 8), (const, 0xc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x49c9e8 | 65 |
| expr_131 | ExprNode | (unique, 0x100009cd, 8) (unique, 0x100006d3, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x49c9e8 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009cd, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x49c9ec | 67 |
| expr_135 | ExprNode | (register, 0x5200, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49c9f4 | 68 |
| expr_137 | ExprNode | (unique, 0x2800, 1) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x49c9f4 | 69 |
| expr_139 | ExprNode | None (ram, 0x49cc90, 1), (unique, 0x2800, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x49c9f8 | 70 |
| expr_141 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x49c9fc | 71 |
| expr_143 | ExprNode | None (ram, 0x49cc60, 1), (register, 0x100, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x49c9fc | 72 |
| expr_145 | ExprNode | (unique, 0x10000dd7, 4) (register, 0x5080, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49c9fc | 73 |
| expr_147 | ExprNode | (unique, 0x10000e1f, 4) (register, 0x50a0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49c9fc | 74 |
| expr_149 | ExprNode | (unique, 0x10000e4f, 4) (register, 0x50c0, 4) | — | — |
| stmt_150 | StmtNode | load | 0x49ca04 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x49ca04 | 76 |
| expr_153 | ExprNode | (unique, 0x1000030c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x49ca04 | 77 |
| expr_155 | ExprNode | (unique, 0x100006e3, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x49ca04 | 78 |
| expr_157 | ExprNode | (unique, 0x100009dd, 8) (unique, 0x100006e3, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x49ca04 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009dd, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | load | 0x49ca08 | 80 |
| expr_161 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x49ca08 | 81 |
| expr_163 | ExprNode | (unique, 0x1000031c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x49ca08 | 82 |
| expr_165 | ExprNode | (unique, 0x100006f3, 8) (unique, 0x1000031c, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x49ca08 | 83 |
| expr_167 | ExprNode | (unique, 0x100009ed, 8) (unique, 0x100006f3, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x49ca08 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009ed, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x49ca10 | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x49ca14 | 86 |
| expr_173 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x49ca14 | 87 |
| expr_175 | ExprNode | None (ram, 0x49ca78, 1), (unique, 0x2b00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x49ca18 | 88 |
| expr_177 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x49ca1c | 89 |
| expr_179 | ExprNode | None (ram, 0x49cc90, 1), (register, 0x100, 1) | — | — |
| stmt_180 | StmtNode | load | 0x49ca20 | 90 |
| expr_181 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x49ca20 | 91 |
| expr_183 | ExprNode | (unique, 0x1000032c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x49ca20 | 92 |
| expr_185 | ExprNode | (unique, 0x10000703, 8) (unique, 0x1000032c, 8), (const, 0xc, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x49ca20 | 93 |
| expr_187 | ExprNode | (unique, 0x100009fd, 8) (unique, 0x10000703, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x49ca20 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009fd, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x49ca24 | 95 |
| expr_191 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x49ca2c | 96 |
| expr_193 | ExprNode | (unique, 0x2800, 1) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x49ca2c | 97 |
| expr_195 | ExprNode | None (ram, 0x49cc90, 1), (unique, 0x2800, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x49ca30 | 98 |
| expr_197 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x49ca34 | 99 |
| expr_199 | ExprNode | None (ram, 0x49cb14, 1), (register, 0x100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x49ca34 | 100 |
| expr_201 | ExprNode | (unique, 0x10000e97, 4) (register, 0x50e0, 4) | — | — |
| stmt_202 | StmtNode | load | 0x49ca38 | 101 |
| expr_203 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x49ca38 | 102 |
| expr_205 | ExprNode | (unique, 0x1000033c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x49ca38 | 103 |
| expr_207 | ExprNode | (unique, 0x10000713, 8) (unique, 0x1000033c, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x49ca38 | 104 |
| expr_209 | ExprNode | (unique, 0x10000a0d, 8) (unique, 0x10000713, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x49ca38 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a0d, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | load | 0x49ca3c | 106 |
| expr_213 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x49ca3c | 107 |
| expr_215 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x49ca3c | 108 |
| expr_217 | ExprNode | (unique, 0x10000723, 8) (unique, 0x1000034c, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x49ca3c | 109 |
| expr_219 | ExprNode | (unique, 0x10000a1d, 8) (unique, 0x10000723, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x49ca3c | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a1d, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x49ca40 | 111 |
| expr_223 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x49ca44 | 112 |
| expr_225 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x49ca48 | 113 |
| expr_227 | ExprNode | None (ram, 0x49cc90, 1), (register, 0x100, 1) | — | — |
| stmt_228 | StmtNode | load | 0x49ca4c | 114 |
| expr_229 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x49ca4c | 115 |
| expr_231 | ExprNode | (unique, 0x1000035c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x49ca4c | 116 |
| expr_233 | ExprNode | (unique, 0x10000733, 8) (unique, 0x1000035c, 8), (const, 0xc, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x49ca4c | 117 |
| expr_235 | ExprNode | (unique, 0x10000a2d, 8) (unique, 0x10000733, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x49ca4c | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a2d, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x49ca50 | 119 |
| expr_239 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x49ca58 | 120 |
| expr_241 | ExprNode | (unique, 0x2800, 1) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x49ca58 | 121 |
| expr_243 | ExprNode | None (ram, 0x49cc90, 1), (unique, 0x2800, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x49ca60 | 122 |
| expr_245 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x49ca64 | 123 |
| expr_247 | ExprNode | None (ram, 0x49cc60, 1), (register, 0x100, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x49ca64 | 124 |
| expr_249 | ExprNode | (unique, 0x10000e27, 4) (register, 0x50a0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x49ca64 | 125 |
| expr_251 | ExprNode | (unique, 0x10000e57, 4) (register, 0x50c0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x49ca6c | 126 |
| expr_253 | ExprNode | (unique, 0x2b00, 1) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x49ca6c | 127 |
| expr_255 | ExprNode | None (ram, 0x49cc5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x49ca6c | 128 |
| expr_257 | ExprNode | (unique, 0x10000e0f, 4) (register, 0x50e0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x49ca6c | 129 |
| expr_259 | ExprNode | (unique, 0x10000e3f, 4) (register, 0x50a0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x49ca6c | 130 |
| expr_261 | ExprNode | (unique, 0x10000e4b, 4) (unique, 0x10000e3f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x49ca6c | 131 |
| expr_263 | ExprNode | (unique, 0x10000e6f, 4) (register, 0x5200, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x49ca78 | 132 |
| expr_265 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x49ca7c | 133 |
| expr_267 | ExprNode | None (ram, 0x49cc90, 1), (register, 0x100, 1) | — | — |
| stmt_268 | StmtNode | load | 0x49ca80 | 134 |
| expr_269 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x49ca80 | 135 |
| expr_271 | ExprNode | (unique, 0x1000036c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x49ca80 | 136 |
| expr_273 | ExprNode | (unique, 0x10000743, 8) (unique, 0x1000036c, 8), (const, 0xc, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x49ca80 | 137 |
| expr_275 | ExprNode | (unique, 0x10000a3d, 8) (unique, 0x10000743, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x49ca80 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a3d, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x49ca84 | 139 |
| expr_279 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x49ca8c | 140 |
| expr_281 | ExprNode | (unique, 0x2800, 1) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x49ca8c | 141 |
| expr_283 | ExprNode | None (ram, 0x49cc90, 1), (unique, 0x2800, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x49ca90 | 142 |
| expr_285 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x49ca94 | 143 |
| expr_287 | ExprNode | None (ram, 0x49cb60, 1), (register, 0x100, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x49ca94 | 144 |
| expr_289 | ExprNode | (unique, 0x10000e93, 4) (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | load | 0x49ca98 | 145 |
| expr_291 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x49ca98 | 146 |
| expr_293 | ExprNode | (unique, 0x1000037c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x49ca98 | 147 |
| expr_295 | ExprNode | (unique, 0x10000753, 8) (unique, 0x1000037c, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x49ca98 | 148 |
| expr_297 | ExprNode | (unique, 0x10000a4d, 8) (unique, 0x10000753, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x49ca98 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a4d, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | load | 0x49ca9c | 150 |
| expr_301 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x49ca9c | 151 |
| expr_303 | ExprNode | (unique, 0x1000038c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x49ca9c | 152 |
| expr_305 | ExprNode | (unique, 0x10000763, 8) (unique, 0x1000038c, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x49ca9c | 153 |
| expr_307 | ExprNode | (unique, 0x10000a5d, 8) (unique, 0x10000763, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x49ca9c | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a5d, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x49caa0 | 155 |
| expr_311 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x49caa4 | 156 |
| expr_313 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x49caa8 | 157 |
| expr_315 | ExprNode | None (ram, 0x49cc90, 1), (register, 0x100, 1) | — | — |
| stmt_316 | StmtNode | load | 0x49caac | 158 |
| expr_317 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x49caac | 159 |
| expr_319 | ExprNode | (unique, 0x1000039c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x49caac | 160 |
| expr_321 | ExprNode | (unique, 0x10000773, 8) (unique, 0x1000039c, 8), (const, 0xc, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x49caac | 161 |
| expr_323 | ExprNode | (unique, 0x10000a6d, 8) (unique, 0x10000773, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x49caac | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a6d, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x49cab0 | 163 |
| expr_327 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x49cab8 | 164 |
| expr_329 | ExprNode | (unique, 0x2800, 1) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x49cab8 | 165 |
| expr_331 | ExprNode | None (ram, 0x49cc90, 1), (unique, 0x2800, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x49cac0 | 166 |
| expr_333 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x49cac4 | 167 |
| expr_335 | ExprNode | None (ram, 0x49cc60, 1), (register, 0x100, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x49cac4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000e2f, 4) (register, 0x50a0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x49cac4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000e43, 4) (unique, 0x10000e2f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x49cac4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000e5f, 4) (register, 0x50c0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x49cac8 | 171 |
| expr_343 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x49cac8 | 172 |
| expr_345 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x49cac8 | 173 |
| expr_347 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x49cac8 | 174 |
| expr_349 | ExprNode | (register, 0x5080, 4) (unique, 0x10000e93, 4), (register, 0x5080, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x49cac8 | 175 |
| expr_351 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000e43, 4), (register, 0x50a0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x49cacc | 176 |
| expr_353 | ExprNode | (unique, 0x2b00, 1) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x49cacc | 177 |
| expr_355 | ExprNode | None (ram, 0x49cc5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x49cacc | 178 |
| expr_357 | ExprNode | (unique, 0x10000e0b, 4) (register, 0x5080, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x49cacc | 179 |
| expr_359 | ExprNode | (unique, 0x10000e47, 4) (register, 0x50a0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x49cacc | 180 |
| expr_361 | ExprNode | (unique, 0x10000e83, 4) (register, 0x50e0, 4) | — | — |
| stmt_362 | StmtNode | load | 0x49cad4 | 181 |
| expr_363 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x49cad4 | 182 |
| expr_365 | ExprNode | (unique, 0x100003ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x49cad4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000783, 8) (unique, 0x100003ac, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x49cad4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000a7d, 8) (unique, 0x10000783, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x49cad4 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a7d, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | load | 0x49cad8 | 186 |
| expr_373 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x49cad8 | 187 |
| expr_375 | ExprNode | (unique, 0x100003bc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x49cad8 | 188 |
| expr_377 | ExprNode | (unique, 0x10000793, 8) (unique, 0x100003bc, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x49cad8 | 189 |
| expr_379 | ExprNode | (unique, 0x10000a8d, 8) (unique, 0x10000793, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x49cad8 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a8d, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x49cae0 | 191 |
| expr_383 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x49cae4 | 192 |
| expr_385 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x49cae4 | 193 |
| expr_387 | ExprNode | None (ram, 0x49cba4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x49cae8 | 194 |
| expr_389 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x49caec | 195 |
| expr_391 | ExprNode | None (ram, 0x49cc90, 1), (register, 0x100, 1) | — | — |
| stmt_392 | StmtNode | load | 0x49caf0 | 196 |
| expr_393 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x49caf0 | 197 |
| expr_395 | ExprNode | (unique, 0x100003cc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x49caf0 | 198 |
| expr_397 | ExprNode | (unique, 0x100007a3, 8) (unique, 0x100003cc, 8), (const, 0xc, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x49caf0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000a9d, 8) (unique, 0x100007a3, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x49caf0 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a9d, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x49caf4 | 201 |
| expr_403 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x49cafc | 202 |
| expr_405 | ExprNode | (unique, 0x2800, 1) (register, 0x5200, 4), (register, 0x50a0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x49cafc | 203 |
| expr_407 | ExprNode | None (ram, 0x49cc90, 1), (unique, 0x2800, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x49cafc | 204 |
| expr_409 | ExprNode | (unique, 0x10000e8f, 4) (register, 0x50e0, 4) | — | — |
| stmt_410 | StmtNode | load | 0x49cb14 | 205 |
| expr_411 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x49cb14 | 206 |
| expr_413 | ExprNode | (unique, 0x100003dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x49cb14 | 207 |
| expr_415 | ExprNode | (unique, 0x100007b3, 8) (unique, 0x100003dc, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x49cb14 | 208 |
| expr_417 | ExprNode | (unique, 0x10000aad, 8) (unique, 0x100007b3, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x49cb14 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000aad, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49c974 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000ba5, 8) | exact |
| 1 | 0x49c974 | (unique, 0x10000274, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x49c974 | (unique, 0x1000065b, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x1000065b, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 3 | 0x49c974 | (unique, 0x1000096d, 8) = ptrsub((unique, 0x1000065b, 8), (const, 0x0, 8)) | (unique, 0x1000096d, 8) | (unique, 0x1000065b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x49c974 | (unique, 0x10000ba5, 8) = ptrsub((unique, 0x1000096d, 8), (const, 0x0, 8)) | (unique, 0x10000ba5, 8) | (unique, 0x1000096d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x49c978 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x49c978 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x49c978 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027c, 8), (const, 0xc, 8) | inferred |
| 8 | 0x49c97c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000bad, 8) | exact |
| 9 | 0x49c97c | (unique, 0x1000028c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x49c97c | (unique, 0x1000066b, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x1000066b, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 11 | 0x49c97c | (unique, 0x10000975, 8) = ptrsub((unique, 0x1000066b, 8), (const, 0x0, 8)) | (unique, 0x10000975, 8) | (unique, 0x1000066b, 8), (const, 0x0, 8) | inferred |
| 12 | 0x49c97c | (unique, 0x10000bad, 8) = ptrsub((unique, 0x10000975, 8), (const, 0x0, 8)) | (unique, 0x10000bad, 8) | (unique, 0x10000975, 8), (const, 0x0, 8) | inferred |
| 13 | 0x49c984 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 14 | 0x49c988 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 15 | 0x49c98c | if ((register, 0x100, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (register, 0x100, 1) | inferred |
| 16 | 0x49c990 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000673, 8) | exact |
| 17 | 0x49c990 | (unique, 0x10000294, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x49c990 | (unique, 0x100002a4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x49c990 | (unique, 0x10000673, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x10000673, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 20 | 0x49c990 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000294, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000294, 8), (const, 0xc, 8) | inferred |
| 21 | 0x49c994 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x49c99c | (unique, 0x2800, 1) = float_less((register, 0x50e0, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 23 | 0x49c99c | if ((unique, 0x2800, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (unique, 0x2800, 1) | inferred |
| 24 | 0x49c9a0 | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x49c9a4 | if ((register, 0x100, 1)) goto (ram, 0x49ca04, 1) |  | (ram, 0x49ca04, 1), (register, 0x100, 1) | inferred |
| 26 | 0x49c9a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x49c9a8 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x49c9a8 | (unique, 0x10000683, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x10000683, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 29 | 0x49c9a8 | (unique, 0x1000097d, 8) = ptrsub((unique, 0x10000683, 8), (const, 0x0, 8)) | (unique, 0x1000097d, 8) | (unique, 0x10000683, 8), (const, 0x0, 8) | inferred |
| 30 | 0x49c9a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000097d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000097d, 8), (const, 0x4, 8) | inferred |
| 31 | 0x49c9ac | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x49c9ac | (unique, 0x100002bc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x49c9ac | (unique, 0x10000693, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x10000693, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 34 | 0x49c9ac | (unique, 0x1000098d, 8) = ptrsub((unique, 0x10000693, 8), (const, 0x0, 8)) | (unique, 0x1000098d, 8) | (unique, 0x10000693, 8), (const, 0x0, 8) | inferred |
| 35 | 0x49c9ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000098d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000098d, 8), (const, 0x4, 8) | inferred |
| 36 | 0x49c9b0 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x49c9b4 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 38 | 0x49c9b8 | if ((register, 0x100, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (register, 0x100, 1) | inferred |
| 39 | 0x49c9bc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x49c9bc | (unique, 0x100002cc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x49c9bc | (unique, 0x100006a3, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0xc, 8)) | (unique, 0x100006a3, 8) | (unique, 0x100002cc, 8), (const, 0xc, 8) | inferred |
| 42 | 0x49c9bc | (unique, 0x1000099d, 8) = ptrsub((unique, 0x100006a3, 8), (const, 0x0, 8)) | (unique, 0x1000099d, 8) | (unique, 0x100006a3, 8), (const, 0x0, 8) | inferred |
| 43 | 0x49c9bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000099d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000099d, 8), (const, 0x4, 8) | inferred |
| 44 | 0x49c9c0 | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x49c9c8 | (unique, 0x2800, 1) = float_less((register, 0x50e0, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 46 | 0x49c9c8 | if ((unique, 0x2800, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (unique, 0x2800, 1) | inferred |
| 47 | 0x49c9cc | (register, 0x100, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 48 | 0x49c9d0 | if ((register, 0x100, 1)) goto (ram, 0x49cad4, 1) |  | (ram, 0x49cad4, 1), (register, 0x100, 1) | inferred |
| 49 | 0x49c9d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x49c9d4 | (unique, 0x100002dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x49c9d4 | (unique, 0x100006b3, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x100006b3, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 52 | 0x49c9d4 | (unique, 0x100009ad, 8) = ptrsub((unique, 0x100006b3, 8), (const, 0x0, 8)) | (unique, 0x100009ad, 8) | (unique, 0x100006b3, 8), (const, 0x0, 8) | inferred |
| 53 | 0x49c9d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009ad, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009ad, 8), (const, 0x8, 8) | inferred |
| 54 | 0x49c9d8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x49c9d8 | (unique, 0x100002ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 56 | 0x49c9d8 | (unique, 0x100006c3, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x100006c3, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 57 | 0x49c9d8 | (unique, 0x100009bd, 8) = ptrsub((unique, 0x100006c3, 8), (const, 0x0, 8)) | (unique, 0x100009bd, 8) | (unique, 0x100006c3, 8), (const, 0x0, 8) | inferred |
| 58 | 0x49c9d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009bd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009bd, 8), (const, 0x8, 8) | inferred |
| 59 | 0x49c9dc | (register, 0x50e0, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 60 | 0x49c9e0 | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 61 | 0x49c9e4 | if ((register, 0x100, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (register, 0x100, 1) | inferred |
| 62 | 0x49c9e8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x49c9e8 | (unique, 0x100002fc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x49c9e8 | (unique, 0x100006d3, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0xc, 8)) | (unique, 0x100006d3, 8) | (unique, 0x100002fc, 8), (const, 0xc, 8) | inferred |
| 65 | 0x49c9e8 | (unique, 0x100009cd, 8) = ptrsub((unique, 0x100006d3, 8), (const, 0x0, 8)) | (unique, 0x100009cd, 8) | (unique, 0x100006d3, 8), (const, 0x0, 8) | inferred |
| 66 | 0x49c9e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009cd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009cd, 8), (const, 0x8, 8) | inferred |
| 67 | 0x49c9ec | (register, 0x5200, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x49c9f4 | (unique, 0x2800, 1) = float_less((register, 0x50e0, 4), (register, 0x5200, 4)) | (unique, 0x2800, 1) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 69 | 0x49c9f4 | if ((unique, 0x2800, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (unique, 0x2800, 1) | inferred |
| 70 | 0x49c9f8 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 71 | 0x49c9fc | if ((register, 0x100, 1)) goto (ram, 0x49cc60, 1) |  | (ram, 0x49cc60, 1), (register, 0x100, 1) | inferred |
| 72 | 0x49c9fc | (unique, 0x10000dd7, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000dd7, 4) | (register, 0x5080, 4) | inferred |
| 73 | 0x49c9fc | (unique, 0x10000e1f, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000e1f, 4) | (register, 0x50a0, 4) | inferred |
| 74 | 0x49c9fc | (unique, 0x10000e4f, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000e4f, 4) | (register, 0x50c0, 4) | inferred |
| 75 | 0x49ca04 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x49ca04 | (unique, 0x1000030c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x49ca04 | (unique, 0x100006e3, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x100006e3, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 78 | 0x49ca04 | (unique, 0x100009dd, 8) = ptrsub((unique, 0x100006e3, 8), (const, 0x0, 8)) | (unique, 0x100009dd, 8) | (unique, 0x100006e3, 8), (const, 0x0, 8) | inferred |
| 79 | 0x49ca04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009dd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100009dd, 8), (const, 0x4, 8) | inferred |
| 80 | 0x49ca08 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x49ca08 | (unique, 0x1000031c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 82 | 0x49ca08 | (unique, 0x100006f3, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x100006f3, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 83 | 0x49ca08 | (unique, 0x100009ed, 8) = ptrsub((unique, 0x100006f3, 8), (const, 0x0, 8)) | (unique, 0x100009ed, 8) | (unique, 0x100006f3, 8), (const, 0x0, 8) | inferred |
| 84 | 0x49ca08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009ed, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100009ed, 8), (const, 0x4, 8) | inferred |
| 85 | 0x49ca10 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 86 | 0x49ca14 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 87 | 0x49ca14 | if ((unique, 0x2b00, 1)) goto (ram, 0x49ca78, 1) |  | (ram, 0x49ca78, 1), (unique, 0x2b00, 1) | inferred |
| 88 | 0x49ca18 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 89 | 0x49ca1c | if ((register, 0x100, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (register, 0x100, 1) | inferred |
| 90 | 0x49ca20 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x49ca20 | (unique, 0x1000032c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 92 | 0x49ca20 | (unique, 0x10000703, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0xc, 8)) | (unique, 0x10000703, 8) | (unique, 0x1000032c, 8), (const, 0xc, 8) | inferred |
| 93 | 0x49ca20 | (unique, 0x100009fd, 8) = ptrsub((unique, 0x10000703, 8), (const, 0x0, 8)) | (unique, 0x100009fd, 8) | (unique, 0x10000703, 8), (const, 0x0, 8) | inferred |
| 94 | 0x49ca20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009fd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100009fd, 8), (const, 0x4, 8) | inferred |
| 95 | 0x49ca24 | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x49ca2c | (unique, 0x2800, 1) = float_less((register, 0x5200, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 97 | 0x49ca2c | if ((unique, 0x2800, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (unique, 0x2800, 1) | inferred |
| 98 | 0x49ca30 | (register, 0x100, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 99 | 0x49ca34 | if ((register, 0x100, 1)) goto (ram, 0x49cb14, 1) |  | (ram, 0x49cb14, 1), (register, 0x100, 1) | inferred |
| 100 | 0x49ca34 | (unique, 0x10000e97, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000e97, 4) | (register, 0x50e0, 4) | inferred |
| 101 | 0x49ca38 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x49ca38 | (unique, 0x1000033c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x49ca38 | (unique, 0x10000713, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x10000713, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 104 | 0x49ca38 | (unique, 0x10000a0d, 8) = ptrsub((unique, 0x10000713, 8), (const, 0x0, 8)) | (unique, 0x10000a0d, 8) | (unique, 0x10000713, 8), (const, 0x0, 8) | inferred |
| 105 | 0x49ca38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a0d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a0d, 8), (const, 0x8, 8) | inferred |
| 106 | 0x49ca3c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x49ca3c | (unique, 0x1000034c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 108 | 0x49ca3c | (unique, 0x10000723, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x10000723, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 109 | 0x49ca3c | (unique, 0x10000a1d, 8) = ptrsub((unique, 0x10000723, 8), (const, 0x0, 8)) | (unique, 0x10000a1d, 8) | (unique, 0x10000723, 8), (const, 0x0, 8) | inferred |
| 110 | 0x49ca3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a1d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a1d, 8), (const, 0x8, 8) | inferred |
| 111 | 0x49ca40 | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 112 | 0x49ca44 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 113 | 0x49ca48 | if ((register, 0x100, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (register, 0x100, 1) | inferred |
| 114 | 0x49ca4c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x49ca4c | (unique, 0x1000035c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 116 | 0x49ca4c | (unique, 0x10000733, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0xc, 8)) | (unique, 0x10000733, 8) | (unique, 0x1000035c, 8), (const, 0xc, 8) | inferred |
| 117 | 0x49ca4c | (unique, 0x10000a2d, 8) = ptrsub((unique, 0x10000733, 8), (const, 0x0, 8)) | (unique, 0x10000a2d, 8) | (unique, 0x10000733, 8), (const, 0x0, 8) | inferred |
| 118 | 0x49ca4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a2d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a2d, 8), (const, 0x8, 8) | inferred |
| 119 | 0x49ca50 | (register, 0x5080, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x49ca58 | (unique, 0x2800, 1) = float_less((register, 0x5200, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 121 | 0x49ca58 | if ((unique, 0x2800, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (unique, 0x2800, 1) | inferred |
| 122 | 0x49ca60 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 123 | 0x49ca64 | if ((register, 0x100, 1)) goto (ram, 0x49cc60, 1) |  | (ram, 0x49cc60, 1), (register, 0x100, 1) | inferred |
| 124 | 0x49ca64 | (unique, 0x10000e27, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000e27, 4) | (register, 0x50a0, 4) | inferred |
| 125 | 0x49ca64 | (unique, 0x10000e57, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000e57, 4) | (register, 0x50c0, 4) | inferred |
| 126 | 0x49ca6c | (unique, 0x2b00, 1) = float_less((register, 0x5200, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 127 | 0x49ca6c | if ((unique, 0x2b00, 1)) goto (ram, 0x49cc5c, 1) |  | (ram, 0x49cc5c, 1), (unique, 0x2b00, 1) | inferred |
| 128 | 0x49ca6c | (unique, 0x10000e0f, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000e0f, 4) | (register, 0x50e0, 4) | inferred |
| 129 | 0x49ca6c | (unique, 0x10000e3f, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000e3f, 4) | (register, 0x50a0, 4) | inferred |
| 130 | 0x49ca6c | (unique, 0x10000e4b, 4) = copy((unique, 0x10000e3f, 4)) | (unique, 0x10000e4b, 4) | (unique, 0x10000e3f, 4) | inferred |
| 131 | 0x49ca6c | (unique, 0x10000e6f, 4) = copy((register, 0x5200, 4)) | (unique, 0x10000e6f, 4) | (register, 0x5200, 4) | inferred |
| 132 | 0x49ca78 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 133 | 0x49ca7c | if ((register, 0x100, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (register, 0x100, 1) | inferred |
| 134 | 0x49ca80 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x49ca80 | (unique, 0x1000036c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 136 | 0x49ca80 | (unique, 0x10000743, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0xc, 8)) | (unique, 0x10000743, 8) | (unique, 0x1000036c, 8), (const, 0xc, 8) | inferred |
| 137 | 0x49ca80 | (unique, 0x10000a3d, 8) = ptrsub((unique, 0x10000743, 8), (const, 0x0, 8)) | (unique, 0x10000a3d, 8) | (unique, 0x10000743, 8), (const, 0x0, 8) | inferred |
| 138 | 0x49ca80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a3d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a3d, 8), (const, 0x4, 8) | inferred |
| 139 | 0x49ca84 | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 140 | 0x49ca8c | (unique, 0x2800, 1) = float_less((register, 0x50e0, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 141 | 0x49ca8c | if ((unique, 0x2800, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (unique, 0x2800, 1) | inferred |
| 142 | 0x49ca90 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 143 | 0x49ca94 | if ((register, 0x100, 1)) goto (ram, 0x49cb60, 1) |  | (ram, 0x49cb60, 1), (register, 0x100, 1) | inferred |
| 144 | 0x49ca94 | (unique, 0x10000e93, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000e93, 4) | (register, 0x5020, 4) | inferred |
| 145 | 0x49ca98 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x49ca98 | (unique, 0x1000037c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x49ca98 | (unique, 0x10000753, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x0, 8)) | (unique, 0x10000753, 8) | (unique, 0x1000037c, 8), (const, 0x0, 8) | inferred |
| 148 | 0x49ca98 | (unique, 0x10000a4d, 8) = ptrsub((unique, 0x10000753, 8), (const, 0x0, 8)) | (unique, 0x10000a4d, 8) | (unique, 0x10000753, 8), (const, 0x0, 8) | inferred |
| 149 | 0x49ca98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a4d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a4d, 8), (const, 0x8, 8) | inferred |
| 150 | 0x49ca9c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x49ca9c | (unique, 0x1000038c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 152 | 0x49ca9c | (unique, 0x10000763, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x10000763, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 153 | 0x49ca9c | (unique, 0x10000a5d, 8) = ptrsub((unique, 0x10000763, 8), (const, 0x0, 8)) | (unique, 0x10000a5d, 8) | (unique, 0x10000763, 8), (const, 0x0, 8) | inferred |
| 154 | 0x49ca9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a5d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a5d, 8), (const, 0x8, 8) | inferred |
| 155 | 0x49caa0 | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 156 | 0x49caa4 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 157 | 0x49caa8 | if ((register, 0x100, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (register, 0x100, 1) | inferred |
| 158 | 0x49caac | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x49caac | (unique, 0x1000039c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 160 | 0x49caac | (unique, 0x10000773, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0xc, 8)) | (unique, 0x10000773, 8) | (unique, 0x1000039c, 8), (const, 0xc, 8) | inferred |
| 161 | 0x49caac | (unique, 0x10000a6d, 8) = ptrsub((unique, 0x10000773, 8), (const, 0x0, 8)) | (unique, 0x10000a6d, 8) | (unique, 0x10000773, 8), (const, 0x0, 8) | inferred |
| 162 | 0x49caac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a6d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a6d, 8), (const, 0x8, 8) | inferred |
| 163 | 0x49cab0 | (register, 0x5080, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 164 | 0x49cab8 | (unique, 0x2800, 1) = float_less((register, 0x50e0, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 165 | 0x49cab8 | if ((unique, 0x2800, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (unique, 0x2800, 1) | inferred |
| 166 | 0x49cac0 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 167 | 0x49cac4 | if ((register, 0x100, 1)) goto (ram, 0x49cc60, 1) |  | (ram, 0x49cc60, 1), (register, 0x100, 1) | inferred |
| 168 | 0x49cac4 | (unique, 0x10000e2f, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000e2f, 4) | (register, 0x50a0, 4) | inferred |
| 169 | 0x49cac4 | (unique, 0x10000e43, 4) = copy((unique, 0x10000e2f, 4)) | (unique, 0x10000e43, 4) | (unique, 0x10000e2f, 4) | inferred |
| 170 | 0x49cac4 | (unique, 0x10000e5f, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000e5f, 4) | (register, 0x50c0, 4) | inferred |
| 171 | 0x49cac8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 172 | 0x49cac8 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 173 | 0x49cac8 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 174 | 0x49cac8 | (register, 0x5080, 4) = phi((unique, 0x10000e93, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x10000e93, 4), (register, 0x5080, 4) | inferred |
| 175 | 0x49cac8 | (register, 0x50a0, 4) = phi((unique, 0x10000e43, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x10000e43, 4), (register, 0x50a0, 4) | inferred |
| 176 | 0x49cacc | (unique, 0x2b00, 1) = float_less((register, 0x50e0, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 177 | 0x49cacc | if ((unique, 0x2b00, 1)) goto (ram, 0x49cc5c, 1) |  | (ram, 0x49cc5c, 1), (unique, 0x2b00, 1) | inferred |
| 178 | 0x49cacc | (unique, 0x10000e0b, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000e0b, 4) | (register, 0x5080, 4) | inferred |
| 179 | 0x49cacc | (unique, 0x10000e47, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000e47, 4) | (register, 0x50a0, 4) | inferred |
| 180 | 0x49cacc | (unique, 0x10000e83, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000e83, 4) | (register, 0x50e0, 4) | inferred |
| 181 | 0x49cad4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x49cad4 | (unique, 0x100003ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x49cad4 | (unique, 0x10000783, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x0, 8)) | (unique, 0x10000783, 8) | (unique, 0x100003ac, 8), (const, 0x0, 8) | inferred |
| 184 | 0x49cad4 | (unique, 0x10000a7d, 8) = ptrsub((unique, 0x10000783, 8), (const, 0x0, 8)) | (unique, 0x10000a7d, 8) | (unique, 0x10000783, 8), (const, 0x0, 8) | inferred |
| 185 | 0x49cad4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a7d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a7d, 8), (const, 0x8, 8) | inferred |
| 186 | 0x49cad8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x49cad8 | (unique, 0x100003bc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 188 | 0x49cad8 | (unique, 0x10000793, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x0, 8)) | (unique, 0x10000793, 8) | (unique, 0x100003bc, 8), (const, 0x0, 8) | inferred |
| 189 | 0x49cad8 | (unique, 0x10000a8d, 8) = ptrsub((unique, 0x10000793, 8), (const, 0x0, 8)) | (unique, 0x10000a8d, 8) | (unique, 0x10000793, 8), (const, 0x0, 8) | inferred |
| 190 | 0x49cad8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a8d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a8d, 8), (const, 0x8, 8) | inferred |
| 191 | 0x49cae0 | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 192 | 0x49cae4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 193 | 0x49cae4 | if ((unique, 0x2b00, 1)) goto (ram, 0x49cba4, 1) |  | (ram, 0x49cba4, 1), (unique, 0x2b00, 1) | inferred |
| 194 | 0x49cae8 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 195 | 0x49caec | if ((register, 0x100, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (register, 0x100, 1) | inferred |
| 196 | 0x49caf0 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x49caf0 | (unique, 0x100003cc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 198 | 0x49caf0 | (unique, 0x100007a3, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0xc, 8)) | (unique, 0x100007a3, 8) | (unique, 0x100003cc, 8), (const, 0xc, 8) | inferred |
| 199 | 0x49caf0 | (unique, 0x10000a9d, 8) = ptrsub((unique, 0x100007a3, 8), (const, 0x0, 8)) | (unique, 0x10000a9d, 8) | (unique, 0x100007a3, 8), (const, 0x0, 8) | inferred |
| 200 | 0x49caf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a9d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a9d, 8), (const, 0x8, 8) | inferred |
| 201 | 0x49caf4 | (register, 0x50a0, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 202 | 0x49cafc | (unique, 0x2800, 1) = float_less((register, 0x5200, 4), (register, 0x50a0, 4)) | (unique, 0x2800, 1) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 203 | 0x49cafc | if ((unique, 0x2800, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (unique, 0x2800, 1) | inferred |
| 204 | 0x49cafc | (unique, 0x10000e8f, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000e8f, 4) | (register, 0x50e0, 4) | inferred |
| 205 | 0x49cb14 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x49cb14 | (unique, 0x100003dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x49cb14 | (unique, 0x100007b3, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x0, 8)) | (unique, 0x100007b3, 8) | (unique, 0x100003dc, 8), (const, 0x0, 8) | inferred |
| 208 | 0x49cb14 | (unique, 0x10000aad, 8) = ptrsub((unique, 0x100007b3, 8), (const, 0x0, 8)) | (unique, 0x10000aad, 8) | (unique, 0x100007b3, 8), (const, 0x0, 8) | inferred |
| 209 | 0x49cb14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000aad, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000aad, 8), (const, 0x8, 8) | inferred |
| 210 | 0x49cb18 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x49cb18 | (unique, 0x100003ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 212 | 0x49cb18 | (unique, 0x100007c3, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x100007c3, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 213 | 0x49cb18 | (unique, 0x10000abd, 8) = ptrsub((unique, 0x100007c3, 8), (const, 0x0, 8)) | (unique, 0x10000abd, 8) | (unique, 0x100007c3, 8), (const, 0x0, 8) | inferred |
| 214 | 0x49cb18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000abd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000abd, 8), (const, 0x8, 8) | inferred |
| 215 | 0x49cb20 | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 216 | 0x49cb24 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 217 | 0x49cb24 | if ((unique, 0x2b00, 1)) goto (ram, 0x49cbd8, 1) |  | (ram, 0x49cbd8, 1), (unique, 0x2b00, 1) | inferred |
| 218 | 0x49cb28 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 219 | 0x49cb2c | if ((register, 0x100, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (register, 0x100, 1) | inferred |
| 220 | 0x49cb30 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x49cb30 | (unique, 0x100003fc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 222 | 0x49cb30 | (unique, 0x100007d3, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0xc, 8)) | (unique, 0x100007d3, 8) | (unique, 0x100003fc, 8), (const, 0xc, 8) | inferred |
| 223 | 0x49cb30 | (unique, 0x10000acd, 8) = ptrsub((unique, 0x100007d3, 8), (const, 0x0, 8)) | (unique, 0x10000acd, 8) | (unique, 0x100007d3, 8), (const, 0x0, 8) | inferred |
| 224 | 0x49cb30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000acd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000acd, 8), (const, 0x8, 8) | inferred |
| 225 | 0x49cb34 | (register, 0x5080, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 226 | 0x49cb3c | (unique, 0x2800, 1) = float_less((register, 0x5220, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5220, 4), (register, 0x5080, 4) | inferred |
| 227 | 0x49cb3c | if ((unique, 0x2800, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (unique, 0x2800, 1) | inferred |
| 228 | 0x49cb60 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x49cb60 | (unique, 0x1000040c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x49cb60 | (unique, 0x100007e3, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x0, 8)) | (unique, 0x100007e3, 8) | (unique, 0x1000040c, 8), (const, 0x0, 8) | inferred |
| 231 | 0x49cb60 | (unique, 0x10000add, 8) = ptrsub((unique, 0x100007e3, 8), (const, 0x0, 8)) | (unique, 0x10000add, 8) | (unique, 0x100007e3, 8), (const, 0x0, 8) | inferred |
| 232 | 0x49cb60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000add, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000add, 8), (const, 0x8, 8) | inferred |
| 233 | 0x49cb64 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x49cb64 | (unique, 0x1000041c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 235 | 0x49cb64 | (unique, 0x100007f3, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x0, 8)) | (unique, 0x100007f3, 8) | (unique, 0x1000041c, 8), (const, 0x0, 8) | inferred |
| 236 | 0x49cb64 | (unique, 0x10000aed, 8) = ptrsub((unique, 0x100007f3, 8), (const, 0x0, 8)) | (unique, 0x10000aed, 8) | (unique, 0x100007f3, 8), (const, 0x0, 8) | inferred |
| 237 | 0x49cb64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000aed, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000aed, 8), (const, 0x8, 8) | inferred |
| 238 | 0x49cb6c | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 239 | 0x49cb70 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 240 | 0x49cb70 | if ((unique, 0x2b00, 1)) goto (ram, 0x49cc04, 1) |  | (ram, 0x49cc04, 1), (unique, 0x2b00, 1) | inferred |
| 241 | 0x49cb74 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 242 | 0x49cb78 | if ((register, 0x100, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (register, 0x100, 1) | inferred |
| 243 | 0x49cb7c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 244 | 0x49cb7c | (unique, 0x1000042c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 245 | 0x49cb7c | (unique, 0x10000803, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0xc, 8)) | (unique, 0x10000803, 8) | (unique, 0x1000042c, 8), (const, 0xc, 8) | inferred |
| 246 | 0x49cb7c | (unique, 0x10000afd, 8) = ptrsub((unique, 0x10000803, 8), (const, 0x0, 8)) | (unique, 0x10000afd, 8) | (unique, 0x10000803, 8), (const, 0x0, 8) | inferred |
| 247 | 0x49cb7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000afd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000afd, 8), (const, 0x8, 8) | inferred |
| 248 | 0x49cb80 | (register, 0x5080, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 249 | 0x49cb88 | (unique, 0x2800, 1) = float_less((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 250 | 0x49cb88 | if ((unique, 0x2800, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (unique, 0x2800, 1) | inferred |
| 251 | 0x49cb90 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 252 | 0x49cb94 | if ((register, 0x100, 1)) goto (ram, 0x49cc2c, 1) |  | (ram, 0x49cc2c, 1), (register, 0x100, 1) | inferred |
| 253 | 0x49cb94 | (unique, 0x10000e7b, 4) = copy((register, 0x5200, 4)) | (unique, 0x10000e7b, 4) | (register, 0x5200, 4) | inferred |
| 254 | 0x49cba4 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 255 | 0x49cba8 | if ((register, 0x100, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (register, 0x100, 1) | inferred |
| 256 | 0x49cbac | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x49cbac | (unique, 0x1000043c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 258 | 0x49cbac | (unique, 0x10000813, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0xc, 8)) | (unique, 0x10000813, 8) | (unique, 0x1000043c, 8), (const, 0xc, 8) | inferred |
| 259 | 0x49cbac | (unique, 0x10000b0d, 8) = ptrsub((unique, 0x10000813, 8), (const, 0x0, 8)) | (unique, 0x10000b0d, 8) | (unique, 0x10000813, 8), (const, 0x0, 8) | inferred |
| 260 | 0x49cbac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b0d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b0d, 8), (const, 0x8, 8) | inferred |
| 261 | 0x49cbb0 | (register, 0x50a0, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 262 | 0x49cbb8 | (unique, 0x2800, 1) = float_less((register, 0x50e0, 4), (register, 0x50a0, 4)) | (unique, 0x2800, 1) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 263 | 0x49cbb8 | if ((unique, 0x2800, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (unique, 0x2800, 1) | inferred |
| 264 | 0x49cbb8 | (unique, 0x10000e8b, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000e8b, 4) | (register, 0x5040, 4) | inferred |
| 265 | 0x49cbbc | (unique, 0x10000ca6, 1) = float_less((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x10000ca6, 1) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 266 | 0x49cbc0 | if ((unique, 0x10000ca6, 1)) goto (ram, 0x49cbfc, 1) |  | (ram, 0x49cbfc, 1), (unique, 0x10000ca6, 1) | inferred |
| 267 | 0x49cbc0 | (unique, 0x10000c9e, 4) = phi((unique, 0x10000e8b, 4), (unique, 0x10000e8f, 4)) | (unique, 0x10000c9e, 4) | (unique, 0x10000e8b, 4), (unique, 0x10000e8f, 4) | inferred |
| 268 | 0x49cbc0 | (unique, 0x10000ca2, 4) = phi((register, 0x50e0, 4), (register, 0x5200, 4)) | (unique, 0x10000ca2, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 269 | 0x49cbc0 | (unique, 0x10000dfb, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000dfb, 4) | (register, 0x5080, 4) | inferred |
| 270 | 0x49cbc0 | (unique, 0x10000e73, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000e73, 4) | (register, 0x50c0, 4) | inferred |
| 271 | 0x49cbc8 | (unique, 0x1000096b, 1) = float_less((unique, 0x10000ca2, 4), (register, 0x5060, 4)) | (unique, 0x1000096b, 1) | (unique, 0x10000ca2, 4), (register, 0x5060, 4) | inferred |
| 272 | 0x49cbc8 | if ((unique, 0x1000096b, 1)) goto (ram, 0x49cc58, 1) |  | (ram, 0x49cc58, 1), (unique, 0x1000096b, 1) | inferred |
| 273 | 0x49cbc8 | (unique, 0x10000e17, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000e17, 4) | (register, 0x5080, 4) | inferred |
| 274 | 0x49cbc8 | (unique, 0x10000e7f, 4) = copy((unique, 0x10000ca2, 4)) | (unique, 0x10000e7f, 4) | (unique, 0x10000ca2, 4) | inferred |
| 275 | 0x49cbd8 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 276 | 0x49cbdc | if ((register, 0x100, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (register, 0x100, 1) | inferred |
| 277 | 0x49cbe0 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 278 | 0x49cbe0 | (unique, 0x1000044c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 279 | 0x49cbe0 | (unique, 0x10000823, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0xc, 8)) | (unique, 0x10000823, 8) | (unique, 0x1000044c, 8), (const, 0xc, 8) | inferred |
| 280 | 0x49cbe0 | (unique, 0x10000b1d, 8) = ptrsub((unique, 0x10000823, 8), (const, 0x0, 8)) | (unique, 0x10000b1d, 8) | (unique, 0x10000823, 8), (const, 0x0, 8) | inferred |
| 281 | 0x49cbe0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b1d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b1d, 8), (const, 0x8, 8) | inferred |
| 282 | 0x49cbe4 | (register, 0x5080, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 283 | 0x49cbec | (unique, 0x2800, 1) = float_less((register, 0x5200, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 284 | 0x49cbec | if ((unique, 0x2800, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (unique, 0x2800, 1) | inferred |
| 285 | 0x49cbec | (unique, 0x10000e87, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000e87, 4) | (register, 0x5040, 4) | inferred |
| 286 | 0x49cbf4 | (unique, 0x10000c9d, 1) = float_less((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x10000c9d, 1) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 287 | 0x49cbf8 | if ((unique, 0x10000c9d, 1)) goto (ram, 0x49cc44, 1) |  | (ram, 0x49cc44, 1), (unique, 0x10000c9d, 1) | inferred |
| 288 | 0x49cbf8 | (unique, 0x10000c95, 4) = phi((unique, 0x10000e87, 4), (register, 0x5200, 4)) | (unique, 0x10000c95, 4) | (unique, 0x10000e87, 4), (register, 0x5200, 4) | inferred |
| 289 | 0x49cbf8 | (unique, 0x10000c99, 4) = phi((register, 0x5200, 4), (register, 0x5220, 4)) | (unique, 0x10000c99, 4) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 290 | 0x49cbf8 | (unique, 0x10000e2b, 4) = copy((unique, 0x10000c95, 4)) | (unique, 0x10000e2b, 4) | (unique, 0x10000c95, 4) | inferred |
| 291 | 0x49cbf8 | (unique, 0x10000e5b, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000e5b, 4) | (register, 0x50c0, 4) | inferred |
| 292 | 0x49cc04 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 293 | 0x49cc08 | if ((register, 0x100, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (register, 0x100, 1) | inferred |
| 294 | 0x49cc0c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 295 | 0x49cc0c | (unique, 0x1000045c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 296 | 0x49cc0c | (unique, 0x10000833, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0xc, 8)) | (unique, 0x10000833, 8) | (unique, 0x1000045c, 8), (const, 0xc, 8) | inferred |
| 297 | 0x49cc0c | (unique, 0x10000b2d, 8) = ptrsub((unique, 0x10000833, 8), (const, 0x0, 8)) | (unique, 0x10000b2d, 8) | (unique, 0x10000833, 8), (const, 0x0, 8) | inferred |
| 298 | 0x49cc0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b2d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b2d, 8), (const, 0x8, 8) | inferred |
| 299 | 0x49cc10 | (register, 0x5080, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 300 | 0x49cc18 | (unique, 0x2800, 1) = float_less((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 301 | 0x49cc18 | if ((unique, 0x2800, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (unique, 0x2800, 1) | inferred |
| 302 | 0x49cc1c | (register, 0x100, 1) = float_lessequal((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 303 | 0x49cc20 | if ((register, 0x100, 1)) goto (ram, 0x49cd00, 1) |  | (ram, 0x49cd00, 1), (register, 0x100, 1) | inferred |
| 304 | 0x49cc20 | (unique, 0x10000e3b, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000e3b, 4) | (register, 0x5040, 4) | inferred |
| 305 | 0x49cc20 | (unique, 0x10000e6b, 4) = copy((register, 0x5200, 4)) | (unique, 0x10000e6b, 4) | (register, 0x5200, 4) | inferred |
| 306 | 0x49cc30 | (unique, 0x2b00, 1) = float_less((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 307 | 0x49cc30 | if ((unique, 0x2b00, 1)) goto (ram, 0x49cc3c, 1) |  | (ram, 0x49cc3c, 1), (unique, 0x2b00, 1) | inferred |
| 308 | 0x49cc30 | (unique, 0x10000e1b, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000e1b, 4) | (register, 0x5020, 4) | inferred |
| 309 | 0x49cc30 | (unique, 0x10000e77, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000e77, 4) | (register, 0x50c0, 4) | inferred |
| 310 | 0x49cc48 | (unique, 0x10000654, 1) = float_less((unique, 0x10000c99, 4), (register, 0x5060, 4)) | (unique, 0x10000654, 1) | (unique, 0x10000c99, 4), (register, 0x5060, 4) | inferred |
| 311 | 0x49cc48 | if ((unique, 0x10000654, 1)) goto (ram, 0x49cc58, 1) |  | (ram, 0x49cc58, 1), (unique, 0x10000654, 1) | inferred |
| 312 | 0x49cc48 | (unique, 0x10000e13, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000e13, 4) | (register, 0x50e0, 4) | inferred |
| 313 | 0x49cc48 | (unique, 0x10000e37, 4) = copy((unique, 0x10000c95, 4)) | (unique, 0x10000e37, 4) | (unique, 0x10000c95, 4) | inferred |
| 314 | 0x49cc48 | (unique, 0x10000e67, 4) = copy((unique, 0x10000c99, 4)) | (unique, 0x10000e67, 4) | (unique, 0x10000c99, 4) | inferred |
| 315 | 0x49cc5c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 316 | 0x49cc5c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)... | inferred |
| 317 | 0x49cc5c | (register, 0x5080, 4) = phi((unique, 0x10000e0b, 4), (unique, 0x10000e0f, 4), (unique, 0x10000e13, 4), (unique, 0x10000e17, 4), (unique, 0x10000e1b, 4)) | (register, 0x5080, 4) | (unique, 0x10000e0b, 4), (unique, 0x10000e0f, 4), (unique, 0x10000e... | inferred |
| 318 | 0x49cc5c | (register, 0x50a0, 4) = phi((unique, 0x10000e47, 4), (unique, 0x10000e4b, 4), (unique, 0x10000c95, 4), (unique, 0x10000c9e, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (unique, 0x10000e47, 4), (unique, 0x10000e4b, 4), (unique, 0x10000c... | inferred |
| 319 | 0x49cc5c | (unique, 0x10000ddb, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000ddb, 4) | (register, 0x5080, 4) | inferred |
| 320 | 0x49cc5c | (unique, 0x10000e23, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000e23, 4) | (register, 0x50a0, 4) | inferred |
| 321 | 0x49cc5c | (unique, 0x10000e53, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000e53, 4) | (register, 0x5060, 4) | inferred |
| 322 | 0x49cc60 | (register, 0x5200, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 323 | 0x49cc60 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 324 | 0x49cc60 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)... | inferred |
| 325 | 0x49cc60 | (register, 0x5080, 4) = phi((unique, 0x10000dd7, 4), (unique, 0x10000ddb, 4), (unique, 0x10000e97, 4), (unique, 0x10000e97, 4), (unique, 0x10000e93, 4), (unique, 0x10000e93, 4), (unique, 0x10000e97, 4), (unique, 0x10000e93, 4), (unique, 0x10000e97, 4), (unique, 0x10000dfb, 4), (unique, 0x10000e93, 4), (unique, 0x10000e93, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x10000dd7, 4), (unique, 0x10000ddb, 4), (unique, 0x10000e... | inferred |
| 326 | 0x49cc60 | (register, 0x50a0, 4) = phi((unique, 0x10000e1f, 4), (unique, 0x10000e23, 4), (unique, 0x10000e27, 4), (unique, 0x10000e2b, 4), (unique, 0x10000e2f, 4), (unique, 0x10000e33, 4), (unique, 0x10000e37, 4), (unique, 0x10000e3b, 4), (unique, 0x10000e3f, 4), (unique, 0x10000c9e, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (unique, 0x10000c9e, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x10000e1f, 4), (unique, 0x10000e23, 4), (unique, 0x10000e... | inferred |
| 327 | 0x49cc60 | (register, 0x50c0, 4) = phi((unique, 0x10000e4f, 4), (unique, 0x10000e53, 4), (unique, 0x10000e57, 4), (unique, 0x10000e5b, 4), (unique, 0x10000e5f, 4), (unique, 0x10000e63, 4), (unique, 0x10000e67, 4), (unique, 0x10000e6b, 4), (unique, 0x10000e6f, 4), (unique, 0x10000e73, 4), (unique, 0x10000e77, 4), (unique, 0x10000e7b, 4), (unique, 0x10000e7f, 4), (unique, 0x10000e83, 4)) | (register, 0x50c0, 4) | (unique, 0x10000e4f, 4), (unique, 0x10000e53, 4), (unique, 0x10000e... | inferred |
| 328 | 0x49cc64 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 329 | 0x49cc68 | (register, 0x50e0, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 330 | 0x49cc6c | (register, 0x5020, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 331 | 0x49cc70 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 332 | 0x49cc74 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 333 | 0x49cc74 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 334 | 0x49cc78 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 335 | 0x49cc78 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 336 | 0x49cc7c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 337 | 0x49cc80 | if ((register, 0x100, 1)) goto (ram, 0x49cc90, 1) |  | (ram, 0x49cc90, 1), (register, 0x100, 1) | inferred |
| 338 | 0x49cc84 | (register, 0x5040, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 339 | 0x49cc8c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 340 | 0x49cc8c | if ((unique, 0x2b00, 1)) goto (ram, 0x49cca4, 1) |  | (ram, 0x49cca4, 1), (unique, 0x2b00, 1) | inferred |
| 341 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 342 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 343 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 344 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 345 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 346 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 347 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 348 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 349 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 350 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 351 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 352 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 353 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 354 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 355 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 356 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 357 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 358 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 359 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 360 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 361 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 362 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 363 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 364 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 365 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 366 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 367 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 368 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 369 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 370 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 371 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 372 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 373 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 374 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 375 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 376 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 377 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 378 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 379 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 380 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 381 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 382 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 383 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 384 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 385 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 386 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 387 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 388 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 389 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 390 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 391 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 392 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 393 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 394 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 395 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 396 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 397 | 0x49cca0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 398 | 0x49cca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 399 | 0x49cca8 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 400 | 0x49ccac | *((unique, 0x10000b3d, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b3d, 8), (register, 0x5080, 4) | exact |
| 401 | 0x49ccac | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 402 | 0x49ccac | (unique, 0x1000046c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 403 | 0x49ccac | (unique, 0x10000474, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 404 | 0x49ccac | (unique, 0x10000843, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x0, 8)) | (unique, 0x10000843, 8) | (unique, 0x1000046c, 8), (const, 0x0, 8) | inferred |
| 405 | 0x49ccac | (unique, 0x1000084b, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x0, 8)) | (unique, 0x1000084b, 8) | (unique, 0x10000474, 8), (const, 0x0, 8) | inferred |
| 406 | 0x49ccac | (unique, 0x10000b3d, 8) = ptrsub((unique, 0x10000843, 8), (const, 0x0, 8)) | (unique, 0x10000b3d, 8) | (unique, 0x10000843, 8), (const, 0x0, 8) | inferred |
| 407 | 0x49ccac | (unique, 0x282500, 8) = ptrsub((unique, 0x1000084b, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000084b, 8), (const, 0x4, 8) | inferred |
| 408 | 0x49ccb0 | (register, 0x5080, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 409 | 0x49ccb4 | (register, 0x50a0, 4) = float_mult((register, 0x5200, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 410 | 0x49ccb8 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 411 | 0x49ccbc | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 412 | 0x49ccbc | (unique, 0x10000484, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 413 | 0x49ccbc | (unique, 0x1000085b, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x0, 8)) | (unique, 0x1000085b, 8) | (unique, 0x10000484, 8), (const, 0x0, 8) | inferred |
| 414 | 0x49ccbc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000085b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000085b, 8), (const, 0x8, 8) | inferred |
| 415 | 0x49ccc0 | *((unique, 0x1000086b, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x1000086b, 8), (register, 0x5080, 4) | exact |
| 416 | 0x49ccc0 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 417 | 0x49ccc0 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 418 | 0x49ccc0 | (unique, 0x1000049c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000049c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 419 | 0x49ccc0 | (unique, 0x100004a4, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100004a4, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 420 | 0x49ccc0 | (unique, 0x1000086b, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x0, 8)) | (unique, 0x1000086b, 8) | (unique, 0x1000049c, 8), (const, 0x0, 8) | inferred |
| 421 | 0x49ccc0 | (unique, 0x10000873, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x0, 8)) | (unique, 0x10000873, 8) | (unique, 0x100004a4, 8), (const, 0x0, 8) | inferred |
| 422 | 0x49ccc0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000873, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000873, 8), (const, 0x4, 8) | inferred |
| 423 | 0x49ccc4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 424 | 0x49ccc4 | (unique, 0x100004b4, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100004b4, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 425 | 0x49ccc4 | (unique, 0x10000883, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x0, 8)) | (unique, 0x10000883, 8) | (unique, 0x100004b4, 8), (const, 0x0, 8) | inferred |
| 426 | 0x49ccc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000883, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000883, 8), (const, 0x8, 8) | inferred |
| 427 | 0x49ccc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 428 | 0x49ccc8 | (unique, 0x100004c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100004c4, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 429 | 0x49ccc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004c4, 8), (const, 0x2, 8) | inferred |
| 430 | 0x49cccc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 431 | 0x49cccc | (unique, 0x100004d4, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x100004d4, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 432 | 0x49cccc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004d4, 8), (const, 0x2, 8) | inferred |
| 433 | 0x49ccd0 | (unique, 0x10000ccf, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000ccf, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 434 | 0x49ccd0 | (unique, 0x10000cd7, 8) = ptrsub((unique, 0x10000ccf, 8), (const, 0x0, 8)) | (unique, 0x10000cd7, 8) | (unique, 0x10000ccf, 8), (const, 0x0, 8) | inferred |
| 435 | 0x49ccd0 | (unique, 0x10000cdf, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000cdf, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 436 | 0x49ccd0 | (unique, 0x10000ce7, 8) = ptrsub((unique, 0x10000cdf, 8), (const, 0x1, 8)) | (unique, 0x10000ce7, 8) | (unique, 0x10000cdf, 8), (const, 0x1, 8) | inferred |
| 437 | 0x49ccd0 | (unique, 0x10000cef, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000cef, 1) | (const, 0x1b1, 4), (unique, 0x10000cd7, 8) | exact |
| 438 | 0x49ccd0 | (unique, 0x10000cf0, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000cf0, 1) | (const, 0x1b1, 4), (unique, 0x10000ce7, 8) | exact |
| 439 | 0x49ccd4 | *((unique, 0x10000cf9, 8)) = (unique, 0x10000cef, 1) |  | (const, 0x1b1, 4), (unique, 0x10000cf9, 8), (unique, 0x10000cef, 1) | exact |
| 440 | 0x49ccd4 | (unique, 0x10000cf1, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x10000cf1, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 441 | 0x49ccd4 | (unique, 0x10000cf9, 8) = ptrsub((unique, 0x10000cf1, 8), (const, 0x0, 8)) | (unique, 0x10000cf9, 8) | (unique, 0x10000cf1, 8), (const, 0x0, 8) | inferred |
| 442 | 0x49ccd4 | (unique, 0x10000d01, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x10000d01, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 443 | 0x49ccd4 | (unique, 0x10000d09, 8) = ptrsub((unique, 0x10000d01, 8), (const, 0x1, 8)) | (unique, 0x10000d09, 8) | (unique, 0x10000d01, 8), (const, 0x1, 8) | inferred |
| 444 | 0x49ccd4 | *((unique, 0x10000d09, 8)) = (unique, 0x10000cf0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000d09, 8), (unique, 0x10000cf0, 1) | exact |
| 445 | 0x49ccd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 446 | 0x49ccd8 | (unique, 0x100004f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100004f4, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 447 | 0x49ccd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004f4, 8), (const, 0x2, 8) | inferred |
| 448 | 0x49ccdc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 449 | 0x49ccdc | (unique, 0x10000504, 8) = ptrsub((register, 0x4010, 8), (const, 0x23, 8)) | (unique, 0x10000504, 8) | (register, 0x4010, 8), (const, 0x23, 8) | inferred |
| 450 | 0x49ccdc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000504, 8), (const, 0x2, 8) | inferred |
| 451 | 0x49cce0 | (unique, 0x10000d11, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000d11, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 452 | 0x49cce0 | (unique, 0x10000d19, 8) = ptrsub((unique, 0x10000d11, 8), (const, 0x0, 8)) | (unique, 0x10000d19, 8) | (unique, 0x10000d11, 8), (const, 0x0, 8) | inferred |
| 453 | 0x49cce0 | (unique, 0x10000d21, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000d21, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 454 | 0x49cce0 | (unique, 0x10000d29, 8) = ptrsub((unique, 0x10000d21, 8), (const, 0x1, 8)) | (unique, 0x10000d29, 8) | (unique, 0x10000d21, 8), (const, 0x1, 8) | inferred |
| 455 | 0x49cce0 | (unique, 0x10000d31, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000d31, 1) | (const, 0x1b1, 4), (unique, 0x10000d19, 8) | exact |
| 456 | 0x49cce0 | (unique, 0x10000d32, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000d32, 1) | (const, 0x1b1, 4), (unique, 0x10000d29, 8) | exact |
| 457 | 0x49cce4 | *((unique, 0x10000d3b, 8)) = (unique, 0x10000d31, 1) |  | (const, 0x1b1, 4), (unique, 0x10000d3b, 8), (unique, 0x10000d31, 1) | exact |
| 458 | 0x49cce4 | (unique, 0x10000d33, 8) = ptrsub((register, 0x4010, 8), (const, 0x23, 8)) | (unique, 0x10000d33, 8) | (register, 0x4010, 8), (const, 0x23, 8) | inferred |
| 459 | 0x49cce4 | (unique, 0x10000d3b, 8) = ptrsub((unique, 0x10000d33, 8), (const, 0x0, 8)) | (unique, 0x10000d3b, 8) | (unique, 0x10000d33, 8), (const, 0x0, 8) | inferred |
| 460 | 0x49cce4 | (unique, 0x10000d43, 8) = ptrsub((register, 0x4010, 8), (const, 0x23, 8)) | (unique, 0x10000d43, 8) | (register, 0x4010, 8), (const, 0x23, 8) | inferred |
| 461 | 0x49cce4 | (unique, 0x10000d4b, 8) = ptrsub((unique, 0x10000d43, 8), (const, 0x1, 8)) | (unique, 0x10000d4b, 8) | (unique, 0x10000d43, 8), (const, 0x1, 8) | inferred |
| 462 | 0x49cce4 | *((unique, 0x10000d4b, 8)) = (unique, 0x10000d32, 1) |  | (const, 0x1b1, 4), (unique, 0x10000d4b, 8), (unique, 0x10000d32, 1) | exact |
| 463 | 0x49cce8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 464 | 0x49cce8 | (unique, 0x10000524, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 465 | 0x49cce8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000524, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000524, 8), (const, 0xc, 8) | inferred |
| 466 | 0x49ccec | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 467 | 0x49ccf0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 468 | 0x49ccf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 469 | 0x49ccf4 | *((register, 0x4018, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4) | exact |
| 470 | 0x49cd0c | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 471 | 0x49cd0c | if ((unique, 0x2800, 1)) goto (ram, 0x49cc60, 1) |  | (ram, 0x49cc60, 1), (unique, 0x2800, 1) | inferred |
| 472 | 0x49cd0c | (unique, 0x10000e33, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000e33, 4) | (register, 0x5040, 4) | inferred |
| 473 | 0x49cd0c | (unique, 0x10000e63, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000e63, 4) | (register, 0x50c0, 4) | inferred |
| 474 | 0x49cd24 | (ram, 0x49c7a4, 8)((unique, 0x10000ea3, 8), (unique, 0x10000eab, 8), (register, 0x4010, 8)) |  | (ram, 0x49c7a4, 8), (unique, 0x10000ea3, 8), (unique, 0x10000eab, 8... | inferred |
| 475 | 0x49cd24 | (unique, 0x10000ea3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000ea3, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 476 | 0x49cd24 | (unique, 0x10000eab, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000eab, 8) | (register, 0x4000, 8) | inferred |
| 477 | 0x49cd28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 478 | 0x49cd28 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 479 | 0x49cd2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 480 | 0x49cd2c | (unique, 0x10000544, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 481 | 0x49cd2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000544, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000544, 8), (const, 0xc, 8) | inferred |
| 482 | 0x49cd30 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100008c3, 8) | exact |
| 483 | 0x49cd30 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 484 | 0x49cd30 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 485 | 0x49cd30 | (unique, 0x1000055c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000055c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 486 | 0x49cd30 | (unique, 0x10000564, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000564, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 487 | 0x49cd30 | (unique, 0x100008c3, 8) = ptrsub((unique, 0x1000055c, 8), (const, 0x0, 8)) | (unique, 0x100008c3, 8) | (unique, 0x1000055c, 8), (const, 0x0, 8) | inferred |
| 488 | 0x49cd30 | (unique, 0x100008cb, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x0, 8)) | (unique, 0x100008cb, 8) | (unique, 0x10000564, 8), (const, 0x0, 8) | inferred |
| 489 | 0x49cd30 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100008cb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008cb, 8), (const, 0x4, 8) | inferred |
| 490 | 0x49cd34 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 491 | 0x49cd34 | (unique, 0x10000574, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000574, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 492 | 0x49cd34 | (unique, 0x100008db, 8) = ptrsub((unique, 0x10000574, 8), (const, 0x0, 8)) | (unique, 0x100008db, 8) | (unique, 0x10000574, 8), (const, 0x0, 8) | inferred |
| 493 | 0x49cd34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008db, 8), (const, 0x8, 8) | inferred |
| 494 | 0x49cd38 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 495 | 0x49cd38 | (unique, 0x10000584, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000584, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 496 | 0x49cd38 | (unique, 0x100008eb, 8) = ptrsub((unique, 0x10000584, 8), (const, 0x0, 8)) | (unique, 0x100008eb, 8) | (unique, 0x10000584, 8), (const, 0x0, 8) | inferred |
| 497 | 0x49cd38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008eb, 8), (const, 0x8, 8) | inferred |
| 498 | 0x49cd3c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 499 | 0x49cd40 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 79 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x49c960\n0x49c98c"]
    BB1["Block 1\n0x49cc90\n0x49cca0"]
    BB2["Block 2\n0x49c990\n0x49c99c"]
    BB3["Block 3\n0x49cc90\n0x49cca0"]
    BB4["Block 4\n0x49c9a0\n0x49c9a4"]
    BB5["Block 5\n0x49ca04\n0x49ca14"]
    BB6["Block 6\n0x49ca78\n0x49ca7c"]
    BB7["Block 7\n0x49cc90\n0x49cca0"]
    BB8["Block 8\n0x49ca80\n0x49ca8c"]
    BB9["Block 9\n0x49cc90\n0x49cca0"]
    BB10["Block 10\n0x49ca90\n0x49ca94"]
    BB11["Block 11\n0x49cb60\n0x49cb70"]
    BB12["Block 12\n0x49cc04\n0x49cc08"]
    BB13["Block 13\n0x49cc90\n0x49cca0"]
    BB14["Block 14\n0x49cc0c\n0x49cc18"]
    BB15["Block 15\n0x49cc90\n0x49cca0"]
    BB16["Block 16\n0x49cc1c\n0x49cc20"]
    BB17["Block 17\n0x49cd00\n0x49cd0c"]
    BB18["Block 18\n0x49cc94\n0x49cd84"]
    BB19["Block 19\n0x49cb74\n0x49cb78"]
    BB20["Block 20\n0x49cc90\n0x49cca0"]
    BB21["Block 21\n0x49cb7c\n0x49cb88"]
    BB22["Block 22\n0x49cc90\n0x49cca0"]
    BB23["Block 23\n0x49cb8c\n0x49cb94"]
    BB24["Block 24\n0x49cc2c\n0x49cc30"]
    BB25["Block 25\n0x49ca98\n0x49caa8"]
    BB26["Block 26\n0x49cc90\n0x49cca0"]
    BB27["Block 27\n0x49caac\n0x49cab8"]
    BB28["Block 28\n0x49cc90\n0x49cca0"]
    BB29["Block 29\n0x49cabc\n0x49cac4"]
    BB30["Block 30\n0x49ca18\n0x49ca1c"]
    BB31["Block 31\n0x49cc90\n0x49cca0"]
    BB32["Block 32\n0x49ca20\n0x49ca2c"]
    BB33["Block 33\n0x49cc90\n0x49cca0"]
    BB34["Block 34\n0x49ca30\n0x49ca34"]
    BB35["Block 35\n0x49cb14\n0x49cb24"]
    BB36["Block 36\n0x49cbd8\n0x49cbdc"]
    BB37["Block 37\n0x49cc90\n0x49cca0"]
    BB38["Block 38\n0x49cbe0\n0x49cbec"]
    BB39["Block 39\n0x49cc90\n0x49cca0"]
    BB40["Block 40\n0x49cb28\n0x49cb2c"]
    BB41["Block 41\n0x49cc90\n0x49cca0"]
    BB42["Block 42\n0x49cb30\n0x49cb3c"]
    BB43["Block 43\n0x49cc90\n0x49cca0"]
    BB44["Block 44\n0x49cbf8\n0x49cbf8"]
    BB45["Block 45\n0x49cc48\n0x49cc48"]
    BB46["Block 46\n0x49ca38\n0x49ca48"]
    BB47["Block 47\n0x49cc90\n0x49cca0"]
    BB48["Block 48\n0x49ca4c\n0x49ca58"]
    BB49["Block 49\n0x49cc90\n0x49cca0"]
    BB50["Block 50\n0x49ca5c\n0x49ca64"]
    BB51["Block 51\n0x49ca68\n0x49ca6c"]
    BB52["Block 52\n0x49c9a8\n0x49c9b8"]
    BB53["Block 53\n0x49cc90\n0x49cca0"]
    BB54["Block 54\n0x49c9bc\n0x49c9c8"]
    BB55["Block 55\n0x49cc90\n0x49cca0"]
    BB56["Block 56\n0x49c9cc\n0x49c9d0"]
    BB57["Block 57\n0x49cad4\n0x49cae4"]
    BB58["Block 58\n0x49cba4\n0x49cba8"]
    BB59["Block 59\n0x49cc90\n0x49cca0"]
    BB60["Block 60\n0x49cbac\n0x49cbb8"]
    BB61["Block 61\n0x49cc90\n0x49cca0"]
    BB62["Block 62\n0x49cae8\n0x49caec"]
    BB63["Block 63\n0x49cc90\n0x49cca0"]
    BB64["Block 64\n0x49caf0\n0x49cafc"]
    BB65["Block 65\n0x49cc90\n0x49cca0"]
    BB66["Block 66\n0x49cbc0\n0x49cbc0"]
    BB67["Block 67\n0x49cbc8\n0x49cbc8"]
    BB68["Block 68\n0x49c9d4\n0x49c9e4"]
    BB69["Block 69\n0x49cc90\n0x49cca0"]
    BB70["Block 70\n0x49c9e8\n0x49c9f4"]
    BB71["Block 71\n0x49cc90\n0x49cca0"]
    BB72["Block 72\n0x49c9f8\n0x49c9fc"]
    BB73["Block 73\n0x49cac8\n0x49cacc"]
    BB74["Block 74\n0x49cc5c\n0x49cc5c"]
    BB75["Block 75\n0x49cc60\n0x49cc80"]
    BB76["Block 76\n0x49cc84\n0x49cc8c"]
    BB77["Block 77\n0x49cc94\n0x49ccfc"]
    BB78["Block 78\n0x49cc90\n0x49cca0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB78
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB78
    BB4 -->|"branch false"| BB52
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB30
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB78
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB78
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB25
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB78
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB78
    BB16 -->|"branch false"| BB75
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB75
    BB17 -->|"branch true"| BB77
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB78
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB78
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB75
    BB24 -->|"branch false"| BB74
    BB24 -->|"branch true"| BB75
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB78
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB78
    BB29 -->|"branch false"| BB73
    BB29 -->|"branch true"| BB75
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB78
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB78
    BB34 -->|"branch false"| BB46
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB78
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB78
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB78
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB78
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB75
    BB45 -->|"branch false"| BB74
    BB45 -->|"branch true"| BB75
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB78
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB78
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB75
    BB51 -->|"branch false"| BB74
    BB51 -->|"branch true"| BB75
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB78
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB78
    BB56 -->|"branch false"| BB68
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB62
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB78
    BB60 -->|"branch false"| BB66
    BB60 -->|"branch true"| BB78
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB78
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB78
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB75
    BB67 -->|"branch false"| BB74
    BB67 -->|"branch true"| BB75
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB78
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB78
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB75
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB78
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c960 | 0x49c98c | 0 | 2 |
| 1 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 2 | 0x49c990 | 0x49c99c | 1 | 2 |
| 3 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 4 | 0x49c9a0 | 0x49c9a4 | 1 | 2 |
| 5 | 0x49ca04 | 0x49ca14 | 1 | 2 |
| 6 | 0x49ca78 | 0x49ca7c | 1 | 2 |
| 7 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 8 | 0x49ca80 | 0x49ca8c | 1 | 2 |
| 9 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 10 | 0x49ca90 | 0x49ca94 | 1 | 2 |
| 11 | 0x49cb60 | 0x49cb70 | 1 | 2 |
| 12 | 0x49cc04 | 0x49cc08 | 1 | 2 |
| 13 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 14 | 0x49cc0c | 0x49cc18 | 1 | 2 |
| 15 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 16 | 0x49cc1c | 0x49cc20 | 1 | 2 |
| 17 | 0x49cd00 | 0x49cd0c | 1 | 2 |
| 18 | 0x49cc94 | 0x49cd84 | 1 | 0 |
| 19 | 0x49cb74 | 0x49cb78 | 1 | 2 |
| 20 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 21 | 0x49cb7c | 0x49cb88 | 1 | 2 |
| 22 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 23 | 0x49cb8c | 0x49cb94 | 1 | 2 |
| 24 | 0x49cc2c | 0x49cc30 | 1 | 2 |
| 25 | 0x49ca98 | 0x49caa8 | 1 | 2 |
| 26 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 27 | 0x49caac | 0x49cab8 | 1 | 2 |
| 28 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 29 | 0x49cabc | 0x49cac4 | 1 | 2 |
| 30 | 0x49ca18 | 0x49ca1c | 1 | 2 |
| 31 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 32 | 0x49ca20 | 0x49ca2c | 1 | 2 |
| 33 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 34 | 0x49ca30 | 0x49ca34 | 1 | 2 |
| 35 | 0x49cb14 | 0x49cb24 | 1 | 2 |
| 36 | 0x49cbd8 | 0x49cbdc | 1 | 2 |
| 37 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 38 | 0x49cbe0 | 0x49cbec | 1 | 2 |
| 39 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 40 | 0x49cb28 | 0x49cb2c | 1 | 2 |
| 41 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 42 | 0x49cb30 | 0x49cb3c | 1 | 2 |
| 43 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 44 | 0x49cbf8 | 0x49cbf8 | 2 | 2 |
| 45 | 0x49cc48 | 0x49cc48 | 1 | 2 |
| 46 | 0x49ca38 | 0x49ca48 | 1 | 2 |
| 47 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 48 | 0x49ca4c | 0x49ca58 | 1 | 2 |
| 49 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 50 | 0x49ca5c | 0x49ca64 | 1 | 2 |
| 51 | 0x49ca68 | 0x49ca6c | 1 | 2 |
| 52 | 0x49c9a8 | 0x49c9b8 | 1 | 2 |
| 53 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 54 | 0x49c9bc | 0x49c9c8 | 1 | 2 |
| 55 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 56 | 0x49c9cc | 0x49c9d0 | 1 | 2 |
| 57 | 0x49cad4 | 0x49cae4 | 1 | 2 |
| 58 | 0x49cba4 | 0x49cba8 | 1 | 2 |
| 59 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 60 | 0x49cbac | 0x49cbb8 | 1 | 2 |
| 61 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 62 | 0x49cae8 | 0x49caec | 1 | 2 |
| 63 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 64 | 0x49caf0 | 0x49cafc | 1 | 2 |
| 65 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 66 | 0x49cbc0 | 0x49cbc0 | 2 | 2 |
| 67 | 0x49cbc8 | 0x49cbc8 | 1 | 2 |
| 68 | 0x49c9d4 | 0x49c9e4 | 1 | 2 |
| 69 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 70 | 0x49c9e8 | 0x49c9f4 | 1 | 2 |
| 71 | 0x49cc90 | 0x49cca0 | 1 | 0 |
| 72 | 0x49c9f8 | 0x49c9fc | 1 | 2 |
| 73 | 0x49cac8 | 0x49cacc | 2 | 2 |
| 74 | 0x49cc5c | 0x49cc5c | 5 | 1 |
| 75 | 0x49cc60 | 0x49cc80 | 14 | 2 |
| 76 | 0x49cc84 | 0x49cc8c | 1 | 2 |
| 77 | 0x49cc94 | 0x49ccfc | 1 | 0 |
| 78 | 0x49cc90 | 0x49cca0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 73 | **Edges:** 125

```mermaid
flowchart TD
    BB0["Block 0\n0x49c960\n0x49c98f"]
    BB1["Block 1\n0x49c990\n0x49c99f"]
    BB2["Block 2\n0x49c9a0\n0x49c9a7"]
    BB3["Block 3\n0x49c9a8\n0x49c9bb"]
    BB4["Block 4\n0x49c9bc\n0x49c9cb"]
    BB5["Block 5\n0x49c9cc\n0x49c9d3"]
    BB6["Block 6\n0x49c9d4\n0x49c9e7"]
    BB7["Block 7\n0x49c9e8\n0x49c9f7"]
    BB8["Block 8\n0x49c9f8\n0x49c9ff"]
    BB9["Block 9\n0x49ca00\n0x49ca03"]
    BB10["Block 10\n0x49ca04\n0x49ca17"]
    BB11["Block 11\n0x49ca18\n0x49ca1f"]
    BB12["Block 12\n0x49ca20\n0x49ca2f"]
    BB13["Block 13\n0x49ca30\n0x49ca37"]
    BB14["Block 14\n0x49ca38\n0x49ca4b"]
    BB15["Block 15\n0x49ca4c\n0x49ca5b"]
    BB16["Block 16\n0x49ca5c\n0x49ca67"]
    BB17["Block 17\n0x49ca68\n0x49ca6f"]
    BB18["Block 18\n0x49ca70\n0x49ca77"]
    BB19["Block 19\n0x49ca78\n0x49ca7f"]
    BB20["Block 20\n0x49ca80\n0x49ca8f"]
    BB21["Block 21\n0x49ca90\n0x49ca97"]
    BB22["Block 22\n0x49ca98\n0x49caab"]
    BB23["Block 23\n0x49caac\n0x49cabb"]
    BB24["Block 24\n0x49cabc\n0x49cac7"]
    BB25["Block 25\n0x49cac8\n0x49cacf"]
    BB26["Block 26\n0x49cad0\n0x49cad3"]
    BB27["Block 27\n0x49cad4\n0x49cae7"]
    BB28["Block 28\n0x49cae8\n0x49caef"]
    BB29["Block 29\n0x49caf0\n0x49caff"]
    BB30["Block 30\n0x49cb00\n0x49cb07"]
    BB31["Block 31\n0x49cb08\n0x49cb0f"]
    BB32["Block 32\n0x49cb10\n0x49cb13"]
    BB33["Block 33\n0x49cb14\n0x49cb27"]
    BB34["Block 34\n0x49cb28\n0x49cb2f"]
    BB35["Block 35\n0x49cb30\n0x49cb3f"]
    BB36["Block 36\n0x49cb40\n0x49cb4f"]
    BB37["Block 37\n0x49cb50\n0x49cb57"]
    BB38["Block 38\n0x49cb58\n0x49cb5f"]
    BB39["Block 39\n0x49cb60\n0x49cb73"]
    BB40["Block 40\n0x49cb74\n0x49cb7b"]
    BB41["Block 41\n0x49cb7c\n0x49cb8b"]
    BB42["Block 42\n0x49cb8c\n0x49cb97"]
    BB43["Block 43\n0x49cb98\n0x49cba3"]
    BB44["Block 44\n0x49cba4\n0x49cbab"]
    BB45["Block 45\n0x49cbac\n0x49cbbb"]
    BB46["Block 46\n0x49cbbc\n0x49cbc3"]
    BB47["Block 47\n0x49cbc4\n0x49cbcb"]
    BB48["Block 48\n0x49cbcc\n0x49cbcf"]
    BB49["Block 49\n0x49cbd0\n0x49cbd7"]
    BB50["Block 50\n0x49cbd8\n0x49cbdf"]
    BB51["Block 51\n0x49cbe0\n0x49cbef"]
    BB52["Block 52\n0x49cbf0\n0x49cbfb"]
    BB53["Block 53\n0x49cbfc\n0x49cc03"]
    BB54["Block 54\n0x49cc04\n0x49cc0b"]
    BB55["Block 55\n0x49cc0c\n0x49cc1b"]
    BB56["Block 56\n0x49cc1c\n0x49cc23"]
    BB57["Block 57\n0x49cc24\n0x49cc2b"]
    BB58["Block 58\n0x49cc2c\n0x49cc33"]
    BB59["Block 59\n0x49cc34\n0x49cc3b"]
    BB60["Block 60\n0x49cc3c\n0x49cc43"]
    BB61["Block 61\n0x49cc44\n0x49cc4b"]
    BB62["Block 62\n0x49cc4c\n0x49cc57"]
    BB63["Block 63\n0x49cc58\n0x49cc5b"]
    BB64["Block 64\n0x49cc5c\n0x49cc5f"]
    BB65["Block 65\n0x49cc60\n0x49cc83"]
    BB66["Block 66\n0x49cc84\n0x49cc8f"]
    BB67["Block 67\n0x49cc90\n0x49cc93"]
    BB68["Block 68\n0x49cc94\n0x49cca3"]
    BB69["Block 69\n0x49cca4\n0x49ccf7"]
    BB70["Block 70\n0x49ccf8\n0x49ccff"]
    BB71["Block 71\n0x49cd00\n0x49cd0f"]
    BB72["Block 72\n0x49cd10\n0x49cd87"]
    BB0 -->|"CONDITIONAL JUMP"| BB67
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB67
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB67
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB67
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB27
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB67
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB67
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB65
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB25
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB67
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB67
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB33
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB67
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB67
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB65
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB64
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB65
    BB19 -->|"CONDITIONAL JUMP"| BB67
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB67
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB39
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB67
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB67
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB65
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB64
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB49
    BB27 -->|"CONDITIONAL JUMP"| BB44
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB67
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB67
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB59
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB60
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB43
    BB33 -->|"CONDITIONAL JUMP"| BB50
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB67
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB67
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB65
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB64
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB65
    BB39 -->|"CONDITIONAL JUMP"| BB54
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB67
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB67
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB58
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB65
    BB44 -->|"CONDITIONAL JUMP"| BB67
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB67
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB53
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB63
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB65
    BB50 -->|"CONDITIONAL JUMP"| BB67
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB67
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB61
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB65
    BB54 -->|"CONDITIONAL JUMP"| BB67
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB67
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB71
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB62
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB65
    BB60 -->|"UNCONDITIONAL JUMP"| BB64
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB69
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB68
    BB71 -->|"CONDITIONAL JUMP"| BB65
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB70
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49c960 | 0x49c98f | 12 |
| 1 | 0x49c990 | 0x49c99f | 4 |
| 2 | 0x49c9a0 | 0x49c9a7 | 2 |
| 3 | 0x49c9a8 | 0x49c9bb | 5 |
| 4 | 0x49c9bc | 0x49c9cb | 4 |
| 5 | 0x49c9cc | 0x49c9d3 | 2 |
| 6 | 0x49c9d4 | 0x49c9e7 | 5 |
| 7 | 0x49c9e8 | 0x49c9f7 | 4 |
| 8 | 0x49c9f8 | 0x49c9ff | 2 |
| 9 | 0x49ca00 | 0x49ca03 | 1 |
| 10 | 0x49ca04 | 0x49ca17 | 5 |
| 11 | 0x49ca18 | 0x49ca1f | 2 |
| 12 | 0x49ca20 | 0x49ca2f | 4 |
| 13 | 0x49ca30 | 0x49ca37 | 2 |
| 14 | 0x49ca38 | 0x49ca4b | 5 |
| 15 | 0x49ca4c | 0x49ca5b | 4 |
| 16 | 0x49ca5c | 0x49ca67 | 3 |
| 17 | 0x49ca68 | 0x49ca6f | 2 |
| 18 | 0x49ca70 | 0x49ca77 | 2 |
| 19 | 0x49ca78 | 0x49ca7f | 2 |
| 20 | 0x49ca80 | 0x49ca8f | 4 |
| 21 | 0x49ca90 | 0x49ca97 | 2 |
| 22 | 0x49ca98 | 0x49caab | 5 |
| 23 | 0x49caac | 0x49cabb | 4 |
| 24 | 0x49cabc | 0x49cac7 | 3 |
| 25 | 0x49cac8 | 0x49cacf | 2 |
| 26 | 0x49cad0 | 0x49cad3 | 1 |
| 27 | 0x49cad4 | 0x49cae7 | 5 |
| 28 | 0x49cae8 | 0x49caef | 2 |
| 29 | 0x49caf0 | 0x49caff | 4 |
| 30 | 0x49cb00 | 0x49cb07 | 2 |
| 31 | 0x49cb08 | 0x49cb0f | 2 |
| 32 | 0x49cb10 | 0x49cb13 | 1 |
| 33 | 0x49cb14 | 0x49cb27 | 5 |
| 34 | 0x49cb28 | 0x49cb2f | 2 |
| 35 | 0x49cb30 | 0x49cb3f | 4 |
| 36 | 0x49cb40 | 0x49cb4f | 4 |
| 37 | 0x49cb50 | 0x49cb57 | 2 |
| 38 | 0x49cb58 | 0x49cb5f | 2 |
| 39 | 0x49cb60 | 0x49cb73 | 5 |
| 40 | 0x49cb74 | 0x49cb7b | 2 |
| 41 | 0x49cb7c | 0x49cb8b | 4 |
| 42 | 0x49cb8c | 0x49cb97 | 3 |
| 43 | 0x49cb98 | 0x49cba3 | 3 |
| 44 | 0x49cba4 | 0x49cbab | 2 |
| 45 | 0x49cbac | 0x49cbbb | 4 |
| 46 | 0x49cbbc | 0x49cbc3 | 2 |
| 47 | 0x49cbc4 | 0x49cbcb | 2 |
| 48 | 0x49cbcc | 0x49cbcf | 1 |
| 49 | 0x49cbd0 | 0x49cbd7 | 2 |
| 50 | 0x49cbd8 | 0x49cbdf | 2 |
| 51 | 0x49cbe0 | 0x49cbef | 4 |
| 52 | 0x49cbf0 | 0x49cbfb | 3 |
| 53 | 0x49cbfc | 0x49cc03 | 2 |
| 54 | 0x49cc04 | 0x49cc0b | 2 |
| 55 | 0x49cc0c | 0x49cc1b | 4 |
| 56 | 0x49cc1c | 0x49cc23 | 2 |
| 57 | 0x49cc24 | 0x49cc2b | 2 |
| 58 | 0x49cc2c | 0x49cc33 | 2 |
| 59 | 0x49cc34 | 0x49cc3b | 2 |
| 60 | 0x49cc3c | 0x49cc43 | 2 |
| 61 | 0x49cc44 | 0x49cc4b | 2 |
| 62 | 0x49cc4c | 0x49cc57 | 3 |
| 63 | 0x49cc58 | 0x49cc5b | 1 |
| 64 | 0x49cc5c | 0x49cc5f | 1 |
| 65 | 0x49cc60 | 0x49cc83 | 9 |
| 66 | 0x49cc84 | 0x49cc8f | 3 |
| 67 | 0x49cc90 | 0x49cc93 | 1 |
| 68 | 0x49cc94 | 0x49cca3 | 4 |
| 69 | 0x49cca4 | 0x49ccf7 | 21 |
| 70 | 0x49ccf8 | 0x49ccff | 2 |
| 71 | 0x49cd00 | 0x49cd0f | 4 |
| 72 | 0x49cd10 | 0x49cd87 | 30 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 8 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 14 |
| 14 | 16 |
| 16 | 17 |
| 11 | 19 |
| 19 | 21 |
| 21 | 23 |
| 23 | 24 |
| 10 | 25 |
| 25 | 27 |
| 27 | 29 |
| 5 | 30 |
| 30 | 32 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 38 |
| 35 | 40 |
| 40 | 42 |
| 35 | 44 |
| 44 | 45 |
| 34 | 46 |
| 46 | 48 |
| 48 | 50 |
| 50 | 51 |
| 4 | 52 |
| 52 | 54 |
| 54 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 60 |
| 57 | 62 |
| 62 | 64 |
| 57 | 66 |
| 66 | 67 |
| 56 | 68 |
| 68 | 70 |
| 70 | 72 |
| 4 | 73 |
| 4 | 74 |
| 4 | 75 |
| 75 | 76 |
| 4 | 77 |
| 0 | 78 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | box | CColBox * |
| parameter | sphere | CColSphere * |
| parameter | fDistanceSqr | float * |
| parameter | colPoint | CColPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x10000b3d, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessSphereBox["ProcessSphereBox"]
    ProcessColModels_caller["ProcessColModels"]
    ProcessColModels_caller --> ProcessSphereBox
    ProcessSphereBox_caller["ProcessSphereBox"]
    ProcessSphereBox_caller --> ProcessSphereBox
    CalculateColPointInsideBox_callee["CalculateColPointInsideBox"]
    ProcessSphereBox -->|"call"| CalculateColPointInsideBox_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessColModels` | `CCollision` | `0x49f854` |
| `ProcessSphereBox` | `CCollision` | `0x3290a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalculateColPointInsideBox` | `—` | `0x49c7a4` | `0x49cd24` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945900` | — | — | DATA | No | Yes |
| `0x3290ac` | CCollision::ProcessSphereBox | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870da8` | — | — | INDIRECTION | No | Yes |
| `0x8b0ee0` | — | — | DATA | No | Yes |
| `0x4a02f4` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0be4` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1304` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCollision::ProcessSphereBox | CCollision | WRITE | Yes | Yes |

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

