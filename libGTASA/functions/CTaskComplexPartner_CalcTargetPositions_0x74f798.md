# Function: `CalcTargetPositions`

> **Qualified Name:** `CTaskComplexPartner::CalcTargetPositions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74f798` |
| **Signature** | `void CalcTargetPositions(CTaskComplexPartner * this, CPed * pPed, CVector * target1, CVector * target2)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPartner` |
| **Class** | `CTaskComplexPartner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x74f798` .. `0x74f93f` |

## Function Metadata

**Comment:**

TaskPartner.cpp:477
DWARF DIE: 1016bee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalcTargetPositions(CTaskComplexPartner * this, CPed * pPed, CVector * target1, CVector * target2)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74f798
 * Qualified namespace: CTaskComplexPartner
 * Class / struct (namespace): CTaskComplexPartner
 * Signature: void CalcTargetPositions(CTaskComplexPartner * this, CPed * pPed, CVector * target1, CVector * target2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexPartner * | CTaskComplexPartner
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
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:477
   DWARF DIE: 1016bee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalcTargetPositions(CTaskComplexPartner * this, CPed * pPed,
   CVector * target1, CVector * target2) */

void __thiscall
CTaskComplexPartner::CalcTargetPositions
          (CTaskComplexPartner *this,CPed *pPed,CVector *target1,CVector *target2)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  CMatrix *pCVar3;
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
  CVector local_70;
  
                    /* Unresolved local var: CVector vec@[???]
                       Unresolved local var: CVector pos1@[???]
                       Unresolved local var: CVector pos2@[???]
                       Unresolved local var: CVector target@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (this->m_pPartner->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar10 = (pCVar1->m_translate).super_RwV3d.x;
  fVar11 = (pCVar1->m_translate).super_RwV3d.y;
  fVar4 = (pCVar1->m_translate).super_RwV3d.z;
  pCVar1 = &(this->m_pPartner->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  fVar12 = (pCVar1->m_translate).super_RwV3d.x;
  fVar13 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_70.super_RwV3d.x = fVar12 - fVar10;
  local_70.super_RwV3d.y = fVar13 - fVar11;
  local_70.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z - fVar4;
  fVar5 = this->m_meetDist;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar8 = fVar10 + local_70.super_RwV3d.x * fVar5;
  fVar9 = fVar11 + local_70.super_RwV3d.y * fVar5;
  fVar4 = fVar4 + fVar5 * local_70.super_RwV3d.z;
  CVector::Normalise(&local_70);
  iVar2 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  if (iVar2 == 0x4b4) {
LAB_0074f8e4:
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    (target1->super_RwV3d).x = fVar8 - local_70.super_RwV3d.x * 0.5;
    (target1->super_RwV3d).y = fVar9 - local_70.super_RwV3d.y * 0.5;
    (target1->super_RwV3d).z = fVar4 - local_70.super_RwV3d.z * 0.5;
    (target2->super_RwV3d).x = fVar8 + local_70.super_RwV3d.x * 0.5;
    (target2->super_RwV3d).y = fVar9 + local_70.super_RwV3d.y * 0.5;
    (target2->super_RwV3d).z = fVar4 + local_70.super_RwV3d.z * 0.5;
  }
  else {
    iVar2 = -1;
    do {
                    /* Begin: lexical_block_4
                       Unresolved local var: bool foundPt@[???]
                       Unresolved local var: int32 tries@[???]
                       Begin: lexical_block_4_0
                       Unresolved local var: bool errorFound@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: CVector distVec@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
      fVar5 = SQRT((fVar9 - fVar11) * (fVar9 - fVar11) + (fVar8 - fVar10) * (fVar8 - fVar10));
      if (0.7 > fVar5) {
        fVar6 = 0.75 - fVar5;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar8 = fVar8 + local_70.super_RwV3d.x * fVar6;
        fVar9 = fVar9 + local_70.super_RwV3d.y * fVar6;
        fVar4 = fVar4 + local_70.super_RwV3d.z * fVar6;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar7 = fVar9 - fVar13;
      fVar6 = fVar8 - fVar12;
                    /* Begin: inline float Magnitude2D(CVector * this) */
      fVar6 = SQRT(fVar7 * fVar7 + fVar6 * fVar6);
      if (0.7 <= fVar6) {
        if (0.7 <= fVar5) goto LAB_0074f8e4;
      }
      else {
        fVar6 = 0.75 - fVar6;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        fVar8 = fVar8 - local_70.super_RwV3d.x * fVar6;
        fVar9 = fVar9 - local_70.super_RwV3d.y * fVar6;
        fVar4 = fVar4 - local_70.super_RwV3d.z * fVar6;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 10);
    this->m_abortTask = '\x01';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74f798` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x74f7c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x74f7c0` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74f7c0` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74f7c0` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74f7c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000222, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74f7c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x74f7c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x74f7c8` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x74f7c8` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x74f7c8` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x74f7c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000232, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74f7d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x74f7d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74f7d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x74f7d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002d2, 8), (unique, 0x100002da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x74f7d8` | **COPY** | `(unique, 0x100002d2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x74f7d8` | **COPY** | `(unique, 0x100002da, 8)` | `(unique, 0x100002e2, 8)` | Direct copy/assignment of a value |
| 18 | `0x74f7d8` | **CAST** | `(unique, 0x100002e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x74f7dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x74f7dc` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74f7dc` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x74f7dc` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74f7dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000242, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74f7e0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x74f7e0` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x74f7e0` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x74f7e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000252, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x74f7e4` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000262, 8)` | Load value from memory address |
| 29 | `0x74f7e4` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 30 | `0x74f7e4` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x74f7e4` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x74f7e4` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x74f7e4` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x74f7e4` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x74f7e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x74f7e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x74f7e8` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x74f7e8` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x74f7e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x74f7ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x74f7f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x74f7f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x74f7f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002c2, 8), (unique, 0x100002ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x74f7f4` | **COPY** | `(unique, 0x100002c2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 45 | `0x74f7f4` | **COPY** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002ea, 8)` | Direct copy/assignment of a value |
| 46 | `0x74f7f4` | **CAST** | `(unique, 0x100002ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x74f7f8` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8)` | Load value from memory address |
| 48 | `0x74f7f8` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 49 | `0x74f7f8` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x74f7f8` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x74f7f8` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x74f7f8` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x74f7f8` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x74f7f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x74f7fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x74f7fc` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x74f7fc` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x74f7fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x74f808` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 60 | `0x74f80c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 61 | `0x74f810` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 62 | `0x74f81c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x74f81c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x74f820` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 65 | `0x74f820` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x74f824` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 67 | `0x74f824` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x74f828` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 69 | `0x74f828` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x74f82c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 71 | `0x74f82c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5040, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x74f82c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5060, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x74f82c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5020, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x74f830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000292, 8)` | Load value from memory address |
| 75 | `0x74f830` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x74f830` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x74f830` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x74f838` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x74f838` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x74f83c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 81 | `0x74f83c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x74f83c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x74f83c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x74f848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4b4, 4)` | Integer equality comparison (==) |
| 85 | `0x74f84c` | **CBRANCH** | `` | `(ram, 0x74f8e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x74f858` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 87 | `0x74f860` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5120, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 88 | `0x74f860` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x74f860` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x74f860` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x74f860` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x74f864` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 93 | `0x74f868` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 94 | `0x74f86c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 95 | `0x74f86c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x74f870` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 97 | `0x74f874` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f333333, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 98 | `0x74f878` | **CBRANCH** | `` | `(ram, 0x74f894, 1), (unique, 0x10000159, 1)` | Conditional branch based on boolean condition |
| 99 | `0x74f878` | **BOOL_NEGATE** | `(unique, 0x10000159, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 100 | `0x74f87c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f400000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 101 | `0x74f880` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 102 | `0x74f880` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 103 | `0x74f884` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 104 | `0x74f884` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x74f888` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 106 | `0x74f888` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x74f890` | **BRANCH** | `` | `(ram, 0x74f898, 1)` | Unconditional jump to target address |
| 108 | `0x74f898` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5120, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 109 | `0x74f898` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x74f898` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x74f898` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x74f89c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 113 | `0x74f8a0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 114 | `0x74f8a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 115 | `0x74f8a4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x74f8a8` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 117 | `0x74f8ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f333333, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 118 | `0x74f8b0` | **CBRANCH** | `` | `(ram, 0x74f8c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 119 | `0x74f8b4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f400000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 120 | `0x74f8b8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 121 | `0x74f8b8` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 122 | `0x74f8bc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 123 | `0x74f8bc` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 124 | `0x74f8c0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 125 | `0x74f8c0` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 126 | `0x74f8c4` | **BRANCH** | `` | `(ram, 0x74f8cc, 1)` | Unconditional jump to target address |
| 127 | `0x74f8c8` | **CBRANCH** | `` | `(ram, 0x74f8e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 128 | `0x74f8cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 129 | `0x74f8cc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x74f8cc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x74f8cc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x74f8d4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x22f00, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 133 | `0x74f8d4` | **CBRANCH** | `` | `(ram, 0x74f860, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 134 | `0x74f8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 135 | `0x74f8dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x74f8e0` | **BRANCH** | `` | `(ram, 0x74f91c, 1)` | Unconditional jump to target address |
| 137 | `0x74f8e4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x74f8e4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x74f8e4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x74f8e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 141 | `0x74f8ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 142 | `0x74f8f0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 143 | `0x74f8f4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 144 | `0x74f8f8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 145 | `0x74f8fc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 146 | `0x74f900` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 147 | `0x74f904` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 148 | `0x74f908` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 149 | `0x74f90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8), (register, 0x5060, 4)` | Store value to memory address |
| 150 | `0x74f90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 151 | `0x74f90c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x74f90c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x74f90c` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x74f90c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000111, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x74f910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 156 | `0x74f910` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x74f910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000121, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x74f914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 159 | `0x74f914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 160 | `0x74f914` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x74f914` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x74f914` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x74f914` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000139, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x74f918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 165 | `0x74f918` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x74f918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000149, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x74f93c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5100, 4) | ? | — | 228 | 890 | 662 |
| fVar8 | (register, 0x5100, 4) | ? | — | 425 | 888 | 463 |
| fVar8 | (register, 0x5100, 4) | ? | — | 166 | 889 | 723 |
| fVar8 | (register, 0x5100, 4) | ? | — | 277 | 892 | 615 |
| fVar8 | (register, 0x5100, 4) | ? | — | 889 | 892 | 3 |
| fVar8 | (register, 0x5100, 4) | ? | — | 265 | 890 | 625 |
| fVar8 | (register, 0x5100, 4) | ? | — | 314 | 892 | 578 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 272 | 282 | 10 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 259 | 268 | 9 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 277 | 287 | 10 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 308 | 317 | 9 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 289 | 920 | 631 |
| fVar5 | (register, 0x5080, 4) | ? | — | 160 | 169 | 9 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 240 | 912 | 672 |
| fVar4 | (register, 0x5000, 4) | ? | — | 92 | 170 | 78 |
| fVar4 | (register, 0x5140, 4) | ? | — | 269 | 904 | 635 |
| fVar4 | (register, 0x5140, 4) | ? | — | 435 | 902 | 467 |
| fVar4 | (register, 0x5140, 4) | ? | — | 170 | 903 | 733 |
| fVar4 | (register, 0x5140, 4) | ? | — | 318 | 906 | 588 |
| fVar4 | (register, 0x5140, 4) | ? | — | 903 | 906 | 3 |
| fVar4 | (register, 0x5140, 4) | ? | — | 269 | 904 | 635 |
| fVar4 | (register, 0x5140, 4) | ? | — | 318 | 906 | 588 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 38 | 974 | 936 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 71 | 984 | 913 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 323 | 924 | 601 |
| iVar2 | (register, 0x4000, 4) | ? | — | 180 | 204 | 24 |
| iVar2 | (register, 0x4040, 4) | ? | — | 323 | 924 | 601 |
| iVar2 | (register, 0x4040, 4) | ? | — | 924 | 925 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 517 | 982 | 465 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 516 | 988 | 472 |
| pCVar1 | (unique, 0x100002c2, 8) | ? | — | 516 | 1049 | 533 |
| pCVar1 | (unique, 0x100002ca, 8) | ? | — | 516 | 1050 | 534 |
| pCVar1 | (unique, 0x100002d2, 8) | ? | — | 517 | 1051 | 534 |
| pCVar1 | (unique, 0x100002da, 8) | ? | — | 517 | 1052 | 535 |
| target1 | (register, 0x4010, 8) | ? | — | 993 | 996 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | 969 | 972 | 3 |
| target2 | (register, 0x4018, 8) | ? | — | 998 | 1001 | 3 |
| this | (register, 0x4000, 8) | ? | — | 180 | 992 | 812 |
| fVar13 | (register, 0x51c0, 4) | ? | — | 125 | 272 | 147 |
| fVar12 | (register, 0x51a0, 4) | ? | — | 119 | 277 | 158 |
| fVar11 | (register, 0x5180, 4) | ? | — | 86 | 223 | 137 |
| fVar10 | (register, 0x5160, 4) | ? | — | 80 | 228 | 148 |
| local_70 | (register, 0x5020, 4) | ? | — | 148 | 934 | 786 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 934 | 935 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 268 | 935 | 667 |
| fVar9 | (register, 0x5120, 4) | ? | — | 223 | 897 | 674 |
| fVar9 | (register, 0x5120, 4) | ? | — | 430 | 895 | 465 |
| fVar9 | (register, 0x5120, 4) | ? | — | 168 | 896 | 728 |
| fVar9 | (register, 0x5120, 4) | ? | — | 272 | 899 | 627 |
| fVar9 | (register, 0x5120, 4) | ? | — | 896 | 899 | 3 |
| fVar9 | (register, 0x5120, 4) | ? | — | 267 | 897 | 630 |
| fVar9 | (register, 0x5120, 4) | ? | — | 316 | 899 | 583 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| target1 | CVector * | 1 |
| pPed | CPed * | 1 |
| target2 | CVector * | 1 |
| this | CTaskComplexPartner * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5100, 4) | 0x74f860 | FLOAT_SUB@0x74f864, FLOAT_ADD@0x74f880, MULTIEQUAL@0x74f898 |
| fVar8 | (register, 0x5100, 4) | 0x74f8e4 | FLOAT_SUB@0x74f8f4, FLOAT_ADD@0x74f900 |
| fVar8 | (register, 0x5100, 4) | 0x74f898 | FLOAT_SUB@0x74f89c, MULTIEQUAL@0x74f8e4, FLOAT_SUB@0x74f8b8, MULTIEQUAL@0x74f8cc |
| fVar8 | (register, 0x5100, 4) | 0x74f8cc | MULTIEQUAL@0x74f860 |
| fVar4 | (register, 0x5140, 4) | 0x74f860 | FLOAT_ADD@0x74f888, MULTIEQUAL@0x74f898 |
| fVar4 | (register, 0x5140, 4) | 0x74f8e4 | FLOAT_SUB@0x74f8fc, FLOAT_ADD@0x74f908 |
| fVar4 | (register, 0x5140, 4) | 0x74f898 | MULTIEQUAL@0x74f8e4, FLOAT_SUB@0x74f8c0, MULTIEQUAL@0x74f8cc |
| fVar4 | (register, 0x5140, 4) | 0x74f8cc | MULTIEQUAL@0x74f860 |
| iVar2 | (register, 0x4040, 4) | 0x74f860 | INT_ADD@0x74f8cc |
| pCVar1 | (unique, 0x3b500, 8) | 0x74f7d8 | PTRSUB@0x74f7e4, PTRSUB@0x74f7e4, PTRSUB@0x74f7e8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x74f7f4 | PTRSUB@0x74f7f8, PTRSUB@0x74f7f8, PTRSUB@0x74f7fc |
| fVar9 | (register, 0x5120, 4) | 0x74f860 | FLOAT_SUB@0x74f860, FLOAT_ADD@0x74f884, MULTIEQUAL@0x74f898 |
| fVar9 | (register, 0x5120, 4) | 0x74f8e4 | FLOAT_SUB@0x74f8f8, FLOAT_ADD@0x74f904 |
| fVar9 | (register, 0x5120, 4) | 0x74f898 | FLOAT_SUB@0x74f898, MULTIEQUAL@0x74f8e4, FLOAT_SUB@0x74f8bc, MULTIEQUAL@0x74f8cc |
| fVar9 | (register, 0x5120, 4) | 0x74f8cc | MULTIEQUAL@0x74f860 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 155

## Decompiler AST

Nodes: 352 | Edges: 351

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74f798 | — |
| block_1 | BlockNode | B1 | 0x74f7d8 | — |
| block_2 | BlockNode | B2 | 0x74f7d8 | — |
| block_3 | BlockNode | B3 | 0x74f7f4 | — |
| block_4 | BlockNode | B4 | 0x74f7f4 | — |
| block_5 | BlockNode | B5 | 0x74f850 | — |
| block_6 | BlockNode | B6 | 0x74f860 | — |
| block_7 | BlockNode | B7 | 0x74f87c | — |
| block_8 | BlockNode | B8 | 0x74f898 | — |
| block_9 | BlockNode | B9 | 0x74f8c8 | — |
| block_10 | BlockNode | B10 | 0x74f8e4 | — |
| block_11 | BlockNode | B11 | 0x74f8b4 | — |
| block_12 | BlockNode | B12 | 0x74f8cc | — |
| block_13 | BlockNode | B13 | 0x74f8d8 | — |
| block_14 | BlockNode | B14 | 0x74f91c | — |
| stmt_0 | StmtNode | assignment | 0x74f798 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x74f7c0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74f7c0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74f7c0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74f7c0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74f7c0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000222, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x74f7c4 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74f7c4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74f7c8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000061, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74f7c8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74f7c8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74f7c8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000232, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74f7d0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74f7d4 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x74f7d8 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x74f7d8 | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002d2, 8), (unique, 0x100002da, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74f7d8 | 16 |
| expr_33 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74f7d8 | 17 |
| expr_35 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002e2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74f7d8 | 18 |
| expr_37 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x74f7dc | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74f7dc | 20 |
| expr_41 | ExprNode | (unique, 0x10000079, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74f7dc | 21 |
| expr_43 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74f7dc | 22 |
| expr_45 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74f7dc | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000242, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74f7e0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000089, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74f7e0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74f7e0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74f7e0 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000252, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x74f7e4 | 28 |
| expr_57 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x10000262, 8) | — | — |
| stmt_58 | StmtNode | load | 0x74f7e4 | 29 |
| expr_59 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74f7e4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000099, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74f7e4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74f7e4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74f7e4 | 33 |
| expr_67 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74f7e4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74f7e4 | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001a2, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x74f7e8 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74f7e8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74f7e8 | 38 |
| expr_77 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x74f7e8 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b2, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74f7ec | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74f7f0 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x74f7f4 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x74f7f4 | 43 |
| expr_87 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002c2, 8), (unique, 0x100002ca, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74f7f4 | 44 |
| expr_89 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74f7f4 | 45 |
| expr_91 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002ea, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74f7f4 | 46 |
| expr_93 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | load | 0x74f7f8 | 47 |
| expr_95 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x1000027a, 8) | — | — |
| stmt_96 | StmtNode | load | 0x74f7f8 | 48 |
| expr_97 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74f7f8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x74f7f8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74f7f8 | 51 |
| expr_103 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x74f7f8 | 52 |
| expr_105 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x74f7f8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x74f7f8 | 54 |
| expr_109 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001ca, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | load | 0x74f7fc | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x74f7fc | 56 |
| expr_113 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74f7fc | 57 |
| expr_115 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x74f7fc | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001da, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x74f808 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (register, 0x51a0, 4), (register, 0x5160, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x74f80c | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (register, 0x51c0, 4), (register, 0x5180, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x74f810 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | load | 0x74f81c | 62 |
| expr_125 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x74f81c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74f820 | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x74f820 | 65 |
| expr_131 | ExprNode | (register, 0x5100, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x74f824 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x74f824 | 67 |
| expr_135 | ExprNode | (register, 0x5120, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x74f828 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x74f828 | 69 |
| expr_139 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | call | 0x74f82c | 70 |
| expr_141 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x74f82c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5040, 4), (const, 0xac, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x74f82c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5060, 4), (const, 0xac, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x74f82c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5020, 4), (const, 0xac, 4) | — | — |
| stmt_148 | StmtNode | load | 0x74f830 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000292, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x74f830 | 75 |
| expr_151 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x74f830 | 76 |
| expr_153 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x74f830 | 77 |
| expr_155 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x74f838 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x74f838 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x74f83c | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x74f83c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xb4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x74f83c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xb4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x74f83c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x74f848 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4b4, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x74f84c | 85 |
| expr_171 | ExprNode | None (ram, 0x74f8e4, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x74f858 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x74f860 | 87 |
| expr_175 | ExprNode | (register, 0x50c0, 4) (register, 0x5120, 4), (register, 0x5180, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x74f860 | 88 |
| expr_177 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x74f860 | 89 |
| expr_179 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x74f860 | 90 |
| expr_181 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x74f860 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x74f864 | 92 |
| expr_185 | ExprNode | (register, 0x50a0, 4) (register, 0x5100, 4), (register, 0x5160, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x74f868 | 93 |
| expr_187 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x74f86c | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x74f86c | 95 |
| expr_191 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x74f870 | 96 |
| expr_193 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x74f874 | 97 |
| expr_195 | ExprNode | (register, 0x100, 1) (const, 0x3f333333, 4), (register, 0x50a0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x74f878 | 98 |
| expr_197 | ExprNode | None (ram, 0x74f894, 1), (unique, 0x10000159, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x74f878 | 99 |
| expr_199 | ExprNode | (unique, 0x10000159, 1) (register, 0x100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x74f87c | 100 |
| expr_201 | ExprNode | (register, 0x50a0, 4) (const, 0x3f400000, 4), (register, 0x50a0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x74f880 | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff90, 4), (register, 0x50a0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x74f880 | 102 |
| expr_205 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x74f884 | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff94, 4), (register, 0x50a0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x74f884 | 104 |
| expr_209 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x74f888 | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff98, 4), (register, 0x50a0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x74f888 | 106 |
| expr_213 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x74f890 | 107 |
| expr_215 | ExprNode | None (ram, 0x74f898, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x74f898 | 108 |
| expr_217 | ExprNode | (register, 0x50c0, 4) (register, 0x5120, 4), (register, 0x51c0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x74f898 | 109 |
| expr_219 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x74f898 | 110 |
| expr_221 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x74f898 | 111 |
| expr_223 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x74f89c | 112 |
| expr_225 | ExprNode | (register, 0x50a0, 4) (register, 0x5100, 4), (register, 0x51a0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x74f8a0 | 113 |
| expr_227 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x74f8a4 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x74f8a4 | 115 |
| expr_231 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x74f8a8 | 116 |
| expr_233 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x74f8ac | 117 |
| expr_235 | ExprNode | (register, 0x100, 1) (const, 0x3f333333, 4), (register, 0x50a0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x74f8b0 | 118 |
| expr_237 | ExprNode | None (ram, 0x74f8c8, 1), (register, 0x100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x74f8b4 | 119 |
| expr_239 | ExprNode | (register, 0x50a0, 4) (const, 0x3f400000, 4), (register, 0x50a0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x74f8b8 | 120 |
| expr_241 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffff90, 4), (register, 0x50a0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x74f8b8 | 121 |
| expr_243 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (unique, 0x190f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x74f8bc | 122 |
| expr_245 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffff94, 4), (register, 0x50a0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x74f8bc | 123 |
| expr_247 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x190f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x74f8c0 | 124 |
| expr_249 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffff98, 4), (register, 0x50a0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x74f8c0 | 125 |
| expr_251 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (unique, 0x190f00, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x74f8c4 | 126 |
| expr_253 | ExprNode | None (ram, 0x74f8cc, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x74f8c8 | 127 |
| expr_255 | ExprNode | None (ram, 0x74f8e4, 1), (register, 0x100, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x74f8cc | 128 |
| expr_257 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x74f8cc | 129 |
| expr_259 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x74f8cc | 130 |
| expr_261 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x74f8cc | 131 |
| expr_263 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x74f8d4 | 132 |
| expr_265 | ExprNode | (unique, 0x2b00, 1) (unique, 0x22f00, 4), (const, 0xa, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x74f8d4 | 133 |
| expr_267 | ExprNode | None (ram, 0x74f860, 1), (unique, 0x2b00, 1) | — | — |
| stmt_268 | StmtNode | store | 0x74f8dc | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x74f8dc | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x74f8e0 | 136 |
| expr_273 | ExprNode | None (ram, 0x74f91c, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x74f8e4 | 137 |
| expr_275 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x74f8e4 | 138 |
| expr_277 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x74f8e4 | 139 |
| expr_279 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x74f8e8 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff90, 4), (const, 0x3f000000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x74f8ec | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff94, 4), (const, 0x3f000000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x74f8f0 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff98, 4), (const, 0x3f000000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x74f8f4 | 143 |
| expr_287 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x74f8f8 | 144 |
| expr_289 | ExprNode | (register, 0x5080, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x74f8fc | 145 |
| expr_291 | ExprNode | (register, 0x50a0, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x74f900 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x74f904 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x74f908 | 148 |
| expr_297 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_298 | StmtNode | store | 0x74f90c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f2, 8), (register, 0x5060, 4) | — | — |
| stmt_300 | StmtNode | store | 0x74f90c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x74f90c | 151 |
| expr_303 | ExprNode | (unique, 0x10000109, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x74f90c | 152 |
| expr_305 | ExprNode | (unique, 0x10000111, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x74f90c | 153 |
| expr_307 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x74f90c | 154 |
| expr_309 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000111, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | store | 0x74f910 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x74f910 | 156 |
| expr_313 | ExprNode | (unique, 0x10000121, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x74f910 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000121, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | store | 0x74f914 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020a, 8), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | store | 0x74f914 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x74f914 | 160 |
| expr_321 | ExprNode | (unique, 0x10000131, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x74f914 | 161 |
| expr_323 | ExprNode | (unique, 0x10000139, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x74f914 | 162 |
| expr_325 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x74f914 | 163 |
| expr_327 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000139, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | store | 0x74f918 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x74f918 | 165 |
| expr_331 | ExprNode | (unique, 0x10000149, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x74f918 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000149, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | return | 0x74f93c | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74f798 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x74f7c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x74f7c0 | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74f7c0 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 4 | 0x74f7c0 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x74f7c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000222, 8), (const, 0x18, 8) | inferred |
| 6 | 0x74f7c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x74f7c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 8 | 0x74f7c8 | (unique, 0x10000061, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x74f7c8 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 10 | 0x74f7c8 | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x74f7c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000232, 8), (const, 0x8, 8) | inferred |
| 12 | 0x74f7d0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x74f7d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 14 | 0x74f7d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x74f7d8 | (unique, 0x3b500, 8) = phi((unique, 0x100002d2, 8), (unique, 0x100002da, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002d2, 8), (unique, 0x100002da, 8) | inferred |
| 16 | 0x74f7d8 | (unique, 0x100002d2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002d2, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x74f7d8 | (unique, 0x100002da, 8) = copy((unique, 0x100002e2, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002e2, 8) | inferred |
| 18 | 0x74f7d8 | (unique, 0x100002e2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e2, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x74f7dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x74f7dc | (unique, 0x10000079, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 21 | 0x74f7dc | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 22 | 0x74f7dc | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74f7dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000242, 8), (const, 0x18, 8) | inferred |
| 24 | 0x74f7e0 | (unique, 0x10000089, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 25 | 0x74f7e0 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 26 | 0x74f7e0 | (unique, 0x10000252, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 27 | 0x74f7e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000252, 8), (const, 0x8, 8) | inferred |
| 28 | 0x74f7e4 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10000262, 8) | exact |
| 29 | 0x74f7e4 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 30 | 0x74f7e4 | (unique, 0x10000099, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x74f7e4 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x74f7e4 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 33 | 0x74f7e4 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 34 | 0x74f7e4 | (unique, 0x10000262, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 35 | 0x74f7e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001a2, 8), (const, 0x4, 8) | inferred |
| 36 | 0x74f7e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x74f7e8 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x74f7e8 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 39 | 0x74f7e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b2, 8), (const, 0x8, 8) | inferred |
| 40 | 0x74f7ec | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 41 | 0x74f7f0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 42 | 0x74f7f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x74f7f4 | (unique, 0x3b500, 8) = phi((unique, 0x100002c2, 8), (unique, 0x100002ca, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002c2, 8), (unique, 0x100002ca, 8) | inferred |
| 44 | 0x74f7f4 | (unique, 0x100002c2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002c2, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x74f7f4 | (unique, 0x100002ca, 8) = copy((unique, 0x100002ea, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100002ea, 8) | inferred |
| 46 | 0x74f7f4 | (unique, 0x100002ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ea, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x74f7f8 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1000027a, 8) | exact |
| 48 | 0x74f7f8 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 49 | 0x74f7f8 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x74f7f8 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x74f7f8 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 52 | 0x74f7f8 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 53 | 0x74f7f8 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 54 | 0x74f7f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ca, 8), (const, 0x4, 8) | inferred |
| 55 | 0x74f7fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x74f7fc | (unique, 0x100000e1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x74f7fc | (unique, 0x100001da, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 58 | 0x74f7fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001da, 8), (const, 0x8, 8) | inferred |
| 59 | 0x74f808 | (register, 0x5040, 4) = float_sub((register, 0x51a0, 4), (register, 0x5160, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (register, 0x5160, 4) | inferred |
| 60 | 0x74f80c | (register, 0x5060, 4) = float_sub((register, 0x51c0, 4), (register, 0x5180, 4)) | (register, 0x5060, 4) | (register, 0x51c0, 4), (register, 0x5180, 4) | inferred |
| 61 | 0x74f810 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x74f81c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x74f81c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 64 | 0x74f820 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 65 | 0x74f820 | (register, 0x5100, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x74f824 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 67 | 0x74f824 | (register, 0x5120, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x74f828 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x74f828 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x74f82c | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 71 | 0x74f82c | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5040, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5040, 4), (const, 0xac, 4) | inferred |
| 72 | 0x74f82c | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5060, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5060, 4), (const, 0xac, 4) | inferred |
| 73 | 0x74f82c | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5020, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5020, 4), (const, 0xac, 4) | inferred |
| 74 | 0x74f830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000292, 8) | exact |
| 75 | 0x74f830 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x74f830 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 77 | 0x74f830 | (unique, 0x10000292, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 78 | 0x74f838 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x74f838 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 80 | 0x74f83c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x74f83c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb4, 4) | inferred |
| 82 | 0x74f83c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb4, 4) | inferred |
| 83 | 0x74f83c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb4, 4) | inferred |
| 84 | 0x74f848 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4b4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4b4, 4) | inferred |
| 85 | 0x74f84c | if ((register, 0x108, 1)) goto (ram, 0x74f8e4, 1) |  | (ram, 0x74f8e4, 1), (register, 0x108, 1) | inferred |
| 86 | 0x74f858 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 87 | 0x74f860 | (register, 0x50c0, 4) = float_sub((register, 0x5120, 4), (register, 0x5180, 4)) | (register, 0x50c0, 4) | (register, 0x5120, 4), (register, 0x5180, 4) | inferred |
| 88 | 0x74f860 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 89 | 0x74f860 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 90 | 0x74f860 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 91 | 0x74f860 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 92 | 0x74f864 | (register, 0x50a0, 4) = float_sub((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x50a0, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 93 | 0x74f868 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 94 | 0x74f86c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 95 | 0x74f86c | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x74f870 | (register, 0x50a0, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 97 | 0x74f874 | (register, 0x100, 1) = float_lessequal((const, 0x3f333333, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x3f333333, 4), (register, 0x50a0, 4) | inferred |
| 98 | 0x74f878 | if ((unique, 0x10000159, 1)) goto (ram, 0x74f894, 1) |  | (ram, 0x74f894, 1), (unique, 0x10000159, 1) | inferred |
| 99 | 0x74f878 | (unique, 0x10000159, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x10000159, 1) | (register, 0x100, 1) | inferred |
| 100 | 0x74f87c | (register, 0x50a0, 4) = float_sub((const, 0x3f400000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (const, 0x3f400000, 4), (register, 0x50a0, 4) | inferred |
| 101 | 0x74f880 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff90, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff90, 4), (register, 0x50a0, 4) | inferred |
| 102 | 0x74f880 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 103 | 0x74f884 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff94, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff94, 4), (register, 0x50a0, 4) | inferred |
| 104 | 0x74f884 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x74f888 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff98, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff98, 4), (register, 0x50a0, 4) | inferred |
| 106 | 0x74f888 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x74f890 | branch((ram, 0x74f898, 1)) |  | (ram, 0x74f898, 1) | inferred |
| 108 | 0x74f898 | (register, 0x50c0, 4) = float_sub((register, 0x5120, 4), (register, 0x51c0, 4)) | (register, 0x50c0, 4) | (register, 0x5120, 4), (register, 0x51c0, 4) | inferred |
| 109 | 0x74f898 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 110 | 0x74f898 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 111 | 0x74f898 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 112 | 0x74f89c | (register, 0x50a0, 4) = float_sub((register, 0x5100, 4), (register, 0x51a0, 4)) | (register, 0x50a0, 4) | (register, 0x5100, 4), (register, 0x51a0, 4) | inferred |
| 113 | 0x74f8a0 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 114 | 0x74f8a4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 115 | 0x74f8a4 | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x74f8a8 | (register, 0x50a0, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 117 | 0x74f8ac | (register, 0x100, 1) = float_lessequal((const, 0x3f333333, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x3f333333, 4), (register, 0x50a0, 4) | inferred |
| 118 | 0x74f8b0 | if ((register, 0x100, 1)) goto (ram, 0x74f8c8, 1) |  | (ram, 0x74f8c8, 1), (register, 0x100, 1) | inferred |
| 119 | 0x74f8b4 | (register, 0x50a0, 4) = float_sub((const, 0x3f400000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (const, 0x3f400000, 4), (register, 0x50a0, 4) | inferred |
| 120 | 0x74f8b8 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff90, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff90, 4), (register, 0x50a0, 4) | inferred |
| 121 | 0x74f8b8 | (register, 0x5100, 4) = float_sub((register, 0x5100, 4), (unique, 0x190f00, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x190f00, 4) | inferred |
| 122 | 0x74f8bc | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff94, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff94, 4), (register, 0x50a0, 4) | inferred |
| 123 | 0x74f8bc | (register, 0x5120, 4) = float_sub((register, 0x5120, 4), (unique, 0x190f00, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x190f00, 4) | inferred |
| 124 | 0x74f8c0 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff98, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff98, 4), (register, 0x50a0, 4) | inferred |
| 125 | 0x74f8c0 | (register, 0x5140, 4) = float_sub((register, 0x5140, 4), (unique, 0x190f00, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (unique, 0x190f00, 4) | inferred |
| 126 | 0x74f8c4 | branch((ram, 0x74f8cc, 1)) |  | (ram, 0x74f8cc, 1) | inferred |
| 127 | 0x74f8c8 | if ((register, 0x100, 1)) goto (ram, 0x74f8e4, 1) |  | (ram, 0x74f8e4, 1), (register, 0x100, 1) | inferred |
| 128 | 0x74f8cc | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 129 | 0x74f8cc | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 130 | 0x74f8cc | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 131 | 0x74f8cc | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 132 | 0x74f8d4 | (unique, 0x2b00, 1) = int_sless((unique, 0x22f00, 4), (const, 0xa, 4)) | (unique, 0x2b00, 1) | (unique, 0x22f00, 4), (const, 0xa, 4) | inferred |
| 133 | 0x74f8d4 | if ((unique, 0x2b00, 1)) goto (ram, 0x74f860, 1) |  | (ram, 0x74f860, 1), (unique, 0x2b00, 1) | inferred |
| 134 | 0x74f8dc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 135 | 0x74f8dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 136 | 0x74f8e0 | branch((ram, 0x74f91c, 1)) |  | (ram, 0x74f91c, 1) | inferred |
| 137 | 0x74f8e4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 138 | 0x74f8e4 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 139 | 0x74f8e4 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 140 | 0x74f8e8 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff90, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3f000000, 4) | inferred |
| 141 | 0x74f8ec | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff94, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3f000000, 4) | inferred |
| 142 | 0x74f8f0 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffff98, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3f000000, 4) | inferred |
| 143 | 0x74f8f4 | (register, 0x5060, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x74f8f8 | (register, 0x5080, 4) = float_sub((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 145 | 0x74f8fc | (register, 0x50a0, 4) = float_sub((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 146 | 0x74f900 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x74f904 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 148 | 0x74f908 | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 149 | 0x74f90c | *((unique, 0x100001f2, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f2, 8), (register, 0x5060, 4) | exact |
| 150 | 0x74f90c | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 151 | 0x74f90c | (unique, 0x10000109, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 152 | 0x74f90c | (unique, 0x10000111, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 153 | 0x74f90c | (unique, 0x100001f2, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 154 | 0x74f90c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000111, 8), (const, 0x4, 8) | inferred |
| 155 | 0x74f910 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 156 | 0x74f910 | (unique, 0x10000121, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 157 | 0x74f910 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000121, 8), (const, 0x8, 8) | inferred |
| 158 | 0x74f914 | *((unique, 0x1000020a, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020a, 8), (register, 0x5000, 4) | exact |
| 159 | 0x74f914 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 160 | 0x74f914 | (unique, 0x10000131, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 161 | 0x74f914 | (unique, 0x10000139, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 162 | 0x74f914 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 163 | 0x74f914 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000139, 8), (const, 0x4, 8) | inferred |
| 164 | 0x74f918 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 165 | 0x74f918 | (unique, 0x10000149, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 166 | 0x74f918 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000149, 8), (const, 0x8, 8) | inferred |
| 167 | 0x74f93c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x74f798\n0x74f7d8"]
    BB1["Block 1\n0x74f7d8\n0x74f7d8"]
    BB2["Block 2\n0x74f7d8\n0x74f7f4"]
    BB3["Block 3\n0x74f7f4\n0x74f7f4"]
    BB4["Block 4\n0x74f7f4\n0x74f84c"]
    BB5["Block 5\n0x74f850\n0x74f85c"]
    BB6["Block 6\n0x74f860\n0x74f878"]
    BB7["Block 7\n0x74f87c\n0x74f890"]
    BB8["Block 8\n0x74f898\n0x74f8b0"]
    BB9["Block 9\n0x74f8c8\n0x74f8c8"]
    BB10["Block 10\n0x74f8e4\n0x74f918"]
    BB11["Block 11\n0x74f8b4\n0x74f8c4"]
    BB12["Block 12\n0x74f8cc\n0x74f8d4"]
    BB13["Block 13\n0x74f8d8\n0x74f8e0"]
    BB14["Block 14\n0x74f91c\n0x74f93c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB6
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74f798 | 0x74f7d8 | 0 | 2 |
| 1 | 0x74f7d8 | 0x74f7d8 | 1 | 1 |
| 2 | 0x74f7d8 | 0x74f7f4 | 2 | 2 |
| 3 | 0x74f7f4 | 0x74f7f4 | 1 | 1 |
| 4 | 0x74f7f4 | 0x74f84c | 2 | 2 |
| 5 | 0x74f850 | 0x74f85c | 1 | 1 |
| 6 | 0x74f860 | 0x74f878 | 2 | 2 |
| 7 | 0x74f87c | 0x74f890 | 1 | 1 |
| 8 | 0x74f898 | 0x74f8b0 | 2 | 2 |
| 9 | 0x74f8c8 | 0x74f8c8 | 1 | 2 |
| 10 | 0x74f8e4 | 0x74f918 | 2 | 1 |
| 11 | 0x74f8b4 | 0x74f8c4 | 1 | 1 |
| 12 | 0x74f8cc | 0x74f8d4 | 2 | 2 |
| 13 | 0x74f8d8 | 0x74f8e0 | 1 | 1 |
| 14 | 0x74f91c | 0x74f93c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x74f798\n0x74f84f"]
    BB1["Block 1\n0x74f850\n0x74f85f"]
    BB2["Block 2\n0x74f860\n0x74f87b"]
    BB3["Block 3\n0x74f87c\n0x74f893"]
    BB4["Block 4\n0x74f894\n0x74f897"]
    BB5["Block 5\n0x74f898\n0x74f8b3"]
    BB6["Block 6\n0x74f8b4\n0x74f8c7"]
    BB7["Block 7\n0x74f8c8\n0x74f8cb"]
    BB8["Block 8\n0x74f8cc\n0x74f8d7"]
    BB9["Block 9\n0x74f8d8\n0x74f8e3"]
    BB10["Block 10\n0x74f8e4\n0x74f91b"]
    BB11["Block 11\n0x74f91c\n0x74f93f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74f798 | 0x74f84f | 46 |
| 1 | 0x74f850 | 0x74f85f | 4 |
| 2 | 0x74f860 | 0x74f87b | 7 |
| 3 | 0x74f87c | 0x74f893 | 6 |
| 4 | 0x74f894 | 0x74f897 | 1 |
| 5 | 0x74f898 | 0x74f8b3 | 7 |
| 6 | 0x74f8b4 | 0x74f8c7 | 5 |
| 7 | 0x74f8c8 | 0x74f8cb | 1 |
| 8 | 0x74f8cc | 0x74f8d7 | 3 |
| 9 | 0x74f8d8 | 0x74f8e3 | 3 |
| 10 | 0x74f8e4 | 0x74f91b | 14 |
| 11 | 0x74f91c | 0x74f93f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 4 | 10 |
| 8 | 11 |
| 8 | 12 |
| 12 | 13 |
| 4 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | target1 | CVector * |
| parameter | pPed | CPed * |
| parameter | target2 | CVector * |
| parameter | this | CTaskComplexPartner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001f2, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000020a, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalcTargetPositions["CalcTargetPositions"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CalcTargetPositions
    Normalise_callee["Normalise"]
    CalcTargetPositions -->|"call"| Normalise_callee
    None_callee[""]
    CalcTargetPositions --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexPartner` | `0x74f1b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x74f82c` | No | Yes | Normalise |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74f83c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883990` | — | — | INDIRECTION | No | Yes |
| `0x8fe670` | — | — | DATA | No | Yes |
| `0x74f268` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexPartner`

```mermaid
classDiagram
    class CTaskComplexPartner {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        anon_enum_32 PartnerState_e
        char[32] m_idString
        int32 m_taskType
        ~CTaskComplexPartner()
        ~CTaskComplexPartner()
        CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a7f0`
