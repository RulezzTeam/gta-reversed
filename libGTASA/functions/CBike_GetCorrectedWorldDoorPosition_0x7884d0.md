# Function: `GetCorrectedWorldDoorPosition`

> **Qualified Name:** `CBike::GetCorrectedWorldDoorPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7884d0` |
| **Signature** | `void GetCorrectedWorldDoorPosition(CBike * this, CVector * vecPosToRunTo, CVector vecAnimOffset, CVector vecSeatPos)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x7884d0` .. `0x78863f` |

## Function Metadata

**Comment:**

Bike.cpp:5531
DWARF DIE: 10f73c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetCorrectedWorldDoorPosition(CBike * this, CVector * vecPosToRunTo, CVector vecAnimOffset, CVector vecSeatPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7884d0
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void GetCorrectedWorldDoorPosition(CBike * this, CVector * vecPosToRunTo, CVector vecAnimOffset, CVector vecSeatPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * TYPE: CBike * | CBike
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CColModel * | CColModel
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:5531
   DWARF DIE: 10f73c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetCorrectedWorldDoorPosition(CBike * this, CVector *
   vecPosToRunTo, CVector vecAnimOffset, CVector vecSeatPos) */

void __thiscall
CBike::GetCorrectedWorldDoorPosition
          (CBike *this,CVector *vecPosToRunTo,CVector vecAnimOffset,CVector vecSeatPos)

{
  CSimpleTransform *pCVar1;
  CColModel *pCVar2;
  CMatrix *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector CVar10;
  RwV3d local_80;
  CVector local_70;
  
                    /* Unresolved local var: CVector vecRight@[???]
                       Unresolved local var: float fUpRight@[???]
                       Unresolved local var: float fRightAdjust@[???]
                       Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CVector vecUp@[???] */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline CVector * GetForward(CMatrix * this) */
  local_80.x = 0.0;
  local_80.y = 0.0;
  local_80.z = 1.0;
  CVar10 = CrossProduct((CVector *)
                        &((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat)->xy,(CVector *)&local_80);
  local_70.super_RwV3d.z = CVar10.super_RwV3d.z;
  local_70.super_RwV3d.y = CVar10.super_RwV3d.y;
  local_70.super_RwV3d.x = CVar10.super_RwV3d.x;
  CVar10 = CrossProduct(&local_70,
                        (CVector *)
                        &((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat)->xy);
  pCVar3 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar8 = pCVar3->yz * local_70.super_RwV3d.y;
  fVar5 = local_70.super_RwV3d.x * pCVar3->xz;
  fVar7 = local_70.super_RwV3d.z * pCVar3->zz;
  pCVar2 = CEntity::GetColModel((CEntity *)this);
  fVar4 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
  fVar6 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
  (vecPosToRunTo->super_RwV3d).x = 0.0;
  (vecPosToRunTo->super_RwV3d).y = 0.0;
  (vecPosToRunTo->super_RwV3d).z = 0.0;
  pCVar3 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  fVar9 = fVar4 - fVar6;
  if (fVar4 <= fVar6) {
    fVar9 = 0.0;
  }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar6 = vecSeatPos.super_RwV3d.z - vecAnimOffset.super_RwV3d.z;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar5 = (vecSeatPos.super_RwV3d.x - vecAnimOffset.super_RwV3d.x) + fVar9 * (fVar8 + fVar5 + fVar7)
  ;
  fVar9 = vecSeatPos.super_RwV3d.y - vecAnimOffset.super_RwV3d.y;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar7 = pCVar3->xy * fVar9 + 0.0 + local_70.super_RwV3d.x * fVar5 + CVar10.super_RwV3d.x * fVar6;
  fVar4 = pCVar3->yy * fVar9 + 0.0 + local_70.super_RwV3d.y * fVar5 + CVar10.super_RwV3d.y * fVar6;
  fVar5 = pCVar3->zy * fVar9 + 0.0 + local_70.super_RwV3d.z * fVar5 + CVar10.super_RwV3d.z * fVar6;
  (vecPosToRunTo->super_RwV3d).x = fVar7;
  (vecPosToRunTo->super_RwV3d).y = fVar4;
  (vecPosToRunTo->super_RwV3d).z = fVar5;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  (vecPosToRunTo->super_RwV3d).x = (pCVar1->m_translate).super_RwV3d.x + fVar7;
  (vecPosToRunTo->super_RwV3d).y = (pCVar1->m_translate).super_RwV3d.y + fVar4;
  (vecPosToRunTo->super_RwV3d).z = (pCVar1->m_translate).super_RwV3d.z + fVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7884d0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7884d0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7884d0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7884d0` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7884d0` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7884d0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7884f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x7884f8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7884f8` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7884f8` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7884f8` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7884f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x788504` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x788508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x78851c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 15 | `0x78851c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x78851c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x788520` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 18 | `0x788524` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10000452, 8), (unique, 0x1000045a, 8)` | Direct function call |
| 19 | `0x788524` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x788524` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x788524` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x788524` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x788524` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x788524` | **CAST** | `(unique, 0x10000452, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x788524` | **CAST** | `(unique, 0x1000045a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x788530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x788530` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x788530` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x788530` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x788530` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x788530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x788534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x788538` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x78853c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x10000462, 8)` | Direct function call |
| 35 | `0x78853c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x78853c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x78853c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x78853c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x78853c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x78853c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x78853c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x78853c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x78853c` | **CAST** | `(unique, 0x10000462, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x788540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x788540` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x788540` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x788540` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x788540` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x788540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x788554` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 51 | `0x788554` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 52 | `0x788554` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x788554` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x788558` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x788558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x788564` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 57 | `0x788568` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 58 | `0x788568` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x78856c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 60 | `0x78856c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x788570` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x1000046a, 8)` | Direct function call |
| 62 | `0x788570` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x788570` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x788570` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x788570` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x788570` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x788570` | **CAST** | `(unique, 0x1000046a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 68 | `0x788574` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x788574` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x788574` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x788574` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000232, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x788574` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x788574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x788578` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 75 | `0x788578` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x788578` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x788578` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x788578` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x788578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x78857c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042a, 8), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x78857c` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x78857c` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000422, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x78857c` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x78857c` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000432, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x78857c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043a, 8), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x788580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x788580` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x788580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x788584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x788584` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x788584` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x788584` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x788584` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x788584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x788590` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 96 | `0x788598` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 97 | `0x78859c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 98 | `0x78859c` | **CBRANCH** | `` | `(ram, 0x7885a0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 99 | `0x78859c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x7885a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 101 | `0x7885a0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 102 | `0x7885a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7885a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7885a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7885a4` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x7885a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7885a8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 108 | `0x7885b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 109 | `0x7885b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x7885b8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 111 | `0x7885bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 112 | `0x7885bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 113 | `0x7885c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 114 | `0x7885c0` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 115 | `0x7885c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 116 | `0x7885c4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 117 | `0x7885c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 118 | `0x7885c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x7885cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 120 | `0x7885cc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 121 | `0x7885d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 122 | `0x7885d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x7885d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 124 | `0x7885d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x7885d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 126 | `0x7885d8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 127 | `0x7885dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 128 | `0x7885dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 129 | `0x7885e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000272, 8), (register, 0x5020, 4)` | Store value to memory address |
| 130 | `0x7885e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 131 | `0x7885e0` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7885e0` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7885e0` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7885e0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000016a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7885e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 136 | `0x7885e4` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7885e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7885e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x7885e8` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7885e8` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7885e8` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7885e8` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7885e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7885ec` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7885ec` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7885ec` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7885ec` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7885ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7885f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7885f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x7885f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x7885f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000442, 8), (unique, 0x1000044a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7885f8` | **COPY** | `(unique, 0x10000442, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 154 | `0x7885f8` | **COPY** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000472, 8)` | Direct copy/assignment of a value |
| 155 | `0x7885f8` | **CAST** | `(unique, 0x10000472, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 156 | `0x7885fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000362, 8)` | Load value from memory address |
| 157 | `0x7885fc` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7885fc` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7885fc` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x788600` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 161 | `0x788604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8), (register, 0x5020, 4)` | Store value to memory address |
| 162 | `0x788604` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x788604` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x788608` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x788608` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x788608` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x788608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x78860c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 169 | `0x788610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 170 | `0x788610` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x788610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x788614` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x788614` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x788614` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x788614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x788618` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 177 | `0x78861c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 178 | `0x78861c` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x78861c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x78863c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 851 | 978 | 127 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 795 | 965 | 170 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 795 | 796 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 796 | 797 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 797 | 797 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 162 | 866 | 704 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 476 | 893 | 417 |
| pCVar1 | (unique, 0x10000442, 8) | ? | — | 476 | 973 | 497 |
| pCVar1 | (unique, 0x1000044a, 8) | ? | — | 476 | 974 | 498 |
| fVar6 | (register, 0x5020, 4) | ? | — | 170 | 225 | 55 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 256 | 302 | 46 |
| vecAnimOffset | (VARIABLE, 0x0, 12) | ? | — | 446 | 449 | 3 |
| fVar5 | (unique, 0x176400, 4) | ? | — | 157 | 158 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 274 | 296 | 22 |
| fVar5 | (register, 0x5000, 4) | ? | — | 303 | 372 | 69 |
| vecPosToRunTo | (register, 0x4008, 8) | ? | — | 870 | 970 | 100 |
| fVar4 | (register, 0x5000, 4) | ? | — | 164 | 225 | 61 |
| fVar4 | (register, 0x5040, 4) | ? | — | 301 | 359 | 58 |
| local_70 | (register, 0x5000, 4) | ? | — | 453 | 802 | 349 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 157 | 803 | 646 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 292 | 803 | 511 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 105 | 863 | 758 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 182 | 876 | 694 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 311 | 886 | 575 |
| vecSeatPos | (VARIABLE, 0x10, 12) | ? | — | 458 | 461 | 3 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 79 | 453 | 374 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 103 | 457 | 354 |
| fVar9 | (register, 0x5000, 4) | ? | — | 273 | 528 | 255 |
| fVar9 | (register, 0x5000, 4) | ? | — | 233 | 528 | 295 |
| fVar9 | (register, 0x5060, 4) | ? | — | 281 | 290 | 9 |
| fVar9 | (register, 0x5200, 4) | ? | — | 201 | 528 | 327 |
| fVar8 | (register, 0x5040, 4) | ? | — | 152 | 158 | 6 |
| fVar7 | (unique, 0x176400, 4) | ? | — | 159 | 160 | 1 |
| fVar7 | (register, 0x5020, 4) | ? | — | 299 | 346 | 47 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |
| vecAnimOffset | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| vecPosToRunTo | CVector * | 1 |
| vecSeatPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7885f8 | PTRSUB@0x7885fc, PTRSUB@0x788608, PTRSUB@0x788614 |
| fVar9 | (register, 0x5000, 4) | 0x7885a0 | FLOAT_MULT@0x7885b0 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 105

## Decompiler AST

Nodes: 368 | Edges: 367

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7884d0 | — |
| block_1 | BlockNode | B1 | 0x78859c | — |
| block_2 | BlockNode | B2 | 0x7885a0 | — |
| block_3 | BlockNode | B3 | 0x7885f8 | — |
| block_4 | BlockNode | B4 | 0x7885f8 | — |
| stmt_0 | StmtNode | assignment | 0x7884d0 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7884d0 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7884d0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7884d0 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7884d0 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7884d0 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x7884f8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7884f8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7884f8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000202, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7884f8 | 9 |
| expr_19 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7884f8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7884f8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037a, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x788504 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x788508 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x78851c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x78851c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x78851c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff84, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x788520 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x3f800000, 4) | — | — |
| stmt_36 | StmtNode | call | 0x788524 | 18 |
| expr_37 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x10000452, 8), (unique, 0x1... | — | — |
| stmt_38 | StmtNode | assignment | 0x788524 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x788524 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x788524 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x788524 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x4f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x788524 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x4f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x788524 | 24 |
| expr_49 | ExprNode | (unique, 0x10000452, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x788524 | 25 |
| expr_51 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | load | 0x788530 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x788530 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x788530 | 28 |
| expr_57 | ExprNode | (unique, 0x10000212, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x788530 | 29 |
| expr_59 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x788530 | 30 |
| expr_61 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x100002fa, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x788530 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038a, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x788534 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x788538 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | call | 0x78853c | 34 |
| expr_69 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x1000... | — | — |
| stmt_70 | StmtNode | assignment | 0x78853c | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x78853c | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x78853c | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x78853c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x67, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x78853c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x67, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x78853c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0x67, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x78853c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0x67, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x78853c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5040, 4), (const, 0x67, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x78853c | 43 |
| expr_87 | ExprNode | (unique, 0x10000462, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | load | 0x788540 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x788540 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x788540 | 46 |
| expr_93 | ExprNode | (unique, 0x10000222, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x788540 | 47 |
| expr_95 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x788540 | 48 |
| expr_97 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x1000030a, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x788540 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039a, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | load | 0x788554 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_102 | StmtNode | load | 0x788554 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x788554 | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x788554 | 53 |
| expr_107 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_108 | StmtNode | load | 0x788558 | 54 |
| expr_109 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x788558 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x788564 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x788568 | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff90, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x788568 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x78856c | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff98, 4), (register, 0x5080, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x78856c | 60 |
| expr_121 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | call | 0x788570 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x1000046a, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x788570 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x788570 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x788570 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x788570 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xa2, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x788570 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa2, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x788570 | 67 |
| expr_135 | ExprNode | (unique, 0x1000046a, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | load | 0x788574 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x788574 | 69 |
| expr_139 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x788574 | 70 |
| expr_141 | ExprNode | (unique, 0x10000232, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x788574 | 71 |
| expr_143 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x10000232, 8), (const, 0xc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x788574 | 72 |
| expr_145 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x1000031a, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x788574 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003aa, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x788578 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x788578 | 75 |
| expr_151 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x788578 | 76 |
| expr_153 | ExprNode | (unique, 0x1000011a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x788578 | 77 |
| expr_155 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x788578 | 78 |
| expr_157 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x788578 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024a, 8), (const, 0xc, 8) | — | — |
| stmt_160 | StmtNode | store | 0x78857c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042a, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x78857c | 81 |
| expr_163 | ExprNode | (unique, 0x10000422, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x78857c | 82 |
| expr_165 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000422, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x78857c | 83 |
| expr_167 | ExprNode | (unique, 0x10000432, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x78857c | 84 |
| expr_169 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x10000432, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | store | 0x78857c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043a, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | store | 0x788580 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x788580 | 87 |
| expr_175 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x788580 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012a, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | load | 0x788584 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x788584 | 90 |
| expr_181 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x788584 | 91 |
| expr_183 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x788584 | 92 |
| expr_185 | ExprNode | (unique, 0x10000332, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x788584 | 93 |
| expr_187 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x788584 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ba, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x788590 | 95 |
| expr_191 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x788598 | 96 |
| expr_193 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x78859c | 97 |
| expr_195 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x78859c | 98 |
| expr_197 | ExprNode | None (ram, 0x7885a0, 1), (unique, 0x4100, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x78859c | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | load | 0x7885a0 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_202 | StmtNode | load | 0x7885a0 | 101 |
| expr_203 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7885a0 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7885a0 | 103 |
| expr_207 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7885a0 | 104 |
| expr_209 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_210 | StmtNode | load | 0x7885a4 | 105 |
| expr_211 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7885a4 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7885a8 | 107 |
| expr_215 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7885b0 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7885b0 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7885b8 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7885bc | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7885bc | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7885c0 | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7885c0 | 114 |
| expr_229 | ExprNode | (register, 0x5200, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7885c4 | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5060, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7885c4 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7885c8 | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff90, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7885c8 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7885cc | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff94, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7885cc | 120 |
| expr_241 | ExprNode | (register, 0x5060, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7885d0 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff98, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7885d0 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7885d4 | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7885d4 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7885d8 | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7885d8 | 126 |
| expr_253 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7885dc | 127 |
| expr_255 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7885dc | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_258 | StmtNode | store | 0x7885e0 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000272, 8), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | store | 0x7885e0 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7885e0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000162, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7885e0 | 132 |
| expr_265 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7885e0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000272, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7885e0 | 134 |
| expr_269 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000016a, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | store | 0x7885e4 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7885e4 | 136 |
| expr_273 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7885e4 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017a, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | load | 0x7885e8 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7885e8 | 139 |
| expr_279 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7885e8 | 140 |
| expr_281 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7885e8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7885e8 | 142 |
| expr_285 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7885e8 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ca, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7885ec | 144 |
| expr_289 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7885ec | 145 |
| expr_291 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7885ec | 146 |
| expr_293 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7885ec | 147 |
| expr_295 | ExprNode | (unique, 0x100003da, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7885ec | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003da, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7885f0 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7885f4 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x7885f8 | 151 |
| expr_303 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7885f8 | 152 |
| expr_305 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000442, 8), (unique, 0x1000044a, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7885f8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000442, 8) (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7885f8 | 154 |
| expr_309 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x10000472, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7885f8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000472, 8) (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | load | 0x7885fc | 156 |
| expr_313 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000362, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7885fc | 157 |
| expr_315 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7885fc | 158 |
| expr_317 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7885fc | 159 |
| expr_319 | ExprNode | (unique, 0x10000362, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x788600 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_322 | StmtNode | store | 0x788604 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b2, 8), (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x788604 | 162 |
| expr_325 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x788604 | 163 |
| expr_327 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | load | 0x788608 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x788608 | 165 |
| expr_331 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x788608 | 166 |
| expr_333 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x788608 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ba, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x78860c | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_338 | StmtNode | store | 0x788610 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x788610 | 170 |
| expr_341 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x788610 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d2, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | load | 0x788614 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x788614 | 173 |
| expr_347 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x788614 | 174 |
| expr_349 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x788614 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d2, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x788618 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | store | 0x78861c | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x78861c | 178 |
| expr_357 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x78861c | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f2, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | return | 0x78863c | 180 |
| expr_361 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7884d0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7884d0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7884d0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7884d0 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x7884d0 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x7884d0 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x7884f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x7884f8 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7884f8 | (unique, 0x10000202, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7884f8 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7884f8 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7884f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037a, 8), (const, 0x18, 8) | inferred |
| 12 | 0x788504 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 13 | 0x788508 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 14 | 0x78851c | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 15 | 0x78851c | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x78851c | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x788520 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3f800000, 4) | inferred |
| 18 | 0x788524 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x10000452, 8), (unique, 0x1000045a, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x10000452, 8), (unique, 0x1000045a, 8) | inferred |
| 19 | 0x788524 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 20 | 0x788524 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 21 | 0x788524 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 22 | 0x788524 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x4f, 4) | inferred |
| 23 | 0x788524 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x4f, 4) | inferred |
| 24 | 0x788524 | (unique, 0x10000452, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000452, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x788524 | (unique, 0x1000045a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000045a, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x788530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x788530 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x788530 | (unique, 0x10000212, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 29 | 0x788530 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 30 | 0x788530 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 31 | 0x788530 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038a, 8), (const, 0x18, 8) | inferred |
| 32 | 0x788534 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 33 | 0x788538 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 34 | 0x78853c | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x10000462, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x10000462, 8) | inferred |
| 35 | 0x78853c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 36 | 0x78853c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 37 | 0x78853c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 38 | 0x78853c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x67, 4) | inferred |
| 39 | 0x78853c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x67, 4) | inferred |
| 40 | 0x78853c | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0x67, 4) | inferred |
| 41 | 0x78853c | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0x67, 4) | inferred |
| 42 | 0x78853c | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0x67, 4) | inferred |
| 43 | 0x78853c | (unique, 0x10000462, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000462, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x788540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x788540 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x788540 | (unique, 0x10000222, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 47 | 0x788540 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 48 | 0x788540 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x1000030a, 8), (const, 0x0, 8) | inferred |
| 49 | 0x788540 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039a, 8), (const, 0x18, 8) | inferred |
| 50 | 0x788554 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 51 | 0x788554 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 52 | 0x788554 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 53 | 0x788554 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 54 | 0x788558 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x788558 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 56 | 0x788564 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 57 | 0x788568 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff90, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff90, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x788568 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x78856c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff98, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff98, 4), (register, 0x5080, 4) | inferred |
| 60 | 0x78856c | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x788570 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x1000046a, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x1000046a, 8) | inferred |
| 62 | 0x788570 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa2, 4) | inferred |
| 63 | 0x788570 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa2, 4) | inferred |
| 64 | 0x788570 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa2, 4) | inferred |
| 65 | 0x788570 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa2, 4) | inferred |
| 66 | 0x788570 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa2, 4) | inferred |
| 67 | 0x788570 | (unique, 0x1000046a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000046a, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x788574 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x788574 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x788574 | (unique, 0x10000232, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 71 | 0x788574 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x10000232, 8), (const, 0xc, 8)) | (unique, 0x1000031a, 8) | (unique, 0x10000232, 8), (const, 0xc, 8) | inferred |
| 72 | 0x788574 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x1000031a, 8), (const, 0x0, 8) | inferred |
| 73 | 0x788574 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003aa, 8), (const, 0x8, 8) | inferred |
| 74 | 0x788578 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 75 | 0x788578 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x788578 | (unique, 0x1000011a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x788578 | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 78 | 0x788578 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 79 | 0x788578 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024a, 8), (const, 0xc, 8) | inferred |
| 80 | 0x78857c | *((unique, 0x1000042a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042a, 8), (const, 0x0, 4) | exact |
| 81 | 0x78857c | (unique, 0x10000422, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 82 | 0x78857c | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000422, 8), (const, 0x0, 8) | inferred |
| 83 | 0x78857c | (unique, 0x10000432, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 84 | 0x78857c | (unique, 0x1000043a, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x4, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000432, 8), (const, 0x4, 8) | inferred |
| 85 | 0x78857c | *((unique, 0x1000043a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043a, 8), (const, 0x0, 4) | exact |
| 86 | 0x788580 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 87 | 0x788580 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 88 | 0x788580 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012a, 8), (const, 0x8, 8) | inferred |
| 89 | 0x788584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x788584 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x788584 | (unique, 0x10000262, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 92 | 0x788584 | (unique, 0x10000332, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 93 | 0x788584 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 94 | 0x788584 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ba, 8), (const, 0x18, 8) | inferred |
| 95 | 0x788590 | (register, 0x5200, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 96 | 0x788598 | (register, 0x5080, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x78859c | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 98 | 0x78859c | if ((unique, 0x4100, 1)) goto (ram, 0x7885a0, 1) |  | (ram, 0x7885a0, 1), (unique, 0x4100, 1) | inferred |
| 99 | 0x78859c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x7885a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 101 | 0x7885a0 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 102 | 0x7885a0 | (register, 0x5000, 4) = phi((register, 0x5200, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x7885a0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 104 | 0x7885a0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 105 | 0x7885a4 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x7885a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 107 | 0x7885a8 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 108 | 0x7885b0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 109 | 0x7885b0 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x7885b8 | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 111 | 0x7885bc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 112 | 0x7885bc | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 113 | 0x7885c0 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 114 | 0x7885c0 | (register, 0x5200, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5200, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 115 | 0x7885c4 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 116 | 0x7885c4 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 117 | 0x7885c8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff90, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff90, 4), (register, 0x5000, 4) | inferred |
| 118 | 0x7885c8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x7885cc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff94, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff94, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x7885cc | (register, 0x5060, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 121 | 0x7885d0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff98, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff98, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x7885d0 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x7885d4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 124 | 0x7885d4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x7885d8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 126 | 0x7885d8 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 127 | 0x7885dc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 128 | 0x7885dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 129 | 0x7885e0 | *((unique, 0x10000272, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000272, 8), (register, 0x5020, 4) | exact |
| 130 | 0x7885e0 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 131 | 0x7885e0 | (unique, 0x10000162, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7885e0 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7885e0 | (unique, 0x10000272, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7885e0 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000016a, 8), (const, 0x4, 8) | inferred |
| 135 | 0x7885e4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 136 | 0x7885e4 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7885e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017a, 8), (const, 0x8, 8) | inferred |
| 138 | 0x7885e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x7885e8 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7885e8 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7885e8 | (unique, 0x10000342, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7885e8 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7885e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ca, 8), (const, 0x18, 8) | inferred |
| 144 | 0x7885ec | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7885ec | (unique, 0x1000029a, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7885ec | (unique, 0x10000352, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7885ec | (unique, 0x100003da, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 148 | 0x7885ec | (unique, 0x23700, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003da, 8), (const, 0x8, 8) | inferred |
| 149 | 0x7885f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 150 | 0x7885f4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7885f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 152 | 0x7885f8 | (unique, 0x3b500, 8) = phi((unique, 0x10000442, 8), (unique, 0x1000044a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000442, 8), (unique, 0x1000044a, 8) | inferred |
| 153 | 0x7885f8 | (unique, 0x10000442, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000442, 8) | (unique, 0x23700, 8) | inferred |
| 154 | 0x7885f8 | (unique, 0x1000044a, 8) = copy((unique, 0x10000472, 8)) | (unique, 0x1000044a, 8) | (unique, 0x10000472, 8) | inferred |
| 155 | 0x7885f8 | (unique, 0x10000472, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000472, 8) | (unique, 0x23700, 8) | inferred |
| 156 | 0x7885fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000362, 8) | exact |
| 157 | 0x7885fc | (unique, 0x100001b2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7885fc | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7885fc | (unique, 0x10000362, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 160 | 0x788600 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 161 | 0x788604 | *((unique, 0x100002b2, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b2, 8), (register, 0x5020, 4) | exact |
| 162 | 0x788604 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 163 | 0x788604 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 164 | 0x788608 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x788608 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 166 | 0x788608 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 167 | 0x788608 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ba, 8), (const, 0x4, 8) | inferred |
| 168 | 0x78860c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 169 | 0x788610 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 170 | 0x788610 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 171 | 0x788610 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d2, 8), (const, 0x4, 8) | inferred |
| 172 | 0x788614 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x788614 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 174 | 0x788614 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 175 | 0x788614 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d2, 8), (const, 0x8, 8) | inferred |
| 176 | 0x788618 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 177 | 0x78861c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 178 | 0x78861c | (unique, 0x100001f2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 179 | 0x78861c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f2, 8), (const, 0x8, 8) | inferred |
| 180 | 0x78863c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7884d0\n0x78859c"]
    BB1["Block 1\n0x78859c\n0x78859c"]
    BB2["Block 2\n0x7885a0\n0x7885f8"]
    BB3["Block 3\n0x7885f8\n0x7885f8"]
    BB4["Block 4\n0x7885f8\n0x78863c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7884d0 | 0x78859c | 0 | 2 |
| 1 | 0x78859c | 0x78859c | 1 | 1 |
| 2 | 0x7885a0 | 0x7885f8 | 2 | 2 |
| 3 | 0x7885f8 | 0x7885f8 | 1 | 1 |
| 4 | 0x7885f8 | 0x78863c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7884d0\n0x78863f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7884d0 | 0x78863f | 92 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |
| parameter | vecAnimOffset | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | vecPosToRunTo | CVector * |
| parameter | vecSeatPos | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0x1000042a, 8) |
| global_write | addr: (unique, 0x1000043a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000272, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002b2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetCorrectedWorldDoorPosition["GetCorrectedWorldDoorPosition"]
    GetCorrectedWorldDoorPosition_caller["GetCorrectedWorldDoorPosition"]
    GetCorrectedWorldDoorPosition_caller --> GetCorrectedWorldDoorPosition
    CrossProduct_callee["CrossProduct"]
    GetCorrectedWorldDoorPosition -->|"call"| CrossProduct_callee
    CrossProduct_callee["CrossProduct"]
    GetCorrectedWorldDoorPosition -->|"call"| CrossProduct_callee
    GetColModel_callee["GetColModel"]
    GetCorrectedWorldDoorPosition -->|"call"| GetColModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCorrectedWorldDoorPosition` | `CBike` | `0x323ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CrossProduct` | `—` | `0x31aad0` | `0x788524` | No | Yes | CrossProduct |
| `CrossProduct` | `—` | `0x31aad0` | `0x78853c` | No | Yes | CrossProduct |
| `GetColModel` | `CEntity` | `0x324040` | `0x788570` | No | Yes | GetColModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942e08` | — | — | DATA | No | Yes |
| `0x323abc` | CBike::GetCorrectedWorldDoorPosition | CBike | COMPUTED_CALL | Yes | Yes |
| `0x884d60` | — | — | INDIRECTION | No | Yes |
| `0x903d78` | — | — | DATA | No | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
