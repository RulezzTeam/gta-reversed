# Function: `IntersectEdge`

> **Qualified Name:** `CColSphere::IntersectEdge`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a4e1c` |
| **Signature** | `bool IntersectEdge(CColSphere * this, CVector * start, CVector * end, CVector * v1, CVector * v2)` |
| **Return Type** | `bool` |
| **Namespace** | `CColSphere` |
| **Class** | `CColSphere` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x4a4e1c` .. `0x4a500f` |

## Function Metadata

**Comment:**

ColSphere.cpp:48
DWARF DIE: 4b48f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IntersectEdge(CColSphere * this, CVector * start, CVector * end, CVector * v1, CVector * v2)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a4e1c
 * Qualified namespace: CColSphere
 * Class / struct (namespace): CColSphere
 * Signature: bool IntersectEdge(CColSphere * this, CVector * start, CVector * end, CVector * v1, CVector * v2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: CVector * | CVector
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CColSphere * | CColSphere
 */

/* ColSphere.cpp:48
   DWARF DIE: 4b48f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IntersectEdge(CColSphere * this, CVector * start, CVector * end,
   CVector * v1, CVector * v2) */

bool __thiscall
CColSphere::IntersectEdge(CColSphere *this,CVector *start,CVector *end,CVector *v1,CVector *v2)

{
  RwReal RVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector local_80;
  
                    /* Unresolved local var: CVector * p@[???]
                       Unresolved local var: float r@[???]
                       Unresolved local var: CVector w@[???]
                       Unresolved local var: float a@[???]
                       Unresolved local var: float c@[???]
                       Unresolved local var: float b@[???]
                       Unresolved local var: float alpha@[???]
                       Unresolved local var: float l@[???]
                       Unresolved local var: CVector vp@[???] */
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  fVar4 = (start->super_RwV3d).x;
  fVar5 = (start->super_RwV3d).y;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  fVar9 = (this->super_CSphere).m_fRadius;
  fVar6 = (start->super_RwV3d).z;
  fVar7 = (end->super_RwV3d).x - fVar4;
  fVar8 = (end->super_RwV3d).y - fVar5;
  fVar4 = fVar4 - (this->super_CSphere).m_vecCentre.super_RwV3d.x;
  fVar5 = fVar5 - (this->super_CSphere).m_vecCentre.super_RwV3d.y;
  fVar10 = fVar6 - (this->super_CSphere).m_vecCentre.super_RwV3d.z;
  fVar6 = (end->super_RwV3d).z - fVar6;
  local_80.super_RwV3d.x = fVar7;
  local_80.super_RwV3d.y = fVar8;
  local_80.super_RwV3d.z = fVar6;
  CVector::Normalise(&local_80);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar3 = fVar5 * local_80.super_RwV3d.y + local_80.super_RwV3d.x * fVar4 +
          local_80.super_RwV3d.z * fVar10;
  fVar3 = fVar3 + fVar3;
  fVar4 = ((fVar5 * fVar5 + fVar4 * fVar4 + fVar10 * fVar10) - fVar9 * fVar9) * -4.0 + fVar3 * fVar3
  ;
  if (0.0 <= fVar4) {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: float beta@[???]
                       Unresolved local var: float tMinus@[???]
                       Unresolved local var: float tPlus@[???] */
    fVar4 = SQRT(fVar4);
    fVar6 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
    fVar5 = (-fVar3 - fVar4) * 0.5;
    bVar2 = false;
    if ((fVar5 <= fVar6) && (fVar3 = (fVar4 - fVar3) * 0.5, 0.0 <= fVar3)) {
      (v2->super_RwV3d).z = (end->super_RwV3d).z;
      RVar1 = (end->super_RwV3d).y;
      (v2->super_RwV3d).x = (end->super_RwV3d).x;
      (v2->super_RwV3d).y = RVar1;
      if (fVar3 < fVar6) {
        (v2->super_RwV3d).x = local_80.super_RwV3d.x;
        (v2->super_RwV3d).y = local_80.super_RwV3d.y;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        (v2->super_RwV3d).z = local_80.super_RwV3d.z;
        fVar4 = fVar3 * (v2->super_RwV3d).x;
        fVar6 = fVar3 * (v2->super_RwV3d).y;
        (v2->super_RwV3d).x = fVar4;
        (v2->super_RwV3d).y = fVar6;
        fVar3 = fVar3 * (v2->super_RwV3d).z;
        (v2->super_RwV3d).z = fVar3;
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
        (v2->super_RwV3d).x = (start->super_RwV3d).x + fVar4;
        (v2->super_RwV3d).y = (start->super_RwV3d).y + fVar6;
        (v2->super_RwV3d).z = (start->super_RwV3d).z + fVar3;
      }
      (v1->super_RwV3d).z = (start->super_RwV3d).z;
      RVar1 = (start->super_RwV3d).y;
      (v1->super_RwV3d).x = (start->super_RwV3d).x;
      (v1->super_RwV3d).y = RVar1;
      if (0.0 < fVar5) {
        (v1->super_RwV3d).x = local_80.super_RwV3d.x;
        (v1->super_RwV3d).y = local_80.super_RwV3d.y;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        (v1->super_RwV3d).z = local_80.super_RwV3d.z;
        fVar3 = fVar5 * (v1->super_RwV3d).x;
        fVar4 = fVar5 * (v1->super_RwV3d).y;
        (v1->super_RwV3d).x = fVar3;
        (v1->super_RwV3d).y = fVar4;
        fVar5 = fVar5 * (v1->super_RwV3d).z;
        (v1->super_RwV3d).z = fVar5;
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
        (v1->super_RwV3d).x = (start->super_RwV3d).x + fVar3;
        (v1->super_RwV3d).y = (start->super_RwV3d).y + fVar4;
        (v1->super_RwV3d).z = (start->super_RwV3d).z + fVar5;
      }
      bVar2 = true;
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
| 0 | `0x4a4e1c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4a4e48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8)` | Load value from memory address |
| 2 | `0x4a4e48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3 | `0x4a4e48` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a4e48` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a4e48` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a4e48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000057, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a4e4c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b7, 8)` | Load value from memory address |
| 8 | `0x4a4e4c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a4e4c` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a4e50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11 | `0x4a4e50` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x4a4e50` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a4e50` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a4e50` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a4e50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000007f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a4e50` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a4e50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a4e54` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000427, 8)` | Load value from memory address |
| 19 | `0x4a4e54` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x4a4e54` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a4e54` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a4e54` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a4e54` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a4e54` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a4e54` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a4e54` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a4e54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000040f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a4e58` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x4a4e58` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a4e58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a4e5c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 32 | `0x4a4e60` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x4a4e60` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a4e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a4e70` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 36 | `0x4a4e78` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x4a4e78` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4a4e78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a4e7c` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 40 | `0x4a4e80` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 41 | `0x4a4e84` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 42 | `0x4a4e88` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 43 | `0x4a4e90` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 44 | `0x4a4e90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000507, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4a4e90` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000050b, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4a4e90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000050f, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4a4e90` | **COPY** | `(unique, 0x10000507, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 48 | `0x4a4e90` | **COPY** | `(unique, 0x1000050b, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 49 | `0x4a4e90` | **COPY** | `(unique, 0x1000050f, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 50 | `0x4a4e9c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 51 | `0x4a4ea0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 52 | `0x4a4ea0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x4a4ea4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 54 | `0x4a4ea8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 55 | `0x4a4ea8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 56 | `0x4a4eac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 57 | `0x4a4eac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x4a4eb4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 59 | `0x4a4eb4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 60 | `0x4a4eb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 61 | `0x4a4eb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x4a4ebc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 63 | `0x4a4ec0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 64 | `0x4a4ec4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 65 | `0x4a4ec4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x4a4ec8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 67 | `0x4a4ecc` | **CBRANCH** | `` | `(ram, 0x4a4ed8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4a4ed0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x4a4ed4` | **BRANCH** | `` | `(ram, 0x4a4fec, 1)` | Unconditional jump to target address |
| 70 | `0x4a4ed8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 71 | `0x4a4edc` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 72 | `0x4a4ee0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 73 | `0x4a4ee4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 74 | `0x4a4ee4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x4a4eec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 76 | `0x4a4ef0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 77 | `0x4a4ef0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x4a4ef4` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 79 | `0x4a4ef8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 80 | `0x4a4f00` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 81 | `0x4a4f04` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 82 | `0x4a4f04` | **CBRANCH** | `` | `(ram, 0x4a4fec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4a4f08` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 84 | `0x4a4f0c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 85 | `0x4a4f10` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 86 | `0x4a4f14` | **CBRANCH** | `` | `(ram, 0x4a4fec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4a4f18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x4a4f18` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4a4f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4a4f1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 91 | `0x4a4f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 92 | `0x4a4f20` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4a4f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4a4f24` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4a4f24` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x10000437, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4a4f24` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4a4f24` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x10000447, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4a4f24` | **LOAD** | `(unique, 0x10000457, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043f, 8)` | Load value from memory address |
| 99 | `0x4a4f24` | **LOAD** | `(unique, 0x1000045b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044f, 8)` | Load value from memory address |
| 100 | `0x4a4f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000467, 8), (unique, 0x10000457, 4)` | Store value to memory address |
| 101 | `0x4a4f28` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4a4f28` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4a4f28` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4a4f28` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x1000046f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4a4f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000477, 8), (unique, 0x1000045b, 4)` | Store value to memory address |
| 106 | `0x4a4f2c` | **CBRANCH** | `` | `(ram, 0x4a4f80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4a4f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000487, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 108 | `0x4a4f34` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4a4f34` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4a4f34` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4a4f34` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x1000048f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4a4f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000497, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 113 | `0x4a4f3c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000317, 8)` | Load value from memory address |
| 114 | `0x4a4f3c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 115 | `0x4a4f3c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4a4f3c` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4a4f3c` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4a4f3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000117, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4a4f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4)` | Store value to memory address |
| 120 | `0x4a4f40` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4a4f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000127, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4a4f44` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x4a4f44` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4a4f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000137, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4a4f48` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 126 | `0x4a4f4c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 127 | `0x4a4f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000337, 8), (register, 0x5040, 4)` | Store value to memory address |
| 128 | `0x4a4f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 129 | `0x4a4f50` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4a4f50` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4a4f50` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4a4f50` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000014f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4a4f54` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 134 | `0x4a4f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 135 | `0x4a4f58` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4a4f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4a4f5c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8)` | Load value from memory address |
| 138 | `0x4a4f5c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4a4f5c` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4a4f60` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point addition |
| 141 | `0x4a4f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000357, 8), (register, 0x5040, 4)` | Store value to memory address |
| 142 | `0x4a4f64` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4a4f64` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4a4f68` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x4a4f68` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4a4f68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4a4f6c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 148 | `0x4a4f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 149 | `0x4a4f70` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4a4f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4a4f74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x4a4f74` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4a4f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4a4f78` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 155 | `0x4a4f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 156 | `0x4a4f7c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4a4f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4a4f80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x4a4f80` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4a4f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4a4f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 162 | `0x4a4f88` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4a4f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4a4f8c` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4a4f8c` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000049f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4a4f8c` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4a4f8c` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x100004af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4a4f8c` | **LOAD** | `(unique, 0x100004bf, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a7, 8)` | Load value from memory address |
| 169 | `0x4a4f8c` | **LOAD** | `(unique, 0x100004c3, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b7, 8)` | Load value from memory address |
| 170 | `0x4a4f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cf, 8), (unique, 0x100004bf, 4)` | Store value to memory address |
| 171 | `0x4a4f90` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4a4f90` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x100004c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4a4f90` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4a4f90` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x100004d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4a4f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004df, 8), (unique, 0x100004c3, 4)` | Store value to memory address |
| 176 | `0x4a4f94` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 177 | `0x4a4f94` | **CBRANCH** | `` | `(ram, 0x4a4fe8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 178 | `0x4a4f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ef, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 179 | `0x4a4f9c` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4a4f9c` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x100004e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4a4f9c` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4a4f9c` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x100004f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4a4f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ff, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 184 | `0x4a4fa4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038f, 8)` | Load value from memory address |
| 185 | `0x4a4fa4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 186 | `0x4a4fa4` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4a4fa4` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4a4fa4` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4a4fa4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4a4fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4)` | Store value to memory address |
| 191 | `0x4a4fa8` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4a4fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4a4fac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x4a4fac` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4a4fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4a4fb0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 197 | `0x4a4fb4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 198 | `0x4a4fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003af, 8), (register, 0x5020, 4)` | Store value to memory address |
| 199 | `0x4a4fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 200 | `0x4a4fb8` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4a4fb8` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4a4fb8` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4a4fb8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000237, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4a4fbc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 205 | `0x4a4fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 206 | `0x4a4fc0` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4a4fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000247, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4a4fc4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c7, 8)` | Load value from memory address |
| 209 | `0x4a4fc4` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4a4fc4` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4a4fc8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 212 | `0x4a4fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cf, 8), (register, 0x5020, 4)` | Store value to memory address |
| 213 | `0x4a4fcc` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4a4fcc` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4a4fd0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x4a4fd0` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4a4fd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000267, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4a4fd4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 219 | `0x4a4fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 220 | `0x4a4fd8` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4a4fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000277, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4a4fdc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x4a4fdc` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4a4fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000287, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4a4fe0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 226 | `0x4a4fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 227 | `0x4a4fe4` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4a4fe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000297, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4a4fe8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 230 | `0x4a4fec` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x4a500c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 232 | `0x4a500c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| end | (register, 0x4010, 8) | ? | — | 930 | 1054 | 124 |
| local_80 | (unique, 0x10000507, 4) | ? | — | 893 | 1088 | 195 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 175 | 893 | 718 |
| start | (register, 0x4008, 8) | ? | — | 927 | 1072 | 145 |
| RVar1 | (unique, 0x1000045b, 4) | ? | — | 1057 | 1062 | 5 |
| RVar1 | (unique, 0x100004c3, 4) | ? | — | 1075 | 1080 | 5 |
| v2 | (register, 0x4020, 8) | ? | — | 946 | 1067 | 121 |
| v1 | (register, 0x4018, 8) | ? | — | 975 | 1085 | 110 |
| fVar5 | (register, 0x5000, 4) | ? | — | 536 | 575 | 39 |
| fVar5 | (register, 0x5000, 4) | ? | — | 312 | 536 | 224 |
| fVar5 | (register, 0x5040, 4) | ? | — | 49 | 124 | 75 |
| fVar5 | (register, 0x51a0, 4) | ? | — | 124 | 168 | 44 |
| fVar4 | (register, 0x5000, 4) | ? | — | 197 | 852 | 655 |
| fVar4 | (register, 0x5020, 4) | ? | — | 43 | 119 | 76 |
| fVar4 | (register, 0x5040, 4) | ? | — | 410 | 437 | 27 |
| fVar4 | (register, 0x5040, 4) | ? | — | 527 | 562 | 35 |
| fVar4 | (register, 0x5060, 4) | ? | — | 283 | 335 | 52 |
| fVar4 | (register, 0x5180, 4) | ? | — | 119 | 175 | 56 |
| fVar3 | (register, 0x5000, 4) | ? | — | 185 | 186 | 1 |
| fVar3 | (register, 0x5020, 4) | ? | — | 186 | 335 | 149 |
| fVar3 | (register, 0x5020, 4) | ? | — | 424 | 463 | 39 |
| fVar3 | (register, 0x5020, 4) | ? | — | 340 | 877 | 537 |
| fVar3 | (register, 0x5020, 4) | ? | — | 522 | 549 | 27 |
| bVar2 | (register, 0x4000, 1) | ? | — | 652 | 925 | 273 |
| bVar2 | (register, 0x4000, 1) | ? | — | 922 | 925 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 923 | 925 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 924 | 925 | 1 |
| this | (register, 0x4000, 8) | ? | — | 931 | 936 | 5 |
| fVar9 | (register, 0x5160, 4) | ? | — | 67 | 182 | 115 |
| fVar8 | (register, 0x5140, 4) | ? | — | 104 | 1089 | 985 |
| fVar7 | (register, 0x5100, 4) | ? | — | 90 | 1088 | 998 |
| fVar6 | (register, 0x5040, 4) | ? | — | 307 | 877 | 570 |
| fVar6 | (register, 0x5060, 4) | ? | — | 415 | 450 | 35 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 85 | 134 | 49 |
| fVar6 | (register, 0x5120, 4) | ? | — | 134 | 1090 | 956 |
| fVar10 | (register, 0x51c0, 4) | ? | — | 129 | 184 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| end | CVector * | 1 |
| start | CVector * | 1 |
| v2 | CVector * | 1 |
| v1 | CVector * | 1 |
| this | CColSphere * | 1 |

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
| bVar2 | (register, 0x4000, 1) | 0x4a4fec | COPY@0x4a500c |

### SSA Def-Use Graph

Nodes: 36 | Edges: 154

## Decompiler AST

Nodes: 477 | Edges: 476

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a4e1c | — |
| block_1 | BlockNode | B1 | 0x4a4ed8 | — |
| block_2 | BlockNode | B2 | 0x4a4f08 | — |
| block_3 | BlockNode | B3 | 0x4a4f18 | — |
| block_4 | BlockNode | B4 | 0x4a4f30 | — |
| block_5 | BlockNode | B5 | 0x4a4f80 | — |
| block_6 | BlockNode | B6 | 0x4a4f98 | — |
| block_7 | BlockNode | B7 | 0x4a4fe8 | — |
| block_8 | BlockNode | B8 | 0x4a4ed0 | — |
| block_9 | BlockNode | B9 | 0x4a4fec | — |
| stmt_0 | StmtNode | assignment | 0x4a4e1c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4a4e48 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002a7, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4a4e48 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a4e48 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a4e48 | 4 |
| expr_9 | ExprNode | (unique, 0x10000057, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a4e48 | 5 |
| expr_11 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a4e48 | 6 |
| expr_13 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000057, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4a4e4c | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002b7, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a4e4c | 8 |
| expr_17 | ExprNode | (unique, 0x10000067, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a4e4c | 9 |
| expr_19 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4a4e50 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4a4e50 | 11 |
| expr_23 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a4e50 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a4e50 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a4e50 | 14 |
| expr_29 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a4e50 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000007f, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a4e50 | 16 |
| expr_33 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a4e50 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003f7, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4a4e54 | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000427, 8) | — | — |
| stmt_38 | StmtNode | load | 0x4a4e54 | 19 |
| expr_39 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a4e54 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a4e54 | 21 |
| expr_43 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a4e54 | 22 |
| expr_45 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a4e54 | 23 |
| expr_47 | ExprNode | (unique, 0x100002df, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a4e54 | 24 |
| expr_49 | ExprNode | (unique, 0x10000407, 8) (unique, 0x100002d7, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a4e54 | 25 |
| expr_51 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x100002df, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a4e54 | 26 |
| expr_53 | ExprNode | (unique, 0x10000427, 8) (unique, 0x10000407, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a4e54 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000040f, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4a4e58 | 28 |
| expr_57 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a4e58 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a4e58 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a7, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a4e5c | 31 |
| expr_63 | ExprNode | (register, 0x5100, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | load | 0x4a4e60 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a4e60 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a4e60 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b7, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a4e70 | 35 |
| expr_71 | ExprNode | (register, 0x5140, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | load | 0x4a4e78 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a4e78 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a4e78 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c7, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a4e7c | 39 |
| expr_79 | ExprNode | (register, 0x5180, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a4e80 | 40 |
| expr_81 | ExprNode | (register, 0x51a0, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a4e84 | 41 |
| expr_83 | ExprNode | (register, 0x51c0, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a4e88 | 42 |
| expr_85 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_86 | StmtNode | call | 0x4a4e90 | 43 |
| expr_87 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a4e90 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x10000507, 4), (const, 0x8e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a4e90 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x1000050b, 4), (const, 0x8e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a4e90 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x1000050f, 4), (const, 0x8e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a4e90 | 47 |
| expr_95 | ExprNode | (unique, 0x10000507, 4) (register, 0x5100, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a4e90 | 48 |
| expr_97 | ExprNode | (unique, 0x1000050b, 4) (register, 0x5140, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a4e90 | 49 |
| expr_99 | ExprNode | (unique, 0x1000050f, 4) (register, 0x5120, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a4e9c | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a4ea0 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a4ea0 | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a4ea4 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a4ea8 | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a4ea8 | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a4eac | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5180, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a4eac | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a4eb4 | 58 |
| expr_117 | ExprNode | (unique, 0x190f00, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a4eb4 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x190f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a4eb8 | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff88, 4), (register, 0x51c0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a4eb8 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a4ebc | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a4ec0 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0xc0800000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a4ec4 | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a4ec4 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a4ec8 | 66 |
| expr_133 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x4a4ecc | 67 |
| expr_135 | ExprNode | None (ram, 0x4a4ed8, 1), (register, 0x100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a4ed0 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x4a4ed4 | 69 |
| expr_139 | ExprNode | None (ram, 0x4a4fec, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a4ed8 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a4edc | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a4ee0 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a4ee4 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a4ee4 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a4eec | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a4ef0 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a4ef0 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a4ef4 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a4ef8 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a4f00 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a4f04 | 81 |
| expr_163 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x4a4f04 | 82 |
| expr_165 | ExprNode | None (ram, 0x4a4fec, 1), (unique, 0x2800, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a4f08 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a4f0c | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a4f10 | 85 |
| expr_171 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x4a4f14 | 86 |
| expr_173 | ExprNode | None (ram, 0x4a4fec, 1), (register, 0x100, 1) | — | — |
| stmt_174 | StmtNode | load | 0x4a4f18 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a4f18 | 88 |
| expr_177 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a4f18 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d7, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a4f1c | 90 |
| expr_181 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_182 | StmtNode | store | 0x4a4f20 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a4f20 | 92 |
| expr_185 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a4f20 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e7, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a4f24 | 94 |
| expr_189 | ExprNode | (unique, 0x10000437, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a4f24 | 95 |
| expr_191 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x10000437, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a4f24 | 96 |
| expr_193 | ExprNode | (unique, 0x10000447, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a4f24 | 97 |
| expr_195 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x10000447, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4a4f24 | 98 |
| expr_197 | ExprNode | (unique, 0x10000457, 4) (const, 0x1b1, 4), (unique, 0x1000043f, 8) | — | — |
| stmt_198 | StmtNode | load | 0x4a4f24 | 99 |
| expr_199 | ExprNode | (unique, 0x1000045b, 4) (const, 0x1b1, 4), (unique, 0x1000044f, 8) | — | — |
| stmt_200 | StmtNode | store | 0x4a4f28 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000467, 8), (unique, 0x10000457, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a4f28 | 101 |
| expr_203 | ExprNode | (unique, 0x1000045f, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a4f28 | 102 |
| expr_205 | ExprNode | (unique, 0x10000467, 8) (unique, 0x1000045f, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a4f28 | 103 |
| expr_207 | ExprNode | (unique, 0x1000046f, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a4f28 | 104 |
| expr_209 | ExprNode | (unique, 0x10000477, 8) (unique, 0x1000046f, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | store | 0x4a4f28 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000477, 8), (unique, 0x1000045b, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x4a4f2c | 106 |
| expr_213 | ExprNode | None (ram, 0x4a4f80, 1), (register, 0x100, 1) | — | — |
| stmt_214 | StmtNode | store | 0x4a4f34 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000487, 8), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a4f34 | 108 |
| expr_217 | ExprNode | (unique, 0x1000047f, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a4f34 | 109 |
| expr_219 | ExprNode | (unique, 0x10000487, 8) (unique, 0x1000047f, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a4f34 | 110 |
| expr_221 | ExprNode | (unique, 0x1000048f, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a4f34 | 111 |
| expr_223 | ExprNode | (unique, 0x10000497, 8) (unique, 0x1000048f, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | store | 0x4a4f34 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000497, 8), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_226 | StmtNode | load | 0x4a4f3c | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000317, 8) | — | — |
| stmt_228 | StmtNode | load | 0x4a4f3c | 114 |
| expr_229 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a4f3c | 115 |
| expr_231 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a4f3c | 116 |
| expr_233 | ExprNode | (unique, 0x10000117, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a4f3c | 117 |
| expr_235 | ExprNode | (unique, 0x10000317, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a4f3c | 118 |
| expr_237 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000117, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | store | 0x4a4f40 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a4f40 | 120 |
| expr_241 | ExprNode | (unique, 0x10000127, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a4f40 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000127, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | load | 0x4a4f44 | 122 |
| expr_245 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a4f44 | 123 |
| expr_247 | ExprNode | (unique, 0x10000137, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a4f44 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000137, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a4f48 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4a4f4c | 126 |
| expr_253 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_254 | StmtNode | store | 0x4a4f50 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000337, 8), (register, 0x5040, 4) | — | — |
| stmt_256 | StmtNode | store | 0x4a4f50 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a4f50 | 129 |
| expr_259 | ExprNode | (unique, 0x10000147, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a4f50 | 130 |
| expr_261 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a4f50 | 131 |
| expr_263 | ExprNode | (unique, 0x10000337, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a4f50 | 132 |
| expr_265 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000014f, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a4f54 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_268 | StmtNode | store | 0x4a4f58 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a4f58 | 135 |
| expr_271 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a4f58 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015f, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x4a4f5c | 137 |
| expr_275 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000034f, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a4f5c | 138 |
| expr_277 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a4f5c | 139 |
| expr_279 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a4f60 | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_282 | StmtNode | store | 0x4a4f64 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000357, 8), (register, 0x5040, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a4f64 | 142 |
| expr_285 | ExprNode | (unique, 0x10000177, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a4f64 | 143 |
| expr_287 | ExprNode | (unique, 0x10000357, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | load | 0x4a4f68 | 144 |
| expr_289 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a4f68 | 145 |
| expr_291 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4a4f68 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017f, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4a4f6c | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_296 | StmtNode | store | 0x4a4f70 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a4f70 | 149 |
| expr_299 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4a4f70 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018f, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | load | 0x4a4f74 | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4a4f74 | 152 |
| expr_305 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4a4f74 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019f, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4a4f78 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_310 | StmtNode | store | 0x4a4f7c | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4a4f7c | 156 |
| expr_313 | ExprNode | (unique, 0x100001af, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4a4f7c | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001af, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | load | 0x4a4f80 | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4a4f80 | 159 |
| expr_319 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4a4f80 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bf, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | store | 0x4a4f88 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4a4f88 | 162 |
| expr_325 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4a4f88 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cf, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4a4f8c | 164 |
| expr_329 | ExprNode | (unique, 0x1000049f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4a4f8c | 165 |
| expr_331 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x1000049f, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4a4f8c | 166 |
| expr_333 | ExprNode | (unique, 0x100004af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4a4f8c | 167 |
| expr_335 | ExprNode | (unique, 0x100004b7, 8) (unique, 0x100004af, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | load | 0x4a4f8c | 168 |
| expr_337 | ExprNode | (unique, 0x100004bf, 4) (const, 0x1b1, 4), (unique, 0x100004a7, 8) | — | — |
| stmt_338 | StmtNode | load | 0x4a4f8c | 169 |
| expr_339 | ExprNode | (unique, 0x100004c3, 4) (const, 0x1b1, 4), (unique, 0x100004b7, 8) | — | — |
| stmt_340 | StmtNode | store | 0x4a4f90 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004cf, 8), (unique, 0x100004bf, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4a4f90 | 171 |
| expr_343 | ExprNode | (unique, 0x100004c7, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4a4f90 | 172 |
| expr_345 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x100004c7, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4a4f90 | 173 |
| expr_347 | ExprNode | (unique, 0x100004d7, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4a4f90 | 174 |
| expr_349 | ExprNode | (unique, 0x100004df, 8) (unique, 0x100004d7, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | store | 0x4a4f90 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004df, 8), (unique, 0x100004c3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4a4f94 | 176 |
| expr_353 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x4a4f94 | 177 |
| expr_355 | ExprNode | None (ram, 0x4a4fe8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_356 | StmtNode | store | 0x4a4f9c | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ef, 8), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4a4f9c | 179 |
| expr_359 | ExprNode | (unique, 0x100004e7, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4a4f9c | 180 |
| expr_361 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x100004e7, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4a4f9c | 181 |
| expr_363 | ExprNode | (unique, 0x100004f7, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4a4f9c | 182 |
| expr_365 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x100004f7, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | store | 0x4a4f9c | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ff, 8), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_368 | StmtNode | load | 0x4a4fa4 | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000038f, 8) | — | — |
| stmt_370 | StmtNode | load | 0x4a4fa4 | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4a4fa4 | 186 |
| expr_373 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4a4fa4 | 187 |
| expr_375 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4a4fa4 | 188 |
| expr_377 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4a4fa4 | 189 |
| expr_379 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001ff, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | store | 0x4a4fa8 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4a4fa8 | 191 |
| expr_383 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4a4fa8 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020f, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | load | 0x4a4fac | 193 |
| expr_387 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4a4fac | 194 |
| expr_389 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4a4fac | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021f, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4a4fb0 | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4a4fb4 | 197 |
| expr_395 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_396 | StmtNode | store | 0x4a4fb8 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003af, 8), (register, 0x5020, 4) | — | — |
| stmt_398 | StmtNode | store | 0x4a4fb8 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4a4fb8 | 200 |
| expr_401 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4a4fb8 | 201 |
| expr_403 | ExprNode | (unique, 0x10000237, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4a4fb8 | 202 |
| expr_405 | ExprNode | (unique, 0x100003af, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4a4fb8 | 203 |
| expr_407 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000237, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4a4fbc | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_410 | StmtNode | store | 0x4a4fc0 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4a4fc0 | 206 |
| expr_413 | ExprNode | (unique, 0x10000247, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4a4fc0 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000247, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | load | 0x4a4fc4 | 208 |
| expr_417 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003c7, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4a4fc4 | 209 |
| expr_419 | ExprNode | (unique, 0x10000257, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4a4fc4 | 210 |
| expr_421 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4a4fc8 | 211 |
| expr_423 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_424 | StmtNode | store | 0x4a4fcc | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cf, 8), (register, 0x5020, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4a4fcc | 213 |
| expr_427 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4a4fcc | 214 |
| expr_429 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | load | 0x4a4fd0 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4a4fd0 | 216 |
| expr_433 | ExprNode | (unique, 0x10000267, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4a4fd0 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000267, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4a4fd4 | 218 |
| expr_437 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_438 | StmtNode | store | 0x4a4fd8 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4a4fd8 | 220 |
| expr_441 | ExprNode | (unique, 0x10000277, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4a4fd8 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000277, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | load | 0x4a4fdc | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4a4fdc | 223 |
| expr_447 | ExprNode | (unique, 0x10000287, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4a4fdc | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000287, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4a4fe0 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | store | 0x4a4fe4 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4a4fe4 | 227 |
| expr_455 | ExprNode | (unique, 0x10000297, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4a4fe4 | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000297, 8), (const, 0x8, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4a4fe8 | 229 |
| expr_459 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x4a4fec | 230 |
| expr_461 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_462 | StmtNode | return | 0x4a500c | 231 |
| expr_463 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x4a500c | 232 |
| expr_465 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a4e1c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x4a4e48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002a7, 8) | exact |
| 2 | 0x4a4e48 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 3 | 0x4a4e48 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4a4e48 | (unique, 0x10000057, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4a4e48 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4a4e48 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000057, 8), (const, 0x4, 8) | inferred |
| 7 | 0x4a4e4c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002b7, 8) | exact |
| 8 | 0x4a4e4c | (unique, 0x10000067, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a4e4c | (unique, 0x100002b7, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a4e50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 11 | 0x4a4e50 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x4a4e50 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a4e50 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a4e50 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4a4e50 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000007f, 8), (const, 0xc, 8) | inferred |
| 16 | 0x4a4e50 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4a4e50 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003f7, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4a4e54 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000427, 8) | exact |
| 19 | 0x4a4e54 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x4a4e54 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4a4e54 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4a4e54 | (unique, 0x100002d7, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4a4e54 | (unique, 0x100002df, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a4e54 | (unique, 0x10000407, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4a4e54 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a4e54 | (unique, 0x10000427, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4a4e54 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000040f, 8), (const, 0x4, 8) | inferred |
| 28 | 0x4a4e58 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x4a4e58 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4a4e58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a7, 8), (const, 0x8, 8) | inferred |
| 31 | 0x4a4e5c | (register, 0x5100, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x4a4e60 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x4a4e60 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4a4e60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b7, 8), (const, 0x4, 8) | inferred |
| 35 | 0x4a4e70 | (register, 0x5140, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x4a4e78 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x4a4e78 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4a4e78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c7, 8), (const, 0x8, 8) | inferred |
| 39 | 0x4a4e7c | (register, 0x5180, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 40 | 0x4a4e80 | (register, 0x51a0, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x51a0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 41 | 0x4a4e84 | (register, 0x51c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x4a4e88 | (register, 0x5120, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 43 | 0x4a4e90 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 44 | 0x4a4e90 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000507, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000507, 4), (const, 0x8e, 4) | inferred |
| 45 | 0x4a4e90 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x1000050b, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x1000050b, 4), (const, 0x8e, 4) | inferred |
| 46 | 0x4a4e90 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x1000050f, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000050f, 4), (const, 0x8e, 4) | inferred |
| 47 | 0x4a4e90 | (unique, 0x10000507, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000507, 4) | (register, 0x5100, 4) | inferred |
| 48 | 0x4a4e90 | (unique, 0x1000050b, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000050b, 4) | (register, 0x5140, 4) | inferred |
| 49 | 0x4a4e90 | (unique, 0x1000050f, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000050f, 4) | (register, 0x5120, 4) | inferred |
| 50 | 0x4a4e9c | (register, 0x5060, 4) = float_mult((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x5060, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 51 | 0x4a4ea0 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 52 | 0x4a4ea0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x4a4ea4 | (register, 0x5020, 4) = float_mult((register, 0x51a0, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 54 | 0x4a4ea8 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 55 | 0x4a4ea8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 56 | 0x4a4eac | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff80, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5180, 4) | inferred |
| 57 | 0x4a4eac | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x4a4eb4 | (unique, 0x190f00, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x190f00, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 59 | 0x4a4eb4 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 60 | 0x4a4eb8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff88, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x51c0, 4) | inferred |
| 61 | 0x4a4eb8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x4a4ebc | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x4a4ec0 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0xc0800000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0xc0800000, 4) | inferred |
| 64 | 0x4a4ec4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x4a4ec4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x4a4ec8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x4a4ecc | if ((register, 0x100, 1)) goto (ram, 0x4a4ed8, 1) |  | (ram, 0x4a4ed8, 1), (register, 0x100, 1) | inferred |
| 68 | 0x4a4ed0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x4a4ed4 | branch((ram, 0x4a4fec, 1)) |  | (ram, 0x4a4fec, 1) | inferred |
| 70 | 0x4a4ed8 | (register, 0x5040, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 71 | 0x4a4edc | (register, 0x5060, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4) | inferred |
| 72 | 0x4a4ee0 | (register, 0x5000, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 73 | 0x4a4ee4 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 74 | 0x4a4ee4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x4a4eec | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 76 | 0x4a4ef0 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 77 | 0x4a4ef0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x4a4ef4 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 79 | 0x4a4ef8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 80 | 0x4a4f00 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 81 | 0x4a4f04 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 82 | 0x4a4f04 | if ((unique, 0x2800, 1)) goto (ram, 0x4a4fec, 1) |  | (ram, 0x4a4fec, 1), (unique, 0x2800, 1) | inferred |
| 83 | 0x4a4f08 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x4a4f0c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 85 | 0x4a4f10 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x4a4f14 | if ((register, 0x100, 1)) goto (ram, 0x4a4fec, 1) |  | (ram, 0x4a4fec, 1), (register, 0x100, 1) | inferred |
| 87 | 0x4a4f18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x4a4f18 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4a4f18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d7, 8), (const, 0x8, 8) | inferred |
| 90 | 0x4a4f1c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 91 | 0x4a4f20 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 92 | 0x4a4f20 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4a4f20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e7, 8), (const, 0x8, 8) | inferred |
| 94 | 0x4a4f24 | (unique, 0x10000437, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4a4f24 | (unique, 0x1000043f, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0x10000437, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4a4f24 | (unique, 0x10000447, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4a4f24 | (unique, 0x1000044f, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x4, 8)) | (unique, 0x1000044f, 8) | (unique, 0x10000447, 8), (const, 0x4, 8) | inferred |
| 98 | 0x4a4f24 | (unique, 0x10000457, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000457, 4) | (const, 0x1b1, 4), (unique, 0x1000043f, 8) | exact |
| 99 | 0x4a4f24 | (unique, 0x1000045b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000045b, 4) | (const, 0x1b1, 4), (unique, 0x1000044f, 8) | exact |
| 100 | 0x4a4f28 | *((unique, 0x10000467, 8)) = (unique, 0x10000457, 4) |  | (const, 0x1b1, 4), (unique, 0x10000467, 8), (unique, 0x10000457, 4) | exact |
| 101 | 0x4a4f28 | (unique, 0x1000045f, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4a4f28 | (unique, 0x10000467, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (unique, 0x1000045f, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4a4f28 | (unique, 0x1000046f, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4a4f28 | (unique, 0x10000477, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x4, 8)) | (unique, 0x10000477, 8) | (unique, 0x1000046f, 8), (const, 0x4, 8) | inferred |
| 105 | 0x4a4f28 | *((unique, 0x10000477, 8)) = (unique, 0x1000045b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000477, 8), (unique, 0x1000045b, 4) | exact |
| 106 | 0x4a4f2c | if ((register, 0x100, 1)) goto (ram, 0x4a4f80, 1) |  | (ram, 0x4a4f80, 1), (register, 0x100, 1) | inferred |
| 107 | 0x4a4f34 | *((unique, 0x10000487, 8)) = (stack, 0xffffffffffffff80, 4) |  | (const, 0x1b1, 4), (unique, 0x10000487, 8), (stack, 0xfffffffffffff... | exact |
| 108 | 0x4a4f34 | (unique, 0x1000047f, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4a4f34 | (unique, 0x10000487, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (unique, 0x1000047f, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4a4f34 | (unique, 0x1000048f, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4a4f34 | (unique, 0x10000497, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x4, 8)) | (unique, 0x10000497, 8) | (unique, 0x1000048f, 8), (const, 0x4, 8) | inferred |
| 112 | 0x4a4f34 | *((unique, 0x10000497, 8)) = (stack, 0xffffffffffffff84, 4) |  | (const, 0x1b1, 4), (unique, 0x10000497, 8), (stack, 0xfffffffffffff... | exact |
| 113 | 0x4a4f3c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000317, 8) | exact |
| 114 | 0x4a4f3c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 115 | 0x4a4f3c | (unique, 0x1000010f, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4a4f3c | (unique, 0x10000117, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4a4f3c | (unique, 0x10000317, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4a4f3c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000117, 8), (const, 0x4, 8) | inferred |
| 119 | 0x4a4f40 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff88, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4) | exact |
| 120 | 0x4a4f40 | (unique, 0x10000127, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 121 | 0x4a4f40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000127, 8), (const, 0x8, 8) | inferred |
| 122 | 0x4a4f44 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x4a4f44 | (unique, 0x10000137, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4a4f44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000137, 8), (const, 0x8, 8) | inferred |
| 125 | 0x4a4f48 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 126 | 0x4a4f4c | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 127 | 0x4a4f50 | *((unique, 0x10000337, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000337, 8), (register, 0x5040, 4) | exact |
| 128 | 0x4a4f50 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 129 | 0x4a4f50 | (unique, 0x10000147, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 130 | 0x4a4f50 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4a4f50 | (unique, 0x10000337, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4a4f50 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000014f, 8), (const, 0x4, 8) | inferred |
| 133 | 0x4a4f54 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 134 | 0x4a4f58 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 135 | 0x4a4f58 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4a4f58 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015f, 8), (const, 0x8, 8) | inferred |
| 137 | 0x4a4f5c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000034f, 8) | exact |
| 138 | 0x4a4f5c | (unique, 0x1000016f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4a4f5c | (unique, 0x1000034f, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4a4f60 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 141 | 0x4a4f64 | *((unique, 0x10000357, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000357, 8), (register, 0x5040, 4) | exact |
| 142 | 0x4a4f64 | (unique, 0x10000177, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 143 | 0x4a4f64 | (unique, 0x10000357, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4a4f68 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x4a4f68 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4a4f68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017f, 8), (const, 0x4, 8) | inferred |
| 147 | 0x4a4f6c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 148 | 0x4a4f70 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 149 | 0x4a4f70 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4a4f70 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018f, 8), (const, 0x4, 8) | inferred |
| 151 | 0x4a4f74 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x4a4f74 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4a4f74 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019f, 8), (const, 0x8, 8) | inferred |
| 154 | 0x4a4f78 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 155 | 0x4a4f7c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 156 | 0x4a4f7c | (unique, 0x100001af, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4a4f7c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001af, 8), (const, 0x8, 8) | inferred |
| 158 | 0x4a4f80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x4a4f80 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 160 | 0x4a4f80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bf, 8), (const, 0x8, 8) | inferred |
| 161 | 0x4a4f88 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 162 | 0x4a4f88 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 163 | 0x4a4f88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cf, 8), (const, 0x8, 8) | inferred |
| 164 | 0x4a4f8c | (unique, 0x1000049f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 165 | 0x4a4f8c | (unique, 0x100004a7, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x1000049f, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4a4f8c | (unique, 0x100004af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 167 | 0x4a4f8c | (unique, 0x100004b7, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x4, 8)) | (unique, 0x100004b7, 8) | (unique, 0x100004af, 8), (const, 0x4, 8) | inferred |
| 168 | 0x4a4f8c | (unique, 0x100004bf, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004bf, 4) | (const, 0x1b1, 4), (unique, 0x100004a7, 8) | exact |
| 169 | 0x4a4f8c | (unique, 0x100004c3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004c3, 4) | (const, 0x1b1, 4), (unique, 0x100004b7, 8) | exact |
| 170 | 0x4a4f90 | *((unique, 0x100004cf, 8)) = (unique, 0x100004bf, 4) |  | (const, 0x1b1, 4), (unique, 0x100004cf, 8), (unique, 0x100004bf, 4) | exact |
| 171 | 0x4a4f90 | (unique, 0x100004c7, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4a4f90 | (unique, 0x100004cf, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (unique, 0x100004c7, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4a4f90 | (unique, 0x100004d7, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4a4f90 | (unique, 0x100004df, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x4, 8)) | (unique, 0x100004df, 8) | (unique, 0x100004d7, 8), (const, 0x4, 8) | inferred |
| 175 | 0x4a4f90 | *((unique, 0x100004df, 8)) = (unique, 0x100004c3, 4) |  | (const, 0x1b1, 4), (unique, 0x100004df, 8), (unique, 0x100004c3, 4) | exact |
| 176 | 0x4a4f94 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 177 | 0x4a4f94 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a4fe8, 1) |  | (ram, 0x4a4fe8, 1), (unique, 0x2b00, 1) | inferred |
| 178 | 0x4a4f9c | *((unique, 0x100004ef, 8)) = (stack, 0xffffffffffffff80, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ef, 8), (stack, 0xfffffffffffff... | exact |
| 179 | 0x4a4f9c | (unique, 0x100004e7, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 180 | 0x4a4f9c | (unique, 0x100004ef, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (unique, 0x100004e7, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4a4f9c | (unique, 0x100004f7, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4a4f9c | (unique, 0x100004ff, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x4, 8)) | (unique, 0x100004ff, 8) | (unique, 0x100004f7, 8), (const, 0x4, 8) | inferred |
| 183 | 0x4a4f9c | *((unique, 0x100004ff, 8)) = (stack, 0xffffffffffffff84, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ff, 8), (stack, 0xfffffffffffff... | exact |
| 184 | 0x4a4fa4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000038f, 8) | exact |
| 185 | 0x4a4fa4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 186 | 0x4a4fa4 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 187 | 0x4a4fa4 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 188 | 0x4a4fa4 | (unique, 0x1000038f, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 189 | 0x4a4fa4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ff, 8), (const, 0x4, 8) | inferred |
| 190 | 0x4a4fa8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff88, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4) | exact |
| 191 | 0x4a4fa8 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 192 | 0x4a4fa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020f, 8), (const, 0x8, 8) | inferred |
| 193 | 0x4a4fac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x4a4fac | (unique, 0x1000021f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4a4fac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021f, 8), (const, 0x8, 8) | inferred |
| 196 | 0x4a4fb0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 197 | 0x4a4fb4 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 198 | 0x4a4fb8 | *((unique, 0x100003af, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100003af, 8), (register, 0x5020, 4) | exact |
| 199 | 0x4a4fb8 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 200 | 0x4a4fb8 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 201 | 0x4a4fb8 | (unique, 0x10000237, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 202 | 0x4a4fb8 | (unique, 0x100003af, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 203 | 0x4a4fb8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000237, 8), (const, 0x4, 8) | inferred |
| 204 | 0x4a4fbc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 205 | 0x4a4fc0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 206 | 0x4a4fc0 | (unique, 0x10000247, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4a4fc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000247, 8), (const, 0x8, 8) | inferred |
| 208 | 0x4a4fc4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003c7, 8) | exact |
| 209 | 0x4a4fc4 | (unique, 0x10000257, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 210 | 0x4a4fc4 | (unique, 0x100003c7, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 211 | 0x4a4fc8 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 212 | 0x4a4fcc | *((unique, 0x100003cf, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100003cf, 8), (register, 0x5020, 4) | exact |
| 213 | 0x4a4fcc | (unique, 0x1000025f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 214 | 0x4a4fcc | (unique, 0x100003cf, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 215 | 0x4a4fd0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x4a4fd0 | (unique, 0x10000267, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 217 | 0x4a4fd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000267, 8), (const, 0x4, 8) | inferred |
| 218 | 0x4a4fd4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 219 | 0x4a4fd8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 220 | 0x4a4fd8 | (unique, 0x10000277, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 221 | 0x4a4fd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000277, 8), (const, 0x4, 8) | inferred |
| 222 | 0x4a4fdc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x4a4fdc | (unique, 0x10000287, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 224 | 0x4a4fdc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000287, 8), (const, 0x8, 8) | inferred |
| 225 | 0x4a4fe0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 226 | 0x4a4fe4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 227 | 0x4a4fe4 | (unique, 0x10000297, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 228 | 0x4a4fe4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000297, 8), (const, 0x8, 8) | inferred |
| 229 | 0x4a4fe8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 230 | 0x4a4fec | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 231 | 0x4a500c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 232 | 0x4a500c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4e1c\n0x4a4ecc"]
    BB1["Block 1\n0x4a4ed8\n0x4a4f04"]
    BB2["Block 2\n0x4a4f08\n0x4a4f14"]
    BB3["Block 3\n0x4a4f18\n0x4a4f2c"]
    BB4["Block 4\n0x4a4f30\n0x4a4f7c"]
    BB5["Block 5\n0x4a4f80\n0x4a4f94"]
    BB6["Block 6\n0x4a4f98\n0x4a4fe4"]
    BB7["Block 7\n0x4a4fe8\n0x4a4fe8"]
    BB8["Block 8\n0x4a4ed0\n0x4a4ed4"]
    BB9["Block 9\n0x4a4fec\n0x4a500c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a4e1c | 0x4a4ecc | 0 | 2 |
| 1 | 0x4a4ed8 | 0x4a4f04 | 1 | 2 |
| 2 | 0x4a4f08 | 0x4a4f14 | 1 | 2 |
| 3 | 0x4a4f18 | 0x4a4f2c | 1 | 2 |
| 4 | 0x4a4f30 | 0x4a4f7c | 1 | 1 |
| 5 | 0x4a4f80 | 0x4a4f94 | 2 | 2 |
| 6 | 0x4a4f98 | 0x4a4fe4 | 1 | 1 |
| 7 | 0x4a4fe8 | 0x4a4fe8 | 2 | 1 |
| 8 | 0x4a4ed0 | 0x4a4ed4 | 1 | 1 |
| 9 | 0x4a4fec | 0x4a500c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4e1c\n0x4a4ecf"]
    BB1["Block 1\n0x4a4ed0\n0x4a4ed7"]
    BB2["Block 2\n0x4a4ed8\n0x4a4f07"]
    BB3["Block 3\n0x4a4f08\n0x4a4f17"]
    BB4["Block 4\n0x4a4f18\n0x4a4f2f"]
    BB5["Block 5\n0x4a4f30\n0x4a4f7f"]
    BB6["Block 6\n0x4a4f80\n0x4a4f97"]
    BB7["Block 7\n0x4a4f98\n0x4a4fe7"]
    BB8["Block 8\n0x4a4fe8\n0x4a4feb"]
    BB9["Block 9\n0x4a4fec\n0x4a500f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB9
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a4e1c | 0x4a4ecf | 45 |
| 1 | 0x4a4ed0 | 0x4a4ed7 | 2 |
| 2 | 0x4a4ed8 | 0x4a4f07 | 12 |
| 3 | 0x4a4f08 | 0x4a4f17 | 4 |
| 4 | 0x4a4f18 | 0x4a4f2f | 6 |
| 5 | 0x4a4f30 | 0x4a4f7f | 20 |
| 6 | 0x4a4f80 | 0x4a4f97 | 6 |
| 7 | 0x4a4f98 | 0x4a4fe7 | 20 |
| 8 | 0x4a4fe8 | 0x4a4feb | 1 |
| 9 | 0x4a4fec | 0x4a500f | 9 |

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
| 0 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | end | CVector * |
| parameter | start | CVector * |
| parameter | v2 | CVector * |
| parameter | v1 | CVector * |
| parameter | this | CColSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000467, 8) |
| global_write | addr: (unique, 0x10000477, 8) |
| global_write | addr: (unique, 0x10000487, 8) |
| global_write | addr: (unique, 0x10000497, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000337, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000357, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004cf, 8) |
| global_write | addr: (unique, 0x100004df, 8) |
| global_write | addr: (unique, 0x100004ef, 8) |
| global_write | addr: (unique, 0x100004ff, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003af, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003cf, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IntersectEdge["IntersectEdge"]
    IntersectEdge_caller["IntersectEdge"]
    IntersectEdge_caller --> IntersectEdge
    Normalise_callee["Normalise"]
    IntersectEdge -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IntersectEdge` | `CColSphere` | `0x321030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4a4e90` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9418c8` | — | — | DATA | No | Yes |
| `0x32103c` | CColSphere::IntersectEdge | CColSphere | COMPUTED_CALL | Yes | Yes |
| `0x871050` | — | — | INDIRECTION | No | Yes |
| `0x8b1a00` | — | — | DATA | No | Yes |

## Class Context: `CColSphere`

```mermaid
classDiagram
    class CColSphere {
        CSphere super_CSphere
        ColData m_data
        IntersectEdge()
        IntersectRay()
        IntersectSphere()
        Set()
        IntersectPoint()
    }
    note "No inheritance relations found"
```

