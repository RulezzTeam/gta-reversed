# Function: `AffectsPed`

> **Qualified Name:** `CEventGunShotWhizzedBy::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54b648` |
| **Signature** | `bool AffectsPed(CEventGunShotWhizzedBy * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventGunShotWhizzedBy` |
| **Class** | `CEventGunShotWhizzedBy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x54b648` .. `0x54b753` |

## Function Metadata

**Comment:**

Events.cpp:7067
DWARF DIE: 7bf855
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventGunShotWhizzedBy * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54b648
 * Qualified namespace: CEventGunShotWhizzedBy
 * Class / struct (namespace): CEventGunShotWhizzedBy
 * Signature: bool AffectsPed(CEventGunShotWhizzedBy * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: undefined8 | undefined8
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
 * TYPE: CEventGunShotWhizzedBy * | CEventGunShotWhizzedBy
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:7067
   DWARF DIE: 7bf855
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventGunShotWhizzedBy * this, CPed * pPed) */

bool __thiscall CEventGunShotWhizzedBy::AffectsPed(CEventGunShotWhizzedBy *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CMatrix *pCVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  CVector local_30;
  
                    /* Unresolved local var: CVector w@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: CVector vp@[???] */
  bVar2 = CPed::IsPlayer(pPed);
  if ((!bVar2) && (bVar2 = CPed::IsAlive(pPed), bVar2)) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_30.super_RwV3d.x =
         (this->super_CEventGunShot).m_vShotTarget.super_RwV3d.x -
         (this->super_CEventGunShot).m_vShotOrigin.super_RwV3d.x;
    local_30.super_RwV3d.y =
         (this->super_CEventGunShot).m_vShotTarget.super_RwV3d.y -
         (this->super_CEventGunShot).m_vShotOrigin.super_RwV3d.y;
    local_30.super_RwV3d.z =
         (this->super_CEventGunShot).m_vShotTarget.super_RwV3d.z -
         (this->super_CEventGunShot).m_vShotOrigin.super_RwV3d.z;
    CVector::Normalise(&local_30);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    uVar5 = (this->super_CEventGunShot).m_vShotOrigin.super_RwV3d.y;
    uVar7 = (this->super_CEventGunShot).m_vShotOrigin.super_RwV3d.z;
    fVar4 = (this->super_CEventGunShot).m_vShotOrigin.super_RwV3d.x;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar3->tx;
    }
    uVar10 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    fVar8 = (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar9 = ((float)uVar10 - (float)uVar5) * local_30.super_RwV3d.y +
            local_30.super_RwV3d.x * (fVar8 - fVar4) +
            ((float)((ulong)uVar10 >> 0x20) - (float)uVar7) * local_30.super_RwV3d.z;
    if (0.0 < fVar9) {
                    /* Begin: lexical_block_4
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vClosest@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
      fVar6 = (pCVar1->m_translate).super_RwV3d.y - ((float)uVar5 + fVar9 * local_30.super_RwV3d.y);
      fVar8 = fVar8 - (fVar4 + local_30.super_RwV3d.x * fVar9);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      return fVar6 * fVar6 + fVar8 * fVar8 + 0.0 < ms_fThresholdDist * ms_fThresholdDist;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54b648` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x54b664` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x54b664` | **INDIRECT** | `(ram, 0x95f94c, 4)` | `(ram, 0x95f94c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x54b668` | **CBRANCH** | `` | `(ram, 0x54b740, 1), (unique, 0x10000048, 1)` | Conditional branch based on boolean condition |
| 4 | `0x54b668` | **BOOL_NEGATE** | `(unique, 0x10000048, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 5 | `0x54b670` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 6 | `0x54b670` | **INDIRECT** | `(ram, 0x95f94c, 4)` | `(ram, 0x95f94c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x54b674` | **CBRANCH** | `` | `(ram, 0x54b740, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 8 | `0x54b678` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9 | `0x54b678` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 10 | `0x54b678` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54b678` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54b678` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x54b678` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54b678` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x54b678` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000068, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54b678` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54b678` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000208, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54b67c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 19 | `0x54b67c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x54b67c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54b67c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x54b67c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x54b67c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x54b67c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000080, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x54b67c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54b67c` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x54b67c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000218, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x54b680` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 29 | `0x54b680` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 30 | `0x54b680` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x54b680` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x54b680` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x100000a8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x54b680` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x100000b8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x54b680` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x54b680` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x54b680` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000228, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x54b680` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000238, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x54b688` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 39 | `0x54b68c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 40 | `0x54b690` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 41 | `0x54b69c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 42 | `0x54b69c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5020, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x54b69c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5040, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x54b69c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x54b69c` | **INDIRECT** | `(ram, 0x95f94c, 4)` | `(ram, 0x95f94c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x54b6a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x54b6a0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x54b6a0` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x54b6a0` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x54b6a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000248, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x54b6a4` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x54b6a4` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x54b6a4` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54b6a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000258, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x54b6a8` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x54b6a8` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54b6a8` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x54b6a8` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x100002d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x54b6a8` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x54b6a8` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x54b6a8` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x54b6a8` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x54b6a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 64 | `0x54b6a8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000300, 8)` | Load value from memory address |
| 65 | `0x54b6ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 66 | `0x54b6ac` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x54b6ac` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x54b6ac` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54b6ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x54b6b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54b6b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x54b6b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x54b6b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000310, 8), (unique, 0x10000318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x54b6b8` | **COPY** | `(unique, 0x10000310, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 75 | `0x54b6b8` | **COPY** | `(unique, 0x10000318, 8)` | `(unique, 0x10000320, 8)` | Direct copy/assignment of a value |
| 76 | `0x54b6b8` | **CAST** | `(unique, 0x10000320, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x54b6bc` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000328, 8)` | Load value from memory address |
| 78 | `0x54b6bc` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x54b6bc` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x54b6bc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x54b6bc` | **CAST** | `(unique, 0x10000328, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 82 | `0x54b6c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000280, 8)` | Load value from memory address |
| 83 | `0x54b6c0` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x54b6c0` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x54b6c0` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x54b6cc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x10000338, 4)` | Floating-point subtraction |
| 87 | `0x54b6cc` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (unique, 0x1000033c, 4)` | Floating-point subtraction |
| 88 | `0x54b6cc` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x54b6cc` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000308, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x54b6cc` | **INT_RIGHT** | `(unique, 0x10000308, 8)` | `(unique, 0x10000330, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x54b6cc` | **CAST** | `(unique, 0x10000330, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 92 | `0x54b6cc` | **CAST** | `(unique, 0x10000338, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 93 | `0x54b6cc` | **CAST** | `(unique, 0x1000033c, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 94 | `0x54b6d0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 95 | `0x54b6d4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point multiplication |
| 96 | `0x54b6d4` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point multiplication |
| 97 | `0x54b6d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 98 | `0x54b6d8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x54b6e0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5084, 4)` | Floating-point addition |
| 100 | `0x54b6e8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 101 | `0x54b6e8` | **CBRANCH** | `` | `(ram, 0x54b740, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x54b6ec` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 103 | `0x54b6f0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point multiplication |
| 104 | `0x54b700` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x54b700` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x54b700` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x54b700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x54b70c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 109 | `0x54b710` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000340, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 110 | `0x54b710` | **CAST** | `(unique, 0x10000340, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 111 | `0x54b714` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 112 | `0x54b71c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 113 | `0x54b720` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 114 | `0x54b728` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 115 | `0x54b728` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x54b72c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 117 | `0x54b730` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x95f94c, 4), (ram, 0x95f94c, 4)` | Floating-point multiplication |
| 118 | `0x54b734` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 119 | `0x54b740` | **MULTIEQUAL** | `(ram, 0x95f94c, 4)` | `(ram, 0x95f94c, 4), (ram, 0x95f94c, 4), (ram, 0x95f94c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x54b744` | **COPY** | `(ram, 0x95f94c, 4)` | `(ram, 0x95f94c, 4)` | Direct copy/assignment of a value |
| 121 | `0x54b750` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 122 | `0x54b750` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 123 | `0x54b750` | **COPY** | `(ram, 0x95f94c, 4)` | `(ram, 0x95f94c, 4)` | Direct copy/assignment of a value |
| 124 | `0x54b750` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 125 | `0x54b750` | **COPY** | `(ram, 0x95f94c, 4)` | `(ram, 0x95f94c, 4)` | Direct copy/assignment of a value |
| 126 | `0x54b750` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar10 | (register, 0x5080, 8) | ? | — | 140 | 921 | 781 |
| fVar8 | (register, 0x5000, 4) | ? | — | 255 | 271 | 16 |
| fVar8 | (register, 0x5040, 4) | ? | — | 145 | 255 | 110 |
| local_30 | (register, 0x5000, 4) | ? | — | 85 | 784 | 699 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 172 | 784 | 612 |
| fVar9 | (register, 0x5080, 4) | ? | — | 183 | 209 | 26 |
| fVar6 | (register, 0x5020, 4) | ? | — | 244 | 260 | 16 |
| this | (register, 0x4000, 8) | ? | — | 822 | 909 | 87 |
| uVar7 | (register, 0x5024, 4) | ? | — | 915 | 923 | 8 |
| fVar4 | (register, 0x5000, 4) | ? | — | 113 | 234 | 121 |
| uVar5 | (register, 0x5020, 4) | ? | — | 914 | 924 | 10 |
| bVar2 | (register, 0x4000, 1) | ? | — | 24 | 807 | 783 |
| bVar2 | (register, 0x4000, 1) | ? | — | 32 | 37 | 5 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 99 | 845 | 746 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 370 | 849 | 479 |
| pCVar1 | (unique, 0x10000310, 8) | ? | — | 370 | 917 | 547 |
| pCVar1 | (unique, 0x10000318, 8) | ? | — | 370 | 918 | 548 |
| pPed | (register, 0x4008, 8) | ? | — | 24 | 838 | 814 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGunShotWhizzedBy * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x54b6b8 | PTRSUB@0x54b6bc, PTRSUB@0x54b6c0, PTRSUB@0x54b700 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 56

## Decompiler AST

Nodes: 262 | Edges: 261

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54b648 | — |
| block_1 | BlockNode | B1 | 0x54b66c | — |
| block_2 | BlockNode | B2 | 0x54b678 | — |
| block_3 | BlockNode | B3 | 0x54b6b8 | — |
| block_4 | BlockNode | B4 | 0x54b6b8 | — |
| block_5 | BlockNode | B5 | 0x54b6ec | — |
| block_6 | BlockNode | B6 | 0x54b740 | — |
| stmt_0 | StmtNode | assignment | 0x54b648 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x54b664 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54b664 | 2 |
| expr_5 | ExprNode | (ram, 0x95f94c, 4) (ram, 0x95f94c, 4), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x54b668 | 3 |
| expr_7 | ExprNode | None (ram, 0x54b740, 1), (unique, 0x10000048, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x54b668 | 4 |
| expr_9 | ExprNode | (unique, 0x10000048, 1) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | call | 0x54b670 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54b670 | 6 |
| expr_13 | ExprNode | (ram, 0x95f94c, 4) (ram, 0x95f94c, 4), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x54b674 | 7 |
| expr_15 | ExprNode | None (ram, 0x54b740, 1), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | load | 0x54b678 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_18 | StmtNode | load | 0x54b678 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54b678 | 10 |
| expr_21 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54b678 | 11 |
| expr_23 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54b678 | 12 |
| expr_25 | ExprNode | (unique, 0x10000078, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54b678 | 13 |
| expr_27 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54b678 | 14 |
| expr_29 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000058, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54b678 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000068, 8), (const, 0x2c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54b678 | 16 |
| expr_33 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54b678 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000208, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x54b67c | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_38 | StmtNode | load | 0x54b67c | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54b67c | 20 |
| expr_41 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54b67c | 21 |
| expr_43 | ExprNode | (unique, 0x10000090, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54b67c | 22 |
| expr_45 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54b67c | 23 |
| expr_47 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x54b67c | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000080, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54b67c | 25 |
| expr_51 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000098, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54b67c | 26 |
| expr_53 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54b67c | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000218, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x54b680 | 28 |
| expr_57 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_58 | StmtNode | load | 0x54b680 | 29 |
| expr_59 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54b680 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54b680 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54b680 | 32 |
| expr_65 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100000a8, 8), (const, 0x2c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54b680 | 33 |
| expr_67 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100000b8, 8), (const, 0x2c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x54b680 | 34 |
| expr_69 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x54b680 | 35 |
| expr_71 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x54b680 | 36 |
| expr_73 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000228, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x54b680 | 37 |
| expr_75 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000238, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54b688 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x54b68c | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x54b690 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | call | 0x54b69c | 41 |
| expr_83 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x54b69c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5020, 4), (const, 0x61, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54b69c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5040, 4), (const, 0x61, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x54b69c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (const, 0x61, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x54b69c | 45 |
| expr_91 | ExprNode | (ram, 0x95f94c, 4) (ram, 0x95f94c, 4), (const, 0x61, 4) | — | — |
| stmt_92 | StmtNode | load | 0x54b6a0 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x54b6a0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x54b6a0 | 48 |
| expr_97 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x54b6a0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000248, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x54b6a0 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000248, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x54b6a4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x54b6a4 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54b6a4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000258, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x54b6a4 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000258, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54b6a8 | 55 |
| expr_111 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x54b6a8 | 56 |
| expr_113 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c8, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54b6a8 | 57 |
| expr_115 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x54b6a8 | 58 |
| expr_117 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100002d8, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x54b6a8 | 59 |
| expr_119 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x54b6a8 | 60 |
| expr_121 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e8, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54b6a8 | 61 |
| expr_123 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54b6a8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x54b6a8 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002e0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x54b6a8 | 64 |
| expr_129 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000300, 8) | — | — |
| stmt_130 | StmtNode | load | 0x54b6ac | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54b6ac | 66 |
| expr_133 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x54b6ac | 67 |
| expr_135 | ExprNode | (unique, 0x10000108, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54b6ac | 68 |
| expr_137 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x54b6ac | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54b6b0 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x54b6b4 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x54b6b8 | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x54b6b8 | 73 |
| expr_147 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000310, 8), (unique, 0x10000318, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x54b6b8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000310, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x54b6b8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000320, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x54b6b8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000320, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | load | 0x54b6bc | 77 |
| expr_155 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x10000328, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x54b6bc | 78 |
| expr_157 | ExprNode | (unique, 0x10000118, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x54b6bc | 79 |
| expr_159 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x54b6bc | 80 |
| expr_161 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001e0, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54b6bc | 81 |
| expr_163 | ExprNode | (unique, 0x10000328, 8) (unique, 0xcb00, 8) | — | — |
| stmt_164 | StmtNode | load | 0x54b6c0 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000280, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x54b6c0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000128, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x54b6c0 | 84 |
| expr_169 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x54b6c0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000280, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54b6cc | 86 |
| expr_173 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x10000338, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x54b6cc | 87 |
| expr_175 | ExprNode | (register, 0x5084, 4) (register, 0x5084, 4), (unique, 0x1000033c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x54b6cc | 88 |
| expr_177 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x54b6cc | 89 |
| expr_179 | ExprNode | (register, 0x5084, 4) (unique, 0x10000308, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x54b6cc | 90 |
| expr_181 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000330, 8), (const, 0x20, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x54b6cc | 91 |
| expr_183 | ExprNode | (unique, 0x10000330, 8) (register, 0x5080, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x54b6cc | 92 |
| expr_185 | ExprNode | (unique, 0x10000338, 4) (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x54b6cc | 93 |
| expr_187 | ExprNode | (unique, 0x1000033c, 4) (register, 0x5024, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x54b6d0 | 94 |
| expr_189 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x54b6d4 | 95 |
| expr_191 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x54b6d4 | 96 |
| expr_193 | ExprNode | (register, 0x5084, 4) (register, 0x5084, 4), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x54b6d8 | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffd0, 4), (register, 0x50c0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x54b6d8 | 98 |
| expr_197 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x54b6e0 | 99 |
| expr_199 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x5084, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x54b6e8 | 100 |
| expr_201 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x54b6e8 | 101 |
| expr_203 | ExprNode | None (ram, 0x54b740, 1), (unique, 0x2b00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x54b6ec | 102 |
| expr_205 | ExprNode | (register, 0x50a0, 4) (stack, 0xffffffffffffffd0, 4), (register, 0x5080, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x54b6f0 | 103 |
| expr_207 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_208 | StmtNode | load | 0x54b700 | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x54b700 | 105 |
| expr_211 | ExprNode | (unique, 0x10000130, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x54b700 | 106 |
| expr_213 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x54b700 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f8, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x54b70c | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x54b710 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (unique, 0x10000340, 4), (register, 0x50c0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x54b710 | 110 |
| expr_221 | ExprNode | (unique, 0x10000340, 4) (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x54b714 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x54b71c | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x54b720 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x54b728 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x54b728 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x54b72c | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x54b730 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (ram, 0x95f94c, 4), (ram, 0x95f94c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x54b734 | 118 |
| expr_237 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x54b740 | 119 |
| expr_239 | ExprNode | (ram, 0x95f94c, 4) (ram, 0x95f94c, 4), (ram, 0x95f94c, 4), (ram, 0x95f94c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x54b744 | 120 |
| expr_241 | ExprNode | (ram, 0x95f94c, 4) (ram, 0x95f94c, 4) | — | — |
| stmt_242 | StmtNode | return | 0x54b750 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x54b750 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x54b750 | 123 |
| expr_247 | ExprNode | (ram, 0x95f94c, 4) (ram, 0x95f94c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x54b750 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x54b750 | 125 |
| expr_251 | ExprNode | (ram, 0x95f94c, 4) (ram, 0x95f94c, 4) | — | — |
| stmt_252 | StmtNode | return | 0x54b750 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54b648 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x54b664 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x54b664 | (ram, 0x95f94c, 4) = indirect((ram, 0x95f94c, 4), (const, 0x18, 4)) | (ram, 0x95f94c, 4) | (ram, 0x95f94c, 4), (const, 0x18, 4) | inferred |
| 3 | 0x54b668 | if ((unique, 0x10000048, 1)) goto (ram, 0x54b740, 1) |  | (ram, 0x54b740, 1), (unique, 0x10000048, 1) | inferred |
| 4 | 0x54b668 | (unique, 0x10000048, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000048, 1) | (register, 0x4000, 1) | inferred |
| 5 | 0x54b670 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 6 | 0x54b670 | (ram, 0x95f94c, 4) = indirect((ram, 0x95f94c, 4), (const, 0x20, 4)) | (ram, 0x95f94c, 4) | (ram, 0x95f94c, 4), (const, 0x20, 4) | inferred |
| 7 | 0x54b674 | if ((register, 0x4000, 1)) goto (ram, 0x54b740, 1) |  | (ram, 0x54b740, 1), (register, 0x4000, 1) | inferred |
| 8 | 0x54b678 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 9 | 0x54b678 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 10 | 0x54b678 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x54b678 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x54b678 | (unique, 0x10000078, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 13 | 0x54b678 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 14 | 0x54b678 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x20, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000058, 8), (const, 0x20, 8) | inferred |
| 15 | 0x54b678 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000068, 8), (const, 0x2c, 8) | inferred |
| 16 | 0x54b678 | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 17 | 0x54b678 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000208, 8), (const, 0x8, 8) | inferred |
| 18 | 0x54b67c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 19 | 0x54b67c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x54b67c | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x54b67c | (unique, 0x10000090, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 22 | 0x54b67c | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x54b67c | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 24 | 0x54b67c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x10000080, 8), (const, 0x20, 8) | inferred |
| 25 | 0x54b67c | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x20, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000098, 8), (const, 0x20, 8) | inferred |
| 26 | 0x54b67c | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 27 | 0x54b67c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000218, 8), (const, 0x4, 8) | inferred |
| 28 | 0x54b680 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 29 | 0x54b680 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 30 | 0x54b680 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x54b680 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x54b680 | (unique, 0x10000180, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x2c, 8)) | (unique, 0x10000180, 8) | (unique, 0x100000a8, 8), (const, 0x2c, 8) | inferred |
| 33 | 0x54b680 | (unique, 0x10000190, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x2c, 8)) | (unique, 0x10000190, 8) | (unique, 0x100000b8, 8), (const, 0x2c, 8) | inferred |
| 34 | 0x54b680 | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 35 | 0x54b680 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 36 | 0x54b680 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000228, 8), (const, 0x4, 8) | inferred |
| 37 | 0x54b680 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000238, 8), (const, 0x8, 8) | inferred |
| 38 | 0x54b688 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x54b68c | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 40 | 0x54b690 | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x54b69c | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 42 | 0x54b69c | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5020, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5020, 4), (const, 0x61, 4) | inferred |
| 43 | 0x54b69c | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5040, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5040, 4), (const, 0x61, 4) | inferred |
| 44 | 0x54b69c | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5000, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (const, 0x61, 4) | inferred |
| 45 | 0x54b69c | (ram, 0x95f94c, 4) = indirect((ram, 0x95f94c, 4), (const, 0x61, 4)) | (ram, 0x95f94c, 4) | (ram, 0x95f94c, 4), (const, 0x61, 4) | inferred |
| 46 | 0x54b6a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x54b6a0 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 48 | 0x54b6a0 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 49 | 0x54b6a0 | (unique, 0x10000248, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x54b6a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000248, 8), (const, 0x18, 8) | inferred |
| 51 | 0x54b6a4 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x54b6a4 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 53 | 0x54b6a4 | (unique, 0x10000258, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54b6a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000258, 8), (const, 0x8, 8) | inferred |
| 55 | 0x54b6a8 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x54b6a8 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x20, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002c8, 8), (const, 0x20, 8) | inferred |
| 57 | 0x54b6a8 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 58 | 0x54b6a8 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x4, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100002d8, 8), (const, 0x4, 8) | inferred |
| 59 | 0x54b6a8 | (unique, 0x100002e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x54b6a8 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x20, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e8, 8), (const, 0x20, 8) | inferred |
| 61 | 0x54b6a8 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 62 | 0x54b6a8 | (unique, 0x10000300, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x8, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x8, 8) | inferred |
| 63 | 0x54b6a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002e0, 8) | exact |
| 64 | 0x54b6a8 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000300, 8) | exact |
| 65 | 0x54b6ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 66 | 0x54b6ac | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x54b6ac | (unique, 0x10000108, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x54b6ac | (unique, 0x100001d0, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 69 | 0x54b6ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8), (const, 0x20, 8) | inferred |
| 70 | 0x54b6b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 71 | 0x54b6b4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x54b6b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 73 | 0x54b6b8 | (unique, 0x3b500, 8) = phi((unique, 0x10000310, 8), (unique, 0x10000318, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000310, 8), (unique, 0x10000318, 8) | inferred |
| 74 | 0x54b6b8 | (unique, 0x10000310, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000310, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x54b6b8 | (unique, 0x10000318, 8) = copy((unique, 0x10000320, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000320, 8) | inferred |
| 76 | 0x54b6b8 | (unique, 0x10000320, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000320, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x54b6bc | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x10000328, 8) | exact |
| 78 | 0x54b6bc | (unique, 0x10000118, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x54b6bc | (unique, 0x100001e0, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 80 | 0x54b6bc | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001e0, 8), (const, 0x4, 8) | inferred |
| 81 | 0x54b6bc | (unique, 0x10000328, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000328, 8) | (unique, 0xcb00, 8) | inferred |
| 82 | 0x54b6c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000280, 8) | exact |
| 83 | 0x54b6c0 | (unique, 0x10000128, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 84 | 0x54b6c0 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 85 | 0x54b6c0 | (unique, 0x10000280, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 86 | 0x54b6cc | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (unique, 0x10000338, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x10000338, 4) | inferred |
| 87 | 0x54b6cc | (register, 0x5084, 4) = float_sub((register, 0x5084, 4), (unique, 0x1000033c, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (unique, 0x1000033c, 4) | inferred |
| 88 | 0x54b6cc | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 89 | 0x54b6cc | (register, 0x5084, 4) = subpiece((unique, 0x10000308, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000308, 8), (const, 0x0, 4) | inferred |
| 90 | 0x54b6cc | (unique, 0x10000308, 8) = int_right((unique, 0x10000330, 8), (const, 0x20, 4)) | (unique, 0x10000308, 8) | (unique, 0x10000330, 8), (const, 0x20, 4) | inferred |
| 91 | 0x54b6cc | (unique, 0x10000330, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000330, 8) | (register, 0x5080, 8) | inferred |
| 92 | 0x54b6cc | (unique, 0x10000338, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000338, 4) | (register, 0x5020, 4) | inferred |
| 93 | 0x54b6cc | (unique, 0x1000033c, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000033c, 4) | (register, 0x5024, 4) | inferred |
| 94 | 0x54b6d0 | (register, 0x50c0, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x54b6d4 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (stack, 0xffffffffffffffd4, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 96 | 0x54b6d4 | (register, 0x5084, 4) = float_mult((register, 0x5084, 4), (stack, 0xffffffffffffffd8, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 97 | 0x54b6d8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffd0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffd0, 4), (register, 0x50c0, 4) | inferred |
| 98 | 0x54b6d8 | (register, 0x50c0, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x54b6e0 | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (register, 0x5084, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5084, 4) | inferred |
| 100 | 0x54b6e8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 101 | 0x54b6e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x54b740, 1) |  | (ram, 0x54b740, 1), (unique, 0x2b00, 1) | inferred |
| 102 | 0x54b6ec | (register, 0x50a0, 4) = float_mult((stack, 0xffffffffffffffd0, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffffd0, 4), (register, 0x5080, 4) | inferred |
| 103 | 0x54b6f0 | (register, 0x50c0, 4) = float_mult((register, 0x5080, 4), (stack, 0xffffffffffffffd4, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 104 | 0x54b700 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x54b700 | (unique, 0x10000130, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 106 | 0x54b700 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 107 | 0x54b700 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f8, 8), (const, 0x4, 8) | inferred |
| 108 | 0x54b70c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 109 | 0x54b710 | (register, 0x5020, 4) = float_add((unique, 0x10000340, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (unique, 0x10000340, 4), (register, 0x50c0, 4) | inferred |
| 110 | 0x54b710 | (unique, 0x10000340, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000340, 4) | (register, 0x5020, 4) | inferred |
| 111 | 0x54b714 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 112 | 0x54b71c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x54b720 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x54b728 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 115 | 0x54b728 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x54b72c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 117 | 0x54b730 | (register, 0x5020, 4) = float_mult((ram, 0x95f94c, 4), (ram, 0x95f94c, 4)) | (register, 0x5020, 4) | (ram, 0x95f94c, 4), (ram, 0x95f94c, 4) | inferred |
| 118 | 0x54b734 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x54b740 | (ram, 0x95f94c, 4) = phi((ram, 0x95f94c, 4), (ram, 0x95f94c, 4), (ram, 0x95f94c, 4)) | (ram, 0x95f94c, 4) | (ram, 0x95f94c, 4), (ram, 0x95f94c, 4), (ram, 0x95f94c, 4) | inferred |
| 120 | 0x54b744 | (ram, 0x95f94c, 4) = copy((ram, 0x95f94c, 4)) | (ram, 0x95f94c, 4) | (ram, 0x95f94c, 4) | inferred |
| 121 | 0x54b750 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 122 | 0x54b750 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 123 | 0x54b750 | (ram, 0x95f94c, 4) = copy((ram, 0x95f94c, 4)) | (ram, 0x95f94c, 4) | (ram, 0x95f94c, 4) | inferred |
| 124 | 0x54b750 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |
| 125 | 0x54b750 | (ram, 0x95f94c, 4) = copy((ram, 0x95f94c, 4)) | (ram, 0x95f94c, 4) | (ram, 0x95f94c, 4) | inferred |
| 126 | 0x54b750 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x54b648\n0x54b668"]
    BB1["Block 1\n0x54b66c\n0x54b674"]
    BB2["Block 2\n0x54b678\n0x54b6b8"]
    BB3["Block 3\n0x54b6b8\n0x54b6b8"]
    BB4["Block 4\n0x54b6b8\n0x54b6e8"]
    BB5["Block 5\n0x54b6ec\n0x54b750"]
    BB6["Block 6\n0x54b740\n0x54b750"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54b648 | 0x54b668 | 0 | 2 |
| 1 | 0x54b66c | 0x54b674 | 1 | 2 |
| 2 | 0x54b678 | 0x54b6b8 | 1 | 2 |
| 3 | 0x54b6b8 | 0x54b6b8 | 1 | 1 |
| 4 | 0x54b6b8 | 0x54b6e8 | 2 | 2 |
| 5 | 0x54b6ec | 0x54b750 | 1 | 0 |
| 6 | 0x54b740 | 0x54b750 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x54b648\n0x54b66b"]
    BB1["Block 1\n0x54b66c\n0x54b677"]
    BB2["Block 2\n0x54b678\n0x54b6eb"]
    BB3["Block 3\n0x54b6ec\n0x54b73f"]
    BB4["Block 4\n0x54b740\n0x54b743"]
    BB5["Block 5\n0x54b744\n0x54b753"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54b648 | 0x54b66b | 9 |
| 1 | 0x54b66c | 0x54b677 | 3 |
| 2 | 0x54b678 | 0x54b6eb | 29 |
| 3 | 0x54b6ec | 0x54b73f | 21 |
| 4 | 0x54b740 | 0x54b743 | 1 |
| 5 | 0x54b744 | 0x54b753 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGunShotWhizzedBy * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsPlayer_callee["IsPlayer"]
    AffectsPed -->|"call"| IsPlayer_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    Normalise_callee["Normalise"]
    AffectsPed -->|"call"| Normalise_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x54b664` | No | Yes | IsPlayer |
| `IsAlive` | `CPed` | `0x326350` | `0x54b670` | No | Yes | IsAlive |
| `Normalise` | `CVector` | `0x32b8a0` | `0x54b69c` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8748f0` | — | — | INDIRECTION | No | Yes |
| `0x8c0818` | — | — | DATA | No | Yes |
| `0x92e6a8` | — | — | DATA | No | Yes |

## Class Context: `CEventGunShotWhizzedBy`

```mermaid
classDiagram
    class CEventGunShotWhizzedBy {
        CEventGunShot super_CEventGunShot
        CEventGunShotWhizzedBy()
        CEventGunShotWhizzedBy()
        virtual ~CEventGunShotWhizzedBy()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e668`
