# Function: `GrabObjectToCarryWithRope`

> **Qualified Name:** `CObject::GrabObjectToCarryWithRope`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63f24c` |
| **Signature** | `void GrabObjectToCarryWithRope(CObject * this, CPhysical * pTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x63f24c` .. `0x63f307` |

## Function Metadata

**Comment:**

Object.cpp:2609
DWARF DIE: bacd53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GrabObjectToCarryWithRope(CObject * this, CPhysical * pTarget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63f24c
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void GrabObjectToCarryWithRope(CObject * this, CPhysical * pTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindRope @ 0x3192d0 | CRopes
 * CALLEE: ReleasePickedUpObject @ 0x326110 | CRope
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: FindPickUpHeight @ 0x3237c0 | CRopes
 * CALLEE: operator* @ 0x3272a0 | (global)
 * TYPE: CObject * | CObject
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
 * TYPE: CPhysical * | CPhysical
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CMatrix * | CMatrix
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

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:2609
   DWARF DIE: bacd53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GrabObjectToCarryWithRope(CObject * this, CPhysical * pTarget) */

void __thiscall CObject::GrabObjectToCarryWithRope(CObject *this,CPhysical *pTarget)

{
  Int32 IVar1;
  CMatrix *pCVar2;
  CObject *pCVar3;
  CVector CVar4;
  RwV3d local_40;
  
                    /* Unresolved local var: Int32 RopeIndex@[???] */
  IVar1 = CRopes::FindRope((u_native)this);
  CRope::ReleasePickedUpObject(CRopes::aRopes + IVar1);
  CRopes::aRopes[IVar1].m_pWinchCarriedObject = pTarget;
  CEntity::RegisterReference
            (&pTarget->super_CEntity,(CEntity **)&CRopes::aRopes[IVar1].m_pWinchCarriedObject);
  pCVar3 = CRopes::aRopes[IVar1].m_pWinchHookObject;
  pCVar2 = ((CRopes::aRopes[IVar1].m_pWinchCarriedObject)->super_CEntity).super_CPlaceable.m_pMat;
  local_40.z = CRopes::FindPickUpHeight(&pTarget->super_CEntity);
  local_40.x = 0.0;
  local_40.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  CVar4 = operator*(pCVar2,(CVector *)&local_40);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar2 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar2 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
         CVar4.super_RwV3d.x;
    *(RwReal *)
     ((long)&(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
             super_RwV3d + 4) = CVar4.super_RwV3d.y;
    *(RwReal *)
     ((long)&(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
             super_RwV3d + 8) = CVar4.super_RwV3d.z;
  }
  else {
    pCVar2->tx = CVar4.super_RwV3d.x;
    ((pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = CVar4.super_RwV3d.y;
    ((pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = CVar4.super_RwV3d.z;
  }
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
  ((CRopes::aRopes[IVar1].m_pWinchHookObject)->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)((CRopes::aRopes[IVar1].m_pWinchHookObject)->super_CPhysical).super_CEntity.
                       m_nFlags & 0xfffffffffffffffe);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63f24c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x63f264` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3192d0, 8), (unique, 0x10000395, 8)` | Direct function call |
| 2 | `0x63f264` | **CAST** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x63f274` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63f274` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x1000003d, 8), (unique, 0x10000365, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x63f274` | **INT_SEXT** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x63f274` | **INT_SEXT** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x63f274` | **INT_SEXT** | `(unique, 0x10000375, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x63f274` | **INT_SEXT** | `(unique, 0x1000037d, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x63f274` | **INT_SEXT** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x63f274` | **INT_SEXT** | `(unique, 0x1000038d, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x63f27c` | **CALL** | `` | `(ram, 0x326110, 8), (register, 0x40a0, 8)` | Direct function call |
| 12 | `0x63f280` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x63f280` | **PTRADD** | `(unique, 0x100000cd, 8)` | `(unique, 0x10000065, 8), (unique, 0x1000036d, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x63f280` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000cd, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x63f288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 16 | `0x63f288` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63f288` | **PTRADD** | `(unique, 0x100000dd, 8)` | `(unique, 0x10000075, 8), (unique, 0x10000375, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x63f288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dd, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x63f28c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000039d, 8), (unique, 0x100003a5, 8)` | Direct function call |
| 20 | `0x63f28c` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x63f28c` | **CAST** | `(unique, 0x100003a5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x63f290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x63f290` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x63f290` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(unique, 0x10000085, 8), (unique, 0x1000037d, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x63f290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x63f294` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x63f294` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x63f294` | **PTRADD** | `(unique, 0x100000fd, 8)` | `(unique, 0x10000045, 8), (unique, 0x10000385, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x63f294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fd, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x63f29c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x63f29c` | **PTRADD** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000055, 8), (unique, 0x1000038d, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x63f29c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010d, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x63f2a0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x63f2a0` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x63f2a0` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63f2a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x63f2a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3237c0, 8), (unique, 0x100003ad, 8)` | Direct function call |
| 38 | `0x63f2a4` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x63f2b0` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 40 | `0x63f2b0` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x63f2b0` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x63f2b8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x40a8, 8), (unique, 0x100003b5, 8)` | Direct function call |
| 43 | `0x63f2b8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x63f2b8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x63f2b8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x63f2b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x63f2b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x63f2b8` | **CAST** | `(unique, 0x100003b5, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 49 | `0x63f2bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x63f2bc` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x63f2bc` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x63f2bc` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x63f2bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x63f2c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x63f2c0` | **CBRANCH** | `` | `(ram, 0x63f2dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x63f2c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 57 | `0x63f2c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x63f2c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x63f2c8` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x63f2c8` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x63f2c8` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x63f2c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x63f2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 64 | `0x63f2cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x63f2d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x63f2d0` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x63f2d0` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x63f2d0` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x63f2d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x63f2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 71 | `0x63f2d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x63f2d8` | **BRANCH** | `` | `(ram, 0x63f2e4, 1)` | Unconditional jump to target address |
| 73 | `0x63f2dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 74 | `0x63f2dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 75 | `0x63f2dc` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x63f2dc` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x63f2dc` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x63f2dc` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x63f2dc` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x63f2dc` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x63f2dc` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x63f2dc` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x63f2dc` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x63f2dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x63f2dc` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x100002b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x63f2dc` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x10000305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x63f2dc` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x63f2dc` | **INT_ADD** | `(unique, 0x100003c5, 8)` | `(unique, 0x100003bd, 8), (const, 0x4, 8)` | Integer addition |
| 89 | `0x63f2dc` | **CAST** | `(unique, 0x100003bd, 8)` | `(unique, 0x10000345, 8)` | Type cast without changing bit representation |
| 90 | `0x63f2dc` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100003c5, 8)` | Type cast without changing bit representation |
| 91 | `0x63f2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 92 | `0x63f2e0` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x63f2e0` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x63f2e0` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x63f2e0` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x100002c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x63f2e0` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x63f2e0` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x10000335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x63f2e0` | **INT_ADD** | `(unique, 0x100003d5, 8)` | `(unique, 0x100003cd, 8), (const, 0x8, 8)` | Integer addition |
| 99 | `0x63f2e0` | **CAST** | `(unique, 0x100003cd, 8)` | `(unique, 0x10000355, 8)` | Type cast without changing bit representation |
| 100 | `0x63f2e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003d5, 8)` | Type cast without changing bit representation |
| 101 | `0x63f2e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 102 | `0x63f2e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x63f2e8` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x63f2e8` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x63f2e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000245, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x63f2ec` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x100003dd, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 107 | `0x63f2ec` | **CAST** | `(unique, 0x100003dd, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 108 | `0x63f2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003e5, 8)` | Store value to memory address |
| 109 | `0x63f2f0` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x63f2f0` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x63f2f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000255, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x63f2f0` | **CAST** | `(unique, 0x100003e5, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 113 | `0x63f304` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 369 | 369 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 223 | 366 | 143 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 223 | 223 | 0 |
| pTarget | (register, 0x4008, 8) | ? | — | 49 | 372 | 323 |
| IVar1 | (register, 0x4000, 4) | ? | — | 28 | 365 | 337 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 78 | 291 | 213 |
| pCVar2 | (register, 0x40a8, 8) | ? | — | 65 | 76 | 11 |
| pCVar3 | (register, 0x40b0, 8) | ? | — | 55 | 303 | 248 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 76 | 146 | 70 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |
| pTarget | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 30

## Decompiler AST

Nodes: 233 | Edges: 232

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63f24c | — |
| block_1 | BlockNode | B1 | 0x63f2dc | — |
| block_2 | BlockNode | B2 | 0x63f2c4 | — |
| block_3 | BlockNode | B3 | 0x63f2e4 | — |
| stmt_0 | StmtNode | assignment | 0x63f24c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x63f264 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x3192d0, 8), (unique, 0x10000395, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63f264 | 2 |
| expr_5 | ExprNode | (unique, 0x10000395, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63f274 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63f274 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000003d, 8), (unique, 0x10000365, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x63f274 | 5 |
| expr_11 | ExprNode | (unique, 0x10000365, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x63f274 | 6 |
| expr_13 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x63f274 | 7 |
| expr_15 | ExprNode | (unique, 0x10000375, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x63f274 | 8 |
| expr_17 | ExprNode | (unique, 0x1000037d, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x63f274 | 9 |
| expr_19 | ExprNode | (unique, 0x10000385, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x63f274 | 10 |
| expr_21 | ExprNode | (unique, 0x1000038d, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | call | 0x63f27c | 11 |
| expr_23 | ExprNode | None (ram, 0x326110, 8), (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63f280 | 12 |
| expr_25 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63f280 | 13 |
| expr_27 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x10000065, 8), (unique, 0x1000036d, 8), (co... | — | — |
| stmt_28 | StmtNode | assignment | 0x63f280 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000cd, 8), (const, 0x328, 8) | — | — |
| stmt_30 | StmtNode | store | 0x63f288 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63f288 | 16 |
| expr_33 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63f288 | 17 |
| expr_35 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x10000075, 8), (unique, 0x10000375, 8), (co... | — | — |
| stmt_36 | StmtNode | assignment | 0x63f288 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dd, 8), (const, 0x328, 8) | — | — |
| stmt_38 | StmtNode | call | 0x63f28c | 19 |
| expr_39 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000039d, 8), (unique, 0x100003a5, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63f28c | 20 |
| expr_41 | ExprNode | (unique, 0x1000039d, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x63f28c | 21 |
| expr_43 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | load | 0x63f290 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63f290 | 23 |
| expr_47 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63f290 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x10000085, 8), (unique, 0x1000037d, 8), (co... | — | — |
| stmt_50 | StmtNode | assignment | 0x63f290 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8), (const, 0x328, 8) | — | — |
| stmt_52 | StmtNode | load | 0x63f294 | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63f294 | 27 |
| expr_55 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63f294 | 28 |
| expr_57 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x10000045, 8), (unique, 0x10000385, 8), (co... | — | — |
| stmt_58 | StmtNode | assignment | 0x63f294 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fd, 8), (const, 0x320, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x63f29c | 30 |
| expr_61 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63f29c | 31 |
| expr_63 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000055, 8), (unique, 0x1000038d, 8), (co... | — | — |
| stmt_64 | StmtNode | assignment | 0x63f29c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010d, 8), (const, 0x320, 8) | — | — |
| stmt_66 | StmtNode | load | 0x63f2a0 | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63f2a0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63f2a0 | 35 |
| expr_71 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63f2a0 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cd, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | call | 0x63f2a4 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (ram, 0x3237c0, 8), (unique, 0x100003ad, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63f2a4 | 38 |
| expr_77 | ExprNode | (unique, 0x100003ad, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x63f2b0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x63f2b0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x63f2b0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x63f2b8 | 42 |
| expr_85 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x40a8, 8), (unique, 0x100... | — | — |
| stmt_86 | StmtNode | assignment | 0x63f2b8 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x63f2b8 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x63f2b8 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x63f2b8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x4c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x63f2b8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4), (const, 0x4c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x63f2b8 | 48 |
| expr_97 | ExprNode | (unique, 0x100003b5, 8) (register, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x63f2bc | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63f2bc | 50 |
| expr_101 | ExprNode | (unique, 0x1000012d, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x63f2bc | 51 |
| expr_103 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x63f2bc | 52 |
| expr_105 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x63f2bc | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026d, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x63f2c0 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x63f2c0 | 55 |
| expr_111 | ExprNode | None (ram, 0x63f2dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | store | 0x63f2c4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x63f2c4 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | load | 0x63f2c8 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x63f2c8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000145, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x63f2c8 | 60 |
| expr_121 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x63f2c8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x63f2c8 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027d, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | store | 0x63f2cc | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x63f2cc | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_130 | StmtNode | load | 0x63f2d0 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x63f2d0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000015d, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x63f2d0 | 67 |
| expr_135 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x63f2d0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x63f2d0 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028d, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | store | 0x63f2d4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x63f2d4 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x63f2d8 | 72 |
| expr_145 | ExprNode | None (ram, 0x63f2e4, 1) | — | — |
| stmt_146 | StmtNode | store | 0x63f2dc | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029d, 8), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | store | 0x63f2dc | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x63f2dc | 75 |
| expr_151 | ExprNode | (unique, 0x10000175, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x63f2dc | 76 |
| expr_153 | ExprNode | (unique, 0x10000185, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x63f2dc | 77 |
| expr_155 | ExprNode | (unique, 0x1000018d, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x63f2dc | 78 |
| expr_157 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x63f2dc | 79 |
| expr_159 | ExprNode | (unique, 0x10000215, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x63f2dc | 80 |
| expr_161 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x63f2dc | 81 |
| expr_163 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x63f2dc | 82 |
| expr_165 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x63f2dc | 83 |
| expr_167 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x10000225, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x63f2dc | 84 |
| expr_169 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002a5, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x63f2dc | 85 |
| expr_171 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002b5, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x63f2dc | 86 |
| expr_173 | ExprNode | (unique, 0x10000325, 8) (unique, 0x10000305, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x63f2dc | 87 |
| expr_175 | ExprNode | (unique, 0x10000345, 8) (unique, 0x10000325, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x63f2dc | 88 |
| expr_177 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x100003bd, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x63f2dc | 89 |
| expr_179 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x10000345, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x63f2dc | 90 |
| expr_181 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003c5, 8) | — | — |
| stmt_182 | StmtNode | store | 0x63f2e0 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x63f2e0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000019d, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x63f2e0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x63f2e0 | 94 |
| expr_189 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x63f2e0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000315, 8) (unique, 0x100002c5, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x63f2e0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000335, 8) (unique, 0x10000315, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x63f2e0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000355, 8) (unique, 0x10000335, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x63f2e0 | 98 |
| expr_197 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x100003cd, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x63f2e0 | 99 |
| expr_199 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x10000355, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x63f2e0 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d5, 8) | — | — |
| stmt_202 | StmtNode | load | 0x63f2e4 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | load | 0x63f2e8 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x63f2e8 | 103 |
| expr_207 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x63f2e8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000245, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x63f2e8 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000245, 8), (const, 0x28, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x63f2ec | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (unique, 0x100003dd, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x63f2ec | 107 |
| expr_215 | ExprNode | (unique, 0x100003dd, 8) (register, 0x4048, 8) | — | — |
| stmt_216 | StmtNode | store | 0x63f2f0 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003e5, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x63f2f0 | 109 |
| expr_219 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x63f2f0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000255, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x63f2f0 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000255, 8), (const, 0x28, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x63f2f0 | 112 |
| expr_225 | ExprNode | (unique, 0x100003e5, 8) (register, 0x4048, 8) | — | — |
| stmt_226 | StmtNode | return | 0x63f304 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63f24c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x63f264 | (register, 0x4000, 4) = (ram, 0x3192d0, 8)((unique, 0x10000395, 8)) | (register, 0x4000, 4) | (ram, 0x3192d0, 8), (unique, 0x10000395, 8) | inferred |
| 2 | 0x63f264 | (unique, 0x10000395, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x63f274 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 4 | 0x63f274 | (register, 0x40a0, 8) = ptradd((unique, 0x1000003d, 8), (unique, 0x10000365, 8), (const, 0x340, 8)) | (register, 0x40a0, 8) | (unique, 0x1000003d, 8), (unique, 0x10000365, 8), (const, 0x340, 8) | inferred |
| 5 | 0x63f274 | (unique, 0x10000365, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000365, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x63f274 | (unique, 0x1000036d, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000036d, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x63f274 | (unique, 0x10000375, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000375, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x63f274 | (unique, 0x1000037d, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000037d, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x63f274 | (unique, 0x10000385, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000385, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x63f274 | (unique, 0x1000038d, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000038d, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x63f27c | (ram, 0x326110, 8)((register, 0x40a0, 8)) |  | (ram, 0x326110, 8), (register, 0x40a0, 8) | inferred |
| 12 | 0x63f280 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 13 | 0x63f280 | (unique, 0x100000cd, 8) = ptradd((unique, 0x10000065, 8), (unique, 0x1000036d, 8), (const, 0x340, 8)) | (unique, 0x100000cd, 8) | (unique, 0x10000065, 8), (unique, 0x1000036d, 8), (const, 0x340, 8) | inferred |
| 14 | 0x63f280 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x328, 8)) | (unique, 0x23700, 8) | (unique, 0x100000cd, 8), (const, 0x328, 8) | inferred |
| 15 | 0x63f288 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 16 | 0x63f288 | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 17 | 0x63f288 | (unique, 0x100000dd, 8) = ptradd((unique, 0x10000075, 8), (unique, 0x10000375, 8), (const, 0x340, 8)) | (unique, 0x100000dd, 8) | (unique, 0x10000075, 8), (unique, 0x10000375, 8), (const, 0x340, 8) | inferred |
| 18 | 0x63f288 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x328, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dd, 8), (const, 0x328, 8) | inferred |
| 19 | 0x63f28c | (ram, 0x325aa0, 8)((unique, 0x1000039d, 8), (unique, 0x100003a5, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000039d, 8), (unique, 0x100003a5, 8) | inferred |
| 20 | 0x63f28c | (unique, 0x1000039d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000039d, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 21 | 0x63f28c | (unique, 0x100003a5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a5, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x63f290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x63f290 | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 24 | 0x63f290 | (unique, 0x100000ed, 8) = ptradd((unique, 0x10000085, 8), (unique, 0x1000037d, 8), (const, 0x340, 8)) | (unique, 0x100000ed, 8) | (unique, 0x10000085, 8), (unique, 0x1000037d, 8), (const, 0x340, 8) | inferred |
| 25 | 0x63f290 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x328, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8), (const, 0x328, 8) | inferred |
| 26 | 0x63f294 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x63f294 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 28 | 0x63f294 | (unique, 0x100000fd, 8) = ptradd((unique, 0x10000045, 8), (unique, 0x10000385, 8), (const, 0x340, 8)) | (unique, 0x100000fd, 8) | (unique, 0x10000045, 8), (unique, 0x10000385, 8), (const, 0x340, 8) | inferred |
| 29 | 0x63f294 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x320, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fd, 8), (const, 0x320, 8) | inferred |
| 30 | 0x63f29c | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 31 | 0x63f29c | (unique, 0x1000010d, 8) = ptradd((unique, 0x10000055, 8), (unique, 0x1000038d, 8), (const, 0x340, 8)) | (unique, 0x1000010d, 8) | (unique, 0x10000055, 8), (unique, 0x1000038d, 8), (const, 0x340, 8) | inferred |
| 32 | 0x63f29c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x320, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010d, 8), (const, 0x320, 8) | inferred |
| 33 | 0x63f2a0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x63f2a0 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x63f2a0 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 36 | 0x63f2a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cd, 8), (const, 0x18, 8) | inferred |
| 37 | 0x63f2a4 | (register, 0x5000, 4) = (ram, 0x3237c0, 8)((unique, 0x100003ad, 8)) | (register, 0x5000, 4) | (ram, 0x3237c0, 8), (unique, 0x100003ad, 8) | inferred |
| 38 | 0x63f2a4 | (unique, 0x100003ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100003ad, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 39 | 0x63f2b0 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 40 | 0x63f2b0 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x63f2b0 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x63f2b8 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x40a8, 8), (unique, 0x100003b5, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x40a8, 8), (unique, 0x100003b5, 8) | inferred |
| 43 | 0x63f2b8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 44 | 0x63f2b8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 45 | 0x63f2b8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 46 | 0x63f2b8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x4c, 4) | inferred |
| 47 | 0x63f2b8 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0x4c, 4) | inferred |
| 48 | 0x63f2b8 | (unique, 0x100003b5, 8) = cast((register, 0x8, 8)) | (unique, 0x100003b5, 8) | (register, 0x8, 8) | inferred |
| 49 | 0x63f2bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x63f2bc | (unique, 0x1000012d, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x63f2bc | (unique, 0x100001dd, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 52 | 0x63f2bc | (unique, 0x1000026d, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 53 | 0x63f2bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026d, 8), (const, 0x18, 8) | inferred |
| 54 | 0x63f2c0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x63f2c0 | if ((unique, 0x31600, 1)) goto (ram, 0x63f2dc, 1) |  | (ram, 0x63f2dc, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x63f2c4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 57 | 0x63f2c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 58 | 0x63f2c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x63f2c8 | (unique, 0x10000145, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 60 | 0x63f2c8 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 61 | 0x63f2c8 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 62 | 0x63f2c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027d, 8), (const, 0x18, 8) | inferred |
| 63 | 0x63f2cc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 64 | 0x63f2cc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 65 | 0x63f2d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x63f2d0 | (unique, 0x1000015d, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 67 | 0x63f2d0 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 68 | 0x63f2d0 | (unique, 0x1000028d, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 69 | 0x63f2d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028d, 8), (const, 0x18, 8) | inferred |
| 70 | 0x63f2d4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 71 | 0x63f2d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 72 | 0x63f2d8 | branch((ram, 0x63f2e4, 1)) |  | (ram, 0x63f2e4, 1) | inferred |
| 73 | 0x63f2dc | *((unique, 0x1000029d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029d, 8), (register, 0x5000, 4) | exact |
| 74 | 0x63f2dc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 75 | 0x63f2dc | (unique, 0x10000175, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 76 | 0x63f2dc | (unique, 0x10000185, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 77 | 0x63f2dc | (unique, 0x1000018d, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 78 | 0x63f2dc | (unique, 0x1000020d, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 79 | 0x63f2dc | (unique, 0x10000215, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 80 | 0x63f2dc | (unique, 0x10000225, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 81 | 0x63f2dc | (unique, 0x1000029d, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 82 | 0x63f2dc | (unique, 0x100002a5, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 83 | 0x63f2dc | (unique, 0x100002b5, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 84 | 0x63f2dc | (unique, 0xef00, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002a5, 8), (const, 0x8, 8) | inferred |
| 85 | 0x63f2dc | (unique, 0x10000305, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x8, 8)) | (unique, 0x10000305, 8) | (unique, 0x100002b5, 8), (const, 0x8, 8) | inferred |
| 86 | 0x63f2dc | (unique, 0x10000325, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x10000305, 8), (const, 0x0, 8) | inferred |
| 87 | 0x63f2dc | (unique, 0x10000345, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 88 | 0x63f2dc | (unique, 0x100003c5, 8) = (unique, 0x100003bd, 8) + (const, 0x4, 8) | (unique, 0x100003c5, 8) | (unique, 0x100003bd, 8), (const, 0x4, 8) | exact |
| 89 | 0x63f2dc | (unique, 0x100003bd, 8) = cast((unique, 0x10000345, 8)) | (unique, 0x100003bd, 8) | (unique, 0x10000345, 8) | inferred |
| 90 | 0x63f2dc | (unique, 0x282500, 8) = cast((unique, 0x100003c5, 8)) | (unique, 0x282500, 8) | (unique, 0x100003c5, 8) | inferred |
| 91 | 0x63f2e0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 92 | 0x63f2e0 | (unique, 0x1000019d, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 93 | 0x63f2e0 | (unique, 0x10000235, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 94 | 0x63f2e0 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 95 | 0x63f2e0 | (unique, 0x10000315, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x8, 8)) | (unique, 0x10000315, 8) | (unique, 0x100002c5, 8), (const, 0x8, 8) | inferred |
| 96 | 0x63f2e0 | (unique, 0x10000335, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 97 | 0x63f2e0 | (unique, 0x10000355, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x10000335, 8), (const, 0x0, 8) | inferred |
| 98 | 0x63f2e0 | (unique, 0x100003d5, 8) = (unique, 0x100003cd, 8) + (const, 0x8, 8) | (unique, 0x100003d5, 8) | (unique, 0x100003cd, 8), (const, 0x8, 8) | exact |
| 99 | 0x63f2e0 | (unique, 0x100003cd, 8) = cast((unique, 0x10000355, 8)) | (unique, 0x100003cd, 8) | (unique, 0x10000355, 8) | inferred |
| 100 | 0x63f2e0 | (unique, 0xc000, 8) = cast((unique, 0x100003d5, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d5, 8) | inferred |
| 101 | 0x63f2e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 102 | 0x63f2e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x63f2e8 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x63f2e8 | (unique, 0x10000245, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 105 | 0x63f2e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000245, 8), (const, 0x28, 8) | inferred |
| 106 | 0x63f2ec | (register, 0x4048, 8) = int_and((unique, 0x100003dd, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4048, 8) | (unique, 0x100003dd, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 107 | 0x63f2ec | (unique, 0x100003dd, 8) = cast((register, 0x4048, 8)) | (unique, 0x100003dd, 8) | (register, 0x4048, 8) | inferred |
| 108 | 0x63f2f0 | *((unique, 0xc200, 8)) = (unique, 0x100003e5, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003e5, 8) | exact |
| 109 | 0x63f2f0 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 110 | 0x63f2f0 | (unique, 0x10000255, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 111 | 0x63f2f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000255, 8), (const, 0x28, 8) | inferred |
| 112 | 0x63f2f0 | (unique, 0x100003e5, 8) = cast((register, 0x4048, 8)) | (unique, 0x100003e5, 8) | (register, 0x4048, 8) | inferred |
| 113 | 0x63f304 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x63f24c\n0x63f2c0"]
    BB1["Block 1\n0x63f2dc\n0x63f2e0"]
    BB2["Block 2\n0x63f2c4\n0x63f2d8"]
    BB3["Block 3\n0x63f2e4\n0x63f304"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63f24c | 0x63f2c0 | 0 | 2 |
| 1 | 0x63f2dc | 0x63f2e0 | 1 | 1 |
| 2 | 0x63f2c4 | 0x63f2d8 | 1 | 1 |
| 3 | 0x63f2e4 | 0x63f304 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x63f24c\n0x63f2c3"]
    BB1["Block 1\n0x63f2c4\n0x63f2db"]
    BB2["Block 2\n0x63f2dc\n0x63f2e3"]
    BB3["Block 3\n0x63f2e4\n0x63f307"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63f24c | 0x63f2c3 | 30 |
| 1 | 0x63f2c4 | 0x63f2db | 6 |
| 2 | 0x63f2dc | 0x63f2e3 | 2 |
| 3 | 0x63f2e4 | 0x63f307 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |
| parameter | pTarget | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3192d0, 8) |
| call_arg | callee: (ram, 0x326110, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x3237c0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000029d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GrabObjectToCarryWithRope["GrabObjectToCarryWithRope"]
    FindRope_callee["FindRope"]
    GrabObjectToCarryWithRope -->|"call"| FindRope_callee
    ReleasePickedUpObject_callee["ReleasePickedUpObject"]
    GrabObjectToCarryWithRope -->|"call"| ReleasePickedUpObject_callee
    RegisterReference_callee["RegisterReference"]
    GrabObjectToCarryWithRope -->|"call"| RegisterReference_callee
    FindPickUpHeight_callee["FindPickUpHeight"]
    GrabObjectToCarryWithRope -->|"call"| FindPickUpHeight_callee
    operator__callee["operator*"]
    GrabObjectToCarryWithRope -->|"call"| operator__callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindRope` | `CRopes` | `0x3192d0` | `0x63f264` | No | Yes | FindRope |
| `ReleasePickedUpObject` | `CRope` | `0x326110` | `0x63f27c` | No | Yes | ReleasePickedUpObject |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x63f28c` | No | Yes | RegisterReference |
| `FindPickUpHeight` | `CRopes` | `0x3237c0` | `0x63f2a4` | No | Yes | FindPickUpHeight |
| `operator*` | `—` | `0x3272a0` | `0x63f2b8` | No | Yes | operator* |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ae78` | — | — | INDIRECTION | No | Yes |
| `0x8da4d8` | — | — | DATA | No | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
