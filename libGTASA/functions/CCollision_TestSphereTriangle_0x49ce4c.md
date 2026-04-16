# Function: `TestSphereTriangle`

> **Qualified Name:** `CCollision::TestSphereTriangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49ce4c` |
| **Signature** | `bool TestSphereTriangle(CColSphere * sphere, CollisionVector * aVectors, CColTriangle * triangle, CColTrianglePlane * plane)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 198 |
| **Body Range** | `0x49ce4c` .. `0x49d163` |

## Function Metadata

**Comment:**

Collision.cpp:1589
DWARF DIE: 49e3f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49ce4c
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool TestSphereTriangle(CColSphere * sphere, CollisionVector * aVectors, CColTriangle * triangle, CColTrianglePlane * plane)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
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
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: CColSphere * | CColSphere
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 * TYPE: CColTriangle * | CColTriangle
 */

/* Collision.cpp:1589
   DWARF DIE: 49e3f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::TestSphereTriangle
               (CColSphere *sphere,CollisionVector *aVectors,CColTriangle *triangle,
               CColTrianglePlane *plane)

{
  CollisionVector *pCVar1;
  CollisionVector *pCVar2;
  CollisionVector *pCVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  undefined4 uVar25;
  float fVar26;
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  CVector CVar33;
  CVector local_70;
  CVector local_60;
  
                    /* Unresolved local var: float rr@[???]
                       Unresolved local var: float d@[???]
                       Unresolved local var: float e@[???]
                       Unresolved local var: float aa@[???]
                       Unresolved local var: float ab@[???]
                       Unresolved local var: float ac@[???]
                       Unresolved local var: float bb@[???]
                       Unresolved local var: float bc@[???]
                       Unresolved local var: float cc@[???]
                       Unresolved local var: float d1@[???]
                       Unresolved local var: float e1@[???]
                       Unresolved local var: float d2@[???]
                       Unresolved local var: float e2@[???]
                       Unresolved local var: float d3@[???]
                       Unresolved local var: float e3@[???]
                       Unresolved local var: CVector A@[???]
                       Unresolved local var: CVector B@[???]
                       Unresolved local var: CVector C@[???]
                       Unresolved local var: CVector AB@[???]
                       Unresolved local var: CVector V@[???]
                       Unresolved local var: CVector Q1@[???]
                       Unresolved local var: CVector QC@[???]
                       Unresolved local var: CVector BC@[???]
                       Unresolved local var: CVector Q2@[???]
                       Unresolved local var: CVector QA@[???]
                       Unresolved local var: CVector CA@[???]
                       Unresolved local var: CVector Q3@[???]
                       Unresolved local var: CVector QB@[???] */
  fVar9 = (sphere->super_CSphere).m_fRadius;
  pCVar1 = aVectors + triangle->m_nIndex1;
  pCVar2 = aVectors + triangle->m_nIndex2;
  pCVar3 = aVectors + triangle->m_nIndex3;
  fVar4 = (sphere->super_CSphere).m_vecCentre.super_RwV3d.x;
  uVar6 = (sphere->super_CSphere).m_vecCentre.super_RwV3d.y;
  uVar8 = (sphere->super_CSphere).m_vecCentre.super_RwV3d.z;
  fVar9 = fVar9 * fVar9;
  uVar14 = (pCVar1->super_RwV3d).y;
  uVar18 = (pCVar1->super_RwV3d).z;
  uVar21 = (pCVar2->super_RwV3d).y;
  uVar23 = (pCVar2->super_RwV3d).z;
  uVar25 = (pCVar3->super_RwV3d).y;
  uVar27 = (pCVar3->super_RwV3d).z;
  fVar29 = (pCVar1->super_RwV3d).x - fVar4;
  fVar31 = (float)uVar14 - (float)uVar6;
  fVar32 = (float)uVar18 - (float)uVar8;
  fVar10 = (float)uVar21 - (float)uVar6;
  fVar12 = (float)uVar23 - (float)uVar8;
  fVar15 = (float)uVar25 - (float)uVar6;
  fVar19 = (float)uVar27 - (float)uVar8;
  fVar28 = (pCVar2->super_RwV3d).x - fVar4;
  fVar4 = (pCVar3->super_RwV3d).x - fVar4;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar11 = fVar10 - fVar31;
  fVar13 = fVar12 - fVar32;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar30 = fVar28 - fVar29;
  local_70.super_RwV3d.x = fVar4 - fVar29;
  local_70.super_RwV3d.y = fVar15 - fVar31;
  local_60.super_RwV3d.z = fVar13;
  local_60.super_RwV3d.y = fVar11;
  local_70.super_RwV3d.z = fVar19 - fVar32;
  local_60.super_RwV3d.x = fVar30;
  CVar33 = CrossProduct(&local_60,&local_70);
  fVar22 = CVar33.super_RwV3d.z;
  fVar20 = CVar33.super_RwV3d.y;
  fVar5 = CVar33.super_RwV3d.x;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar16 = fVar20 * fVar31 + fVar5 * fVar29 + fVar22 * fVar32;
  if (fVar16 * fVar16 <= fVar9 * (fVar20 * fVar20 + fVar5 * fVar5 + fVar22 * fVar22)) {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar20 = fVar31 * fVar31 + fVar29 * fVar29 + fVar32 * fVar32;
    fVar22 = fVar31 * fVar10 + fVar28 * fVar29 + fVar32 * fVar12;
    fVar5 = fVar31 * fVar15 + fVar4 * fVar29 + fVar32 * fVar19;
    if (((fVar22 <= fVar20) || (fVar20 <= fVar9)) || (fVar5 <= fVar20)) {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar16 = fVar10 * fVar10 + fVar28 * fVar28 + fVar12 * fVar12;
      fVar17 = fVar10 * fVar15 + fVar4 * fVar28 + fVar12 * fVar19;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if ((((fVar22 <= fVar16) || (fVar16 <= fVar9)) || (fVar17 <= fVar16)) &&
         (((fVar7 = fVar15 * fVar15 + fVar4 * fVar4 + fVar19 * fVar19, fVar17 <= fVar7 ||
           (fVar7 <= fVar9)) || (fVar5 <= fVar7)))) {
        fVar22 = fVar22 - fVar20;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar24 = fVar11 * fVar11 + fVar30 * fVar30 + fVar13 * fVar13;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar26 = fVar31 * fVar24 - fVar11 * fVar22;
        fVar20 = fVar29 * fVar24 - fVar30 * fVar22;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar11 = fVar32 * fVar24 - fVar13 * fVar22;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        if ((fVar26 * fVar26 + fVar20 * fVar20 + fVar11 * fVar11 <= fVar24 * fVar24 * fVar9) ||
           (fVar26 * (fVar15 * fVar24 - fVar26) + (fVar4 * fVar24 - fVar20) * fVar20 +
            (fVar24 * fVar19 - fVar11) * fVar11 <= 0.0)) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar20 = fVar15 - fVar10;
          fVar30 = fVar19 - fVar12;
          fVar11 = fVar4 - fVar28;
          fVar17 = fVar17 - fVar16;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar13 = fVar20 * fVar20 + fVar11 * fVar11 + fVar30 * fVar30;
          fVar20 = -(fVar20 * fVar17) + fVar13 * fVar10;
          fVar22 = fVar28 * fVar13 - fVar11 * fVar17;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar11 = -(fVar30 * fVar17) + fVar13 * fVar12;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          if ((fVar20 * fVar20 + fVar22 * fVar22 + fVar11 * fVar11 <= fVar13 * fVar9 * fVar13) ||
             (fVar20 * (fVar31 * fVar13 - fVar20) + (fVar29 * fVar13 - fVar22) * fVar22 +
              (fVar32 * fVar13 - fVar11) * fVar11 <= 0.0)) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar31 = fVar31 - fVar15;
            fVar32 = fVar32 - fVar19;
            fVar29 = fVar29 - fVar4;
            fVar5 = fVar5 - fVar7;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar22 = fVar31 * fVar31 + fVar29 * fVar29 + fVar32 * fVar32;
            fVar20 = -(fVar31 * fVar5) + fVar15 * fVar22;
            fVar11 = -(fVar32 * fVar5) + fVar19 * fVar22;
            fVar4 = fVar4 * fVar22 - fVar29 * fVar5;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
            if ((fVar20 * fVar20 + fVar4 * fVar4 + fVar11 * fVar11 <= fVar22 * fVar9 * fVar22) ||
               (fVar11 * (-fVar11 + fVar22 * fVar12) +
                fVar20 * (-fVar20 + fVar22 * fVar10) + (fVar28 * fVar22 - fVar4) * fVar4 <= 0.0)) {
              return true;
            }
          }
        }
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49ce68` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 1 | `0x49ce68` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x49ce68` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 3 | `0x49ce68` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x49ce68` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49ce68` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49ce6c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x49ce6c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x49ce6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49ce70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x49ce70` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49ce70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49ce78` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x49ce7c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x49ce80` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x49ce84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8)` | Load value from memory address |
| 16 | `0x49ce84` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49ce84` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49ce84` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x49ce84` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49ce88` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49ce88` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49ce88` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49ce88` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x1000024d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49ce88` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x49ce88` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x49ce88` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49ce88` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x1000026d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49ce88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000255, 8)` | Load value from memory address |
| 29 | `0x49ce88` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000275, 8)` | Load value from memory address |
| 30 | `0x49ce8c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 31 | `0x49ce90` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 32 | `0x49ce90` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x49ce90` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49ce94` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x49ce94` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x49ce94` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x49ce94` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x1000028d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x49ce94` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000285, 8)` | Load value from memory address |
| 39 | `0x49ce94` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000295, 8)` | Load value from memory address |
| 40 | `0x49ce98` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x49ce98` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000029d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x49ce98` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x49ce98` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100002ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x49ce98` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a5, 8)` | Load value from memory address |
| 45 | `0x49ce98` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b5, 8)` | Load value from memory address |
| 46 | `0x49ce9c` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x49ce9c` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x49ce9c` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x49ce9c` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100002cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x49ce9c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8)` | Load value from memory address |
| 51 | `0x49ce9c` | **LOAD** | `(register, 0x50e4, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8)` | Load value from memory address |
| 52 | `0x49cea0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8)` | Load value from memory address |
| 53 | `0x49cea0` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x49cea0` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x49cea4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8)` | Load value from memory address |
| 56 | `0x49cea4` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x49cea4` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x49cea8` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 59 | `0x49ceac` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x100002e1, 4), (unique, 0x100002e5, 4)` | Floating-point subtraction |
| 60 | `0x49ceac` | **FLOAT_SUB** | `(register, 0x5204, 4)` | `(unique, 0x100002e9, 4), (unique, 0x100002ed, 4)` | Floating-point subtraction |
| 61 | `0x49ceac` | **CAST** | `(unique, 0x100002e1, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 62 | `0x49ceac` | **CAST** | `(unique, 0x100002e5, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 63 | `0x49ceac` | **CAST** | `(unique, 0x100002e9, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 64 | `0x49ceac` | **CAST** | `(unique, 0x100002ed, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 65 | `0x49ceb0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x100002f1, 4), (unique, 0x100002f5, 4)` | Floating-point subtraction |
| 66 | `0x49ceb0` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x100002f9, 4), (unique, 0x100002fd, 4)` | Floating-point subtraction |
| 67 | `0x49ceb0` | **CAST** | `(unique, 0x100002f1, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 68 | `0x49ceb0` | **CAST** | `(unique, 0x100002f5, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 69 | `0x49ceb0` | **CAST** | `(unique, 0x100002f9, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 70 | `0x49ceb0` | **CAST** | `(unique, 0x100002fd, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 71 | `0x49ceb4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x10000301, 4), (unique, 0x10000305, 4)` | Floating-point subtraction |
| 72 | `0x49ceb4` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(unique, 0x10000309, 4), (unique, 0x1000030d, 4)` | Floating-point subtraction |
| 73 | `0x49ceb4` | **CAST** | `(unique, 0x10000301, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 74 | `0x49ceb4` | **CAST** | `(unique, 0x10000305, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 75 | `0x49ceb4` | **CAST** | `(unique, 0x10000309, 4)` | `(register, 0x50e4, 4)` | Type cast without changing bit representation |
| 76 | `0x49ceb4` | **CAST** | `(unique, 0x1000030d, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 77 | `0x49ceb8` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 78 | `0x49cebc` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 79 | `0x49cec4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 80 | `0x49cec4` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5204, 4)` | Floating-point subtraction |
| 81 | `0x49ced0` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 82 | `0x49ced4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 83 | `0x49ced8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 84 | `0x49cee0` | **PIECE** | `(unique, 0x10000051, 8)` | `(unique, 0x10000055, 4), (unique, 0x10000051, 4)` | Concatenate two values into a larger one |
| 85 | `0x49cee0` | **COPY** | `(unique, 0x10000055, 4)` | `(register, 0x5044, 4)` | Direct copy/assignment of a value |
| 86 | `0x49cee0` | **COPY** | `(unique, 0x10000051, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 87 | `0x49cee4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5064, 4), (register, 0x5204, 4)` | Floating-point subtraction |
| 88 | `0x49cee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x49ceec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x49cefc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 91 | `0x49cefc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x49cefc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x49cefc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x49cefc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x49cefc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x49cefc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x49cefc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100002dd, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x49cefc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 8)` | `(unique, 0x10000051, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x49cefc` | **COPY** | `(unique, 0x100002dd, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 100 | `0x49cf04` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 101 | `0x49cf08` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 102 | `0x49cf0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 103 | `0x49cf0c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 104 | `0x49cf10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 105 | `0x49cf10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 106 | `0x49cf14` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5040, 4), (register, 0x5204, 4)` | Floating-point multiplication |
| 107 | `0x49cf14` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 108 | `0x49cf18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 109 | `0x49cf18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x49cf1c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 111 | `0x49cf20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 112 | `0x49cf28` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 113 | `0x49cf28` | **CBRANCH** | `` | `(ram, 0x49d13c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 114 | `0x49cf30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 115 | `0x49cf30` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5204, 4), (register, 0x5204, 4)` | Floating-point multiplication |
| 116 | `0x49cf34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 117 | `0x49cf34` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 118 | `0x49cf3c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 119 | `0x49cf3c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5204, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 120 | `0x49cf40` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 121 | `0x49cf40` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5204, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 122 | `0x49cf44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 123 | `0x49cf44` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 124 | `0x49cf4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 125 | `0x49cf4c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 126 | `0x49cf50` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5004, 4)` | Floating-point addition |
| 127 | `0x49cf54` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5024, 4)` | Floating-point addition |
| 128 | `0x49cf60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5044, 4)` | Floating-point addition |
| 129 | `0x49cf6c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 130 | `0x49cf6c` | **CBRANCH** | `` | `(ram, 0x49cf80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x49cf74` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 132 | `0x49cf74` | **CBRANCH** | `` | `(ram, 0x49cf80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 133 | `0x49cf7c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 134 | `0x49cf7c` | **CBRANCH** | `` | `(ram, 0x49d13c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 135 | `0x49cf80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 136 | `0x49cf80` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 137 | `0x49cf84` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 138 | `0x49cf84` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 139 | `0x49cf88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 140 | `0x49cf88` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 141 | `0x49cf90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 142 | `0x49cf90` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x49cf94` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5024, 4)` | Floating-point addition |
| 144 | `0x49cfa0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5064, 4)` | Floating-point addition |
| 145 | `0x49cfa4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 146 | `0x49cfa4` | **CBRANCH** | `` | `(ram, 0x49cfb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x49cfac` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 148 | `0x49cfac` | **CBRANCH** | `` | `(ram, 0x49cfb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x49cfb4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 150 | `0x49cfb4` | **CBRANCH** | `` | `(ram, 0x49d13c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 151 | `0x49cfb8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 152 | `0x49cfb8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 153 | `0x49cfbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 154 | `0x49cfbc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 155 | `0x49cfc4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5024, 4)` | Floating-point addition |
| 156 | `0x49cfcc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 157 | `0x49cfcc` | **CBRANCH** | `` | `(ram, 0x49cfe0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 158 | `0x49cfd4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 159 | `0x49cfd4` | **CBRANCH** | `` | `(ram, 0x49cfe0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x49cfdc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 161 | `0x49cfdc` | **CBRANCH** | `` | `(ram, 0x49d13c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 162 | `0x49cfe4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 163 | `0x49cfe8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x51c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 164 | `0x49cfec` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 165 | `0x49cfec` | **FLOAT_MULT** | `(register, 0x50a4, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 166 | `0x49cff4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 167 | `0x49cff4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 168 | `0x49cffc` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 169 | `0x49d000` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5044, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 170 | `0x49d004` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50a4, 4)` | Floating-point addition |
| 171 | `0x49d008` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 172 | `0x49d008` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 173 | `0x49d00c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5160, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 174 | `0x49d00c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 175 | `0x49d010` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 176 | `0x49d014` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5204, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 177 | `0x49d014` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 178 | `0x49d018` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 179 | `0x49d01c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 180 | `0x49d01c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 181 | `0x49d020` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 182 | `0x49d020` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 183 | `0x49d024` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 184 | `0x49d02c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5220, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 185 | `0x49d02c` | **CBRANCH** | `` | `(ram, 0x49d050, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 186 | `0x49d030` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 187 | `0x49d030` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 188 | `0x49d034` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5140, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 189 | `0x49d034` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 190 | `0x49d038` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 191 | `0x49d03c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50c0, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 192 | `0x49d03c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 193 | `0x49d040` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 194 | `0x49d040` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 195 | `0x49d044` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 196 | `0x49d044` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 197 | `0x49d04c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 198 | `0x49d04c` | **CBRANCH** | `` | `(ram, 0x49d13c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 199 | `0x49d050` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 200 | `0x49d050` | **FLOAT_SUB** | `(register, 0x50a4, 4)` | `(register, 0x5064, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 201 | `0x49d054` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 202 | `0x49d058` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 203 | `0x49d05c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 204 | `0x49d05c` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x50a4, 4), (register, 0x50a4, 4)` | Floating-point multiplication |
| 205 | `0x49d060` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 206 | `0x49d068` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 207 | `0x49d068` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 208 | `0x49d06c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 209 | `0x49d06c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 210 | `0x49d074` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x50c4, 4)` | Floating-point addition |
| 211 | `0x49d078` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 212 | `0x49d078` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 213 | `0x49d07c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x50a4, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 214 | `0x49d07c` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 215 | `0x49d080` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5100, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 216 | `0x49d080` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 217 | `0x49d084` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 218 | `0x49d088` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x50a0, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 219 | `0x49d088` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 220 | `0x49d08c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5120, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 221 | `0x49d090` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 222 | `0x49d090` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 223 | `0x49d094` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 224 | `0x49d094` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 225 | `0x49d098` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 226 | `0x49d0a0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 227 | `0x49d0a0` | **CBRANCH** | `` | `(ram, 0x49d0c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 228 | `0x49d0a4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 229 | `0x49d0a4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 230 | `0x49d0a8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5160, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 231 | `0x49d0a8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 232 | `0x49d0ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 233 | `0x49d0b0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5204, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 234 | `0x49d0b0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 235 | `0x49d0b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 236 | `0x49d0b4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 237 | `0x49d0b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 238 | `0x49d0b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 239 | `0x49d0c0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 240 | `0x49d0c0` | **CBRANCH** | `` | `(ram, 0x49d13c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 241 | `0x49d0c4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 242 | `0x49d0c4` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(register, 0x5204, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 243 | `0x49d0c8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 244 | `0x49d0cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 245 | `0x49d0d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 246 | `0x49d0d0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 247 | `0x49d0d4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 248 | `0x49d0d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 249 | `0x49d0d8` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5064, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 250 | `0x49d0dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 251 | `0x49d0dc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 252 | `0x49d0e4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 253 | `0x49d0e4` | **FLOAT_NEG** | `(register, 0x5024, 4)` | `(register, 0x5004, 4)` | Floating-point negation (unary minus) |
| 254 | `0x49d0e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5024, 4)` | Floating-point addition |
| 255 | `0x49d0ec` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 256 | `0x49d0ec` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 257 | `0x49d0ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 258 | `0x49d0ec` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 259 | `0x49d0f0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 260 | `0x49d0f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 261 | `0x49d0f4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 262 | `0x49d0f8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 263 | `0x49d100` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 264 | `0x49d100` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 265 | `0x49d104` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 266 | `0x49d104` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 267 | `0x49d108` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 268 | `0x49d110` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 269 | `0x49d110` | **CBRANCH** | `` | `(ram, 0x49d15c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 270 | `0x49d118` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 271 | `0x49d118` | **FLOAT_NEG** | `(register, 0x5084, 4)` | `(register, 0x5024, 4)` | Floating-point negation (unary minus) |
| 272 | `0x49d11c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 273 | `0x49d11c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 274 | `0x49d11c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x4800, 4)` | Floating-point addition |
| 275 | `0x49d11c` | **FLOAT_ADD** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x4804, 4)` | Floating-point addition |
| 276 | `0x49d120` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 277 | `0x49d120` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 278 | `0x49d124` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 279 | `0x49d124` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 280 | `0x49d128` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 281 | `0x49d128` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 282 | `0x49d130` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5024, 4), (register, 0x5000, 4)` | Floating-point addition |
| 283 | `0x49d138` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 284 | `0x49d138` | **CBRANCH** | `` | `(ram, 0x49d15c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 285 | `0x49d158` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 286 | `0x49d158` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 287 | `0x49d158` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 288 | `0x49d158` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar29 | (register, 0x5040, 4) | ? | — | 805 | 831 | 26 |
| fVar29 | (register, 0x5160, 4) | ? | — | 103 | 805 | 702 |
| fVar28 | (register, 0x5100, 4) | ? | — | 123 | 923 | 800 |
| uVar27 | (register, 0x50e4, 4) | ? | — | 2457 | 2471 | 14 |
| fVar26 | (register, 0x50e0, 4) | ? | — | 555 | 618 | 63 |
| uVar25 | (register, 0x50e0, 4) | ? | — | 2456 | 2469 | 13 |
| fVar24 | (register, 0x50c0, 4) | ? | — | 549 | 623 | 74 |
| uVar23 | (register, 0x50a4, 4) | ? | — | 2450 | 2467 | 17 |
| fVar22 | (register, 0x5040, 4) | ? | — | 220 | 1018 | 798 |
| fVar22 | (register, 0x5040, 4) | ? | — | 843 | 923 | 80 |
| fVar22 | (register, 0x5080, 4) | ? | — | 512 | 544 | 32 |
| fVar22 | (register, 0x5080, 4) | ? | — | 711 | 779 | 68 |
| fVar22 | (register, 0x50a0, 4) | ? | — | 298 | 512 | 214 |
| CVar33 | (VARIABLE, 0x0, 12) | ? | — | 201 | 1021 | 820 |
| fVar32 | (register, 0x5064, 4) | ? | — | 801 | 827 | 26 |
| fVar32 | (register, 0x5204, 4) | ? | — | 109 | 801 | 692 |
| fVar31 | (register, 0x5060, 4) | ? | — | 800 | 826 | 26 |
| fVar31 | (register, 0x5200, 4) | ? | — | 108 | 800 | 692 |
| fVar30 | (register, 0x50a4, 4) | ? | — | 651 | 704 | 53 |
| fVar30 | (register, 0x51c0, 4) | ? | — | 152 | 2460 | 2308 |
| fVar13 | (register, 0x5044, 4) | ? | — | 138 | 2458 | 2320 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 693 | 773 | 80 |
| fVar12 | (register, 0x5044, 4) | ? | — | 114 | 917 | 803 |
| fVar11 | (register, 0x5024, 4) | ? | — | 852 | 930 | 78 |
| fVar11 | (register, 0x5040, 4) | ? | — | 137 | 2459 | 2322 |
| fVar11 | (register, 0x5060, 4) | ? | — | 722 | 781 | 59 |
| fVar11 | (register, 0x5080, 4) | ? | — | 655 | 686 | 31 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 572 | 631 | 59 |
| fVar10 | (register, 0x5040, 4) | ? | — | 113 | 916 | 803 |
| fVar9 | (register, 0x5040, 4) | ? | — | 40 | 65 | 25 |
| fVar9 | (register, 0x5120, 4) | ? | — | 65 | 867 | 802 |
| uVar8 | (register, 0x5024, 4) | ? | — | 2436 | 2472 | 36 |
| fVar7 | (register, 0x5020, 4) | ? | — | 457 | 810 | 353 |
| uVar6 | (register, 0x5020, 4) | ? | — | 2435 | 2470 | 35 |
| uVar21 | (register, 0x50a0, 4) | ? | — | 2449 | 2465 | 16 |
| fVar20 | (register, 0x5020, 4) | ? | — | 206 | 1020 | 814 |
| fVar20 | (register, 0x5020, 4) | ? | — | 851 | 929 | 78 |
| fVar20 | (register, 0x5040, 4) | ? | — | 699 | 768 | 69 |
| fVar20 | (register, 0x5080, 4) | ? | — | 293 | 512 | 219 |
| fVar20 | (register, 0x5080, 4) | ? | — | 561 | 629 | 68 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 650 | 680 | 30 |
| fVar19 | (register, 0x5064, 4) | ? | — | 119 | 850 | 731 |
| uVar18 | (register, 0x5064, 4) | ? | — | 2443 | 2463 | 20 |
| fVar17 | (register, 0x5060, 4) | ? | — | 660 | 704 | 44 |
| fVar17 | (register, 0x5060, 4) | ? | — | 406 | 660 | 254 |
| fVar16 | (register, 0x5040, 4) | ? | — | 384 | 660 | 276 |
| fVar16 | (register, 0x5060, 4) | ? | — | 221 | 228 | 7 |
| fVar15 | (register, 0x5060, 4) | ? | — | 118 | 849 | 731 |
| uVar14 | (register, 0x5060, 4) | ? | — | 2442 | 2461 | 19 |
| local_70 | (register, 0x5000, 4) | ? | — | 157 | 2301 | 2144 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2301 | 2301 | 0 |
| fVar5 | (register, 0x5000, 4) | ? | — | 216 | 1021 | 805 |
| fVar5 | (register, 0x5000, 4) | ? | — | 810 | 827 | 17 |
| fVar5 | (register, 0x5000, 4) | ? | — | 320 | 810 | 490 |
| fVar4 | (register, 0x5000, 4) | ? | — | 55 | 128 | 73 |
| fVar4 | (register, 0x5000, 4) | ? | — | 857 | 934 | 77 |
| fVar4 | (register, 0x5140, 4) | ? | — | 128 | 856 | 728 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 2377 | 2453 | 76 |
| local_60 | (unique, 0x10000051, 8) | ? | — | 1418 | 2305 | 887 |
| local_60 | (stack, 0xffffffffffffffa4, 8) | ? | — | 2305 | 2305 | 0 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 2376 | 2446 | 70 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 2375 | 2439 | 64 |
| aVectors | (register, 0x4008, 8) | ? | — | 2375 | 2377 | 2 |
| sphere | (register, 0x4000, 8) | ? | — | 2373 | 2430 | 57 |
| plane | (register, 0x4018, 8) | ? | — | — | — | — |
| triangle | (register, 0x4010, 8) | ? | — | 2370 | 2372 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| aVectors | CollisionVector * | 1 |
| sphere | CColSphere * | 1 |
| plane | CColTrianglePlane * | 1 |
| triangle | CColTriangle * | 1 |

### SSA Def-Use Graph

Nodes: 66 | Edges: 322

## Decompiler AST

Nodes: 597 | Edges: 596

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49ce4c | — |
| block_1 | BlockNode | B1 | 0x49cf2c | — |
| block_2 | BlockNode | B2 | 0x49cf70 | — |
| block_3 | BlockNode | B3 | 0x49cf78 | — |
| block_4 | BlockNode | B4 | 0x49cf80 | — |
| block_5 | BlockNode | B5 | 0x49cfa8 | — |
| block_6 | BlockNode | B6 | 0x49cfb0 | — |
| block_7 | BlockNode | B7 | 0x49cfb8 | — |
| block_8 | BlockNode | B8 | 0x49cfd0 | — |
| block_9 | BlockNode | B9 | 0x49cfd8 | — |
| block_10 | BlockNode | B10 | 0x49cfe0 | — |
| block_11 | BlockNode | B11 | 0x49d030 | — |
| block_12 | BlockNode | B12 | 0x49d050 | — |
| block_13 | BlockNode | B13 | 0x49d0a4 | — |
| block_14 | BlockNode | B14 | 0x49d0c4 | — |
| block_15 | BlockNode | B15 | 0x49d114 | — |
| block_16 | BlockNode | B16 | 0x49d140 | — |
| block_17 | BlockNode | B17 | 0x49d13c | — |
| stmt_0 | StmtNode | load | 0x49ce68 | 0 |
| expr_1 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49ce68 | 1 |
| expr_3 | ExprNode | (unique, 0x48a00, 8) (unique, 0x48800, 4) | — | — |
| stmt_4 | StmtNode | load | 0x49ce68 | 2 |
| expr_5 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49ce68 | 3 |
| expr_7 | ExprNode | (unique, 0x48e00, 8) (unique, 0x48c00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x49ce68 | 4 |
| expr_9 | ExprNode | (unique, 0x10000105, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49ce68 | 5 |
| expr_11 | ExprNode | (unique, 0x48b00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x49ce6c | 6 |
| expr_13 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49ce6c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x49ce6c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x49ce70 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49ce70 | 10 |
| expr_21 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49ce70 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011d, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49ce78 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x49ce7c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0x... | — | — |
| stmt_28 | StmtNode | assignment | 0x49ce80 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | load | 0x49ce84 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000022d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49ce84 | 16 |
| expr_33 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49ce84 | 17 |
| expr_35 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49ce84 | 18 |
| expr_37 | ExprNode | (unique, 0x10000215, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49ce84 | 19 |
| expr_39 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49ce88 | 20 |
| expr_41 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49ce88 | 21 |
| expr_43 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49ce88 | 22 |
| expr_45 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49ce88 | 23 |
| expr_47 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000024d, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49ce88 | 24 |
| expr_49 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49ce88 | 25 |
| expr_51 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49ce88 | 26 |
| expr_53 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49ce88 | 27 |
| expr_55 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000026d, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x49ce88 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000255, 8) | — | — |
| stmt_58 | StmtNode | load | 0x49ce88 | 29 |
| expr_59 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000275, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49ce8c | 30 |
| expr_61 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | load | 0x49ce90 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49ce90 | 32 |
| expr_65 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49ce90 | 33 |
| expr_67 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49ce94 | 34 |
| expr_69 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49ce94 | 35 |
| expr_71 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x49ce94 | 36 |
| expr_73 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49ce94 | 37 |
| expr_75 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000028d, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | load | 0x49ce94 | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000285, 8) | — | — |
| stmt_78 | StmtNode | load | 0x49ce94 | 39 |
| expr_79 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000295, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x49ce98 | 40 |
| expr_81 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x49ce98 | 41 |
| expr_83 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000029d, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x49ce98 | 42 |
| expr_85 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x49ce98 | 43 |
| expr_87 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100002ad, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x49ce98 | 44 |
| expr_89 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100002a5, 8) | — | — |
| stmt_90 | StmtNode | load | 0x49ce98 | 45 |
| expr_91 | ExprNode | (register, 0x50a4, 4) (const, 0x1b1, 4), (unique, 0x100002b5, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x49ce9c | 46 |
| expr_93 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x49ce9c | 47 |
| expr_95 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100002bd, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x49ce9c | 48 |
| expr_97 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x49ce9c | 49 |
| expr_99 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100002cd, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x49ce9c | 50 |
| expr_101 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x100002c5, 8) | — | — |
| stmt_102 | StmtNode | load | 0x49ce9c | 51 |
| expr_103 | ExprNode | (register, 0x50e4, 4) (const, 0x1b1, 4), (unique, 0x100002d5, 8) | — | — |
| stmt_104 | StmtNode | load | 0x49cea0 | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100001f5, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x49cea0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000195, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x49cea0 | 54 |
| expr_109 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x49cea4 | 55 |
| expr_111 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100001fd, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x49cea4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x49cea4 | 57 |
| expr_115 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x49cea8 | 58 |
| expr_117 | ExprNode | (register, 0x5160, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x49ceac | 59 |
| expr_119 | ExprNode | (register, 0x5200, 4) (unique, 0x100002e1, 4), (unique, 0x100002e5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49ceac | 60 |
| expr_121 | ExprNode | (register, 0x5204, 4) (unique, 0x100002e9, 4), (unique, 0x100002ed, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49ceac | 61 |
| expr_123 | ExprNode | (unique, 0x100002e1, 4) (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49ceac | 62 |
| expr_125 | ExprNode | (unique, 0x100002e5, 4) (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x49ceac | 63 |
| expr_127 | ExprNode | (unique, 0x100002e9, 4) (register, 0x5064, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x49ceac | 64 |
| expr_129 | ExprNode | (unique, 0x100002ed, 4) (register, 0x5024, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x49ceb0 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (unique, 0x100002f1, 4), (unique, 0x100002f5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49ceb0 | 66 |
| expr_133 | ExprNode | (register, 0x5044, 4) (unique, 0x100002f9, 4), (unique, 0x100002fd, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49ceb0 | 67 |
| expr_135 | ExprNode | (unique, 0x100002f1, 4) (register, 0x50a0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49ceb0 | 68 |
| expr_137 | ExprNode | (unique, 0x100002f5, 4) (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49ceb0 | 69 |
| expr_139 | ExprNode | (unique, 0x100002f9, 4) (register, 0x50a4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49ceb0 | 70 |
| expr_141 | ExprNode | (unique, 0x100002fd, 4) (register, 0x5024, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x49ceb4 | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (unique, 0x10000301, 4), (unique, 0x10000305, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49ceb4 | 72 |
| expr_145 | ExprNode | (register, 0x5064, 4) (unique, 0x10000309, 4), (unique, 0x1000030d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49ceb4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000301, 4) (register, 0x50e0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49ceb4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000305, 4) (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49ceb4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000309, 4) (register, 0x50e4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x49ceb4 | 76 |
| expr_153 | ExprNode | (unique, 0x1000030d, 4) (register, 0x5024, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x49ceb8 | 77 |
| expr_155 | ExprNode | (register, 0x5100, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x49cebc | 78 |
| expr_157 | ExprNode | (register, 0x5140, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x49cec4 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5200, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x49cec4 | 80 |
| expr_161 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5204, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49ced0 | 81 |
| expr_163 | ExprNode | (register, 0x51c0, 4) (register, 0x5100, 4), (register, 0x5160, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49ced4 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5160, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x49ced8 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5200, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x49cee0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000055, 4), (unique, 0x10000051, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x49cee0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000055, 4) (register, 0x5044, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x49cee0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000051, 4) (register, 0x5040, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x49cee4 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (register, 0x5064, 4), (register, 0x5204, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x49cee8 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x49ceec | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_180 | StmtNode | call | 0x49cefc | 90 |
| expr_181 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_182 | StmtNode | assignment | 0x49cefc | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x49cefc | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x49cefc | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x49cefc | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0xc9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x49cefc | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0xc9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x49cefc | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5040, 4), (const, 0xc9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x49cefc | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x100002dd, 4), (const, 0xc9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x49cefc | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffa4, 8) (unique, 0x10000051, 8), (const, 0xc9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x49cefc | 99 |
| expr_199 | ExprNode | (unique, 0x100002dd, 4) (register, 0x51c0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x49cf04 | 100 |
| expr_201 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5200, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x49cf08 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x49cf0c | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x49cf0c | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x49cf10 | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x49cf10 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x49cf14 | 106 |
| expr_213 | ExprNode | (unique, 0x17d600, 4) (register, 0x5040, 4), (register, 0x5204, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x49cf14 | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x17d600, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x49cf18 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x49cf18 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x49cf1c | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x49cf20 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x49cf28 | 112 |
| expr_225 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x49cf28 | 113 |
| expr_227 | ExprNode | None (ram, 0x49d13c, 1), (unique, 0x2800, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x49cf30 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x49cf30 | 115 |
| expr_231 | ExprNode | (register, 0x5004, 4) (register, 0x5204, 4), (register, 0x5204, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x49cf34 | 116 |
| expr_233 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x49cf34 | 117 |
| expr_235 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x49cf3c | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x49cf3c | 119 |
| expr_239 | ExprNode | (register, 0x5024, 4) (register, 0x5204, 4), (register, 0x5044, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x49cf40 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x49cf40 | 121 |
| expr_243 | ExprNode | (register, 0x5044, 4) (register, 0x5204, 4), (register, 0x5064, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x49cf44 | 122 |
| expr_245 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5160, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x49cf44 | 123 |
| expr_247 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x49cf4c | 124 |
| expr_249 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5160, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x49cf4c | 125 |
| expr_251 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x49cf50 | 126 |
| expr_253 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5004, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x49cf54 | 127 |
| expr_255 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5024, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x49cf60 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5044, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x49cf6c | 129 |
| expr_259 | ExprNode | (unique, 0x2b00, 1) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x49cf6c | 130 |
| expr_261 | ExprNode | None (ram, 0x49cf80, 1), (unique, 0x2b00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x49cf74 | 131 |
| expr_263 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x5120, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x49cf74 | 132 |
| expr_265 | ExprNode | None (ram, 0x49cf80, 1), (unique, 0x2b00, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x49cf7c | 133 |
| expr_267 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x49cf7c | 134 |
| expr_269 | ExprNode | None (ram, 0x49d13c, 1), (unique, 0x2800, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x49cf80 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x49cf80 | 136 |
| expr_273 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x49cf84 | 137 |
| expr_275 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x49cf84 | 138 |
| expr_277 | ExprNode | (register, 0x5064, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x49cf88 | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x49cf88 | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x49cf90 | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5100, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x49cf90 | 142 |
| expr_285 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x49cf94 | 143 |
| expr_287 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5024, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x49cfa0 | 144 |
| expr_289 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x5064, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x49cfa4 | 145 |
| expr_291 | ExprNode | (unique, 0x2b00, 1) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x49cfa4 | 146 |
| expr_293 | ExprNode | None (ram, 0x49cfb8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x49cfac | 147 |
| expr_295 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5120, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x49cfac | 148 |
| expr_297 | ExprNode | None (ram, 0x49cfb8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x49cfb4 | 149 |
| expr_299 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x49cfb4 | 150 |
| expr_301 | ExprNode | None (ram, 0x49d13c, 1), (unique, 0x2800, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x49cfb8 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x49cfb8 | 152 |
| expr_305 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4), (register, 0x5064, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x49cfbc | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x49cfbc | 154 |
| expr_309 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x49cfc4 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x5024, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x49cfcc | 156 |
| expr_313 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x49cfcc | 157 |
| expr_315 | ExprNode | None (ram, 0x49cfe0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x49cfd4 | 158 |
| expr_317 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x49cfd4 | 159 |
| expr_319 | ExprNode | None (ram, 0x49cfe0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x49cfdc | 160 |
| expr_321 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x49cfdc | 161 |
| expr_323 | ExprNode | None (ram, 0x49d13c, 1), (unique, 0x2800, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x49cfe4 | 162 |
| expr_325 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x49cfe8 | 163 |
| expr_327 | ExprNode | (register, 0x5200, 4) (register, 0x51c0, 4), (register, 0x5080, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x49cfec | 164 |
| expr_329 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x49cfec | 165 |
| expr_331 | ExprNode | (register, 0x50a4, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x49cff4 | 166 |
| expr_333 | ExprNode | (unique, 0x176400, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x49cff4 | 167 |
| expr_335 | ExprNode | (register, 0x50e0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x49cffc | 168 |
| expr_337 | ExprNode | (register, 0x5220, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x49d000 | 169 |
| expr_339 | ExprNode | (register, 0x5240, 4) (register, 0x5044, 4), (register, 0x5080, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x49d004 | 170 |
| expr_341 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50a4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x49d008 | 171 |
| expr_343 | ExprNode | (unique, 0x199c00, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x49d008 | 172 |
| expr_345 | ExprNode | (register, 0x50e0, 4) (unique, 0x199c00, 4), (register, 0x5220, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x49d00c | 173 |
| expr_347 | ExprNode | (unique, 0x199c00, 4) (register, 0x5160, 4), (register, 0x50c0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x49d00c | 174 |
| expr_349 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x49d010 | 175 |
| expr_351 | ExprNode | (register, 0x5220, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x49d014 | 176 |
| expr_353 | ExprNode | (unique, 0x199c00, 4) (register, 0x5204, 4), (register, 0x50c0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x49d014 | 177 |
| expr_355 | ExprNode | (register, 0x50a0, 4) (unique, 0x199c00, 4), (register, 0x5240, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x49d018 | 178 |
| expr_357 | ExprNode | (register, 0x5200, 4) (register, 0x50c0, 4), (register, 0x5120, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x49d01c | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x49d01c | 180 |
| expr_361 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x49d020 | 181 |
| expr_363 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x49d020 | 182 |
| expr_365 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x49d024 | 183 |
| expr_367 | ExprNode | (register, 0x5200, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x49d02c | 184 |
| expr_369 | ExprNode | (unique, 0x2b00, 1) (register, 0x5220, 4), (register, 0x5200, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x49d02c | 185 |
| expr_371 | ExprNode | None (ram, 0x49d050, 1), (unique, 0x2b00, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x49d030 | 186 |
| expr_373 | ExprNode | (unique, 0x199c00, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x49d030 | 187 |
| expr_375 | ExprNode | (register, 0x5220, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x49d034 | 188 |
| expr_377 | ExprNode | (unique, 0x199c00, 4) (register, 0x5140, 4), (register, 0x50c0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x49d034 | 189 |
| expr_379 | ExprNode | (register, 0x5200, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x49d038 | 190 |
| expr_381 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5220, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x49d03c | 191 |
| expr_383 | ExprNode | (unique, 0x199c00, 4) (register, 0x50c0, 4), (register, 0x5064, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x49d03c | 192 |
| expr_385 | ExprNode | (register, 0x50c0, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x49d040 | 193 |
| expr_387 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x49d040 | 194 |
| expr_389 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x49d044 | 195 |
| expr_391 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x49d044 | 196 |
| expr_393 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x49d04c | 197 |
| expr_395 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x49d04c | 198 |
| expr_397 | ExprNode | None (ram, 0x49d13c, 1), (unique, 0x2800, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x49d050 | 199 |
| expr_399 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x49d050 | 200 |
| expr_401 | ExprNode | (register, 0x50a4, 4) (register, 0x5064, 4), (register, 0x5044, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x49d054 | 201 |
| expr_403 | ExprNode | (register, 0x5080, 4) (register, 0x5140, 4), (register, 0x5100, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x49d058 | 202 |
| expr_405 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x49d05c | 203 |
| expr_407 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x49d05c | 204 |
| expr_409 | ExprNode | (register, 0x50c4, 4) (register, 0x50a4, 4), (register, 0x50a4, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x49d060 | 205 |
| expr_411 | ExprNode | (register, 0x50e0, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x49d068 | 206 |
| expr_413 | ExprNode | (unique, 0x19a400, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x49d068 | 207 |
| expr_415 | ExprNode | (register, 0x5040, 4) (unique, 0x19a400, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x49d06c | 208 |
| expr_417 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x49d06c | 209 |
| expr_419 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x49d074 | 210 |
| expr_421 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x50c4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x49d078 | 211 |
| expr_423 | ExprNode | (unique, 0x17d600, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x49d078 | 212 |
| expr_425 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x17d600, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x49d07c | 213 |
| expr_427 | ExprNode | (unique, 0x19a400, 4) (register, 0x50a4, 4), (register, 0x5060, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x49d07c | 214 |
| expr_429 | ExprNode | (register, 0x5060, 4) (unique, 0x19a400, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x49d080 | 215 |
| expr_431 | ExprNode | (unique, 0x199c00, 4) (register, 0x5100, 4), (register, 0x50a0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x49d080 | 216 |
| expr_433 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x49d084 | 217 |
| expr_435 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x49d088 | 218 |
| expr_437 | ExprNode | (unique, 0x17d600, 4) (register, 0x50a0, 4), (register, 0x5044, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x49d088 | 219 |
| expr_439 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x17d600, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x49d08c | 220 |
| expr_441 | ExprNode | (register, 0x50c0, 4) (register, 0x5120, 4), (register, 0x50a0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x49d090 | 221 |
| expr_443 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x49d090 | 222 |
| expr_445 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x49d094 | 223 |
| expr_447 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x49d094 | 224 |
| expr_449 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x49d098 | 225 |
| expr_451 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x49d0a0 | 226 |
| expr_453 | ExprNode | (unique, 0x2b00, 1) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x49d0a0 | 227 |
| expr_455 | ExprNode | None (ram, 0x49d0c4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x49d0a4 | 228 |
| expr_457 | ExprNode | (unique, 0x199c00, 4) (register, 0x5200, 4), (register, 0x50a0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x49d0a4 | 229 |
| expr_459 | ExprNode | (register, 0x50e0, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x49d0a8 | 230 |
| expr_461 | ExprNode | (unique, 0x199c00, 4) (register, 0x5160, 4), (register, 0x50a0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x49d0a8 | 231 |
| expr_463 | ExprNode | (register, 0x50c0, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x49d0ac | 232 |
| expr_465 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x49d0b0 | 233 |
| expr_467 | ExprNode | (unique, 0x199c00, 4) (register, 0x5204, 4), (register, 0x50a0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x49d0b0 | 234 |
| expr_469 | ExprNode | (register, 0x50a0, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x49d0b4 | 235 |
| expr_471 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x49d0b4 | 236 |
| expr_473 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x49d0b8 | 237 |
| expr_475 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x49d0b8 | 238 |
| expr_477 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x49d0c0 | 239 |
| expr_479 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_480 | StmtNode | branch | 0x49d0c0 | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49ce68 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 1 | 0x49ce68 | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 2 | 0x49ce68 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 3 | 0x49ce68 | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 4 | 0x49ce68 | (unique, 0x10000105, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x49ce68 | (unique, 0x48b00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x48b00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 6 | 0x49ce6c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x49ce6c | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x49ce6c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 9 | 0x49ce70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x49ce70 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x49ce70 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011d, 8), (const, 0xc, 8) | inferred |
| 12 | 0x49ce78 | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (unique, 0x48a00, 8), (const, 0xc, 8) | inferred |
| 13 | 0x49ce7c | (register, 0x4048, 8) = ptradd((register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8), (unique, 0x48e00, 8), (const, 0xc, 8) | inferred |
| 14 | 0x49ce80 | (register, 0x4050, 8) = ptradd((register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 15 | 0x49ce84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000022d, 8) | exact |
| 16 | 0x49ce84 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x49ce84 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 18 | 0x49ce84 | (unique, 0x10000215, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 19 | 0x49ce84 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 20 | 0x49ce88 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x49ce88 | (unique, 0x10000245, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 22 | 0x49ce88 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 23 | 0x49ce88 | (unique, 0x10000255, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x4, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000024d, 8), (const, 0x4, 8) | inferred |
| 24 | 0x49ce88 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x49ce88 | (unique, 0x10000265, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 26 | 0x49ce88 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 27 | 0x49ce88 | (unique, 0x10000275, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x8, 8)) | (unique, 0x10000275, 8) | (unique, 0x1000026d, 8), (const, 0x8, 8) | inferred |
| 28 | 0x49ce88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000255, 8) | exact |
| 29 | 0x49ce88 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000275, 8) | exact |
| 30 | 0x49ce8c | (register, 0x5120, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x49ce90 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 32 | 0x49ce90 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x49ce90 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 34 | 0x49ce94 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x49ce94 | (unique, 0x10000285, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x4, 8)) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0x4, 8) | inferred |
| 36 | 0x49ce94 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x49ce94 | (unique, 0x10000295, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x8, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000028d, 8), (const, 0x8, 8) | inferred |
| 38 | 0x49ce94 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000285, 8) | exact |
| 39 | 0x49ce94 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000295, 8) | exact |
| 40 | 0x49ce98 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 41 | 0x49ce98 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x4, 8)) | (unique, 0x100002a5, 8) | (unique, 0x1000029d, 8), (const, 0x4, 8) | inferred |
| 42 | 0x49ce98 | (unique, 0x100002ad, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 43 | 0x49ce98 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x8, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100002ad, 8), (const, 0x8, 8) | inferred |
| 44 | 0x49ce98 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100002a5, 8) | exact |
| 45 | 0x49ce98 | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (unique, 0x100002b5, 8) | exact |
| 46 | 0x49ce9c | (unique, 0x100002bd, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 47 | 0x49ce9c | (unique, 0x100002c5, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x4, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100002bd, 8), (const, 0x4, 8) | inferred |
| 48 | 0x49ce9c | (unique, 0x100002cd, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 49 | 0x49ce9c | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x8, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100002cd, 8), (const, 0x8, 8) | inferred |
| 50 | 0x49ce9c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100002c5, 8) | exact |
| 51 | 0x49ce9c | (register, 0x50e4, 4) = *((const, 0x1b1, 4)) | (register, 0x50e4, 4) | (const, 0x1b1, 4), (unique, 0x100002d5, 8) | exact |
| 52 | 0x49cea0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100001f5, 8) | exact |
| 53 | 0x49cea0 | (unique, 0x10000195, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 54 | 0x49cea0 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 55 | 0x49cea4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100001fd, 8) | exact |
| 56 | 0x49cea4 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 57 | 0x49cea4 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 58 | 0x49cea8 | (register, 0x5160, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x49ceac | (register, 0x5200, 4) = float_sub((unique, 0x100002e1, 4), (unique, 0x100002e5, 4)) | (register, 0x5200, 4) | (unique, 0x100002e1, 4), (unique, 0x100002e5, 4) | inferred |
| 60 | 0x49ceac | (register, 0x5204, 4) = float_sub((unique, 0x100002e9, 4), (unique, 0x100002ed, 4)) | (register, 0x5204, 4) | (unique, 0x100002e9, 4), (unique, 0x100002ed, 4) | inferred |
| 61 | 0x49ceac | (unique, 0x100002e1, 4) = cast((register, 0x5060, 4)) | (unique, 0x100002e1, 4) | (register, 0x5060, 4) | inferred |
| 62 | 0x49ceac | (unique, 0x100002e5, 4) = cast((register, 0x5020, 4)) | (unique, 0x100002e5, 4) | (register, 0x5020, 4) | inferred |
| 63 | 0x49ceac | (unique, 0x100002e9, 4) = cast((register, 0x5064, 4)) | (unique, 0x100002e9, 4) | (register, 0x5064, 4) | inferred |
| 64 | 0x49ceac | (unique, 0x100002ed, 4) = cast((register, 0x5024, 4)) | (unique, 0x100002ed, 4) | (register, 0x5024, 4) | inferred |
| 65 | 0x49ceb0 | (register, 0x5040, 4) = float_sub((unique, 0x100002f1, 4), (unique, 0x100002f5, 4)) | (register, 0x5040, 4) | (unique, 0x100002f1, 4), (unique, 0x100002f5, 4) | inferred |
| 66 | 0x49ceb0 | (register, 0x5044, 4) = float_sub((unique, 0x100002f9, 4), (unique, 0x100002fd, 4)) | (register, 0x5044, 4) | (unique, 0x100002f9, 4), (unique, 0x100002fd, 4) | inferred |
| 67 | 0x49ceb0 | (unique, 0x100002f1, 4) = cast((register, 0x50a0, 4)) | (unique, 0x100002f1, 4) | (register, 0x50a0, 4) | inferred |
| 68 | 0x49ceb0 | (unique, 0x100002f5, 4) = cast((register, 0x5020, 4)) | (unique, 0x100002f5, 4) | (register, 0x5020, 4) | inferred |
| 69 | 0x49ceb0 | (unique, 0x100002f9, 4) = cast((register, 0x50a4, 4)) | (unique, 0x100002f9, 4) | (register, 0x50a4, 4) | inferred |
| 70 | 0x49ceb0 | (unique, 0x100002fd, 4) = cast((register, 0x5024, 4)) | (unique, 0x100002fd, 4) | (register, 0x5024, 4) | inferred |
| 71 | 0x49ceb4 | (register, 0x5060, 4) = float_sub((unique, 0x10000301, 4), (unique, 0x10000305, 4)) | (register, 0x5060, 4) | (unique, 0x10000301, 4), (unique, 0x10000305, 4) | inferred |
| 72 | 0x49ceb4 | (register, 0x5064, 4) = float_sub((unique, 0x10000309, 4), (unique, 0x1000030d, 4)) | (register, 0x5064, 4) | (unique, 0x10000309, 4), (unique, 0x1000030d, 4) | inferred |
| 73 | 0x49ceb4 | (unique, 0x10000301, 4) = cast((register, 0x50e0, 4)) | (unique, 0x10000301, 4) | (register, 0x50e0, 4) | inferred |
| 74 | 0x49ceb4 | (unique, 0x10000305, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000305, 4) | (register, 0x5020, 4) | inferred |
| 75 | 0x49ceb4 | (unique, 0x10000309, 4) = cast((register, 0x50e4, 4)) | (unique, 0x10000309, 4) | (register, 0x50e4, 4) | inferred |
| 76 | 0x49ceb4 | (unique, 0x1000030d, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000030d, 4) | (register, 0x5024, 4) | inferred |
| 77 | 0x49ceb8 | (register, 0x5100, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x49cebc | (register, 0x5140, 4) = float_sub((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x49cec4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5200, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 80 | 0x49cec4 | (register, 0x5044, 4) = float_sub((register, 0x5044, 4), (register, 0x5204, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5204, 4) | inferred |
| 81 | 0x49ced0 | (register, 0x51c0, 4) = float_sub((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x51c0, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 82 | 0x49ced4 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5160, 4) | inferred |
| 83 | 0x49ced8 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5200, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 84 | 0x49cee0 | (unique, 0x10000051, 8) = piece((unique, 0x10000055, 4), (unique, 0x10000051, 4)) | (unique, 0x10000051, 8) | (unique, 0x10000055, 4), (unique, 0x10000051, 4) | inferred |
| 85 | 0x49cee0 | (unique, 0x10000055, 4) = copy((register, 0x5044, 4)) | (unique, 0x10000055, 4) | (register, 0x5044, 4) | inferred |
| 86 | 0x49cee0 | (unique, 0x10000051, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000051, 4) | (register, 0x5040, 4) | inferred |
| 87 | 0x49cee4 | (register, 0x5040, 4) = float_sub((register, 0x5064, 4), (register, 0x5204, 4)) | (register, 0x5040, 4) | (register, 0x5064, 4), (register, 0x5204, 4) | inferred |
| 88 | 0x49cee8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 89 | 0x49ceec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 90 | 0x49cefc | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 91 | 0x49cefc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 92 | 0x49cefc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 93 | 0x49cefc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 94 | 0x49cefc | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0xc9, 4) | inferred |
| 95 | 0x49cefc | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0xc9, 4) | inferred |
| 96 | 0x49cefc | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0xc9, 4) | inferred |
| 97 | 0x49cefc | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x100002dd, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x100002dd, 4), (const, 0xc9, 4) | inferred |
| 98 | 0x49cefc | (stack, 0xffffffffffffffa4, 8) = indirect((unique, 0x10000051, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffa4, 8) | (unique, 0x10000051, 8), (const, 0xc9, 4) | inferred |
| 99 | 0x49cefc | (unique, 0x100002dd, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100002dd, 4) | (register, 0x51c0, 4) | inferred |
| 100 | 0x49cf04 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 101 | 0x49cf08 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 102 | 0x49cf0c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 103 | 0x49cf0c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 104 | 0x49cf10 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x49cf10 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 106 | 0x49cf14 | (unique, 0x17d600, 4) = float_mult((register, 0x5040, 4), (register, 0x5204, 4)) | (unique, 0x17d600, 4) | (register, 0x5040, 4), (register, 0x5204, 4) | inferred |
| 107 | 0x49cf14 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x17d600, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x17d600, 4) | inferred |
| 108 | 0x49cf18 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 109 | 0x49cf18 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x49cf1c | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 111 | 0x49cf20 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x49cf28 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x49cf28 | if ((unique, 0x2800, 1)) goto (ram, 0x49d13c, 1) |  | (ram, 0x49d13c, 1), (unique, 0x2800, 1) | inferred |
| 114 | 0x49cf30 | (register, 0x5000, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 115 | 0x49cf30 | (register, 0x5004, 4) = float_mult((register, 0x5204, 4), (register, 0x5204, 4)) | (register, 0x5004, 4) | (register, 0x5204, 4), (register, 0x5204, 4) | inferred |
| 116 | 0x49cf34 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 117 | 0x49cf34 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 118 | 0x49cf3c | (register, 0x5020, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 119 | 0x49cf3c | (register, 0x5024, 4) = float_mult((register, 0x5204, 4), (register, 0x5044, 4)) | (register, 0x5024, 4) | (register, 0x5204, 4), (register, 0x5044, 4) | inferred |
| 120 | 0x49cf40 | (register, 0x5040, 4) = float_mult((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 121 | 0x49cf40 | (register, 0x5044, 4) = float_mult((register, 0x5204, 4), (register, 0x5064, 4)) | (register, 0x5044, 4) | (register, 0x5204, 4), (register, 0x5064, 4) | inferred |
| 122 | 0x49cf44 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 123 | 0x49cf44 | (register, 0x50a0, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 124 | 0x49cf4c | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5160, 4) | inferred |
| 125 | 0x49cf4c | (register, 0x50c0, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 126 | 0x49cf50 | (register, 0x5080, 4) = float_add((register, 0x5060, 4), (register, 0x5004, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5004, 4) | inferred |
| 127 | 0x49cf54 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x5024, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5024, 4) | inferred |
| 128 | 0x49cf60 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (register, 0x5044, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5044, 4) | inferred |
| 129 | 0x49cf6c | (unique, 0x2b00, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 130 | 0x49cf6c | if ((unique, 0x2b00, 1)) goto (ram, 0x49cf80, 1) |  | (ram, 0x49cf80, 1), (unique, 0x2b00, 1) | inferred |
| 131 | 0x49cf74 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5120, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x5120, 4) | inferred |
| 132 | 0x49cf74 | if ((unique, 0x2b00, 1)) goto (ram, 0x49cf80, 1) |  | (ram, 0x49cf80, 1), (unique, 0x2b00, 1) | inferred |
| 133 | 0x49cf7c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 134 | 0x49cf7c | if ((unique, 0x2800, 1)) goto (ram, 0x49d13c, 1) |  | (ram, 0x49d13c, 1), (unique, 0x2800, 1) | inferred |
| 135 | 0x49cf80 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 136 | 0x49cf80 | (register, 0x5024, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 137 | 0x49cf84 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 138 | 0x49cf84 | (register, 0x5064, 4) = float_mult((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 139 | 0x49cf88 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 140 | 0x49cf88 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 141 | 0x49cf90 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5100, 4) | inferred |
| 142 | 0x49cf90 | (register, 0x50c0, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x49cf94 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5024, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5024, 4) | inferred |
| 144 | 0x49cfa0 | (register, 0x5060, 4) = float_add((register, 0x50c0, 4), (register, 0x5064, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5064, 4) | inferred |
| 145 | 0x49cfa4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 146 | 0x49cfa4 | if ((unique, 0x2b00, 1)) goto (ram, 0x49cfb8, 1) |  | (ram, 0x49cfb8, 1), (unique, 0x2b00, 1) | inferred |
| 147 | 0x49cfac | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5120, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 148 | 0x49cfac | if ((unique, 0x2b00, 1)) goto (ram, 0x49cfb8, 1) |  | (ram, 0x49cfb8, 1), (unique, 0x2b00, 1) | inferred |
| 149 | 0x49cfb4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 150 | 0x49cfb4 | if ((unique, 0x2800, 1)) goto (ram, 0x49d13c, 1) |  | (ram, 0x49d13c, 1), (unique, 0x2800, 1) | inferred |
| 151 | 0x49cfb8 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 152 | 0x49cfb8 | (register, 0x5024, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 153 | 0x49cfbc | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 154 | 0x49cfbc | (register, 0x50c0, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 155 | 0x49cfc4 | (register, 0x5020, 4) = float_add((register, 0x50c0, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5024, 4) | inferred |
| 156 | 0x49cfcc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 157 | 0x49cfcc | if ((unique, 0x2b00, 1)) goto (ram, 0x49cfe0, 1) |  | (ram, 0x49cfe0, 1), (unique, 0x2b00, 1) | inferred |
| 158 | 0x49cfd4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5120, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 159 | 0x49cfd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x49cfe0, 1) |  | (ram, 0x49cfe0, 1), (unique, 0x2b00, 1) | inferred |
| 160 | 0x49cfdc | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 161 | 0x49cfdc | if ((unique, 0x2800, 1)) goto (ram, 0x49d13c, 1) |  | (ram, 0x49d13c, 1), (unique, 0x2800, 1) | inferred |
| 162 | 0x49cfe4 | (register, 0x5080, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 163 | 0x49cfe8 | (register, 0x5200, 4) = float_mult((register, 0x51c0, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x51c0, 4), (register, 0x5080, 4) | inferred |
| 164 | 0x49cfec | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 165 | 0x49cfec | (register, 0x50a4, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x50a4, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 166 | 0x49cff4 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 167 | 0x49cff4 | (register, 0x50e0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 168 | 0x49cffc | (register, 0x5220, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5220, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 169 | 0x49d000 | (register, 0x5240, 4) = float_mult((register, 0x5044, 4), (register, 0x5080, 4)) | (register, 0x5240, 4) | (register, 0x5044, 4), (register, 0x5080, 4) | inferred |
| 170 | 0x49d004 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (register, 0x50a4, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50a4, 4) | inferred |
| 171 | 0x49d008 | (unique, 0x199c00, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 172 | 0x49d008 | (register, 0x50e0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5220, 4)) | (register, 0x50e0, 4) | (unique, 0x199c00, 4), (register, 0x5220, 4) | inferred |
| 173 | 0x49d00c | (unique, 0x199c00, 4) = float_mult((register, 0x5160, 4), (register, 0x50c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5160, 4), (register, 0x50c0, 4) | inferred |
| 174 | 0x49d00c | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 175 | 0x49d010 | (register, 0x5220, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x5220, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 176 | 0x49d014 | (unique, 0x199c00, 4) = float_mult((register, 0x5204, 4), (register, 0x50c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5204, 4), (register, 0x50c0, 4) | inferred |
| 177 | 0x49d014 | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5240, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x5240, 4) | inferred |
| 178 | 0x49d018 | (register, 0x5200, 4) = float_mult((register, 0x50c0, 4), (register, 0x5120, 4)) | (register, 0x5200, 4) | (register, 0x50c0, 4), (register, 0x5120, 4) | inferred |
| 179 | 0x49d01c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 180 | 0x49d01c | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 181 | 0x49d020 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 182 | 0x49d020 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 183 | 0x49d024 | (register, 0x5200, 4) = float_mult((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 184 | 0x49d02c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5220, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (register, 0x5220, 4), (register, 0x5200, 4) | inferred |
| 185 | 0x49d02c | if ((unique, 0x2b00, 1)) goto (ram, 0x49d050, 1) |  | (ram, 0x49d050, 1), (unique, 0x2b00, 1) | inferred |
| 186 | 0x49d030 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 187 | 0x49d030 | (register, 0x5220, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x5220, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 188 | 0x49d034 | (unique, 0x199c00, 4) = float_mult((register, 0x5140, 4), (register, 0x50c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5140, 4), (register, 0x50c0, 4) | inferred |
| 189 | 0x49d034 | (register, 0x5200, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 190 | 0x49d038 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5220, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5220, 4) | inferred |
| 191 | 0x49d03c | (unique, 0x199c00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5064, 4)) | (unique, 0x199c00, 4) | (register, 0x50c0, 4), (register, 0x5064, 4) | inferred |
| 192 | 0x49d03c | (register, 0x50c0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 193 | 0x49d040 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 194 | 0x49d040 | (register, 0x5080, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 195 | 0x49d044 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 196 | 0x49d044 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 197 | 0x49d04c | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 198 | 0x49d04c | if ((unique, 0x2800, 1)) goto (ram, 0x49d13c, 1) |  | (ram, 0x49d13c, 1), (unique, 0x2800, 1) | inferred |
| 199 | 0x49d050 | (register, 0x50a0, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 200 | 0x49d050 | (register, 0x50a4, 4) = float_sub((register, 0x5064, 4), (register, 0x5044, 4)) | (register, 0x50a4, 4) | (register, 0x5064, 4), (register, 0x5044, 4) | inferred |
| 201 | 0x49d054 | (register, 0x5080, 4) = float_sub((register, 0x5140, 4), (register, 0x5100, 4)) | (register, 0x5080, 4) | (register, 0x5140, 4), (register, 0x5100, 4) | inferred |
| 202 | 0x49d058 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 203 | 0x49d05c | (register, 0x50c0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 204 | 0x49d05c | (register, 0x50c4, 4) = float_mult((register, 0x50a4, 4), (register, 0x50a4, 4)) | (register, 0x50c4, 4) | (register, 0x50a4, 4), (register, 0x50a4, 4) | inferred |
| 205 | 0x49d060 | (register, 0x50e0, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 206 | 0x49d068 | (unique, 0x19a400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x19a400, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 207 | 0x49d068 | (register, 0x5040, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5040, 4) | (unique, 0x19a400, 4) | inferred |
| 208 | 0x49d06c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 209 | 0x49d06c | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 210 | 0x49d074 | (register, 0x50a0, 4) = float_add((register, 0x5080, 4), (register, 0x50c4, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x50c4, 4) | inferred |
| 211 | 0x49d078 | (unique, 0x17d600, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x17d600, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 212 | 0x49d078 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x17d600, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x17d600, 4) | inferred |
| 213 | 0x49d07c | (unique, 0x19a400, 4) = float_mult((register, 0x50a4, 4), (register, 0x5060, 4)) | (unique, 0x19a400, 4) | (register, 0x50a4, 4), (register, 0x5060, 4) | inferred |
| 214 | 0x49d07c | (register, 0x5060, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5060, 4) | (unique, 0x19a400, 4) | inferred |
| 215 | 0x49d080 | (unique, 0x199c00, 4) = float_mult((register, 0x5100, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5100, 4), (register, 0x50a0, 4) | inferred |
| 216 | 0x49d080 | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 217 | 0x49d084 | (register, 0x50e0, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 218 | 0x49d088 | (unique, 0x17d600, 4) = float_mult((register, 0x50a0, 4), (register, 0x5044, 4)) | (unique, 0x17d600, 4) | (register, 0x50a0, 4), (register, 0x5044, 4) | inferred |
| 219 | 0x49d088 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x17d600, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x17d600, 4) | inferred |
| 220 | 0x49d08c | (register, 0x50c0, 4) = float_mult((register, 0x5120, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x5120, 4), (register, 0x50a0, 4) | inferred |
| 221 | 0x49d090 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 222 | 0x49d090 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 223 | 0x49d094 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 224 | 0x49d094 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 225 | 0x49d098 | (register, 0x50c0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 226 | 0x49d0a0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 227 | 0x49d0a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x49d0c4, 1) |  | (ram, 0x49d0c4, 1), (unique, 0x2b00, 1) | inferred |
| 228 | 0x49d0a4 | (unique, 0x199c00, 4) = float_mult((register, 0x5200, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 229 | 0x49d0a4 | (register, 0x50e0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 230 | 0x49d0a8 | (unique, 0x199c00, 4) = float_mult((register, 0x5160, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5160, 4), (register, 0x50a0, 4) | inferred |
| 231 | 0x49d0a8 | (register, 0x50c0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 232 | 0x49d0ac | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 233 | 0x49d0b0 | (unique, 0x199c00, 4) = float_mult((register, 0x5204, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5204, 4), (register, 0x50a0, 4) | inferred |
| 234 | 0x49d0b0 | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 235 | 0x49d0b4 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 236 | 0x49d0b4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 237 | 0x49d0b8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 238 | 0x49d0b8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 239 | 0x49d0c0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 240 | 0x49d0c0 | if ((unique, 0x2800, 1)) goto (ram, 0x49d13c, 1) |  | (ram, 0x49d13c, 1), (unique, 0x2800, 1) | inferred |
| 241 | 0x49d0c4 | (register, 0x5060, 4) = float_sub((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 242 | 0x49d0c4 | (register, 0x5064, 4) = float_sub((register, 0x5204, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5204, 4), (register, 0x5064, 4) | inferred |
| 243 | 0x49d0c8 | (register, 0x5040, 4) = float_sub((register, 0x5160, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5140, 4) | inferred |
| 244 | 0x49d0cc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 245 | 0x49d0d0 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 246 | 0x49d0d0 | (register, 0x5024, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 247 | 0x49d0d4 | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 248 | 0x49d0d8 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 249 | 0x49d0d8 | (register, 0x5004, 4) = float_mult((register, 0x5064, 4), (register, 0x5000, 4)) | (register, 0x5004, 4) | (register, 0x5064, 4), (register, 0x5000, 4) | inferred |
| 250 | 0x49d0dc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 251 | 0x49d0dc | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 252 | 0x49d0e4 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 253 | 0x49d0e4 | (register, 0x5024, 4) = float_neg((register, 0x5004, 4)) | (register, 0x5024, 4) | (register, 0x5004, 4) | inferred |
| 254 | 0x49d0e8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5024, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5024, 4) | inferred |
| 255 | 0x49d0ec | (register, 0x4800, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x4800, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 256 | 0x49d0ec | (register, 0x4804, 4) = float_mult((register, 0x5064, 4), (register, 0x5040, 4)) | (register, 0x4804, 4) | (register, 0x5064, 4), (register, 0x5040, 4) | inferred |
| 257 | 0x49d0ec | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x4800, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x4800, 4) | inferred |
| 258 | 0x49d0ec | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x4804, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | inferred |
| 259 | 0x49d0f0 | (unique, 0x199c00, 4) = float_mult((register, 0x5140, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 260 | 0x49d0f0 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 261 | 0x49d0f4 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 262 | 0x49d0f8 | (register, 0x5060, 4) = float_mult((register, 0x5120, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 263 | 0x49d100 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 264 | 0x49d100 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 265 | 0x49d104 | (unique, 0x17d600, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (unique, 0x17d600, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 266 | 0x49d104 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x17d600, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x17d600, 4) | inferred |
| 267 | 0x49d108 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 268 | 0x49d110 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 269 | 0x49d110 | if ((unique, 0x2b00, 1)) goto (ram, 0x49d15c, 1) |  | (ram, 0x49d15c, 1), (unique, 0x2b00, 1) | inferred |
| 270 | 0x49d118 | (register, 0x5080, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4) | inferred |
| 271 | 0x49d118 | (register, 0x5084, 4) = float_neg((register, 0x5024, 4)) | (register, 0x5084, 4) | (register, 0x5024, 4) | inferred |
| 272 | 0x49d11c | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 273 | 0x49d11c | (register, 0x4804, 4) = float_mult((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x4804, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 274 | 0x49d11c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x4800, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x4800, 4) | inferred |
| 275 | 0x49d11c | (register, 0x5084, 4) = float_add((register, 0x5084, 4), (register, 0x4804, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (register, 0x4804, 4) | inferred |
| 276 | 0x49d120 | (unique, 0x199c00, 4) = float_mult((register, 0x5100, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 277 | 0x49d120 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 278 | 0x49d124 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 279 | 0x49d124 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5084, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5084, 4) | inferred |
| 280 | 0x49d128 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 281 | 0x49d128 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 282 | 0x49d130 | (register, 0x5000, 4) = float_add((register, 0x5024, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5024, 4), (register, 0x5000, 4) | inferred |
| 283 | 0x49d138 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 284 | 0x49d138 | if ((unique, 0x2b00, 1)) goto (ram, 0x49d15c, 1) |  | (ram, 0x49d15c, 1), (unique, 0x2b00, 1) | inferred |
| 285 | 0x49d158 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 286 | 0x49d158 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 287 | 0x49d158 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 288 | 0x49d158 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x49ce4c\n0x49cf28"]
    BB1["Block 1\n0x49cf2c\n0x49cf6c"]
    BB2["Block 2\n0x49cf70\n0x49cf74"]
    BB3["Block 3\n0x49cf78\n0x49cf7c"]
    BB4["Block 4\n0x49cf80\n0x49cfa4"]
    BB5["Block 5\n0x49cfa8\n0x49cfac"]
    BB6["Block 6\n0x49cfb0\n0x49cfb4"]
    BB7["Block 7\n0x49cfb8\n0x49cfcc"]
    BB8["Block 8\n0x49cfd0\n0x49cfd4"]
    BB9["Block 9\n0x49cfd8\n0x49cfdc"]
    BB10["Block 10\n0x49cfe0\n0x49d02c"]
    BB11["Block 11\n0x49d030\n0x49d04c"]
    BB12["Block 12\n0x49d050\n0x49d0a0"]
    BB13["Block 13\n0x49d0a4\n0x49d0c0"]
    BB14["Block 14\n0x49d0c4\n0x49d110"]
    BB15["Block 15\n0x49d114\n0x49d138"]
    BB16["Block 16\n0x49d140\n0x49d160"]
    BB17["Block 17\n0x49d13c\n0x49d158"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49ce4c | 0x49cf28 | 0 | 2 |
| 1 | 0x49cf2c | 0x49cf6c | 1 | 2 |
| 2 | 0x49cf70 | 0x49cf74 | 1 | 2 |
| 3 | 0x49cf78 | 0x49cf7c | 1 | 2 |
| 4 | 0x49cf80 | 0x49cfa4 | 3 | 2 |
| 5 | 0x49cfa8 | 0x49cfac | 1 | 2 |
| 6 | 0x49cfb0 | 0x49cfb4 | 1 | 2 |
| 7 | 0x49cfb8 | 0x49cfcc | 3 | 2 |
| 8 | 0x49cfd0 | 0x49cfd4 | 1 | 2 |
| 9 | 0x49cfd8 | 0x49cfdc | 1 | 2 |
| 10 | 0x49cfe0 | 0x49d02c | 3 | 2 |
| 11 | 0x49d030 | 0x49d04c | 1 | 2 |
| 12 | 0x49d050 | 0x49d0a0 | 2 | 2 |
| 13 | 0x49d0a4 | 0x49d0c0 | 1 | 2 |
| 14 | 0x49d0c4 | 0x49d110 | 2 | 2 |
| 15 | 0x49d114 | 0x49d138 | 1 | 2 |
| 16 | 0x49d140 | 0x49d160 | 2 | 0 |
| 17 | 0x49d13c | 0x49d158 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x49ce4c\n0x49cf2b"]
    BB1["Block 1\n0x49cf2c\n0x49cf6f"]
    BB2["Block 2\n0x49cf70\n0x49cf77"]
    BB3["Block 3\n0x49cf78\n0x49cf7f"]
    BB4["Block 4\n0x49cf80\n0x49cfa7"]
    BB5["Block 5\n0x49cfa8\n0x49cfaf"]
    BB6["Block 6\n0x49cfb0\n0x49cfb7"]
    BB7["Block 7\n0x49cfb8\n0x49cfcf"]
    BB8["Block 8\n0x49cfd0\n0x49cfd7"]
    BB9["Block 9\n0x49cfd8\n0x49cfdf"]
    BB10["Block 10\n0x49cfe0\n0x49d02f"]
    BB11["Block 11\n0x49d030\n0x49d04f"]
    BB12["Block 12\n0x49d050\n0x49d0a3"]
    BB13["Block 13\n0x49d0a4\n0x49d0c3"]
    BB14["Block 14\n0x49d0c4\n0x49d113"]
    BB15["Block 15\n0x49d114\n0x49d13b"]
    BB16["Block 16\n0x49d13c\n0x49d13f"]
    BB17["Block 17\n0x49d140\n0x49d15b"]
    BB18["Block 18\n0x49d15c\n0x49d163"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"UNCONDITIONAL JUMP"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49ce4c | 0x49cf2b | 56 |
| 1 | 0x49cf2c | 0x49cf6f | 17 |
| 2 | 0x49cf70 | 0x49cf77 | 2 |
| 3 | 0x49cf78 | 0x49cf7f | 2 |
| 4 | 0x49cf80 | 0x49cfa7 | 10 |
| 5 | 0x49cfa8 | 0x49cfaf | 2 |
| 6 | 0x49cfb0 | 0x49cfb7 | 2 |
| 7 | 0x49cfb8 | 0x49cfcf | 6 |
| 8 | 0x49cfd0 | 0x49cfd7 | 2 |
| 9 | 0x49cfd8 | 0x49cfdf | 2 |
| 10 | 0x49cfe0 | 0x49d02f | 20 |
| 11 | 0x49d030 | 0x49d04f | 8 |
| 12 | 0x49d050 | 0x49d0a3 | 21 |
| 13 | 0x49d0a4 | 0x49d0c3 | 8 |
| 14 | 0x49d0c4 | 0x49d113 | 20 |
| 15 | 0x49d114 | 0x49d13b | 10 |
| 16 | 0x49d13c | 0x49d13f | 1 |
| 17 | 0x49d140 | 0x49d15b | 7 |
| 18 | 0x49d15c | 0x49d163 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | aVectors | CollisionVector * |
| parameter | sphere | CColSphere * |
| parameter | plane | CColTrianglePlane * |
| parameter | triangle | CColTriangle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aad0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestSphereTriangle["TestSphereTriangle"]
    TestSphereTriangle_caller["TestSphereTriangle"]
    TestSphereTriangle_caller --> TestSphereTriangle
    ProcessColModels_caller["ProcessColModels"]
    ProcessColModels_caller --> TestSphereTriangle
    SphereVsEntity_caller["SphereVsEntity"]
    SphereVsEntity_caller --> TestSphereTriangle
    CrossProduct_callee["CrossProduct"]
    TestSphereTriangle -->|"call"| CrossProduct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestSphereTriangle` | `CCollision` | `0x331020` |
| `ProcessColModels` | `CCollision` | `0x49f854` |
| `SphereVsEntity` | `CCollision` | `0x4a3934` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CrossProduct` | `—` | `0x31aad0` | `0x49cefc` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9498c0` | — | — | DATA | No | Yes |
| `0x33102c` | CCollision::TestSphereTriangle | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870db8` | — | — | INDIRECTION | No | Yes |
| `0x8b0f20` | — | — | DATA | No | Yes |
| `0x49ffd0` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0114` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1008` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3adc` | CCollision::SphereVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3be4` | CCollision::SphereVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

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

